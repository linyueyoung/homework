#include <iostream>
using namespace std;

int main() {
    cout << "number\tsquare\tcube" << endl;
    for (int k = 0; k <= 10; k++) {
        cout << k << "\t" << k * k << "\t" << k * k * k << endl;
    }
    return 0;
}

