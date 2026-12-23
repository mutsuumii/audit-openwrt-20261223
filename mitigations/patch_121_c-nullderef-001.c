# Missing NULL check after allocation
# CWE-476 | Severity: HIGH
# File: package/network/services/hostapd/src/src/ap/ubus.c line 1691

**Risk:** Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
