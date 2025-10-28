#include <iostream>
#include <string>

struct Sales_data {
    std::string bookNo;
    unsigned units_sold = 0;
    double revenue = 0.0;
};

int main() {
    const double price = 49.99;                // const + инициализация
    int count = 3;                             // обычная переменная
    double total = price * count;              // инициализация через выражение

    const int& ref = count;                    // ссылка на int
    int* ptr = &count;                         // указатель

    Sales_data item;                           // свой тип (struct)
    item.bookNo = "978-5-123-45678-9";
    item.units_sold = count;
    item.revenue = total;

    auto avg_price = item.revenue / item.units_sold;  // auto выводит double

    std::cout << "Book: " << item.bookNo << "\n"
        << "Units sold: " << ref << " (через ссылку)\n"
        << "Pointer says units = " << *ptr << "\n"
        << "Total revenue: " << total << "\n"
        << "Avg price: " << avg_price << std::endl;
}