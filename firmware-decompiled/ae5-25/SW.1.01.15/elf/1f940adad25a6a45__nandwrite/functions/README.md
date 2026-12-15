<!-- index_readmes.py -->

# nandwrite · ARM:LE:32:v8 · 1f940adad25a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 92 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

建议从 0x11da4 → 0x10d08 → 0x11e64 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b18–0x15224](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b18](0x10b18.c) | `_DT_INIT` | 将调用转交给 FUN\_00011dd4，不传入参数。 | 已注释 | — |
| [0x10b38](0x10b38.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10b44](0x10b44.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10b50](0x10b50.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10ce0](0x10ce0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10cec](0x10cec.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10cf8](0x10cf8.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `FUN_00010d08` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 WARNING、getopt\_long、FUN\_00011e64、printf、s，使用字符串 "hb:mnNoOpqs:akV"，并访问全局量 DAT\_000270ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11da4](0x11da4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11dd4](0x11dd4.c) | `FUN_00011dd4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11df8](0x11df8.c) | `FUN_00011df8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e1c](0x11e1c.c) | `FUN_00011e1c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e48](0x11e48.c) | `_FINI_0` | ELF 退出清理，0x270cc 标记非零时直接返回，否则调用 0x11df8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11e60](0x11e60.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e64](0x11e64.c) | `FUN_00011e64` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoll、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11eb8](0x11eb8.c) | `FUN_00011eb8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11f28](0x11f28.c) | `FUN_00011f28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00011eb8、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f70](0x11f70.c) | `FUN_00011f70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、read、fprintf、\_\_errno\_location、close，使用字符串 "%s: error!: contents of "%s" is too long "，并访问全局量 LAB\_00011ff0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120c8](0x120c8.c) | `FUN_000120c8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 open、read、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot read "%s" "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12278](0x12278.c) | `FUN_00012278` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、FUN\_000120c8、fprintf、\_\_errno\_location，使用字符串 "%s: error!: value %lld read from file "%s" is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12304](0x12304.c) | `FUN_00012304` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、eraseblocks、\_\_errno\_location、CARRY4、ioctl，使用字符串 "MEMREADOOB64"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x125d4](0x125d4.c) | `FUN_000125d4` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x12610](0x12610.c) | `FUN_00012610` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、opendir、\_\_errno\_location、fprintf、readdir，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_00012790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127c0](0x127c0.c) | `FUN_000127c0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、sprintf、FUN\_00011f70、\_\_isoc99\_sscanf、\_\_errno\_location，使用字符串 "%d:%d "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a3c](0x12a3c.c) | `FUN_00012a3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、ioctl、\_\_errno\_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ae8](0x12ae8.c) | `FUN_00012ae8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12b44](0x12b44.c) | `FUN_00012b44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，并访问全局量 DAT\_00016430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d04](0x12d04.c) | `FUN_00012d04` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、\_\_xstat、FUN\_0001440c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d60](0x12d60.c) | `FUN_00012d60` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00014440、opendir、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_000129e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d78](0x12d78.c) | `FUN_00012d78` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_00012d04、\_\_errno\_location、FUN\_00014aa0、FUN\_000127c0，使用字符串 "%s: error!: cannot read "%s" "，并访问全局量 LAB\_0001316a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13274](0x13274.c) | `FUN_00013274` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000145fc、\_\_xstat、FUN\_00012d60、\_\_errno\_location、FUN\_000127c0，使用字符串 "%s: error!: "%s" is not a character device "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x133d8](0x133d8.c) | `FUN_000133d8` | 将调用转交给 FUN\_00012a3c，不传入参数。 | 已注释 | — |
| [0x133f8](0x133f8.c) | `FUN_000133f8` | 将调用转交给 FUN\_00012a3c，不传入参数。 | 已注释 | — |
| [0x13418](0x13418.c) | `FUN_00013418` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、ioctl、\_\_errno\_location、CARRY4、FUN\_00014ac8，使用字符串 "MEMERASE64"，并访问全局量 LAB\_000134fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x135bc](0x135bc.c) | `FUN_000135bc` | 将调用转交给 FUN\_00013418，不传入参数。 | 已注释 | — |
| [0x136f4](0x136f4.c) | `FUN_000136f4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、ioctl、\_\_errno\_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x137b0](0x137b0.c) | `FUN_000137b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、ioctl、\_\_errno\_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13878](0x13878.c) | `FUN_00013878` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、lseek、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot seek mtd%d to offset %lld "，并访问全局量 LAB\_00013920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x139d8](0x139d8.c) | `FUN_000139d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125d4、fprintf、\_\_errno\_location、FUN\_00014fd4、lseek，使用字符串 "%s: error!: bad offset %d or length %d, mtd%d…"，并访问全局量 LAB\_00013c94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d94](0x13d94.c) | `FUN_00013d94` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN\_00011eb8、FUN\_00013418、FUN\_00013878、fprintf，使用字符串 "%s: run torture test for PEB %d "，并访问全局量 DAT\_000168d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13f1c](0x13f1c.c) | `FUN_00013f1c` | 将调用转交给 FUN\_00012304，不传入参数。 | 已注释 | — |
| [0x13f50](0x13f50.c) | `FUN_00013f50` | 将调用转交给 FUN\_00012304，不传入参数。 | 已注释 | — |
| [0x13f84](0x13f84.c) | `FUN_00013f84` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot get information about "%s"…"，并访问全局量 LAB\_0001403e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x140c4](0x140c4.c) | `FUN_000140c4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、\_\_isoc99\_sscanf、fprintf、memchr、memcpy，使用字符串 "mtd%d: %llx %x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1422c](0x1422c.c) | `FUN_0001422c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、malloc、\_\_errno\_location、fprintf、strerror，使用字符串 "/proc/mtd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1438c](0x1438c.c) | `FUN_0001438c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、\_\_errno\_location、fprintf、strerror、d，使用字符串 "/proc/mtd"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1440c](0x1440c.c) | `FUN_0001440c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001422c、FUN\_000140c4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14440](0x14440.c) | `FUN_00014440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001422c、FUN\_000140c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14484](0x14484.c) | `FUN_00014484` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_000144c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x145dc](0x145dc.c) | `FUN_000145dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN\_00014484，使用字符串 "/dev/mtd%d"。 | 已确认（静态）、重点复核 | — |
| [0x145fc](0x145fc.c) | `FUN_000145fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_00014752，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x14aa0](0x14aa0.c) | `FUN_00014aa0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN\_000145fc，使用字符串 "/dev/mtd%d"。 | 已确认（静态）、重点复核 | — |
| [0x14ac8](0x14ac8.c) | `FUN_00014ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00014b00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00014af8） 按原厂 ELF（Thumb）由 0x14aee 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x14b00+k\*0x10（k=0..31，首 0x14b00、末 0x14cf0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x14d40](0x14d40.c) | `FUN_00014d40` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00014d88，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00014d80） 警告地址 0x14d80 不在本函数范围 \[0x14d40, 0x14d46) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x14d46](0x14d46.c) | `FUN_00014d46` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00014d88，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00014d80） 按原厂 ELF（Thumb）由 0x14d76 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x14d88+k\*0x10（k=0..31，首 0x14d88、末 0x14f78）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x14fd4](0x14fd4.c) | `FUN_00014fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00014d46，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ff0](0x14ff0.c) | `FUN_00014ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000150cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15090](0x15090.c) | `FUN_00015090` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000150cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150cc](0x150cc.c) | `FUN_000150cc` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00015178，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x151e0](0x151e0.c) | `FUN_000151e0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15224](0x15224.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
