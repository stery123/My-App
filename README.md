# Console app

A C/C++ program compiled on the device by the clang inside the NDK plugin, and run with the Run
button. Its output appears in the Run console, and what you type there is its standard input.

- `app/src/main/cpp/main.cpp` holds `main`. Add more `.c`/`.cpp` files and headers beside it; all of
  them are compiled and linked into the program.
- The `[ndk]` table in `app/module.toml` is the build configuration (this project was created with
  `c++20`). `linkLibraries` adds `-l` libraries, `compilerFlags` anything else.
- The program runs in a terminal, so a prompt without a newline shows before it reads, as it would
  in a shell. Stop ends it.
