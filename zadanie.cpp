#include <iostream>
#include <string>
#include <Windows.h>

void funkcja() {
    SYSTEMTIME czas;
    GetLocalTime(&czas);
    std::string tydzien[7] = {"niedziela", "poniedziałek", "wtorek", "środa", "czwartek", "piątek", "sobota"};
    std::cout << "\nDziś jest " << tydzien[czas.wDayOfWeek];
}

int main(int argc, char* argv[]) {
    system("chcp 65001");
    int ile = 30;
    
    while (ile > 0) {
        system("cls");
        funkcja();
        Sleep(1000);
        ile--;
    }
    
    return 0;
}
