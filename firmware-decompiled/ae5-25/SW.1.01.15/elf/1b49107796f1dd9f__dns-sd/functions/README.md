<!-- index_readmes.py -->

# dns-sd · ARM:LE:32:v8 · 1b49107796f1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 100 · 未确认 37 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x110c4 → 0x11168 → 0x10e10 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e10–0x16bb8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e10](0x10e10.c) | `_DT_INIT` | 将调用转交给 FUN\_000110f4，不传入参数。 | 已注释 | — |
| [0x10e30](0x10e30.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x10e3c](0x10e3c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10e48](0x10e48.c) | `<EXTERNAL>::DNSServiceRemoveRecord` | 通过过程链接表转发对 DNSServiceRemoveRecord 的调用。 | 已注释 | — |
| [0x10e54](0x10e54.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10e60](0x10e60.c) | `<EXTERNAL>::DNSServiceUpdateRecord` | 通过过程链接表转发对 DNSServiceUpdateRecord 的调用。 | 已注释 | — |
| [0x10e6c](0x10e6c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x10e78](0x10e78.c) | `<EXTERNAL>::if_indextoname` | 通过过程链接表转发对 if\_indextoname 的调用。 | 已注释 | — |
| [0x10e84](0x10e84.c) | `<EXTERNAL>::DNSServiceGetAddrInfo` | 通过过程链接表转发对 DNSServiceGetAddrInfo 的调用。 | 已注释 | — |
| [0x10e90](0x10e90.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10e9c](0x10e9c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10ea8](0x10ea8.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10eb4](0x10eb4.c) | `<EXTERNAL>::DNSServiceBrowse` | 通过过程链接表转发对 DNSServiceBrowse 的调用。 | 已注释 | — |
| [0x10ec0](0x10ec0.c) | `<EXTERNAL>::DNSServiceRefSockFD` | 通过过程链接表转发对 DNSServiceRefSockFD 的调用。 | 已注释 | — |
| [0x10ecc](0x10ecc.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x10ed8](0x10ed8.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10ee4](0x10ee4.c) | `<EXTERNAL>::DNSServiceGetProperty` | 通过过程链接表转发对 DNSServiceGetProperty 的调用。 | 已注释 | — |
| [0x10ef0](0x10ef0.c) | `<EXTERNAL>::DNSServiceAddRecord` | 通过过程链接表转发对 DNSServiceAddRecord 的调用。 | 已注释 | — |
| [0x10efc](0x10efc.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10f08](0x10f08.c) | `<EXTERNAL>::DNSServiceReconfirmRecord` | 通过过程链接表转发对 DNSServiceReconfirmRecord 的调用。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `<EXTERNAL>::DNSServiceProcessResult` | 通过过程链接表转发对 DNSServiceProcessResult 的调用。 | 已注释 | — |
| [0x10f20](0x10f20.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10f2c](0x10f2c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10f38](0x10f38.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10f44](0x10f44.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10f50](0x10f50.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x10f68](0x10f68.c) | `<EXTERNAL>::DNSServiceRegisterRecord` | 通过过程链接表转发对 DNSServiceRegisterRecord 的调用。 | 已注释 | — |
| [0x10f74](0x10f74.c) | `<EXTERNAL>::DNSServiceEnumerateDomains` | 通过过程链接表转发对 DNSServiceEnumerateDomains 的调用。 | 已注释 | — |
| [0x10f80](0x10f80.c) | `<EXTERNAL>::ntohl` | 通过过程链接表转发对 ntohl 的调用。 | 已注释 | — |
| [0x10f8c](0x10f8c.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10f98](0x10f98.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10fa4](0x10fa4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10fb0](0x10fb0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10fbc](0x10fbc.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x10fc8](0x10fc8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10fd4](0x10fd4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10fe0](0x10fe0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x10fec](0x10fec.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ff8](0x10ff8.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x11004](0x11004.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x11010](0x11010.c) | `<EXTERNAL>::DNSServiceResolve` | 通过过程链接表转发对 DNSServiceResolve 的调用。 | 已注释 | — |
| [0x1101c](0x1101c.c) | `<EXTERNAL>::DNSServiceNATPortMappingCreate` | 通过过程链接表转发对 DNSServiceNATPortMappingCreate 的调用。 | 已注释 | — |
| [0x11028](0x11028.c) | `<EXTERNAL>::DNSServiceRegister` | 通过过程链接表转发对 DNSServiceRegister 的调用。 | 已注释 | — |
| [0x11034](0x11034.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x11040](0x11040.c) | `<EXTERNAL>::ntohs` | 通过过程链接表转发对 ntohs 的调用。 | 已注释 | — |
| [0x1104c](0x1104c.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x11058](0x11058.c) | `<EXTERNAL>::DNSServiceRefDeallocate` | 通过过程链接表转发对 DNSServiceRefDeallocate 的调用。 | 已注释 | — |
| [0x11064](0x11064.c) | `<EXTERNAL>::DNSServiceQueryRecord` | 通过过程链接表转发对 DNSServiceQueryRecord 的调用。 | 已注释 | — |
| [0x11070](0x11070.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x1107c](0x1107c.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x11088](0x11088.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x11094](0x11094.c) | `<EXTERNAL>::if_nametoindex` | 通过过程链接表转发对 if\_nametoindex 的调用。 | 已注释 | — |
| [0x110a0](0x110a0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x110ac](0x110ac.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x110b8](0x110b8.c) | `<EXTERNAL>::DNSServiceCreateConnection` | 通过过程链接表转发对 DNSServiceCreateConnection 的调用。 | 已注释 | — |
| [0x110c4](0x110c4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x110f4](0x110f4.c) | `FUN_000110f4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11118](0x11118.c) | `FUN_00011118` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1113c](0x1113c.c) | `FUN_0001113c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11168](0x11168.c) | `_FINI_0` | ELF 退出清理，0x2a128 标记非零时直接返回，否则调用 0x11118 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x11180](0x11180.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11184](0x11184.c) | `FUN_00011184` | 功能未能确认；可见对 strcasecmp、atoi 的调用。 | 待确认 | — |
| [0x111b6](0x111b6.c) | `FUN_000111b6` | 功能未能确认；可见对 strcasecmp、atoi 的调用。 | 待确认 | — |
| [0x116b0](0x116b0.c) | `FUN_000116b0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x11d70](0x11d70.c) | `FUN_00011d70` | 功能未能确认。 | 待确认 | — |
| [0x11da0](0x11da0.c) | `FUN_00011da0` | 功能未能确认。 | 待确认 | — |
| [0x11dda](0x11dda.c) | `FUN_00011dda` | 功能未能确认；检查 local\_10 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x11e3e](0x11e3e.c) | `FUN_00011e3e` | 向有长度限制的缓冲区写入格式化文本（snprintf）。 | 已注释 | — |
| [0x11e6c](0x11e6c.c) | `FUN_00011e6c` | 功能未能确认；可见对 strcasecmp、atoi 的调用。 | 待确认 | — |
| [0x11f44](0x11f44.c) | `FUN_00011f44` | 功能未能确认；可见对 gettimeofday、localtime\_r 的调用。 | 待确认 | — |
| [0x12006](0x12006.c) | `FUN_00012006` | 功能未能确认；可见对 gmtime\_r、strftime 的调用。 | 待确认 | — |
| [0x12042](0x12042.c) | `FUN_00012042` | 功能未能确认；可见对 fputc 的调用。 | 待确认 | — |
| [0x12464](0x12464.c) | `FUN_00012464` | 功能未能确认；可见对 putchar、fflush 的调用。 | 待确认 | — |
| [0x1279e](0x1279e.c) | `FUN_0001279e` | 功能未能确认。 | 待确认 | — |
| [0x1283c](0x1283c.c) | `FUN_0001283c` | 功能未能确认；可见对 putchar、DNSServiceRefDeallocate 的调用。 | 待确认 | — |
| [0x12a80](0x12a80.c) | `FUN_00012a80` | 功能未能确认；可见对 DNSServiceResolve 的调用。 | 待确认 | — |
| [0x12af4](0x12af4.c) | `FUN_00012af4` | 功能未能确认；可见刷新流缓冲区的操作。 | 待确认 | — |
| [0x12bc4](0x12bc4.c) | `FUN_00012bc4` | 功能未能确认；可见对 putchar、strchr 的调用。 | 待确认 | — |
| [0x12c90](0x12c90.c) | `FUN_00012c90` | 功能未能确认；可见对 putchar、fflush 的调用。 | 待确认 | — |
| [0x12d6c](0x12d6c.c) | `FUN_00012d6c` | 功能未能确认；可见对 DNSServiceUpdateRecord、DNSServiceRemoveRecord 的调用。 | 待确认 | — |
| [0x12fe6](0x12fe6.c) | `FUN_00012fe6` | 功能未能确认；可见对 exit、fflush 的调用。 | 待确认 | — |
| [0x130ca](0x130ca.c) | `FUN_000130ca` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x1314a](0x1314a.c) | `FUN_0001314a` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x135bc](0x135bc.c) | `FUN_000135bc` | 功能未能确认；可见对 builtin\_strncpy、snprintf 的调用。 | 待确认 | — |
| [0x13d98](0x13d98.c) | `FUN_00013d98` | 功能未能确认；可见对 snprintf、ntohs 的调用。 | 待确认 | — |
| [0x13f10](0x13f10.c) | `FUN_00013f10` | 功能未能确认；可见对 builtin\_strncpy、if\_indextoname 的调用。 | 待确认 | — |
| [0x14352](0x14352.c) | `FUN_00014352` | 功能未能确认；可见对 DNSServiceRefSockFD、select 的调用。 | 待确认 | — |
| [0x1464a](0x1464a.c) | `FUN_0001464a` | 功能未能确认；可见对 getopt 的调用。 | 待确认 | — |
| [0x1467c](0x1467c.c) | `FUN_0001467c` | 功能未能确认；可见对 exit、fflush 的调用。 | 待确认 | — |
| [0x14714](0x14714.c) | `FUN_00014714` | 功能未能确认；可见对 getaddrinfo、memcpy 的调用。 | 待确认 | — |
| [0x14786](0x14786.c) | `FUN_00014786` | 功能未能确认；可见对 DNSServiceRegisterRecord 的调用。 | 待确认 | — |
| [0x14868](0x14868.c) | `FUN_00014868` | 功能未能确认；可见对 atoi、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x14c9a](0x14c9a.c) | `FUN_00014c9a` | 功能未能确认；可见查找字符串中的字符、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x14cfc](0x14cfc.c) | `FUN_00014cfc` | 功能未能确认；可见对 DNSServiceGetAddrInfo、DNSServiceResolve 的调用。 | 待确认 | — |
| [0x14ed8](0x14ed8.c) | `FUN_00014ed8` | 功能未能确认；可见对 DNSServiceRefSockFD、DNSServiceProcessResult 的调用。 | 待确认 | — |
| [0x1524a](0x1524a.c) | `FUN_0001524a` | 功能未能确认；函数体调用了 FUN\_00014cfc、FUN\_00014ed8。 | 待确认 | — |
| [0x15270](0x15270.c) | `FUN_00015270` | 功能未能确认；可见对 strrchr、strcmp 的调用。 | 待确认 | — |
| [0x16a44](0x16a44.c) | `FUN_00016a44` | 功能未能确认；可见对 \_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x16b74](0x16b74.c) | `FUN_00016b74` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x16bb8](0x16bb8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
