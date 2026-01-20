#include<stdio.h>
int main()
{
    int arr[100], pos, i, n, value;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter %d elements: \n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the position of the element to be deleted: ");
    scanf("%d", &pos);

    for(i = pos - 1; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    printf("Array after deletion: \n");
    for(i = 0; i < n - 1; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}