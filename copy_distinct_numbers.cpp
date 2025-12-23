/* Algorithm Challenge & Problem Solving
 * 40 - Copy Distinct Numbers to a New Array
 *
 * This program fills an array with predefined numbers, then copies only distinct (unique) numbers into another array.
 *
 * Duplicate values are ignored using a search function before adding new elements to the destination array.
 *
 * The challenge focuses on:
 * - Searching within arrays
 * - Avoiding duplicate values
 * - Reusing helper functions
 * - Managing array length manually
 */

#include <iostream>
using namespace std;

// Fills the source array with predefined values
void FillArryWithNumbers(int arr[100], int &lengtharry)
{
    lengtharry = 10;
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 10;
    arr[3] = 10;
    arr[4] = 30;
    arr[5] = 30;
    arr[6] = 30;
    arr[7] = 20;
    arr[8] = 10;
    arr[9] = 50;
}

// Prints all elements of an array
void PrintArry(int arr[100], int lengtharry)
{
    for (int i = 0; i < lengtharry; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

// Searches for a number in an array and returns its index or -1 if not found
short FindNumbrPositionInArray(int Number, int arr[100], int lengtharry)
{
    for (int i = 0; i < lengtharry; i++)
    {
        if (arr[i] == Number)
            return i;
    }
    return -1;
}

// Checks whether a number already exists in the array
bool IsNumberInArray(int Number, int arr[100], int lengtharry)
{
    return FindNumbrPositionInArray(Number, arr, lengtharry) != -1;
}

// Adds a new element to the array
void AddArrayElement(int Number, int arr[100], int &lengtharry)
{
    lengtharry++;
    arr[lengtharry - 1] = Number;
}

// Copies only distinct numbers from source to destination array
void CopyDistinctNumbersToArray(
    int arrSource[100],
    int arrDestination[100],
    int Sourcelength,
    int &DestinationLengrh)
{
    for (int i = 0; i < Sourcelength; i++)
    {
        // Add the number only if it does not already exist
        if (!IsNumberInArray(arrSource[i], arrDestination, DestinationLengrh))
        {
            AddArrayElement(arrSource[i], arrDestination, DestinationLengrh);
        }
    }
}

int main()
{
    int arrSource[100], Sourcelength = 0;
    int arrDestination[100], DestinationLengrh = 0;

    FillArryWithNumbers(arrSource, Sourcelength);

    cout << "Array 1 Elements:\n";
    PrintArry(arrSource, Sourcelength);

    CopyDistinctNumbersToArray(arrSource, arrDestination, Sourcelength, DestinationLengrh);

    cout << "\nDistinct Numbers Array:\n";
    PrintArry(arrDestination, DestinationLengrh);

    return 0;
}
