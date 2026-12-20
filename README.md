Min MaX

CIS-165-W099

planing
If the initial input value is -99, I will print a message indicating the absence of data. Otherwise, I will initialize the minimum and maximum values to the first input value. I will then continuously update these values as subsequent input values are read, until the value -99 is encountered.

Compile and run

```sh
g++ -std=c++17 -Wall -Wextra min_max.cpp -o min_max
./min_max
```

The program prints Largest: then Smallest: on separate lines.

| Input | Expected | Actual |
|---|---|---|
| 8 3 12 -99 | 12, 3 | 12, 3 |
| -8 -3 -12 -99 | -3, -12 | -3, -12 |
| 5 -99 | 5, 5 | 5, 5 |
| 0 0 -99 | 0, 0 | 0, 0 |
| -99 | No data | No data values were entered. |
| 4 -120 0 9 -99 50 | 9, -120 | 9, -120 |

All six cases matched correctly after the code was recompiled. No modifications were necessary to the tests.

Loop trace  
In the first case, the value 8 was assigned to both variables. Then 3 lowers smallest and 12 raises largest. At -99, break skips both comparisons. In the last case, -120 was counted and the program stopped at -99 before reading 50.

Zero is valid data. Starting both variables at zero would give the wrong smallest for 5 -99.
