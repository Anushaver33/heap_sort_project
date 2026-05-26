#include <stdio.h>
#include <stdlib.h>


/* --- Constant Definition --- */
#define MAX_SIZE 100  








/* ============================================================
 Function Name : heapify
 Purpose : Maintains Max Heap property for the subtree
 Input : Integer array, heap size, root index
 Output : No return value
 ============================================================ */

void heapify(int arr[], int size, int root) {
   /* Assume root as largest element */
   int largest = root;

   /* Calculate left and right child indexes */
   int left = 2 * root + 1;
   int right = 2 * root + 2;

   /* Check if left child is larger than root */
   if (left < size && arr[left] > arr[largest]) {
       largest = left;
   }

   /* Check if right child is larger than largest */
   if (right < size && arr[right] > arr[largest]) {
       largest = right;
   }

   /* If largest element is not root */
   if (largest != root) {
     /* Swap root with largest element */
     int temp = arr[root];
     arr[root] = arr[largest];
     arr[largest] = temp;

     /* Recursively heapify affected subtree */
     heapify(arr, size, largest);
   }
}


 /* ============================================================
 Function Name : heapSort
 Purpose : Sorts array elements using Heap Sort
 Input : Integer array and size of array
 Output : Sorted array
 ============================================================ */
void heapSort(int arr[], int size) {
   int i;

   /* Build Max Heap */
   for (i = size / 2 - 1; i >= 0; i--) {
       heapify(arr, size, i);
   }

   /* Extract elements one by one from heap */
   for (i = size - 1; i > 0; i--) {
       /* Swap current root with last element */
       int temp = arr[0];
       arr[0] = arr[i];
       arr[i] = temp;

       heapify(arr, i, 0);
   }
}

/* ============================================================
 Function Name : printArray
 Purpose : Displays array elements
 Input : Integer array and size
 Output : Prints array elements
 ============================================================ */
void printArray(int arr[], int size) {
   int i;

   for (i = 0; i < size; i++) {
       printf("%d ", arr[i]);
   }

   printf("\n");
}


/* ============================================================
 Main Function
 Purpose : Accept input, perform Heap Sort, display output
 ============================================================ */

int main() {
   int arr[MAX_SIZE];
   int size, i;

   /* Read number of elements */
   printf("Enter number of elements: ");
   scanf("%d", &size);

   /* Read array elements */
   printf("Enter array elements:\n");

   for (i = 0; i < size; i++) {
       scanf("%d", &arr[i]);
   }

   /* Display original array */
   printf("\nOriginal Array:\n");
   printArray(arr, size);

   /* Perform Heap Sort */
   heapSort(arr, size);

   /* Display sorted array */
   printf("\nSorted Array:\n");
   printArray(arr, size);

   return 0;
}





