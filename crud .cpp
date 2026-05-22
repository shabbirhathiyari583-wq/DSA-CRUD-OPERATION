#include <iostream>
using namespace std;

int main()
{
    int arr[20];
    int num;

    while (true)
    {
        cout << endl
             << "Welcome to our program!" << endl
             << endl;

        cout << "Enter 1  to create array :" << endl;
        cout << "Enter 2  to Read a array of element :" << endl;
        cout << "Enter 3  to update an element of array :" << endl;
        cout << "Enter 4  to delete an element of array  :" << endl;
        cout << "Enter 5  to Find minimum and maximum element in given Array :" << endl;
        cout << "Enter 6  to Find Even Odd Number :" << endl;
        cout << "Enter 7 to Find Positive Negative Number :" << endl;
        cout << "Enter 8  to Find sum in given elements of Array :" << endl;
        cout << "Enter 9  to Average in given elements of Array :" << endl;
        cout << "Enter 10 to Create Program to Reverse the array :" << endl;
        cout << "Enter 11 to Create Program to check Array is palindrome or not :" << endl;
        cout << "Enter 12 to Create Program to Remove Duplicates elements in array :" << endl;
        cout << "Enter 13 to Create Program to rotating elements by a certain number :" << endl;
        cout << "Enter 14 to Create Program to find Leaders in an array:" << endl;
        cout << "Enter 15 to create Program to create Bubble sort In Assending Order :" << endl;
        cout << "Enter 16 to create Program to create Bubble sort In Desending Order :" << endl;
        cout << "Enter 17 to create Program to create Insertion Sort sort In Assending Order :" << endl;
        cout << "Enter 18 to create Program to create Insertion sort In Desending Order :" << endl;
        cout << "Enter 19 to create Program To Create Selection sort in Asending Order" << endl;
        cout << "Enter 20 to crate  program To crate selection sort in desending Order" << endl;

        cout << "Enter 0  to EXIT :" << endl;

        int choice;
        cout << endl
             << "Enter your choice :";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << endl
                 << "Enter Element of array's Size :";
            cin >> num;
            cout << "Enter the element of array :" << endl;
            for (int i = 0; i < num; i++)
            {
                cin >> arr[i];
            }

            cout << endl
                 << "Array created successfully!" << endl;
            break;

        case 2:
            cout << "Read the Array of Element :";

            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 3:
            int pos;
            int el;
            cout << " Enter the position of element you want to add : " << endl;
            cin >> pos;

            cout << "Enter the new value" << endl;
            cin >> el;

            if (pos >= 0 && pos < num)
            {
                arr[pos] = el;
                cout << "Element added successfully!" << endl;
            }
            else
            {
                cout << "Invalid position!" << endl;
            }
            break;

        case 4:
            int delPos;
            cout << "Enter the position of element you want to delete : " << endl;
            cin >> delPos;
            if (delPos >= 0 && delPos < num)
            {
                for (int i = delPos; i < num - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }
                num--;
                cout << "Element deleted successfully!" << endl;
            }
            else
            {
                cout << "Invalid position!" << endl;
            }

        case 5:
            int min, max;
            min = max = arr[0];
            for (int i = 1; i < num; i++)
            {
                if (arr[i] < min)
                    min = arr[i];
                if (arr[i] > max)
                    max = arr[i];
            }
            cout << "Minimum element: " << min << endl;
            cout << "Maximum element: " << max << endl;
            break;

        case 6:
            int evenCount = 0, oddCount = 0;
            for (int i = 0; i < num; i++)
            {
                if (arr[i] % 2 == 0)
                    evenCount++;
                else
                    oddCount++;
            }
            cout << "Number of even elements: " << evenCount << endl;
            cout << "Number of odd elements: " << oddCount << endl;
            break;

        case 7:
            int positiveCount = 0, negativeCount = 0;
            for (int i = 0; i < num; i++)
            {
                if (arr[i] > 0)
                    positiveCount++;
                else if (arr[i] < 0)
                    negativeCount++;
            }
            cout << "Number of positive elements: " << positiveCount << endl;
            cout << "Number of negative elements: " << negativeCount << endl;
            break;

        case 8:
            int sum = 0;
            for (int i = 0; i < num; i++)
            {
                sum += arr[i];
            }
            cout << "Sum of elements: " << sum << endl;
            break;

        case 9:
            int average;
            sum = 0;
            for (int i = 0; i < num; i++)
            {
                sum += arr[i];
            }
            average = sum / num;
            cout << "Average of elements: " << average << endl;
            break;

        case 10:
            cout << "Array in reverse order: ";
            for (int i = num - 1; i >= 0; i--)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 11:
            bool isPalindrome = true;
            for (int i = 0; i < num / 2; i++)
            {
                if (arr[i] != arr[num - 1 - i])
                {
                    isPalindrome = false;
                     break;
                }
            }
            if (isPalindrome)
                cout << "The array is a palindrome." << endl;
            else
                cout << "The array is not a palindrome." << endl;
            break;

        case 12:
            cout << "Array after removing duplicates: ";
            for (int i = 0; i < num; i++)
            {
                bool isDuplicate = false;
                for (int j = 0; j < i; j++)
                {
                    if (arr[i] == arr[j])
                    {
                        isDuplicate = true;
                        break;
                    }
                }
                if (!isDuplicate)
                {
                    cout << arr[i] << " " << endl;
                }
            }
            break;

        case 13:
            int rotate;
            cout << "Enter the number of positions to rotate: ";
            cin >> rotate;
            for (int i = 0; i < rotate; i++)
            {
                int temp = arr[0];
                for (int j = 0; j < num - 1; j++)
                {
                    arr[j] = arr[j + 1];
                }
                arr[num - 1] = temp;
            }
            cout << "Array after rotation: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 14:
            cout << "Leaders in the array: ";
            for (int i = 0; i < num; i++)
            {
                bool leader = true;
                for (int j = i + 1; j < num; j++)
                {
                    if (arr[i] < arr[j])
                    {
                        leader = false;
                        break;
                    }
                }
                if (leader)
                {
                    cout << arr[i] << " " << endl;
                }
            }
            break;

        case 15:
            for (int i = 0; i < num; i++)
            {
                for (int j = 0; j < num; j++)
                {
                    int temp;
                    if (arr[j] > arr[j + 1])
                        int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            cout << "Array sorted in ascending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 16:
            for (int i = 0; i < num; i++)
            {
                for (int j = 0; j < num; j++)
                {
                    int temp;
                    if (arr[j] < arr[j + 1])
                        int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            cout << "Array sorted in descending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 17:
            for (int i = 1; i < num; i++)
            {
                int key = arr[i];
                for (int j = i - 1; j >= 0; j--)
                {
                    int key = arr[j + 1];
                    if (arr[j] > key)
                    {
                        arr[j + 1] = arr[j];
                        arr[j] = key;
                    }
                    else
                    {
                        break;
                    }
                }
            }
            cout << "Array sorted in ascending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 18:
            for (int i = 1; i < num; i++)
            {
                int key;
                for (int j = i - 1; j >= 0; j--)
                {
                    int key = arr[j + 1];
                    if (arr[j] < key)
                    {
                        arr[j + 1] = arr[j];
                        arr[j] = key;
                    }
                    else
                    {
                        break;
                    }
                }
            }
            cout << "Array sorted in descending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 19:
            for (int i = 0; i < num - 1; i++)
            {
                int minIndex = i;
                for (int j = i + 1; j < num; j++)
                {
                    if (arr[j] < arr[minIndex])
                    {
                        minIndex = j;
                    }
                }
                int temp = arr[i];
                arr[i] = arr[minIndex];
                arr[minIndex] = temp;
            }
            cout << "Array sorted in ascending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 20:
            for (int i = 0; i < num - 1; i++)
            {
                int maxIndex = i;
                for (int j = i + 1; j < num; j++)
                {
                    if (arr[j] > arr[maxIndex])
                    {
                        maxIndex = j;
                    }
                }
                int temp = arr[i];
                arr[i] = arr[maxIndex];
                arr[maxIndex] = temp;
            }
            cout << "Array sorted in descending order: ";
            for (int i = 0; i < num; i++)
            {
                cout << arr[i] << " " << endl;
            }
            break;

        case 0:
            cout << "THANKS FOR VISIT";
            return 0;

        default:
            break;
        }
    }
}