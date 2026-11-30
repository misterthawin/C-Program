# C Programming Practice

A small learning repository for C programs with comments that explain the ideas behind the code. Each example is kept simple enough to compile and experiment with.

## Example: temperature converter

`examples/temperature_converter.c` reads a Celsius value and prints its Fahrenheit and Kelvin equivalents. It also checks for invalid or out-of-range input.

### Build and run

You need a C compiler such as GCC or Clang. From the repository root:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic examples/temperature_converter.c -o temperature_converter
./temperature_converter
```

Try `0`, `100`, and invalid text to see how the program handles different input. The output binary is created in the current directory and is not part of the source tree.
