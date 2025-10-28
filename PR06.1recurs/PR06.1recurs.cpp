#include <iostream>
#include <random>
#include <iomanip>

// повертає ціле число в заданому діапазоні
int random_number_in_range(std::mt19937& gen, int const& range_start, int const& range_end) {
    std::uniform_int_distribution<> distribution(range_start, range_end);
    return distribution(gen);
}

// рекурсивне заповнення масиву випадковими числами
void fill_array_recursive(int i, int array[], size_t array_length, int const& range_start, int const& range_end, std::mt19937& gen) {
    if (i == array_length) return; // базовий випадок
    array[i] = random_number_in_range(gen, range_start, range_end);
    fill_array_recursive(i + 1, array, array_length, range_start, range_end, gen);
}

// виклик обгортки для заповнення
void fill_array(int array[], size_t array_length, int const& range_start, int const& range_end) {
    std::random_device random_device;
    std::mt19937 gen(random_device());
    fill_array_recursive(0, array, array_length, range_start, range_end, gen);
}

// рекурсивний вивід масиву
void print_array_recursive(int i, int array[], size_t array_length) {
    if (i == array_length) {
        std::cout << std::endl;
        return;
    }
    std::cout << std::setw(4) << array[i];
    print_array_recursive(i + 1, array, array_length);
}

// виклик обгортки для виводу
void print_array(int array[], size_t array_length) {
    print_array_recursive(0, array, array_length);
}

// рекурсивне обчислення суми та кількості
void calculate_elements_sum_recursive(int i, int array[], size_t array_length, int& sum, int& count) {
    if (i == array_length) return; // базовий випадок

    // вивести всі, крім: непарних або з індексами, кратними 7 
    if (array[i] % 2 == 0 || i % 7 != 0) {
        sum += array[i];
        array[i] = 0; // заміна нульом
        count++;
    }

    calculate_elements_sum_recursive(i + 1, array, array_length, sum, count);
}

// виклик обгортки для підрахунку
void calculate_elements_sum(int array[], size_t array_length, int& sum, int& count) {
    sum = 0;
    count = 0;
    calculate_elements_sum_recursive(0, array, array_length, sum, count);
}

int main() {

    const size_t ARRAY_LENGTH = 26;  // масив r із 26 елементів
    const int RANGE_START = 3;       // діапазон значень (3 ,..., 92)
    const int RANGE_END = 92;

    int r[ARRAY_LENGTH];             // назва масиву 'r' то з завдання

    int sum = 0, count = 0;

    fill_array(r, ARRAY_LENGTH, RANGE_START, RANGE_END); // масив заповнюється ранд. числами

    std::cout << "Starts masive:\n";
    print_array(r, ARRAY_LENGTH);                        // масив виводиться

    calculate_elements_sum(r, ARRAY_LENGTH, sum, count); // обч. сума, кількість і відб. заміна

    std::cout << "\nSum = " << sum << "\nElements count = " << count << std::endl;

    std::cout << "\nModificated masive:\n";
    print_array(r, ARRAY_LENGTH);                        // масив виводиться

    return 0;
}
