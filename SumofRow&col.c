#include <stdio.h>

int main()
{

    int row, column, rowNumber, columnNumber, sum;
    sum = 0;

    printf("Enter the number of Row :-");
    scanf("%d", &row);

    printf("Enter the number of Column :-");
    scanf("%d", &column);

    int arr[row][column];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\n");

    printf("Enter row number :- ");
    scanf("%d", &rowNumber);

    printf("Elements of row %d :- ", rowNumber);

    for (int i = 0; i < row; i++)
    {
        sum += arr[rowNumber][i];
        printf("%d ", arr[rowNumber][i]);
    }

    printf("\nElements of row %d :- %d", rowNumber, sum);

    sum = 0;

    printf("\n");
    printf("\n");

    printf("Enter column number :- ");
    scanf("%d", &columnNumber);

    printf("Elements of column %d :- ", columnNumber);

    for (int j = 0; j < row; j++)
    {
        sum += arr[j][columnNumber];
        printf("%d ", arr[j][columnNumber]);
    }

    printf("\nElements of row %d :- %d", columnNumber, sum);

    return 0;
}