
#include <iostream>
struct House
{
    char address[50];
    int bedrooms;
    double price;
};
int main()
{
    setlocale(0, "rus");
    srand(time(NULL));
    House houses[5];
    for (int i = 0; i < 5; i++)
    {
        std::cout << "Адрес: ";
        std::cin >> houses[i].address;
        std::cout << "Количество спальн: ";
        std::cin >> houses[i].bedrooms;
        std::cout << "Цена: ";
        std::cin >> houses[i].price;
    }
    std::cout << "Введите количество спальн: ";
    int number;
    std::cin >> number;
    double total;
    int count = 0;
    for (int i = 0; i < 5; i++)
    {
        if (houses[i].bedrooms == number)
        {
            total = houses[i].price;
            count++;
        }
    }
    if (count > 0)
    {
        std::cout << "Средняя цена: " << (total / count);
    }
    else {
        std::cout << "Домов не найдено";
    }
}
