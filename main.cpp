#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct Service
{
    string name;
    string category;
    double price;

    void show()
    {
        cout << left
             << setw(20) << name
             << setw(20) << category
             << setw(10) << price
             << endl;
    }
};


struct Visit
{
    string client;
    string master;
    string service;
    string date;
    double paid;

    void show()
    {
        cout << left
             << setw(18) << client
             << setw(18) << master
             << setw(18) << service
             << setw(15) << date
             << setw(10) << paid
             << endl;
    }
};

void addService(vector<Service>& services)
{
    Service s;

    cin.ignore();

    cout << "\nВведіть назву послуги: ";
    getline(cin, s.name);

    cout << "Введіть категорію: ";
    getline(cin, s.category);

    cout << "Введіть ціну: ";
    cin >> s.price;

    services.push_back(s);

    cout << "\nПослугу успішно додано!\n";
}


int main()
{
    system("color 0B");

    vector<Service> services =
    {
        {"Стрижка", "Перукар", 500},
        {"Манікюр", "Нігті", 700},
        {"Педикюр", "Нігті", 650},
        {"Масаж", "SPA", 1200},
        {"Фарбування", "Перукар", 1500}
    };

    vector<Visit> visits =
    {
        {"Анна", "Олена", "Стрижка", "12.05.2026", 500},
        {"Марія", "Ірина", "Манікюр", "13.05.2026", 700},
        {"Оксана", "Віктор", "Масаж", "14.05.2026", 1200},
        {"Софія", "Олена", "Фарбування", "15.05.2026", 1500}
    };

    int choice;

    do
    {
        cout << "\n=====================================\n";
        cout << "        BEAUTY SALON SYSTEM          \n";
        cout << "=====================================\n";

        cout << "1 - Показати послуги\n";
        cout << "2 - Показати візити\n";
        cout << "3 - Пошук послуги\n";
        cout << "4 - Пошук клієнта\n";
        cout << "5 - Загальний дохід\n";
        cout << "6 - Найдорожча послуга\n";
        cout << "7 - Сортувати послуги\n";
        cout << "8 - Видалити послугу\n";
        cout << "9 - Знижка\n";
        cout << "10 - Статистика\n";
        cout << "11 - Додати послугу\n";
        cout << "0 - Вихід\n";

        cout << "\nВаш вибір: ";
        cin >> choice;


        if (choice == 1)
        {
            cout << "\n================ ПОСЛУГИ =================\n\n";

            cout << left
                 << setw(20) << "Назва"
                 << setw(20) << "Категорія"
                 << setw(10) << "Ціна"
                 << endl;

            cout << "---------------------------------------------------\n";

            for (int i = 0; i < services.size(); i++)
            {
                services[i].show();
            }
        }


        else if (choice == 2)
        {
            cout << "\n================ ВІЗИТИ =================\n\n";

            cout << left
                 << setw(18) << "Клієнт"
                 << setw(18) << "Майстер"
                 << setw(18) << "Послуга"
                 << setw(15) << "Дата"
                 << setw(10) << "Сума"
                 << endl;

            cout << "--------------------------------------------------------------------------\n";

            for (int i = 0; i < visits.size(); i++)
            {
                visits[i].show();
            }
        }


        else if (choice == 3)
        {
            string key;
            bool found = false;

            cout << "Введіть назву: ";
            cin >> key;

            for (int i = 0; i < services.size(); i++)
            {
                if (services[i].name == key)
                {
                    services[i].show();
                    found = true;
                }
            }

            if (!found)
            {
                cout << "Послугу не знайдено!\n";
            }
        }


        else if (choice == 4)
        {
            string key;
            bool found = false;

            cout << "Введіть ім'я клієнта: ";
            cin >> key;

            for (int i = 0; i < visits.size(); i++)
            {
                if (visits[i].client == key)
                {
                    visits[i].show();
                    found = true;
                }
            }

            if (!found)
            {
                cout << "Клієнта не знайдено!\n";
            }
        }


        else if (choice == 5)
        {
            double sum = 0;

            for (int i = 0; i < visits.size(); i++)
            {
                sum += visits[i].paid;
            }

            cout << "\nЗагальний дохід: "
                 << sum << " грн\n";
        }


        else if (choice == 6)
        {
            int index = 0;

            for (int i = 1; i < services.size(); i++)
            {
                if (services[i].price > services[index].price)
                {
                    index = i;
                }
            }

            cout << "\nНайдорожча послуга:\n\n";

            services[index].show();
        }


        else if (choice == 7)
        {
            for (int i = 0; i < services.size() - 1; i++)
            {
                for (int j = 0; j < services.size() - i - 1; j++)
                {
                    if (services[j].price > services[j + 1].price)
                    {
                        swap(services[j], services[j + 1]);
                    }
                }
            }

            cout << "Сортування завершено!\n";
        }


        else if (choice == 8)
        {
            string key;

            cout << "Введіть назву: ";
            cin >> key;

            for (int i = 0; i < services.size(); i++)
            {
                if (services[i].name == key)
                {
                    services.erase(services.begin() + i);

                    cout << "Послугу видалено!\n";
                    break;
                }
            }
        }



        else if (choice == 9)
        {
            string key;
            double percent;

            cout << "Назва послуги: ";
            cin >> key;

            cout << "Знижка %: ";
            cin >> percent;

            for (int i = 0; i < services.size(); i++)
            {
                if (services[i].name == key)
                {
                    services[i].price =
                        services[i].price -
                        services[i].price * percent / 100;

                    cout << "Знижку застосовано!\n";
                }
            }
        }



        else if (choice == 10)
        {
            double sum = 0;

            for (int i = 0; i < visits.size(); i++)
            {
                sum += visits[i].paid;
            }

            cout << "\n============= СТАТИСТИКА =============\n";

            cout << "Кількість послуг: "
                 << services.size() << endl;

            cout << "Кількість візитів: "
                 << visits.size() << endl;

            cout << "Загальний дохід: "
                 << sum << " грн\n";
        }


        else if (choice == 11)
        {
            addService(services);
        }

    } while (choice != 0);

    return 0;
}
