#include <iostream>
#include <sstream>
#include <iomanip>
#include <ctime>
#include <chrono>
#include <thread>

enum class LogLevel{
    DEBUG,
    INFO,
    WARNING,
    ERROR
};

class Logger{
private:
    LogLevel logLevel;

    std::string getTimeStamp(){
        auto now = std::chrono::system_clock::now();
        auto time_t_now = std::chrono::system_clock::to_time_t(now);
        std::stringstream ss;
        ss << std::put_time(std::localtime(&time_t_now), "%Y-%m-%d %H:%M:%S");
        return ss.str();
    }

    std::string getCurrentThreadId(){
        std::stringstream ss;
        ss << std::this_thread::get_id();
        return ss.str();
    }

public:
    Logger(LogLevel level = LogLevel::INFO): logLevel(level){}

    void log(LogLevel level, const std::string& message, const char* file, int line){
        if(level < logLevel){
            return;
        }
        std::cout << getTimeStamp() << " ";
        std::cout << "[" << getCurrentThreadId() << "]";
        std::cout << "[" << file << ": " << line << "]";

        switch(level){
            case LogLevel::DEBUG:
                std::cout << "[DEBUG]";
                break;
            case LogLevel::INFO:
                std::cout << "[INFO] ";
                break;
            case LogLevel::WARNING:
                std::cout << "[WARNING] ";
                break;
            case LogLevel::ERROR:
                std::cout << "[ERROR] ";
                break;
        }

        std::cout << message << std::endl;
    }

    void setLogLevel(LogLevel level){
        logLevel = level;
    }

    void debug(const std::string& message, const char* file, int line) {
        log(LogLevel::DEBUG, message, file, line);
    }

    void info(const std::string& message, const char* file, int line) {
        log(LogLevel::INFO, message, file, line);
    }

    void warning(const std::string& message, const char* file, int line) {
        log(LogLevel::WARNING, message, file, line);
    }

    void error(const std::string& message, const char* file, int line) {
        log(LogLevel::ERROR, message, file, line);
    }
};

#define LOG_DEBUG(logger, message) logger.debug(message, __FILE__, __LINE__)
#define LOG_INFO(logger, message) logger.info(message, __FILE__, __LINE__)
#define LOG_WARNING(logger, message) logger.warning(message, __FILE__, __LINE__)
#define LOG_ERROR(logger, message) logger.error(message, __FILE__, __LINE__)

int main(){
    Logger logger(LogLevel::DEBUG);
    LOG_DEBUG(logger, "This is a debug message.");
    LOG_INFO(logger, "This is an info message.");
    LOG_WARNING(logger, "This is a warning message.");
    LOG_ERROR(logger, "This is an error message.");
    return 0;
}
