#include <iostream>
using namespace std;

int main() {
    int user;
    string nums[3];
    nums[0] = "Tung tung sahur\n";
    nums[1] = "Cristiano Ronaldo\n";
    nums[2] = "Ivan Zolo\n";

    string answ = "Да";

    while (answ == "Да") {
    cout << "Введите цифру от 0 до 2: ";
    cin >> user;
    if (user == 0) 
        cout << "Ваш персонаж: " << nums[0];       
    else if (user == 1)
        cout << "Ваш персонаж: " << nums[1];
    else if (user == 2)
        cout << "Ваш персонаж: " << nums[2];
    else 
        cout << "Неправильная цифра.\n";

    cout << "Хотите другого? Да или Нет\n";
    cin >> answ;
    } 

    cout << "Окей!";
    return 0;
}