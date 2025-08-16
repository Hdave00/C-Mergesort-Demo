#include <stdio.h>

// function to print each step of array to visualize what going on
void printArray(int arr[], int start, int end, const char* label)
{
    // lets print the array, using label as the var for whats provided as commadn line arg
    printf("%s [", label);
    for (int i = start; i <= end; i++)
    {
        printf("%d", arr[i]);
        if (i < end) printf(" ");
    }
    printf("]\n");
}

void merge(int arr[], int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // temporary "half" arrays
    int leftArr[n1], rightArr[n2];

    // copy elements to temporary arrays
    for (int i = 0; i < n1; i++)
        leftArr[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        rightArr[j] = arr[mid + 1 + j];

    // merge the temporary arrays back into arr[]
    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (leftArr[i] <= rightArr[j])
        {
            arr[k] = leftArr[i];
            i++;
        }
        else
        {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }

    // copy any remaining elements
    while (i < n1)
    {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int left, int right)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        // recursively sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // merge the sorted halves
        merge(arr, left, mid, right);
    }
}

int main()
{
    int arr[] = {12, 11, 13, 5, 6, 7};
    int arrSize = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    for (int i = 0; i < arrSize; i++)
        printf("%d ", arr[i]);
    printf("\n");

    mergeSort(arr, 0, arrSize - 1);

    printf("Sorted array: \n");
    for (int i = 0; i < arrSize; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
