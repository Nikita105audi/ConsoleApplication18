#include <iostream>

int main()
{
    int t;
    std::cout << "Enter temperatury: ";
    std::cin >> t;

    if (t < 0)
    {
        std::cout << "coctoyanie: ice" << std::endl;
    }
    else if (t == 0)
    {
        std::cout << "Tochka zamerzaniya" << std::endl;
    }
    else if (t < 100)
    {
        std::cout << "coctoyanie: water" << std::endl;
    }
    else if (t == 100)
    {
        std::cout << " Tochka kipenoya" << std::endl;
    }
    else
    {
        std::cout << "coctoyanie: par" << std::endl;
    }

    std::cout << (t >= 20 && t <= 25 ? "nice" : "dont nice") << std::endl;
    return 0;
}
