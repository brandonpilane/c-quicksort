#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Function Declarations */
void swap(int* x, int* y);
void quicksort(int array[], int length);
void quicksort_recursion(int array[], int low, int high);
int partition(int array[], int low, int high);

int main(void) {
  int a[] = {2, 4, 5, 7, 6, 3, 1, 0, 9, 8};
  int length = 10;

  quicksort(a, length);

  printf("[ ");
  for (int i = 0; i < length; ++i) printf("%d ", a[i]);
  printf("]\n");

  return EXIT_SUCCESS;
}

void swap(int* x, int* y) {
  int temp = *x;
  *x = *y;
  *y = temp;
}

void quicksort(int array[], int length) {
  quicksort_recursion(array, 0, length - 1);
}

void quicksort_recursion(int array[], int low, int high) {
  if (low < high) {
    srand(time(NULL));
    int pivot_index = partition(array, low, high);
    quicksort_recursion(array, low, pivot_index - 1);
    quicksort_recursion(array, pivot_index + 1, high);
  }
}

int partition(int array[], int low, int high) {
  int pivot_index = low + (rand() % (high - low));

  if (pivot_index != high) {
    swap(&array[pivot_index], &array[high]);
  }

  int pivot_value = array[high];
  int i = low;

  for (int j = low; j < high; ++j) {
    if (array[j] < pivot_value) {
      swap(&array[i], &array[j]);
      i++;
    }
  }

  swap(&array[i], &array[high]);
  return i;
}