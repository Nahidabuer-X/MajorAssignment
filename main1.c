#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "diagonal_operations.h"

#define N 4  // 矩阵维度

// 函数：打印矩阵
void print_matrix(int matrix[][N], int n) {
    printf("生成的%d×%d矩阵：\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// 函数：用随机数填充矩阵
void fill_matrix_random(int matrix[][N], int n) {
    // 设置随机数种子
    srand(time(NULL));

    // 生成10-99之间的随机数
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = rand() % 90 + 10; // 10-99之间的随机数
        }
    }
}

int main() {
    int a[N][N];  // 4x4矩阵
    int row, col, value;

    // 用随机数填充矩阵
    fill_matrix_random(a, N);

    // 打印矩阵
    print_matrix(a, N);

    // 找出主对角线最大元素
    value = find_max_main_diagonal(a, N, &row, &col);
    printf("主对角线分析：\n");
    printf("  主对角线元素：");
    for (int i = 0; i < N; i++) {
        printf("%d", a[i][i]);
        if (i < N - 1) printf(", ");
    }
    printf("\n");
    printf("  最大值：%d\n", value);
    printf("  位置：第%d行，第%d列\n\n", row + 1, col + 1);

    // 找出副对角线最小元素
    value = find_min_anti_diagonal(a, N, &row, &col);
    printf("副对角线分析：\n");
    printf("  副对角线元素：");
    for (int i = 0; i < N; i++) {
        printf("%d", a[i][N - 1 - i]);
        if (i < N - 1) printf(", ");
    }
    printf("\n");
    printf("  最小值：%d\n", value);
    printf("  位置：第%d行，第%d列\n", row + 1, col + 1);

    return 0;
}