#include <stdio.h>

#define MAX 10

// Function prototypes
void inputMatrix(int matrix[MAX][MAX], int rows, int cols);
void printMatrix(int matrix[MAX][MAX], int rows, int cols);
void matrixAddition(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols);
void matrixMultiplication(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2);
void transposeMatrix(int A[MAX][MAX], int result[MAX][MAX], int rows, int cols);

int main() {
    int A[MAX][MAX], B[MAX][MAX];
    int rows1, cols1, rows2, cols2;
    int result[MAX][MAX];

    // Input matrix sizes
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &rows1, &cols1);

    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &rows2, &cols2);

    // Input matrices
    printf("Enter elements of Matrix A:\n");
    inputMatrix(A, rows1, cols1);

    printf("Enter elements of Matrix B:\n");
    inputMatrix(B, rows2, cols2);

    // Matrix Addition
    if (rows1 == rows2 && cols1 == cols2) {
        matrixAddition(A, B, result, rows1, cols1);
        printf("\nMatrix Addition Result:\n");
        printMatrix(result, rows1, cols1);
    } else {
        printf("\nMatrix addition not possible due to dimension mismatch.\n");
    }

    // Matrix Multiplication
    if (cols1 == rows2) {
        matrixMultiplication(A, B, result, rows1, cols1, cols2);
        printf("\nMatrix Multiplication Result:\n");
        printMatrix(result, rows1, cols2);
    } else {
        printf("\nMatrix multiplication not possible due to dimension mismatch.\n");
    }

    // Transpose of Matrix A
    transposeMatrix(A, result, rows1, cols1);
    printf("\nTranspose of Matrix A:\n");
    printMatrix(result, cols1, rows1);

    // Transpose of Matrix B
    transposeMatrix(B, result, rows2, cols2);
    printf("\nTranspose of Matrix B:\n");
    printMatrix(result, cols2, rows2);

    return 0;
}

// Function to input a matrix
void inputMatrix(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to print a matrix
void printMatrix(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void matrixAddition(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Function to multiply two matrices
void matrixMultiplication(int A[MAX][MAX], int B[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function to transpose a matrix
void transposeMatrix(int A[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
           result[j][i] = A[i][j];
}
}
}

