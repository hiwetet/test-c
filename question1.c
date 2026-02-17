#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr = NULL;  // Initialize pointer to NULL to avoid uninitialized variable
    int n = 0;        // Initialize variable for number of elements
    int i;
    
    // Prompt user for the number of elements
    printf("Enter the number of elements: ");
    fflush(stdout);  // Flush output buffer
    
    // Check if scanf successfully read an integer
    if (scanf("%d", &n) != 1) {
        printf("Error: Invalid input. Please enter a valid integer.\n");
        return 1;
    }
    
    // Clear input buffer (handle remaining characters)
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    
    // Handle edge case: zero or negative elements
    if (n <= 0) {
        printf("Error: Number of elements must be positive.\n");
        return 1;
    }
    
    // Dynamically allocate memory for n integers
    arr = (int *)malloc(n * sizeof(int));
    
    // Check if memory allocation was successful
    if (arr == NULL) {
        printf("Error: Memory allocation failed.\n");
        return 1;
    }
    
    // Input elements from the user
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        fflush(stdout);  // Flush output buffer
        
        // Check if scanf successfully read an integer
        if (scanf("%d", &arr[i]) != 1) {
            printf("Error: Invalid input. Please enter a valid integer.\n");
            free(arr);  // Free allocated memory before exiting
            arr = NULL; // Set pointer to NULL after freeing
            return 1;
        }
    }
    
    // Print the integers in reverse order
    printf("\nIntegers in reverse order:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    // Deallocate the memory correctly
    free(arr);
    arr = NULL;  // Set pointer to NULL after freeing to avoid dangling pointer
    
    printf("\nMemory has been deallocated successfully.\n");
    
    return 0;
}