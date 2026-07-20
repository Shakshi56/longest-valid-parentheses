# Longest Valid Parentheses

Given a string containing just the characters `(` and `)`, return the length of the
longest valid (well-formed) parentheses substring.

## Examples

```
Input: s = "(()"
Output: 2
Explanation: The longest valid parentheses substring is "()".

Input: s = ")()())"
Output: 4
Explanation: The longest valid parentheses substring is "()()".

Input: s = ""
Output: 0
```

## Constraints
- 0 <= s.length <= 3 * 10^4
- s[i] is '(' or ')'

## Approach
Stack-based index tracking:
1. Push `-1` onto the stack as a base marker.
2. For each character:
   - If it's `(`, push its index.
   - If it's `)`, pop the stack.
     - If the stack is now empty, push the current index as a new base marker.
     - Otherwise, update the max length using `current_index - stack.top()`.

**Time Complexity:** O(n)
**Space Complexity:** O(n)

## Run

```bash
g++ -std=c++17 -O2 -o solution solution.cpp
./solution
```
