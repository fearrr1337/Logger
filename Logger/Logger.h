#pragma once
#include <string>

enum Level {INFO,WARN,ERROR};

class Logger {
public:
	virtual void Log(Level level, std::string message) = 0;
};

class FileLogger {
public:
	virtual void Log(Level level, std::string message) = 0;
};

class ConsoleLogger {
public:
	virtual void Log(Level level, std::string message) = 0;
};