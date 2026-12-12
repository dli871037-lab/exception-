/**********************************************
* Автор: Ли Даниил                            *
* Задание: Исключения, тестирование и отладка *
* Вариант: 13                                 *
**********************************************/

#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

int readNumber() {
  string text;

  if (!getline(cin, text)) {
    throw runtime_error("Failed to read the input line");
  }

  size_t used = 0;
  int number = stoi(text, &used);

  if (used != text.size()) {
    throw invalid_argument("Extra characters after the number");
  }

  return number;
}


double calculateSpeed(int distance, int time) {
  if (distance < 1 || distance > 10000) {
    throw out_of_range("Distance must be between 1 and 10000 km");
  }

  if (time < 1 || time > 10000) {
    throw out_of_range("Time must be between 1 and 10000 hours");
  }

  return static_cast<double>(distance) / time;
}

int main() {
  try {
    cout << "Enter the distance in kilometers: ";
    int distance = readNumber();

    cout << "Enter the time in hours: ";
    int time = readNumber();

    double speed = calculateSpeed(distance, time);

    cout << "Average speed: " << speed << " km/h\n";

    if (speed > 90) {
      cout << "Warning: the speed exceeds 90 km/h\n";
    }
  }

  catch (const invalid_argument& error) {
    cerr << "Invalid number format: " << error.what() << '\n';
    return 1;
  } catch (const out_of_range& error) {
    cerr << "Value out of range: " << error.what() << '\n';
    return 1;
  } catch (const exception& error) {
    cerr << "Operation failed: " << error.what() << '\n';
    return 1;
  }

  return 0;
}