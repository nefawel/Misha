#include <iostream>
#include <stdexcept>
#include <string>

// Класс BankAccount описывает банковский счет.
class BankAccount {
private:
    // Номер счета.
    std::string accountNumber;
    // Текущий баланс счета.
    double balance;
    // Имя владельца счета.
    std::string ownerName;

public:
    // Конструктор создает счет с номером, владельцем и начальным балансом.
    BankAccount(const std::string& accountNumber,
                const std::string& ownerName,
                double initialBalance = 0.0)
        : accountNumber(accountNumber), balance(initialBalance), ownerName(ownerName) {
        if (initialBalance < 0) {
            throw std::invalid_argument("Начальный баланс не может быть отрицательным.");
        }
    }

    // Возвращает номер счета.
    std::string GetAccountNumber() const {
        return accountNumber;
    }

    // Возвращает имя владельца.
    std::string GetOwnerName() const {
        return ownerName;
    }

    // Позволяет изменить имя владельца счета.
    void SetOwnerName(const std::string& newOwnerName) {
        ownerName = newOwnerName;
    }

    // Возвращает текущий баланс.
    double GetBalance() const {
        return balance;
    }

    // Пополняет счет, если сумма положительная.
    void Deposit(double amount) {
        if (amount <= 0) {
            std::cout << "Ошибка: сумма пополнения должна быть положительной.\n";
            return;
        }

        balance += amount;
        std::cout << "Счет пополнен на " << amount << ".\n";
    }

    // Снимает деньги со счета, если средств достаточно.
    void Withdraw(double amount) {
        if (amount <= 0) {
            std::cout << "Ошибка: сумма снятия должна быть положительной.\n";
            return;
        }

        if (amount > balance) {
            std::cout << "Ошибка: недостаточно средств на счете.\n";
            return;
        }

        balance -= amount;
        std::cout << "Со счета снято " << amount << ".\n";
    }

    // Выводит информацию о счете.
    void DisplayInfo() const {
        std::cout << "Номер счета: " << accountNumber << '\n';
        std::cout << "Владелец: " << ownerName << '\n';
        std::cout << "Баланс: " << balance << "\n\n";
    }
};

int main() {
    try {
        // Создаем объект банковского счета.
        BankAccount account("123456789", "Иван Иванов", 1000.0);

        // Показываем начальное состояние счета.
        account.DisplayInfo();

        // Выполняем несколько операций со счетом.
        account.Deposit(500.0);
        account.Withdraw(300.0);
        account.SetOwnerName("Петр Петров");

        // Показываем обновленную информацию.
        account.DisplayInfo();
    } catch (const std::exception& error) {
        std::cout << "Ошибка: " << error.what() << '\n';
    }

    return 0;
}
