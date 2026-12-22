# Исключения, тестирование и отладка

**Автор:** Ли Даниил  
**Вариант:** 13  

## Назначение программы
Программа вычисляет среднюю скорость по расстоянию (км) и времени (ч).
Если скорость > 90 км/ч, выводится предупреждение.

## Структура кода
- `readNumber()` — безопасное чтение целого числа из `cin`.
- `calculateSpeed()` — валидация диапазонов и расчет скорости.
- `main()` — интерфейс и обработка исключений.

## Допустимые значения
| Параметр   | Диапазон          |
|------------|-------------------|
| Расстояние | 1 - 10000 км      |
| Время      | 1 - 10000 часов   |

## Обработка исключений
| Ошибка                           | Тип исключения     |
|----------------------------------|--------------------|
| Сбой чтения строки               | `runtime_error`    |
| Введено не число                 | `invalid_argument` |
| Лишние символы                   | `invalid_argument` |
| Выход за пределы 1-10000         | `out_of_range`     |

## Сборка и запуск
```bash
g++ -std=c++11 -o speed main.cpp
./speed
```

## Примеры работы

**Корректный ввод:**
```text
Enter the distance in kilometers: 180
Enter the time in hours: 2
Average speed: 90 km/h
```

**Превышение скорости:**
```text
Enter the distance in kilometers: 200
Enter the time in hours: 2
Average speed: 100 km/h
Warning: the speed exceeds 90 km/h
```

**Ошибка ввода:**
```text
Enter the distance in kilometers: 100abc
Invalid number format: Extra characters after the number
```

**Выход за диапазон:**
```text
Enter the distance in kilometers: 0
Value out of range: Distance must be between 1 and 10000 km
```
