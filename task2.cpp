#include <iostream>
using namespace std;

int main(){
    int rows, cols;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0){
        cout << "Invalid array dimensions!" << endl;
        return 0;
    }

    int arr[rows][cols];

    // Taking 2D array elements
    cout << "\nEnter array elements:" << endl;

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> arr[i][j];
        }
    }

    // Displaying original array
    cout << "\nOriginal 2D Array:" << endl;

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cout << arr[i][j] << "\t";
        }

        cout << endl;
    }

    int rowIndex;

    cout << "\nEnter row index for sorting (0 to "
         << rows - 1 << "): ";
    cin >> rowIndex;

    if (rowIndex < 0 || rowIndex >= rows){
        cout << "Invalid row index!" << endl;
        return 0;
    }

    int choice;

    cout << "\nChoose sorting order:" << endl;
    cout << "1. Ascending" << endl;
    cout << "2. Descending" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2){
        cout << "Invalid sorting choice!" << endl;
        return 0;
    }

    // Sorting columns using Bubble Sort
    for (int i = 0; i < cols - 1; i++){
        for (int j = 0; j < cols - i - 1; j++){
            bool shouldSwap = false;

            // Checking values in the selected row
            if (choice == 1 && arr[rowIndex][j] > arr[rowIndex][j + 1]){
                shouldSwap = true;
            }
            else if (choice == 2 && arr[rowIndex][j] < arr[rowIndex][j + 1]){
                shouldSwap = true;
            }

            // Swapping complete columns
            if (shouldSwap){
                for (int k = 0; k < rows; k++){
                    int temp = arr[k][j];
                    arr[k][j] = arr[k][j + 1];
                    arr[k][j + 1] = temp;
                }
            }
        }
    }

    // Displaying sorted array
    cout << "\n2D Array After Sorting Columns:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++){
            cout << arr[i][j] << "\t";
        }

        cout << endl;
    }

    return 0;
}