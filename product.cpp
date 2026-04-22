#include <iostream>
#include <string>

// Класс Product описывает товар на складе.
class Product {
private:
    // Название товара.
    std::string name;
    // Цена одной единицы товара.
    double price;
    // Количество товара на складе.
    int quantity;

public:
    // Конструктор инициализирует все данные о товаре.
    Product(const std::string& name, double price, int quantity)
        : name(name), price(price), quantity(quantity) {}

    // Возвращает название товара.
    std::string GetName() const {
        return name;
    }

    // Возвращает цену товара.
    double GetPrice() const {
        return price;
    }

    // Возвращает количество товара на складе.
    int GetQuantity() const {
        return quantity;
    }

    // Вычисляет общую стоимость всех товаров на складе.
    double GetTotalValue() const {
        return price * quantity;
    }

    // Продает указанное количество товара, если его достаточно на складе.
    bool Sell(int amount) {
        if (amount > 0 && amount <= quantity) {
            quantity -= amount;
            return true;
        }

        return false;
    }
};

int main() {
    // Создаем объект товара.
    Product product("Ноутбук", 55000.0, 10);

    // Выводим исходную информацию о товаре.
    std::cout << "Название товара: " << product.GetName() << '\n';
    std::cout << "Цена: " << product.GetPrice() << '\n';
    std::cout << "Количество: " << product.GetQuantity() << '\n';
    std::cout << "Общая стоимость на складе: " << product.GetTotalValue() << "\n\n";

    // Пытаемся продать несколько единиц товара.
    int sellAmount = 3;
    if (product.Sell(sellAmount)) {
        std::cout << "Продано " << sellAmount << " шт.\n";
    } else {
        std::cout << "Недостаточно товара на складе.\n";
    }

    // Выводим информацию после продажи.
    std::cout << "Остаток на складе: " << product.GetQuantity() << '\n';
    std::cout << "Новая общая стоимость: " << product.GetTotalValue() << '\n';

    return 0;
}
