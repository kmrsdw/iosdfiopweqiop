#include <iostream>
#include <vector>
#include <map>
#include <cmath>
using namespace std;

int sumDigits(const vector<int>& arr) {
    int sum = 0;
    for (int num : arr) {
        num = abs(num);
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }
    }
    return sum;
}

double averagePositive(const vector<int>& arr) {
    int sum = 0, count = 0;
    for (int num : arr) {
        if (num > 0) {
            sum += num;
            count++;
        }
    }
    return count ? (double)sum / count : 0;
}

void maxNegative(const vector<int>& arr) {
    int maxNeg = INT_MIN;
    int pos = -1;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] < 0 && arr[i] > maxNeg) {
            maxNeg = arr[i];
            pos = i;
        }
    }
    if (pos != -1)
        cout << "Max negative: " << maxNeg << " at position " << pos << endl;
    else
        cout << "No negative elements\n";
}

int mostFrequent(const vector<int>& arr) {
    map<int, int> freq;
    for (int num : arr)
        freq[num]++;

    int maxCount = 0;
    int result = arr[0];
    for (auto& p : freq) {
        if (p.second > maxCount) {
            maxCount = p.second;
            result = p.first;
        }
    }
    return result;
}

void maxOddIndexDiv3(const vector<int>& arr) {
    int maxVal = INT_MIN;
    for (int i = 1; i < arr.size(); i += 2) {
        if (arr[i] % 3 == 0 && arr[i] > maxVal)
            maxVal = arr[i];
    }
    if (maxVal != INT_MIN)
        cout << "Max (odd index, divisible by 3): " << maxVal << endl;
    else
        cout << "No such element\n";
}

void swapEvenOdd(vector<int>& arr) {
    int maxEven = INT_MIN, minOdd = INT_MAX;
    int evenPos = -1, oddPos = -1;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] % 2 == 0 && arr[i] > maxEven) {
            maxEven = arr[i];
            evenPos = i;
        }
        if (arr[i] % 2 != 0 && arr[i] < minOdd) {
            minOdd = arr[i];
            oddPos = i;
        }
    }

    if (evenPos != -1 && oddPos != -1) {
        swap(arr[evenPos], arr[oddPos]);
    }
    else {
        for (int& num : arr)
            num = 0;
    }
}

vector<int> intersection(const vector<int>& a, const vector<int>& b) {
    vector<int> result;
    for (int x : a)
        for (int y : b)
            if (x == y) {
                result.push_back(x);
                break;
            }
    return result;
}

vector<int> symmetricDifference(const vector<int>& a, const vector<int>& b) {
    vector<int> result;
    for (int x : a) {
        bool found = false;
        for (int y : b)
            if (x == y)
                found = true;
        if (!found)
            result.push_back(x);
    }
    for (int x : b) {
        bool found = false;
        for (int y : a)
            if (x == y)
                found = true;
        if (!found)
            result.push_back(x);
    }
    return result;
}

int main() {

    vector<int> arr = { 12, 104, 81, -5, 6, 9, 3, 6 };

    cout << "1. Sum of digits: " << sumDigits(arr) << endl;

    cout << "2. Average of positives: " << averagePositive(arr) << endl;

    cout << "3. ";
    maxNegative(arr);

    cout << "4. Most frequent: " << mostFrequent(arr) << endl;

    cout << "5. ";
    maxOddIndexDiv3(arr);

    cout << "6. Swap max even & min odd:\n";
    swapEvenOdd(arr);
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    vector<int> arr2 = { 6, 9, 100, 12 };

    cout << "7a. Intersection: ";
    vector<int> inter = intersection(arr, arr2);
    for (int x : inter)
        cout << x << " ";
    cout << endl;

    cout << "7b. Symmetric difference: ";
    vector<int> sym = symmetricDifference(arr, arr2);
    for (int x : sym)
        cout << x << " ";
    cout << endl;

    return 0;
}