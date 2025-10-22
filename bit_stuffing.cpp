#include <iostream>
using namespace std;

class prac
{
public:
    // Function to perform bit stuffing on a binary array
    static void bitStuffing(int N, int arr[])
    {
        int brr[30]; // Array to store the stuffed bits
        int i, j, k; // Loop variables and indices

        i = 0; // Index for input array
        j = 0; // Index for output array

        while (i < N) // Loop through the input array
        {
            if (arr[i] == 1) // If the current bit is 1
            {
                int count = 1; // Count consecutive 1s
                brr[j] = arr[i]; // Copy the first 1 to the output array

                // Check for up to 5 consecutive 1s
                for (k = i + 1; k < N && arr[k] == 1 && count < 5; k++)
                {
                    j++; // Move to the next position in the output array
                    brr[j] = arr[k]; // Copy the next 1
                    count++; // Increment the count of consecutive 1s

                    // If 5 consecutive 1s are found, insert a 0
                    if (count == 5)
                    {
                        j++; // Move to the next position
                        brr[j] = 0; // Insert a 0
                    }
                    i = k; // Update the input index
                }
            }
            else // If the current bit is 0
            {
                brr[j] = arr[i]; // Copy the 0 to the output array
            }
            i++; // Move to the next bit in the input array
            j++; // Move to the next position in the output array
        }

        // Print the stuffed bits
        cout << "Bit Stuffing Result: ";
        for (i = 0; i < j; i++)
        {
            cout << brr[i];
        }
        cout << endl;
    }
};

int main()
{
    // Example usage
    int N = 6; // Length of the input array
    int arr[] = {1, 1, 1, 1, 1, 0}; // Input binary array

    // Call the bitStuffing function
    prac::bitStuffing(N, arr);

    return 0;
}
