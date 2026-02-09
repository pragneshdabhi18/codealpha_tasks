/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

// Function declarations
void matrixAddition(int r, int c);
void matrixMultiplication(int r1, int c1, int r2, int c2);
void matrixTranspose(int r, int c);

int main() {
    int choice;
    int r, c, r1, c1, r2, c2;

    printf("===== MATRIX OPERATIONS =====\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter rows and columns: ");
            scanf("%d %d", &r, &c);
            matrixAddition(r, c);
            break;

        case 2:
            printf("Enter rows and columns of first matrix: ");
            scanf("%d %d", &r1, &c1);
            printf("Enter rows and columns of second matrix: ");
            scanf("%d %d", &r2, &c2);
            matrixMultiplication(r1, c1, r2, c2);
            break;

        case 3:
            printf("Enter rows and columns: ");
            scanf("%d %d", &r, &c);
            matrixTranspose(r, c);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}

// Matrix Addition
void matrixAddition(int r, int c) {
    int a[10][10], b[10][10], sum[10][10];

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Result (Addition):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

// Matrix Multiplication
void matrixMultiplication(int r1, int c1, int r2, int c2) {
    int a[10][10], b[10][10], mul[10][10] = {0};

    if (c1 != r2) {
        printf("Matrix multiplication not possible!\n");
        return;
    }

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                mul[i][j] += a[i][k] * b[k][j];

    printf("Result (Multiplication):\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }
}

// Matrix Transpose
void matrixTranspose(int r, int c) {
    int a[10][10], t[10][10];

    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            t[j][i] = a[i][j];

    printf("Transpose of matrix:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }
}
