#ifndef DIAGONAL_OPERATIONS_H
#define DIAGONAL_OPERATIONS_H

#include <stdio.h>

// 函数：找出主对角线中最大的元素以及所在的行列号
// 参数：matrix - 二维数组，n - 矩阵维度
// 返回值：主对角线上的最大元素值，通过指针返回行号和列号
int find_max_main_diagonal(int matrix[][4], int n, int* row, int* col) {
    if (n <= 0 || matrix == NULL || row == NULL || col == NULL) {
        return -1; // 错误情况
    }

    int max_value = matrix[0][0]; // 初始化为第一个元素
    *row = 0;
    *col = 0;

    // 遍历主对角线元素（行索引和列索引相同）
    for (int i = 1; i < n; i++) {
        if (matrix[i][i] > max_value) {
            max_value = matrix[i][i];
            *row = i;
            *col = i;
        }
    }

    return max_value;
}

// 函数：找出副对角线中最小的元素以及所在的行列号
// 参数：matrix - 二维数组，n - 矩阵维度
// 返回值：副对角线上的最小元素值，通过指针返回行号和列号
int find_min_anti_diagonal(int matrix[][4], int n, int* row, int* col) {
    if (n <= 0 || matrix == NULL || row == NULL || col == NULL) {
        return -1; // 错误情况
    }

    int min_value = matrix[0][n - 1]; // 初始化为副对角线第一个元素
    *row = 0;
    *col = n - 1;

    // 遍历副对角线元素（行索引i，列索引n-1-i）
    for (int i = 1; i < n; i++) {
        if (matrix[i][n - 1 - i] < min_value) {
            min_value = matrix[i][n - 1 - i];
            *row = i;
            *col = n - 1 - i;
        }
    }

    return min_value;
}

#endif // DIAGONAL_OPERATIONS_H#pragma once
