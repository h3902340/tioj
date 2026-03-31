#include <cmath>
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

int gcd(int a, int b) {
    int atz = __builtin_ctz(a);
    int btz = __builtin_ctz(b);
    int d = min(atz, btz);
    a >>= atz;
    b >>= btz;
    while (a != b) {
        if (a < b) {
            swap(a, b);
        }
        a -= b;
        a >>= __builtin_ctz(a);
    }
    return a <<= d;
}

int main() {
    int a;
    cin >> a;
    while (a) {
        vector<int> arr(a);
        for (int i = 0; i < a; i++) {
            cin >> arr[i];
        }
        int d = 0;
        int c = 0;
        for (int i = 0; i < a; i++) {
            for (int j = i + 1; j < a; j++) {
                int b = gcd(arr[i], arr[j]);
                if (b == 1) {
                    c++;
                }
                d++;
            }
        }
        if (c == 0) {
            cout << "No estimate for this data set." << endl;
        } else {
            cout << fixed << setprecision(6) << sqrt((double)d * 6 / c) << endl;
        }
        cin >> a;
    }
}