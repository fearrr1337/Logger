#include "Logger.h"

int main() {
	LOG(INFO, "important info");
	LOG(WARN, "warning!");
	LOG(ERROR, "error!");
	SET_LOG(FILE);
	SET_LOG(CONSOLE);
	SET_LOG(NONE);

	SET_LOG_LEVEL(WARN | INFO);

	SET_LOG_LEVEL(ALL);

	return 0;
}