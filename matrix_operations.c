#include <stdio.h>

#define MAX 10

void inputMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void displayMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX],
                 int r, int c)
{
    int sum[MAX][MAX];
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nAddition of matrices:\n");
    displayMatrix(sum, r, c);
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX],
                      int r1, int c1, int c2)
{
    int product[MAX][MAX] = {0};
    int i, j, k;

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMultiplication of matrices:\n");
    displayMatrix(product, r1, c2);
}

void transposeMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    printf("\nTranspose of matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of first matrix:\n");
    inputMatrix(a, r1, c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of second matrix:\n");
    inputMatrix(b, r2, c2);

    printf("\nFirst Matrix:\n");
    displayMatrix(a, r1, c1);

    printf("\nSecond Matrix:\n");
    displayMatrix(b, r2, c2);

    if(r1 == r2 && c1 == c2)
    {
        addMatrices(a, b, r1, c1);
    }
    else
    {
        printf("\nMatrix addition is not possible.\n");
    }

    if(c1 == r2)
    {
        multiplyMatrices(a, b, r1, c1, c2);
    }
    else
    {
        printf("\nMatrix multiplication is not possible.\n");
    }

    printf("\nTranspose of first matrix:");
    transposeMatrix(a, r1, c1);

    printf("\nTranspose of second matrix:");
    transposeMatrix(b, r2, c2);

    return 0;
}
