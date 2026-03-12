# AGENTS.md

## Cursor Cloud specific instructions

### Project Overview

C++ trading platform using CMake (C++20). The project is in its early stages.

### Toolchain

- **Compiler:** GCC 13 (`g++`). CMake defaults to Clang on this image, but Clang has linking issues with libstdc++. Always configure CMake with `-DCMAKE_CXX_COMPILER=g++`.
- **Build system:** CMake 3.28. Configure with `cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_CXX_COMPILER=g++`, build with `cmake --build build`.
- **Linting:** `clang-format` (config in `.clang-format`), `clang-tidy` (config in `.clang-tidy`), `cppcheck`.
- **Debugging:** `gdb`.

### Build & Run

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_CXX_COMPILER=g++
cmake --build build
./build/trading_platform
```

### Lint

```bash
clang-format --dry-run --Werror src/*.cpp
cppcheck --enable=all --suppress=missingIncludeSystem src/
```

### Key Gotcha

- `clang-tidy` with the generated `compile_commands.json` may fail to find standard headers when using GCC. Pass extra args if needed: `--extra-arg=-isystem/usr/include/c++/13 --extra-arg=-isystem/usr/include/x86_64-linux-gnu/c++/13`.
- The `build/` directory is gitignored and must be regenerated after clone.
