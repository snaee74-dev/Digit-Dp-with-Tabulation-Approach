# Digit-Dp-with-Tabulation-Approach
Counts IDs in a range [L, R] whose digit sum equals S using Digit DP (Tabulation) in C.
#  Digit Sum Counter (Digit DP)

A C program that counts how many numbers in a range `[L, R]` have a digit sum exactly equal to `S`, using **Digit DP (Tabulation)**. No ID is checked one by one.

---

##  Problem

Given consecutive positive integer IDs, count how many IDs between `L` and `R` have digits that add up to `S`.

> Example: `123` → `1 + 2 + 3 = 6`

---

##  Idea

```
Answer = F(R, S) − F(L−1, S)
```

`F(N, S)` = count of numbers from `0` to `N` whose digit sum is `S`.

### DP State

| State   | Meaning                                              |
|---------|------------------------------------------------------|
| `pos`   | Current digit position                               |
| `sum`   | Sum of digits chosen so far                          |
| `tight` | Whether the prefix still matches the upper limit (0/1) |

### Steps

1. Read `L`, `R`, `S` from `input.txt`
2. Convert the limit into a digit string
3. Initialize the DP table to `0`, set `dp[0][0][1] = 1`
4. At each position, pick digits `0–9` (bounded by `tight`) and update the next state
5. Compute `F(R)` and `F(L−1)`, then subtract

---

##  Input / 📤 Output

**input.txt**

```
L R S
```

**Constraints:** `1 ≤ L ≤ R ≤ 10^9`, `1 ≤ S ≤ 81`

**Output:** `Count: <number>`

---

##  Examples

| Input (`input.txt`) | Output     | Valid Numbers  |
|---------------------|------------|----------------|
| `1 30 5`            | `Count: 3` | 5, 14, 23      |
| `10 50 4`           | `Count: 4` | 13, 22, 31, 40 |

---

##  Tabulation vs Memoization

| Feature     | Tabulation (Bottom-Up) | Memoization (Top-Down) |
|-------------|------------------------|------------------------|
| Style       | Iterative loops        | Recursion + cache      |
| State order | Systematic             | Only when needed       |
| Recursion   | ❌ Not required        |  Required            |

>  Only **Tabulation** is implemented here; Memoization is covered theoretically.

---

##  Complexity

Where `d` = number of digits in the upper limit, `S` = target sum, `10` = digit choices, `2` = tight states.

| Approach    | Time Complexity     | DP Space       | Extra Stack |
|-------------|---------------------|----------------|-------------|
| Tabulation  | `O(d × S × 10 × 2)` | `O(d × S × 2)` | `O(1)`      |
| Memoization | `O(d × S × 10 × 2)` | `O(d × S × 2)` | `O(d)`      |

Both share the same worst-case time; they differ only in how states are evaluated.

---

##  Run

1. Create `input.txt` in the program's working directory
2. Compile and run:

```bash
gcc main.c -o main
./main        # Windows: main.exe
```

(Or open the project in Code::Blocks and build & run.)

---

##  Tech Stack

- **Language:** C
- **Technique:** Digit DP (Tabulation)
- **I/O:** C File Handling

---

##  Conclusion

Digit DP counts matching numbers in a range efficiently without checking each one. Intermediate results are stored in the DP table, keeping the solution fast.
