# GPA calculator

A command-line GPA calculator in C++. Enter the credit hours and letter grade of each subject, and it prints your weighted GPA and a rating.

## Run it

```bash
g++ -o gpa "GPA Calculator.cpp"
./gpa
```

## Example

```text
How many subjects? 2

Subject 1:
  Credit hours: 3
  Letter grade (e.g., A, B+, C): a

Subject 2:
  Credit hours: 3
  Letter grade (e.g., A, B+, C): F

Total GPA: 2
You got Good
```

## Grade points

| Grade | Points | Grade | Points |
| --- | --- | --- | --- |
| A+, A | 4.0 | C | 2.0 |
| A- | 3.6 | C- | 1.7 |
| B+ | 3.3 | D+ | 1.3 |
| B | 3.0 | D | 1.0 |
| B- | 2.7 | F | 0.0 |
| C+ | 2.3 | | |

Grades can be typed in upper or lower case. If a grade or number isn't valid, the program asks again.
