#include "scoreboard.hpp"
#include <iostream>

using namespace std;

int calculateTotal(const int scores[], int size) {
    // TODO:
    // If the array is null or the size is invalid, return 0.
    // Otherwise, return the sum of all scores.
    if(!(isValidSize(size)))
    {
        return 0;
    }
    else if (scores == nullptr)
    {
        return 0;
    }
    else
    {
        int total = 0;

        for (int i = 0; i < size; i++)
        {
            total += scores[i];
        }

        return total;
    }
    
}

double calculateAverage(const int scores[], int size) {
    // TODO:
    // If the array is null or the size is invalid, return 0.0.
    // Otherwise, return the total divided by size.
    if(!(isValidSize(size)))
    {
        return 0.0;
    }
    else if (scores == nullptr)
    {
        return 0.0;
    }
    else
    {
        double total = 0.0;

        for (int i = 0; i < size; i++)
        {
            total += scores[i];
        }

        return (total/size);
    }

}

int findLowest(const int scores[], int size) {
    // TODO:
    // If the array is null or the size is invalid, return 0.
    // Otherwise, return the smallest score.
    if(!(isValidSize(size)))
    {
        return 0;
    }
    else if (scores == nullptr)
    {
        return 0;
    }
    else
    {
        int smallest = scores[0];

        for (int i = 1; i < size; i++)
        {
            if(scores[i] < smallest)
            {
                smallest = scores[i];
            }
        }

        return smallest;
    }
}

int findHighest(const int scores[], int size) {
    // TODO:
    // If the array is null or the size is invalid, return 0.
    // Otherwise, return the largest score.
    if(!(isValidSize(size)))
    {
        return 0;
    }
    else if (scores == nullptr)
    {
        return 0;
    }
    else
    {
        int largest = scores[0];

        for (int i = 1; i < size; i++)
        {
            if(scores[i] > largest)
            {
                largest = scores[i];
            }
        }

        return largest;
    }
}

int findScore(const int scores[], int size, int target) {
    // TODO:
    // Search the array from left to right.
    // Return the index where target is found.
    // Return -1 when target is not found.
    int dex = -1;
    if(!(isValidSize(size)))
    {
        return -1;
    }
    else if (scores == nullptr)
    {
        return -1;
    }
    for (int i = 0; i < size; i++)
    {
        if (scores[i] == target)
        {
            dex = i;
        }
            
    }
    return dex;
}

void sortScores(int scores[], int size) {
    // TODO:
    // Sort the array from lowest to highest.
    // A selection sort works well for this lab.
    for (int i = 0; i < size-1; i++)
    {
        int mindex = i;

        for (int j = i+1; j < size; j++)
        {
            if(scores[j] < scores[mindex])
            {
                mindex = j;
            }
        }

        int temp = scores[i];
        scores[i] = scores[mindex];
        scores[mindex] = temp;
        
    }
    
}

void printScores(const int scores[], int size) {
    if (scores == nullptr || !isValidSize(size)) {
        cout << "No scores to print." << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        cout << scores[i];

        if (i < size - 1) {
            cout << " ";
        }
    }

    cout << endl;
}

bool isValidSize(int size) {
    // TODO: Return true when size is greater than 0.
    if (size > 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}
