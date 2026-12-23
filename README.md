# Security audit: openwrt/openwrt

Date: 2026-12-23 | Auditor: [mutsuumii](https://github.com/mutsuumii)

## Summary

Found 131 issue(s): 35 critical, 96 high.

## Findings

### 1. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/qualcommax/files/drivers/net/ethernet/qualcomm/qca_ppe_acl.c` line 874

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(r);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 2. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/qualcommax/files/drivers/net/ethernet/qualcomm/qca_ppe_acl.c` line 1288

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(r);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 3. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 153

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(buf, "%#x\n", port_mask);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 4. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 174

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(buf, "%#x\n", speed_mask);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 5. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 318

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(trig_data);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 6. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 335

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(trig_data);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 7. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 531

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sw_trig);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 8. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/swconfig_leds.c` line 544

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(sw_trig);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 9. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/sercomm-payload.py` line 11

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
in_f = open(args.input_file, 'r+b')
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 10. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/sercomm-payload.py` line 19

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
pid_f = open(args.pid_file, 'r+b')
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 11. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/sercomm-payload.py` line 28

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
out_f = open(args.output_file, 'w+b')
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 12. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/psb6970.c` line 325

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(priv);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 13. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/psb6970.c` line 348

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(priv);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 14. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/psb6970.c` line 354

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(priv);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 15. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/psb6970.c` line 394

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(priv);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 16. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/kernel/lantiq/ltq-ptm/src/ifxmips_ptm_ppe_common.h` line 310

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "Lantiq %s driver, version %d.%d.%d, (c) 2001-2013 Lantiq Deutschland GmbH\n",
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 17. [CRITICAL] Format string vulnerability

**CWE-134** | `package/kernel/lantiq/ltq-ptm/src/ifxmips_ptm_ppe_common.h` line 310

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
return sprintf(buf, "Lantiq %s driver, version %d.%d.%d, (c) 2001-2013 Lantiq Deutschland GmbH\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 18. [HIGH] Hardcoded credentials

**CWE-798** | `scripts/flashing/jungo-image.py` line 44

Credentials hardcoded in source. Anyone with repo access can extract them.

```
password = "password1"
```

**Fix:** Use os.environ.get('SECRET') or a secrets manager. Never commit credentials.
---

### 19. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/ath79/files/drivers/mtd/parsers/parser_cybertan.c` line 143

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(trx_parts);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 20. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/config/lxdialog/inputbox.c` line 43

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(instr, init);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 21. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/config/confdata.c` line 139

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(depfile_path + depfile_prefix_len, name);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 22. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/config/confdata.c` line 671

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcat(out, "\"");
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 23. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/config/confdata.c` line 682

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcat(out, "\\");
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 24. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/config/confdata.c` line 686

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcat(out, "\"");
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 25. [CRITICAL] Format string vulnerability

**CWE-134** | `scripts/config/confdata.c` line 193

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
vsnprintf(buf, sizeof(buf), fmt, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 26. [HIGH] Integer overflow in size calculation

**CWE-190** | `scripts/config/confdata.c` line 297

Arithmetic in allocator argument can overflow to a small value, causing under-allocation and subsequent heap overflow.

```
nline = xrealloc(*lineptr, new_size);
```

**Fix:** Validate sizes before arithmetic. Use calloc(n, size) for n*size. Check: if (n > SIZE_MAX / size) abort().
---

### 27. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/confdata.c` line 536

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(line);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 28. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/confdata.c` line 718

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(escaped);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 29. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/confdata.c` line 775

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(escaped);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 30. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/confdata.c` line 833

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(escaped);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 31. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/confdata.c` line 834

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(val_prefixed);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 32. [HIGH] Missing NULL check after allocation

**CWE-476** | `scripts/config/confdata.c` line 274

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
sym->def[def].val = xstrdup(p);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 33. [HIGH] Missing NULL check after allocation

**CWE-476** | `scripts/config/confdata.c` line 297

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
nline = xrealloc(*lineptr, new_size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 34. [HIGH] Missing NULL check after allocation

**CWE-476** | `scripts/config/confdata.c` line 668

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
out = xmalloc(len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 35. [HIGH] Missing NULL check after allocation

**CWE-476** | `scripts/config/confdata.c` line 822

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
val_prefixed = xmalloc(val_prefixed_len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 36. [CRITICAL] Format string vulnerability

**CWE-134** | `target/linux/qualcommax/files/drivers/net/ethernet/qualcomm/qca_ppe_scheduler.c` line 1315

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
vsnprintf(name, sizeof(name), fmt, args);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 37. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/kernel/trelay/src/trelay.c` line 187

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(tr->name, name);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 38. [HIGH] Use-after-free pattern

**CWE-416** | `package/kernel/trelay/src/trelay.c` line 80

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(tr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 39. [HIGH] Use-after-free pattern

**CWE-416** | `package/kernel/trelay/src/trelay.c` line 202

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(tr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 40. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/realtek/files-6.18/drivers/clk/realtek/clk-rtl83xx.c` line 775

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(meminfo, " (%d Bit DDR%d)", rtcl_ccu->dram.buswidth, rtcl_ccu->dram.type);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 41. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/realtek/files-6.18/drivers/clk/realtek/clk-rtl83xx.c` line 777

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(clkinfo, ", %s %lu MHz", rtcl_clk_info[clk_idx].display_name,
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 42. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/realtek/files-6.18/drivers/clk/realtek/clk-rtl83xx.c` line 795

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(clkinfo, ", %s %lu-%lu MHz", rtcl_clk_info[clk_idx].display_name,
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 43. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/realtek/files-6.18/drivers/clk/realtek/clk-rtl83xx.c` line 817

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(rtcl_ccu);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 44. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/libbridge_init.c` line 82

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(namelist);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 45. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/libbridge_init.c` line 122

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(namelist);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 46. [CRITICAL] Format string vulnerability

**CWE-134** | `scripts/config/nconf.c` line 555

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
vsnprintf(k_menu_items[items_num].str,
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 47. [CRITICAL] Format string vulnerability

**CWE-134** | `scripts/config/nconf.c` line 589

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
vsnprintf(new_str, sizeof(new_str), fmt, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 48. [HIGH] Use-after-free pattern

**CWE-416** | `scripts/config/nconf.c` line 806

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(sym_arr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 49. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 318

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
return sprintf(buf, "%pM\n", pld);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 50. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 335

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
out += sprintf(out, "raw\t\t: 0x%08x\n\n", data);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 51. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 338

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
out += sprintf(out, "%s: %s\n", hc_hwopts[i].str,
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 52. [CRITICAL] Format string vulnerability

**CWE-134** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 794

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_warn(RB_HC_PR_PFX "Could not create wlan_data sysfs folder\n");
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 53. [CRITICAL] Format string vulnerability

**CWE-134** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 812

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
pr_warn(RB_HC_PR_PFX "Could not create wlan_data/%s sysfs entry (%d)\n",
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 54. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 574

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(tempbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 55. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 680

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(outbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 56. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 685

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(outbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 57. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 694

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(outbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 58. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 793

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(outbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 59. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 817

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(outbuf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 60. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 833

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(hc_buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 61. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 842

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(hc_buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 62. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 490

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
tempbuf = kmalloc(templen, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 63. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 674

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
outbuf = kmalloc(outlen, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 64. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 716

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
hc_buf = kmalloc(hc_buflen, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 65. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/platform/mikrotik/rb_hardconfig.c` line 772

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
outbuf = kmalloc(outlen, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 66. [CRITICAL] Format string vulnerability

**CWE-134** | `target/linux/lantiq/files/arch/mips/pci/ifxmips_pcie.c` line 81

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
vsnprintf(buf, sizeof(buf), fmt, ap);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 67. [HIGH] Use-after-free pattern

**CWE-416** | `package/utils/jboot-tools/src/jboot_config_read.c` line 276

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(buffer);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 68. [HIGH] Use-after-free pattern

**CWE-416** | `package/utils/jboot-tools/src/jboot_config_read.c` line 423

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(buffer);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 69. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/utils/jboot-tools/src/jboot_config_read.c` line 262

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
buffer = malloc(file_size);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 70. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/sercomm-partition-tag.py` line 24

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
in_f = open(args.input_file, 'r+b')
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 71. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/sercomm-partition-tag.py` line 28

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
out_f = open(args.output_file, 'w+b')
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 72. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 99

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_free(a);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 73. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 118

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_free(a);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 74. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 137

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_CTX_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 75. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 146

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_CTX_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 76. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 155

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_CTX_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 77. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 168

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_free(p);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 78. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 169

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_CTX_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 79. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_math.c` line 176

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
BN_free(b);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 80. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `scripts/mkhash.c` line 695

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(&str[i * 2], "%02x", buf[i]);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 81. [CRITICAL] Format string vulnerability

**CWE-134** | `target/linux/generic/files/drivers/net/phy/swconfig.c` line 1177

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(dev->devname, IFNAMSIZ, SWCONFIG_DEVNAME, i);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 82. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/net/phy/swconfig.c` line 901

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
nlmsg_free(msg);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 83. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/net/phy/swconfig.c` line 1093

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dev->portmap[phys].s = kstrdup(segment, GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 84. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/net/phy/swconfig.c` line 1143

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dev->portbuf = kcalloc(dev->ports, sizeof(struct switch_port), GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 85. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/net/phy/swconfig.c` line 1146

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
dev->portmap = kcalloc(dev->ports, sizeof(struct switch_portmap), GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 86. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/bn_lib.c` line 205

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(a);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 87. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/bn_lib.c` line 215

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(a);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 88. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/services/ead/src/tinysrp/bn_lib.c` line 259

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
a=A=(BN_ULONG *)malloc(sizeof(BN_ULONG)*(words+1));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 89. [HIGH] Missing NULL check after allocation

**CWE-476** | `target/linux/generic/files/drivers/mtd/mtdsplit/mtdsplit_lzma.c` line 66

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
parts = kcalloc(LZMA_NR_PARTS, sizeof(*parts), GFP_KERNEL);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 90. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/ipv6/464xlat/src/464xlatcfg.c` line 74

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcat(prefix, "/96");
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 91. [CRITICAL] Format string vulnerability

**CWE-134** | `package/network/ipv6/464xlat/src/464xlatcfg.c` line 41

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
snprintf(buf, sizeof(buf), "/var/run/%s.pid", argv[1]);
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 92. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/services/hostapd/src/src/ap/ubus.c` line 350

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(s, MACSTR, MAC2STR(addr));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 93. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/services/hostapd/src/src/ap/ubus.c` line 496

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(mac_buf, MACSTR, MAC2STR(sta->addr));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 94. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/services/hostapd/src/src/ap/ubus.c` line 3612

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
sprintf(mac_buf, MACSTR, MAC2STR(sta->addr));
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 95. [CRITICAL] Format string vulnerability

**CWE-134** | `package/network/services/hostapd/src/src/ap/ubus.c` line 496

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
sprintf(mac_buf, MACSTR, MAC2STR(sta->addr));
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 96. [CRITICAL] Format string vulnerability

**CWE-134** | `package/network/services/hostapd/src/src/ap/ubus.c` line 3612

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
sprintf(mac_buf, MACSTR, MAC2STR(sta->addr));
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 97. [CRITICAL] Format string vulnerability

**CWE-134** | `package/network/services/hostapd/src/src/ap/ubus.c` line 3674

User-controlled string passed as printf format argument. Attacker reads stack memory or overwrites return addresses via %n.

```
if (asprintf(&name, "hostapd.%s", ifname) < 0)
```

**Fix:** Use a literal format string: printf("%s", user_input). Never pass user data as the format argument.
---

### 98. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 141

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
ubus_free(ctx);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 99. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 220

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(ban);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 100. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 977

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 101. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1018

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
hostapd_ubus_deauth_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 102. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1028

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
hostapd_ubus_deauth_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 103. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1050

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 104. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1072

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 105. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1103

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
hostapd_ubus_deauth_free(pending);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 106. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1630

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wpabuf_free(elems);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 107. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1696

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(elems);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 108. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1702

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(elems);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 109. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1903

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(elem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 110. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1911

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(elem);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 111. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2232

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wpabuf_free(data);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 112. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2236

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wpabuf_free(data);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 113. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2519

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wpabuf_free(req);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 114. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2592

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
wpabuf_free(buf);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 115. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2735

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(nr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 116. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 2761

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(nr);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 117. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 3720

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(name);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 118. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 3817

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(umld);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 119. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/hostapd/src/src/ap/ubus.c` line 4206

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
os_free(encoded);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 120. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1575

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
freq_params = malloc(sizeof(*freq_params));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 121. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1691

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
elems = os_malloc(len + 1);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 122. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1749

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
*list = os_calloc(n, ETH_ALEN);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 123. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/services/hostapd/src/src/ap/ubus.c` line 1898

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
elem = os_malloc(len);
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---

### 124. [HIGH] Use-after-free pattern

**CWE-416** | `target/linux/generic/files/drivers/mtd/nand/mtk_bmt_nmbm.c` line 2276

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
kfree(ni);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 125. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/services/ead/src/tinysrp/t_pw.c` line 155

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(tpw->pebuf.name, pwent->name);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 126. [CRITICAL] Buffer overflow via unsafe string function

**CWE-120** | `package/network/services/ead/src/tinysrp/t_pw.c` line 198

strcpy/strcat/sprintf/gets without bounds checking. Stack or heap overflow leads to code execution.

```
strcpy(tpw->userbuf, username);
```

**Fix:** Use strncpy, strncat, snprintf with explicit size. Null-terminate manually. Prefer strlcpy/strlcat where available.
---

### 127. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/services/ead/src/tinysrp/t_pw.c` line 132

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(tpw);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 128. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/cfe-partition-tag.py` line 60

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
in_f = open(args.input_file, "r+b")
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 129. [HIGH] Path traversal via unsanitized input

**CWE-22** | `scripts/cfe-partition-tag.py` line 66

File path built from user input. Attacker reads/writes arbitrary files using ../ sequences.

```
out_f = open(args.output_file, "w+b")
```

**Fix:** Use os.path.realpath() and verify result starts with the expected base directory.
---

### 130. [HIGH] Use-after-free pattern

**CWE-416** | `package/network/config/swconfig/src/uci.c` line 240

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(settings);
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 131. [HIGH] Missing NULL check after allocation

**CWE-476** | `package/network/config/swconfig/src/uci.c` line 96

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
setting = malloc(sizeof(struct swlib_setting));
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---
