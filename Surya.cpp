#include <iostream>
#include <vector>
using namespace std;

// GCD
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

// LCM
int lcm(int a, int b) {
    return (a / gcd(a, b)) * b;
}

// Fast Power
long long fastPower(long long a, long long b) {
    long long res = 1;
    while (b > 0) {
        if (b % 2 == 1) res = res * a;
        a = a * a;
        b = b / 2;
    }
    return res;
}

// Prime Check
bool isPrime(int n) {
    if (n < 2) return false;
    int i;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// Stack
class TurboStack {
    vector<int> v;
public:
    void push(int x) { v.push_back(x); }

    void pop() {
        if (!v.empty()) v.pop_back();
    }

    int top() {
        if (!v.empty()) return v.back();
        return -1;
    }

    bool empty() {
        return v.empty();
    }
};

// Binary Search
int binarySearch(vector<int> &arr, int target) {
    int l = 0;
    int r = arr.size() - 1;

    while (l <= r) {
        int mid = (l + r) / 2;

        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

// MAIN
int main() {

    cout << "TurboLogic\n";

    cout << "GCD(12,18): " << gcd(12,18) << endl;
    cout << "LCM(12,18): " << lcm(12,18) << endl;
    cout << "2^10: " << fastPower(2,10) << endl;

    if (isPrime(17))
        cout << "17 is Prime\n";
    else
        cout << "17 is Not Prime\n";

    vector<int> arr;
    arr.push_back(1);
    arr.push_back(3);
    arr.push_back(5);
    arr.push_back(7);
    arr.push_back(9);

    cout << "Binary Search 5 index: " << binarySearch(arr, 5) << endl;

    TurboStack st;
    st.push(10);
    st.push(20);
    cout << "Stack Top: " << st.top() << endl;

    return 0;
}
