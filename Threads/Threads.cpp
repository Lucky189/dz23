#include <iostream>
#include <string>
#include <future>
#include <thread>
#include <chrono>

std::string check_assignment(const std::string& student_name, int score_to_get) {
    std::this_thread::sleep_for(std::chrono::seconds(5)); //поставив 5 секунд бо з 1 майже непомітно

    return "Студент " + student_name + " отримав " +
        std::to_string(score_to_get) + " балів";
}

int main() {

    std::future<std::string> result1 =
        std::async(std::launch::async, check_assignment, "Іван", 90);

    std::future<std::string> result2 =
        std::async(std::launch::async, check_assignment, "Марія", 95);

    std::cout << "Головний потік: Оцінюю наступне завдання...\n";

    std::cout << result1.get() << std::endl;
    std::cout << result2.get() << std::endl;

    return 0;
}
