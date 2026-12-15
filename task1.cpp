#include <iostream>
using namespace std;

// Maintaining the Min-Heap property
void minHeapify(int arr[], int n, int i) {
    int smallest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    // Finding the smallest element
    if (left < n && arr[left] < arr[smallest]) {
        smallest = left;
    }

    if (right < n && arr[right] < arr[smallest]) {
        smallest = right;
    }

    // Swapping if parent is not the smallest
    if (smallest != i) {
        swap(arr[i], arr[smallest]);

        // Heapifying the affected subtree
        minHeapify(arr, n, smallest);
    }
}

// Maintaining the Max-Heap property
void maxHeapify(int arr[], int n, int i) {
    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    // Finding the largest element
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // Swapping if parent is not the largest
    if (largest != i) {
        swap(arr[i], arr[largest]);

        // Heapifying the affected subtree
        maxHeapify(arr, n, largest);
    }
}

// Building a Min-Heap
void buildMinHeap(int arr[], int n) {
    // Starting from the last non-leaf node
    for (int i = n / 2 - 1; i >= 0; i--) {
        minHeapify(arr, n, i);
    }
}

// Building a Max-Heap
void buildMaxHeap(int arr[], int n) {
    // Starting from the last non-leaf node
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        maxHeapify(arr, n, i);
    }
}

// Displaying the array
void displayArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    int arr[n];

    // Taking array elements
    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int choice;

    cout << "\nChoose Heap Type:" << endl;
    cout << "1. Min-Heap" << endl;
    cout << "2. Max-Heap" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        buildMinHeap(arr, n);

        cout << "\nArray converted into Min-Heap:" << endl;
        displayArray(arr, n);
    }
    else if (choice == 2) {
        buildMaxHeap(arr, n);

        cout << "\nArray converted into Max-Heap:" << endl;
        displayArray(arr, n);
    }
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
