// 2OLIDTS-CarlosMartinez-02.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::vector<std::string> dias = {
        "Lunes",
        "Martes",
        "Miercoles",
        "Jueves",
        "Viernes",
        "Sabado",
        "Domingo"
    };

    for (const auto& dia : dias)
        std::cout << dia << '\n';

    return 0;
}