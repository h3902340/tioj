#include <iostream>
using namespace std;

int f(int n) {
    if (n == 1) {
        return 1;
    }
    int a = f(n - 1);
    if (a == n - 1) {
        return 1;
    }
    return 2 + a;
}
int main() {
    int n;
    cin >> n;
    cout << f(n) << endl;
}