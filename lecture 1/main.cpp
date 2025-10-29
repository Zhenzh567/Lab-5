#include <iostream>
#include <limits>
//Функция обратного значения
float func(int a) {
    return static_cast<float>(1) / a;
}
//Функция сокращенного умножения
int func(int a, int b) {
    return a * a + 2 * a * b + b * b;
}
void Lab_1(double first_edge, double second_edge) {
    //используем тип double, так как мы работает с числами на действительной оси, в которой есть числа с плавающей точкой.
    /*также нам нужна
    максимальная точность
    вычислений*/
    double middle = (first_edge + second_edge) / 2;
    std::cout << "middle = " << middle << std::endl;
    int k = sizeof(middle) * 8;
    double minimum = std::numeric_limits<double>::lowest();
    double maximum = std::numeric_limits<double>::max();
    std::cout << "double,involve " << k << "bite(s),min = " << minimum << " ,max = " << maximum << "\n";
    double mini2 = std::numeric_limits<int>::lowest();
    double maxi2 = std::numeric_limits<int>::max();
    std::cout << "int,involve " << k << "bite(s),min = " << mini2 << " ,max = " << maxi2;

}
int main() {
    int z;
    std::cout << "choose point(1 or 2)";
    std::cin >> z;
    if (z == 1) {
        int arr[3];
        int k = 0;//кол-во нулей
        for (int i = 0; i < 3; ++i) {
            std::cin >> arr[i];
        }
        for (int i = 0; i < 3; ++i) {
            if (arr[i] == 0) {
                k++;
            }
        }
        if (k == 1) {
            std::cout << "use function:binom Newton" << "\n";
            if (arr[0] == 0) {
                std::cout << func(arr[1], arr[2]);
            }
            if (arr[1] == 0) {
                std::cout << func(arr[0], arr[2]);
            }
            if (arr[2] == 0) {
                std::cout << func(arr[1], arr[0]);
            }
        }
        if (k == 2) {
            std::cout << "use function of reverse" << "\n";
            if (arr[0] == 0 && arr[1] == 0) {
                std::cout << func(arr[2]);
            }
            if (arr[1] == 0 && arr[2] == 0) {
                std::cout << func(arr[0]);
            }
            if (arr[0] == 0 && arr[2] == 0) {
                std::cout << func(arr[1]);
            }
        }
        if (k == 0 || k == 3) {
            std::cout << "ERROR" << std::endl;
        }

    }
    if (z == 2) {
        double l;
        double s;
        std::cin >> l;
        std::cin >> s;
        Lab_1(l, s);
    }

    return 0;
}


        







