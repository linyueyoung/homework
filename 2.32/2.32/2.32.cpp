#include <iostream>
using namespace std;

int main() {
    double weight, height, bmi;

    cout << "輸入體重 (kg): ";
    cin >> weight;
    cout << "輸入身高 (m): ";
    cin >> height;

    bmi = weight / (height * height);

    cout << "你的BMI是: " << bmi << endl;

    if (bmi < 18.5)
        cout << "過輕" << endl;
    else if (bmi < 25)
        cout << "正常" << endl;
    else if (bmi < 30)
        cout << "超重" << endl;
    else
        cout << "Obese" << endl;

    return 0;
}
