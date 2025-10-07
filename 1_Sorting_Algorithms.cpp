#include <iostream>
#include <vector>
#include <algorithm>

void insertion_sort(int arr[], int arr_length)
{
    for (int i = 1; i < arr_length; i++)
    {
        int j = i;
        while (j > 0 && arr[j] < arr[j - 1])
        {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }
}

void bubble_sort(int arr[], int arr_length)
{
    for (int i = 0; i < arr_length - 1; i++)
    {
        for (int j = 0; j < arr_length - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void selection_sort(int arr[], int arr_length)
{
    for (int i = 0; i < arr_length - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < arr_length; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        std::swap(arr[i], arr[min]);
    }
}

int main()
{
    int arr[] = {5, 4, 3, 2, 1};
    bubble_sort(arr, 5);
    for (int i = 0; i < 5; i++)
    {
        std::cout << arr[i];
    }
    return 0;
}