#include <stdio.h>

int main() {
    int n, sum = 0, max;
    
    // Ask user for array size
    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize max with first element
    max = arr[0];

    // Calculate sum and find max
    for(int i = 0; i < n; i++)
    {
        sum += arr[i];
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    // Print sum
    printf("Sum of array elements: %d\n", sum);

    // Print maximum element
    printf("Maximum element: %d\n", max);

    // Print array in reverse
    printf("Array in reverse: ");
    for(int i = n-1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}