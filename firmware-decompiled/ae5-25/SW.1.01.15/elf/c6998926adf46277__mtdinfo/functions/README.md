<!-- index_readmes.py -->

# mtdinfo · ARM:LE:32:v8 · c6998926adf4 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 109 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

建议从 0x11014 → 0x10d60 → 0x110d4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b48–0x155bc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b48](0x10b48.c) | `_DT_INIT` | 将调用转交给 FUN\_00011044，不传入参数。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10b80](0x10b80.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10b8c](0x10b8c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10b98](0x10b98.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ce4](0x10ce4.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10cf0](0x10cf0.c) | `<EXTERNAL>::strtoull` | 通过过程链接表转发对 strtoull 的调用。 | 已注释 | — |
| [0x10cfc](0x10cfc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x10d14](0x10d14.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x10d2c](0x10d2c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10d38](0x10d38.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10d44](0x10d44.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10d50](0x10d50.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x10d60](0x10d60.c) | `FUN_00010d60` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、fwrite、fprintf、printf、s，使用字符串 "auMhV"，并访问全局量 DAT\_000160b8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11014](0x11014.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11044](0x11044.c) | `FUN_00011044` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11068](0x11068.c) | `FUN_00011068` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1108c](0x1108c.c) | `FUN_0001108c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110b8](0x110b8.c) | `_FINI_0` | ELF 退出清理，0x280cc 标记非零时直接返回，否则调用 0x11068 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x110d0](0x110d0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110d4](0x110d4.c) | `FUN_000110d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000133a8、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: "%s" does not correspond to any e…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11164](0x11164.c) | `FUN_00011164` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、printf、FUN\_0001378c、\_\_errno\_location、FUN\_00013828，使用字符串 "Eraseblock map:"，并访问全局量 LAB\_000111d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11364](0x11364.c) | `FUN_00011364` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012eac、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: mtd%d does not correspond to any …"，并访问全局量 DAT\_000280d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11720](0x11720.c) | `FUN_00011720` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN\_00012eac、\_\_errno\_location、fprintf、strerror，使用字符串 "Count of MTD devices: %d "，并访问全局量 LAB\_0001176a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1185c](0x1185c.c) | `FUN_0001185c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000150d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118d0](0x118d0.c) | `FUN_000118d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot allocate %d bytes of memor…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11a50](0x11a50.c) | `FUN_00011a50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014434，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11abc](0x11abc.c) | `FUN_00011abc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014434，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b40](0x11b40.c) | `FUN_00011b40` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot allocate %d bytes of memor…"，并访问全局量 LAB\_00011c7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11dcc](0x11dcc.c) | `FUN_00011dcc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "layout volume"，并访问全局量 LAB\_00011f14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11fec](0x11fec.c) | `FUN_00011fec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1205c](0x1205c.c) | `FUN_0001205c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00011fec、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120a4](0x120a4.c) | `FUN_000120a4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、read、fprintf、\_\_errno\_location、close，使用字符串 "%s: error!: contents of "%s" is too long "，并访问全局量 LAB\_00012124，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121fc](0x121fc.c) | `FUN_000121fc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 open、read、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot read "%s" "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x123ac](0x123ac.c) | `FUN_000123ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、FUN\_000121fc、fprintf、\_\_errno\_location，使用字符串 "%s: error!: value %lld read from file "%s" is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12438](0x12438.c) | `FUN_00012438` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、eraseblocks、\_\_errno\_location、CARRY4、ioctl，使用字符串 "MEMREADOOB64"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12708](0x12708.c) | `FUN_00012708` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x12744](0x12744.c) | `FUN_00012744` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、opendir、\_\_errno\_location、fprintf、readdir，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_000128c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x128f4](0x128f4.c) | `FUN_000128f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、sprintf、FUN\_000120a4、\_\_isoc99\_sscanf、\_\_errno\_location，使用字符串 "%d:%d "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b70](0x12b70.c) | `FUN_00012b70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012708、ioctl、\_\_errno\_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c1c](0x12c1c.c) | `FUN_00012c1c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12c78](0x12c78.c) | `FUN_00012c78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，并访问全局量 DAT\_00016718，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e38](0x12e38.c) | `FUN_00012e38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、\_\_xstat、FUN\_000147a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e94](0x12e94.c) | `FUN_00012e94` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000147dc、opendir、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_00012b18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12eac](0x12eac.c) | `FUN_00012eac` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN\_00012e38、\_\_errno\_location、FUN\_00014e3c、FUN\_000128f4，使用字符串 "%s: error!: cannot read "%s" "，并访问全局量 LAB\_0001329e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133a8](0x133a8.c) | `FUN_000133a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00014998、\_\_xstat、FUN\_00012e94、\_\_errno\_location、FUN\_000128f4，使用字符串 "%s: error!: "%s" is not a character device "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1350c](0x1350c.c) | `FUN_0001350c` | 将调用转交给 FUN\_00012b70，不传入参数。 | 已注释 | — |
| [0x1352c](0x1352c.c) | `FUN_0001352c` | 将调用转交给 FUN\_00012b70，不传入参数。 | 已注释 | — |
| [0x1354c](0x1354c.c) | `FUN_0001354c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012708、ioctl、\_\_errno\_location、CARRY4、FUN\_00014e60，使用字符串 "MEMERASE64"，并访问全局量 LAB\_00013632，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x136f0](0x136f0.c) | `FUN_000136f0` | 将调用转交给 FUN\_0001354c，不传入参数。 | 已注释 | — |
| [0x13700](0x13700.c) | `FUN_00013700` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、ioctl、fprintf、strerror、d，使用字符串 "%s: error!: %s ioctl failed for erase region …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1378c](0x1378c.c) | `FUN_0001378c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ioctl、\_\_errno\_location、fprintf、d、strerror，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13828](0x13828.c) | `FUN_00013828` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012708、ioctl、\_\_errno\_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139ac](0x139ac.c) | `FUN_000139ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012708、lseek、\_\_errno\_location、fprintf、strerror，使用字符串 "%s: error!: cannot seek mtd%d to offset %lld "，并访问全局量 LAB\_00013a54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b0c](0x13b0c.c) | `FUN_00013b0c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012708、fprintf、\_\_errno\_location、FUN\_0001536c、lseek，使用字符串 "%s: error!: bad offset %d or length %d, mtd%d…"，并访问全局量 LAB\_00013dc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13ec8](0x13ec8.c) | `FUN_00013ec8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN\_00011fec、FUN\_0001354c、FUN\_000139ac、fprintf，使用字符串 "%s: run torture test for PEB %d "，并访问全局量 DAT\_00016bb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14050](0x14050.c) | `FUN_00014050` | 将调用转交给 FUN\_00012438，不传入参数。 | 已注释 | — |
| [0x14084](0x14084.c) | `FUN_00014084` | 将调用转交给 FUN\_00012438，不传入参数。 | 已注释 | — |
| [0x140b8](0x140b8.c) | `FUN_000140b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot get information about "%s"…"，并访问全局量 LAB\_00014172，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x141f8](0x141f8.c) | `FUN_000141f8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoull、fprintf、strcmp，使用字符串 "incorrect amount of bytes: "%s" "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x142d8](0x142d8.c) | `FUN_000142d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、SBORROW4、FUN\_00015388、putchar，使用字符串 "%lld bytes"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x143f0](0x143f0.c) | `FUN_000143f0` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、getpid、srand，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14434](0x14434.c) | `FUN_00014434` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14460](0x14460.c) | `FUN_00014460` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、\_\_isoc99\_sscanf、fprintf、memchr、memcpy，使用字符串 "mtd%d: %llx %x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145c8](0x145c8.c) | `FUN_000145c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、malloc、\_\_errno\_location、fprintf、strerror，使用字符串 "/proc/mtd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14728](0x14728.c) | `FUN_00014728` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、\_\_errno\_location、fprintf、strerror、d，使用字符串 "/proc/mtd"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147a8](0x147a8.c) | `FUN_000147a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000145c8、FUN\_00014460，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147dc](0x147dc.c) | `FUN_000147dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000145c8、FUN\_00014460，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14820](0x14820.c) | `FUN_00014820` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_00014862，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14978](0x14978.c) | `FUN_00014978` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN\_00014820，使用字符串 "/dev/mtd%d"。 | 已确认（静态）、重点复核 | — |
| [0x14998](0x14998.c) | `FUN_00014998` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、\_\_errno\_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB\_00014aee，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x14e3c](0x14e3c.c) | `FUN_00014e3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN\_00014998，使用字符串 "/dev/mtd%d"。 | 已确认（静态）、重点复核 | — |
| [0x14e60](0x14e60.c) | `FUN_00014e60` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00014e98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00014e90） 按原厂 ELF（Thumb）由 0x14e86 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x14e98+k\*0x10（k=0..31，首 0x14e98、末 0x15088）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x150d8](0x150d8.c) | `FUN_000150d8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00015120，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00015118） 警告地址 0x15118 不在本函数范围 \[0x150d8, 0x150de) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x150de](0x150de.c) | `FUN_000150de` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00015120，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00015118） 按原厂 ELF（Thumb）由 0x1510e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x15120+k\*0x10（k=0..31，首 0x15120、末 0x15310）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1536c](0x1536c.c) | `FUN_0001536c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000150de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15388](0x15388.c) | `FUN_00015388` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00015464，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15428](0x15428.c) | `FUN_00015428` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00015464，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15464](0x15464.c) | `FUN_00015464` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00015510，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15578](0x15578.c) | `FUN_00015578` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x155bc](0x155bc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
