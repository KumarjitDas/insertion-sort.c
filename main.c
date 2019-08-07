#include <stdio.h>

void
InsertionSort(int *array, int length)
{
    for (int j = 1; j < length; ++j)
    {
        int key = array[j];
        int i   = j - 1;
        while (i > -1 && array[i] > key)
        {
            array[i + 1] = array[i];
            --i;
        }
        array[i + 1] = key;
    }
}

void
ArrayPrint(int *array, int length)
{
    for (int i = 0; i < length; ++i)
    {
        printf("%d", array[i]);
        if (i < (length - 1)) { printf(", "); }
    }
    printf("\n");
}

int
main()
{
    int array[5];
    int length = sizeof(array) / sizeof(*array);

    printf("Enter %d elements:\n", length);

    for (int i = 0; i < length; ++i)
    {
        printf("%d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Before sorting: ");
    ArrayPrint(array, length);

    InsertionSort(array, length);
    printf("After sorting: ");
    ArrayPrint(array, length);

    return 0;
}
