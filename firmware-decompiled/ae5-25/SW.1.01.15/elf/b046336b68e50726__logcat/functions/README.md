<!-- index_readmes.py -->

# logcat · ARM:LE:32:v8 · b046336b68e5 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 64 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x118cc → 0x10fa4 → 0x1198c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10d44–0x11cf8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10d44](0x10d44.c) | `_DT_INIT` | 将调用转交给 FUN\_000118fc，不传入参数。 | 已注释 | — |
| [0x10d64](0x10d64.c) | `<EXTERNAL>::android_log_formatFromString` | 通过过程链接表转发对 android\_log\_formatFromString 的调用。 | 已注释 | — |
| [0x10d70](0x10d70.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10d7c](0x10d7c.c) | `<EXTERNAL>::android_log_addFilterRule` | 通过过程链接表转发对 android\_log\_addFilterRule 的调用。 | 已注释 | — |
| [0x10d88](0x10d88.c) | `<EXTERNAL>::android_log_setPrintFormat` | 通过过程链接表转发对 android\_log\_setPrintFormat 的调用。 | 已注释 | — |
| [0x10d94](0x10d94.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10da0](0x10da0.c) | `<EXTERNAL>::android_log_processBinaryLogBuffer` | 通过过程链接表转发对 android\_log\_processBinaryLogBuffer 的调用。 | 已注释 | — |
| [0x10dac](0x10dac.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10dc4](0x10dc4.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x10dd0](0x10dd0.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10ddc](0x10ddc.c) | `<EXTERNAL>::android_log_shouldPrintLine` | 通过过程链接表转发对 android\_log\_shouldPrintLine 的调用。 | 已注释 | — |
| [0x10de8](0x10de8.c) | `<EXTERNAL>::android_log_printLogLine` | 通过过程链接表转发对 android\_log\_printLogLine 的调用。 | 已注释 | — |
| [0x10df4](0x10df4.c) | `<EXTERNAL>::android_log_processLogBuffer` | 通过过程链接表转发对 android\_log\_processLogBuffer 的调用。 | 已注释 | — |
| [0x10e00](0x10e00.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10e1c](0x10e1c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10e28](0x10e28.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10e34](0x10e34.c) | `<EXTERNAL>::android_openEventTagMap` | 通过过程链接表转发对 android\_openEventTagMap 的调用。 | 已注释 | — |
| [0x10e40](0x10e40.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10e4c](0x10e4c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10e58](0x10e58.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10e64](0x10e64.c) | `<EXTERNAL>::android_log_format_new` | 通过过程链接表转发对 android\_log\_format\_new 的调用。 | 已注释 | — |
| [0x10e70](0x10e70.c) | `<EXTERNAL>::android_log_addFilterString` | 通过过程链接表转发对 android\_log\_addFilterString 的调用。 | 已注释 | — |
| [0x10e7c](0x10e7c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10e88](0x10e88.c) | `<EXTERNAL>::getopt` | 通过过程链接表转发对 getopt 的调用。 | 已注释 | — |
| [0x10e94](0x10e94.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10ea0](0x10ea0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10eac](0x10eac.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10eb8](0x10eb8.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x10ec4](0x10ec4.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x10ed0](0x10ed0.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10ee8](0x10ee8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10ef4](0x10ef4.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10f00](0x10f00.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10f0c](0x10f0c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10f18](0x10f18.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x10f24](0x10f24.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x10f40](0x10f40.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10f4c](0x10f4c.c) | `<EXTERNAL>::logprint_run_tests` | 通过过程链接表转发对 logprint\_run\_tests 的调用。 | 已注释 | — |
| [0x10f58](0x10f58.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10f64](0x10f64.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x10f70](0x10f70.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10f7c](0x10f7c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10f88](0x10f88.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10f98](0x10f98.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10fa4](0x10fa4.c) | `FUN_00010fa4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android\_log\_format\_new、strcmp、logprint\_run\_tests、FUN\_000119b8、getopt，使用字符串 "--test"，并访问全局量 DAT\_000230ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x118cc](0x118cc.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x118fc](0x118fc.c) | `FUN_000118fc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11920](0x11920.c) | `FUN_00011920` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11944](0x11944.c) | `FUN_00011944` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11970](0x11970.c) | `_FINI_0` | ELF 退出清理，0x230e8 标记非零时直接返回，否则调用 0x11920 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11988](0x11988.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1198c](0x1198c.c) | `FUN_0001198c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000119b2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119b8](0x119b8.c) | `FUN_000119b8` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x119fc](0x119fc.c) | `FUN_000119fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android\_log\_formatFromString、android\_log\_setPrintFormat，操作全局量 DAT\_000230ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a20](0x11a20.c) | `FUN_00011a20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、write、perror、exit，使用字符串 "--------- beginning of %s "，并访问全局量 DAT\_000230f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11a94](0x11a94.c) | `FUN_00011a94` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x11ab4](0x11ab4.c) | `FUN_00011ab4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 android\_log\_processLogBuffer、android\_log\_processBinaryLogBuffer、android\_log\_shouldPrintLine、android\_log\_printLogLine、perror，使用字符串 "output error"，并访问全局量 DAT\_000230f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c4c](0x11c4c.c) | `FUN_00011c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 write、\_\_errno\_location，操作全局量 DAT\_000230e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11c78](0x11c78.c) | `FUN_00011c78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011a20、FUN\_00011ab4、FUN\_00011c4c、FUN\_00011a94，操作全局量 DAT\_000230fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ca8](0x11ca8.c) | `FUN_00011ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11cec](0x11cec.c) | `FUN_00011cec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00010e10。 | 已确认（静态）、重点复核 | — |
| [0x11cf8](0x11cf8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
