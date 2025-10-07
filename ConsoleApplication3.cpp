#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;


int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    
    system("chcp 1251 > nul");
    string name;
    cout << "Введите ваше имя: ";
    getline(cin, name);
    cout << "Привет, " << name << "!" << endl;

    cout << "----------------------------------------" << endl;

   
    cout << "Введите числа через пробел (и затем Enter): ";
    vector<int> numbers;
    int num;
    while (cin >> num) {
        numbers.push_back(num);
        if (cin.peek() == '\n') break;
    }

    sort(numbers.begin(), numbers.end());
    cout << "Отсортированный массив: ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    cout << "----------------------------------------" << endl;

    
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    
    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    string reversed = text;
    reverse(reversed.begin(), reversed.end());

    if (text == reversed)
        cout << "Это палиндром!" << endl;
    else
        cout << "Это не палиндром." << endl;

    cout << "----------------------------------------" << endl;

    
    int a, b;
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;

    cout << "НОД = " << gcd(a, b) << endl;

    return 0;
}