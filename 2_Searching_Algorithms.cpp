#include <bits/stdc++.h>

int linear_search(int arr[], int arr_length, int to_find)
{
    for (int i = 0; i < arr_length; i++)
    {
        if (arr[i] == to_find)
        {
            return i;
        }
    }
    return -1;
}

int binary_search(int low, int high, int arr[], int to_find)
{
    int mid = (low + high) / 2;
    // 2 base cases
    if (arr[mid] == to_find)
    {
        return mid;
    }
    else if (arr[low] == arr[high])
    {
        return -1;
    }

    // recursive call
    if (to_find < arr[mid])
    {
        binary_search(low, mid - 1, arr, to_find);
    }
    else
    {
        binary_search(mid + 1, high, arr, to_find);
    }
    return -1;
}
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    std::cout << binary_search(0, 5, arr, 4);
    return 0;
}