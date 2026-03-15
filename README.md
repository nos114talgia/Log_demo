# Simple C++ Logger

A lightweight, single-class C++ logging utility that provides formatted console output with timestamps, thread IDs, and source code location tracking.

## Features

- **Log Levels**: Supports `DEBUG`, `INFO`, `WARNING`, and `ERROR`.
- **Automatic Metadata**: Automatically captures:
    - Current Timestamp (YYYY-MM-DD HH:MM:SS)
    - Thread ID
    - Source Filename and Line Number
- **Filtering**: Set a minimum log level to filter out less important messages.
- **Macro-based**: Easy-to-use macros to minimize boilerplate code.

## Quick Start

### 1. Integration
Simply include the `Logger` class and the helper macros into your project.

### 2. Basic Usage
```cpp
// Initialize logger with DEBUG level
Logger logger(LogLevel::DEBUG);

// Use macros for logging
LOG_DEBUG(logger, "Initializing system...");
LOG_INFO(logger, "User logged in successfully.");
LOG_WARNING(logger, "Memory usage is high.");
LOG_ERROR(logger, "Failed to open database connection!");
```


## Output Format Example

When you run the application, the output will look like this:

```text
2023-10-27 14:20:05 [140735123][main.cpp: 75][DEBUG] This is a debug message.
2023-10-27 14:20:05 [140735123][main.cpp: 76][INFO]  This is an info message.
2023-10-27 14:20:05 [140735123][main.cpp: 77][WARNING] This is a warning message.
2023-10-27 14:20:05 [140735123][main.cpp: 78][ERROR] This is an error message.
```

## Log Level Reference

| Level | Macro | Description |
| :--- | :--- | :--- |
| **DEBUG** | `LOG_DEBUG` | Fine-grained informational events that are most useful to debug an application. |
| **INFO** | `LOG_INFO` | Informational messages that highlight the progress of the application. |
| **WARNING** | `LOG_WARNING` | Potentially harmful situations. |
| **ERROR** | `LOG_ERROR` | Error events that might still allow the application to continue running. |

