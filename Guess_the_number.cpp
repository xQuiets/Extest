#include <iostream>
#include <string>
using namespace std;

int main()
{
    system("chcp 1251");
    setlocale(LC_ALL, "");
    srand(clock());

    int num = rand() % 998 + 1;
    cout << "Программа: угадай число.\n";
    cout << "Компьютер загадал число от 1 до 999. \n";
    cout << "Угадай его за минимальное число попыток. \n";

    int usernum;
    int count = 0;
    string input;

    while (1) {
        do
        {
            cout << "Введите число: ";
            cin >> input;

            bool isNumber = true;
            for (int i = 0; i < input.length(); i++) {
                if (input[i] < '0' || input[i] > '9') {
                    isNumber = false;
                    break;
                }
            }

            if (!isNumber) {
                cout << "Ошибка! Введите число.\n";
                continue;
            }

            usernum = stoi(input);

            if (usernum < 1 || usernum > 999) {
                cout << "Число должно быть от 1 до 999.\n";
            }
        } while (usernum < 1 || usernum > 999);

        count++;

        if (usernum > num) {
            cout << "Перелёт...\n";
        }
        else if (usernum < num) {
            cout << "Недолёт...\n";
        }
        else {
            cout << "Вы угадали число " << num <<
                " за " << count << " попыток.\n";
            break;
        }
    }

    return 0;
}