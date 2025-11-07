#include <stdio.h>

int main()
{
    int a[10][10], transpose[10][10];
    int row, col;

    printf("Enter the array's row & column size: ");
    scanf("%d", &row);

    col = row;

    printf("Enter array elements:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            transpose[j][i] = a[i][j];
        }
    }

    printf("\nThe transpose matrix of an array:\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}