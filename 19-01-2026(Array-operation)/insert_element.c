#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    int arr[n+1]; // Declare array with one extra space for new element

    printf("Enter %d elements: \n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int element, position;
    printf("Enter the position and element to be inserted: ");
    scanf("%d %d", &position, &element);

    // Shift elements to the right to make space for the new element
    for(int i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[position - 1] = element; // Insert the new element

    printf("Array after insertion: \n");
    for(int i = 0; i <= n; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}