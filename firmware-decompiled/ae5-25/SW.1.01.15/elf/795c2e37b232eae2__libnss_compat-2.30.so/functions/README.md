<!-- index_readmes.py -->

# libnss_compat-2.30.so · ARM:LE:32:v8 · 795c2e37b232 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 91 · 未确认 52 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10d38 → 0x10cb4 → 0x10b00 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b00–0x13bd4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b00](0x10b00.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10b20](0x10b20.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10b2c](0x10b2c.c) | `<EXTERNAL>::__nss_database_lookup2` | 通过过程链接表转发对 \_\_nss\_database\_lookup2 的调用。 | 已注释 | — |
| [0x10b38](0x10b38.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10b44](0x10b44.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10b50](0x10b50.c) | `<EXTERNAL>::fgetpos` | 通过过程链接表转发对 fgetpos 的调用。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `<EXTERNAL>::__internal_getnetgrent_r` | 通过过程链接表转发对 \_\_internal\_getnetgrent\_r 的调用。 | 已注释 | — |
| [0x10b80](0x10b80.c) | `<EXTERNAL>::__pthread_mutex_unlock` | 通过过程链接表转发对 \_\_pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::__libc_scratch_buffer_grow` | 通过过程链接表转发对 \_\_libc\_scratch\_buffer\_grow 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::_nss_files_parse_pwent` | 通过过程链接表转发对 \_nss\_files\_parse\_pwent 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::getdomainname` | 通过过程链接表转发对 getdomainname 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::rewind` | 通过过程链接表转发对 rewind 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x10be8](0x10be8.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10bf4](0x10bf4.c) | `<EXTERNAL>::__pthread_mutex_lock` | 通过过程链接表转发对 \_\_pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10c18](0x10c18.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10c24](0x10c24.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10c30](0x10c30.c) | `<EXTERNAL>::__internal_endnetgrent` | 通过过程链接表转发对 \_\_internal\_endnetgrent 的调用。 | 已注释 | — |
| [0x10c3c](0x10c3c.c) | `<EXTERNAL>::__internal_setnetgrent` | 通过过程链接表转发对 \_\_internal\_setnetgrent 的调用。 | 已注释 | — |
| [0x10c48](0x10c48.c) | `<EXTERNAL>::__nss_lookup_function` | 通过过程链接表转发对 \_\_nss\_lookup\_function 的调用。 | 已注释 | — |
| [0x10c54](0x10c54.c) | `<EXTERNAL>::innetgr` | 通过过程链接表转发对 innetgr 的调用。 | 已注释 | — |
| [0x10c60](0x10c60.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10c6c](0x10c6c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10c78](0x10c78.c) | `<EXTERNAL>::fsetpos` | 通过过程链接表转发对 fsetpos 的调用。 | 已注释 | — |
| [0x10c84](0x10c84.c) | `<EXTERNAL>::fgets_unlocked` | 通过过程链接表转发对 fgets\_unlocked 的调用。 | 已注释 | — |
| [0x10c90](0x10c90.c) | `<EXTERNAL>::__stpcpy` | 通过过程链接表转发对 \_\_stpcpy 的调用。 | 已注释 | — |
| [0x10c9c](0x10c9c.c) | `<EXTERNAL>::_nss_files_parse_spent` | 通过过程链接表转发对 \_nss\_files\_parse\_spent 的调用。 | 已注释 | — |
| [0x10ca8](0x10ca8.c) | `<EXTERNAL>::_nss_files_parse_grent` | 通过过程链接表转发对 \_nss\_files\_parse\_grent 的调用。 | 已注释 | — |
| [0x10cb4](0x10cb4.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10cd8](0x10cd8.c) | `FUN_00010cd8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d04](0x10d04.c) | `FUN_00010d04` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d38](0x10d38.c) | `_FINI_0` | ELF 退出清理，0x25190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b44 调用 \_\_cxa\_finalize，再调用 0x10cd8 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10d78](0x10d78.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d7c](0x10d7c.c) | `FUN_00010d7c` | 功能未能确认；可见关闭文件流的操作。 | 待确认 | — |
| [0x10da8](0x10da8.c) | `FUN_00010da8` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x10e2c](0x10e2c.c) | `FUN_00010e2c` | 功能未能确认；可见对 fopen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x10eb4](0x10eb4.c) | `FUN_00010eb4` | 功能未能确认；可见对 \_\_stpcpy、strstr 的调用。 | 待确认 | — |
| [0x10ef4](0x10ef4.c) | `FUN_00010ef4` | 功能未能确认；可见对 strlen、realloc 的调用。 | 待确认 | — |
| [0x10f88](0x10f88.c) | `FUN_00010f88` | 功能未能确认；检查函数指针 DAT\_0002519c 是否为空。 | 待确认 | — |
| [0x10fd4](0x10fd4.c) | `FUN_00010fd4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x11028](0x11028.c) | `_nss_compat_setgrent` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1108c](0x1108c.c) | `_nss_compat_endgrent` | 功能未能确认；检查函数指针 DAT\_000251a8 是否为空。 | 待确认 | — |
| [0x110e8](0x110e8.c) | `_nss_compat_getgrent_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、fgetpos 的调用。 | 待确认 | — |
| [0x11358](0x11358.c) | `_nss_compat_getgrnam_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x114e0](0x114e0.c) | `_nss_compat_getgrgid_r` | 功能未能确认；检查函数指针 DAT\_000251a0 是否为空。 | 待确认 | — |
| [0x116e0](0x116e0.c) | `FUN_000116e0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x11714](0x11714.c) | `FUN_00011714` | 功能未能确认；检查函数指针 DAT\_000251c4 是否为空。 | 待确认 | — |
| [0x117b0](0x117b0.c) | `FUN_000117b0` | 功能未能确认；可见对 fclose、\_\_internal\_endnetgrent 的调用。 | 待确认 | — |
| [0x11804](0x11804.c) | `FUN_00011804` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x1183c](0x1183c.c) | `FUN_0001183c` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x118c0](0x118c0.c) | `FUN_000118c0` | 功能未能确认；可见对 \_\_stpcpy、strstr 的调用。 | 待确认 | — |
| [0x11900](0x11900.c) | `FUN_00011900` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11a74](0x11a74.c) | `FUN_00011a74` | 功能未能确认；检查函数指针 DAT\_000251cc 是否为空。 | 待确认 | — |
| [0x11b24](0x11b24.c) | `FUN_00011b24` | 功能未能确认；检查函数指针 DAT\_000251d0 是否为空。 | 待确认 | — |
| [0x11bb4](0x11bb4.c) | `FUN_00011bb4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x11c50](0x11c50.c) | `FUN_00011c50` | 功能未能确认；可见对 strlen、realloc 的调用。 | 待确认 | — |
| [0x11cf4](0x11cf4.c) | `FUN_00011cf4` | 功能未能确认；检查函数指针 DAT\_000251cc 是否为空。 | 待确认 | — |
| [0x11e74](0x11e74.c) | `FUN_00011e74` | 功能未能确认；可见对 fgetpos、fgets\_unlocked 的调用。 | 待确认 | — |
| [0x12124](0x12124.c) | `_nss_compat_setpwent` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x12188](0x12188.c) | `_nss_compat_endpwent` | 功能未能确认；检查函数指针 DAT\_000251d8 是否为空。 | 待确认 | — |
| [0x121e4](0x121e4.c) | `_nss_compat_getpwent_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x122c0](0x122c0.c) | `_nss_compat_getpwnam_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x124d4](0x124d4.c) | `_nss_compat_getpwuid_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1279c](0x1279c.c) | `FUN_0001279c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x127c8](0x127c8.c) | `FUN_000127c8` | 功能未能确认；检查函数指针 DAT\_000251f4 是否为空。 | 待确认 | — |
| [0x12864](0x12864.c) | `FUN_00012864` | 功能未能确认；可见对 fclose、\_\_internal\_endnetgrent 的调用。 | 待确认 | — |
| [0x128b8](0x128b8.c) | `FUN_000128b8` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x12930](0x12930.c) | `FUN_00012930` | 功能未能确认；可见对 \_\_stpcpy、strstr 的调用。 | 待确认 | — |
| [0x12970](0x12970.c) | `FUN_00012970` | 功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。 | 待确认 | — |
| [0x129f8](0x129f8.c) | `FUN_000129f8` | 功能未能确认；检查函数指针 DAT\_000251fc 是否为空。 | 待确认 | — |
| [0x12ab8](0x12ab8.c) | `FUN_00012ab8` | 功能未能确认；检查函数指针 DAT\_00025200 是否为空。 | 待确认 | — |
| [0x12b60](0x12b60.c) | `FUN_00012b60` | 功能未能确认；可见对 strlen、realloc 的调用。 | 待确认 | — |
| [0x12c04](0x12c04.c) | `FUN_00012c04` | 功能未能确认；检查函数指针 DAT\_000251fc 是否为空。 | 待确认 | — |
| [0x12d94](0x12d94.c) | `FUN_00012d94` | 功能未能确认；可见对 fgetpos、fgets\_unlocked 的调用。 | 待确认 | — |
| [0x13020](0x13020.c) | `_nss_compat_setspent` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x13084](0x13084.c) | `_nss_compat_endspent` | 功能未能确认；检查函数指针 DAT\_00025204 是否为空。 | 待确认 | — |
| [0x130e0](0x130e0.c) | `_nss_compat_getspent_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x131a4](0x131a4.c) | `_nss_compat_getspnam_r` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、\_\_pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x133bc](0x133bc.c) | `FUN_000133bc` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x13408](0x13408.c) | `FUN_00013408` | 功能未能确认；可见对 \_\_stpcpy、strstr 的调用。 | 待确认 | — |
| [0x13448](0x13448.c) | `FUN_00013448` | 功能未能确认；可见对 strlen、realloc 的调用。 | 待确认 | — |
| [0x134dc](0x134dc.c) | `FUN_000134dc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x13534](0x13534.c) | `FUN_00013534` | 功能未能确认；检查函数指针 DAT\_00025228 是否为空。 | 待确认 | — |
| [0x13748](0x13748.c) | `_nss_compat_initgroups_dyn` | 功能未能确认；检查函数指针 DAT\_0002524c 是否为空。 | 待确认 | — |
| [0x13b34](0x13b34.c) | `FUN_00013b34` | 功能未能确认；可见对 \_\_pthread\_mutex\_lock、getdomainname 的调用。 | 待确认 | — |
| [0x13bd4](0x13bd4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
