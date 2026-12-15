#include "CServerManager.h"

#include <stdint.h>

const char* g_szServerNames[MAX_SERVERS] = {
	"Brilliant RP | Phantom",
	"Brilliant RP | Cullinan"

};

const CServerInstance::CServerInstanceEncrypted g_sEncryptedAddresses[MAX_SERVERS] = {
	CServerInstance::create("51.83.49.125", 1, 16, 29411, false), // 1
	CServerInstance::create("51.83.49.125", 1, 16, 29411, false) // 2
};