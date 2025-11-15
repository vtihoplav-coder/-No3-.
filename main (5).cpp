#include <iostream>
using namespace std;

int main() {
    double b[6] = { -5.0, 2.3, -6.9, -1.1, 2.0, -6.6 };
    double sum = 0;
    for (int i = 0; i < 6; ++i) {
        if (b[i] > 0)
            sum += b[i];
    }
    cout << "Сума додатних елементів масиву B = " << sum << endl;
    return 0;
}
