<!-- index_readmes.py -->

# haveged · ARM:LE:32:v8 · 78469c3f1052 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 72 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x11da4 → 0x120a0 → 0x110d8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e2c–0x1278c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e2c](0x10e2c.c) | `_DT_INIT` | 将调用转交给 FUN\_00011dd4，不传入参数。 | 已注释 | — |
| [0x10e4c](0x10e4c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10e58](0x10e58.c) | `<EXTERNAL>::socket_handler` | 通过过程链接表转发对 socket\_handler 的调用。 | 已注释 | — |
| [0x10e64](0x10e64.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10e70](0x10e70.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x10e7c](0x10e7c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10e88](0x10e88.c) | `<EXTERNAL>::havege_run` | 通过过程链接表转发对 havege\_run 的调用。 | 已注释 | — |
| [0x10e94](0x10e94.c) | `<EXTERNAL>::safein` | 通过过程链接表转发对 safein 的调用。 | 已注释 | — |
| [0x10ea0](0x10ea0.c) | `<EXTERNAL>::sigprocmask` | 通过过程链接表转发对 sigprocmask 的调用。 | 已注释 | — |
| [0x10eac](0x10eac.c) | `<EXTERNAL>::vsyslog` | 通过过程链接表转发对 vsyslog 的调用。 | 已注释 | — |
| [0x10eb8](0x10eb8.c) | `<EXTERNAL>::getcmd` | 通过过程链接表转发对 getcmd 的调用。 | 已注释 | — |
| [0x10ec4](0x10ec4.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x10ed0](0x10ed0.c) | `<EXTERNAL>::havege_destroy` | 通过过程链接表转发对 havege\_destroy 的调用。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10ee8](0x10ee8.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x10ef4](0x10ef4.c) | `<EXTERNAL>::havege_rng` | 通过过程链接表转发对 havege\_rng 的调用。 | 已注释 | — |
| [0x10f00](0x10f00.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10f0c](0x10f0c.c) | `<EXTERNAL>::accept4` | 通过过程链接表转发对 accept4 的调用。 | 已注释 | — |
| [0x10f18](0x10f18.c) | `<EXTERNAL>::havege_status_dump` | 通过过程链接表转发对 havege\_status\_dump 的调用。 | 已注释 | — |
| [0x10f24](0x10f24.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `<EXTERNAL>::safeout` | 通过过程链接表转发对 safeout 的调用。 | 已注释 | — |
| [0x10f3c](0x10f3c.c) | `<EXTERNAL>::havege_version` | 通过过程链接表转发对 havege\_version 的调用。 | 已注释 | — |
| [0x10f48](0x10f48.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x10f54](0x10f54.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10f60](0x10f60.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10f6c](0x10f6c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10f78](0x10f78.c) | `<EXTERNAL>::daemon` | 通过过程链接表转发对 daemon 的调用。 | 已注释 | — |
| [0x10f84](0x10f84.c) | `<EXTERNAL>::sigaddset` | 通过过程链接表转发对 sigaddset 的调用。 | 已注释 | — |
| [0x10f90](0x10f90.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10f9c](0x10f9c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10fb4](0x10fb4.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10fc0](0x10fc0.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10fcc](0x10fcc.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10fd8](0x10fd8.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10fe4](0x10fe4.c) | `<EXTERNAL>::pselect` | 通过过程链接表转发对 pselect 的调用。 | 已注释 | — |
| [0x10ff0](0x10ff0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10ffc](0x10ffc.c) | `<EXTERNAL>::havege_create` | 通过过程链接表转发对 havege\_create 的调用。 | 已注释 | — |
| [0x11008](0x11008.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x11014](0x11014.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x11020](0x11020.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1102c](0x1102c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x11038](0x11038.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x11044](0x11044.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x11050](0x11050.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x1105c](0x1105c.c) | `<EXTERNAL>::cmd_connect` | 通过过程链接表转发对 cmd\_connect 的调用。 | 已注释 | — |
| [0x11068](0x11068.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x11074](0x11074.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x11080](0x11080.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x1108c](0x1108c.c) | `<EXTERNAL>::cmd_listen` | 通过过程链接表转发对 cmd\_listen 的调用。 | 已注释 | — |
| [0x11098](0x11098.c) | `<EXTERNAL>::syslog` | 通过过程链接表转发对 syslog 的调用。 | 已注释 | — |
| [0x110a4](0x110a4.c) | `<EXTERNAL>::openlog` | 通过过程链接表转发对 openlog 的调用。 | 已注释 | — |
| [0x110b0](0x110b0.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x110bc](0x110bc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x110c8](0x110c8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x110d8](0x110d8.c) | `FUN_000110d8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、havege\_version、error\_exit、access、signal，使用字符串 "1.9.3"，并访问全局量 DAT\_000240f4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11da4](0x11da4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11dd4](0x11dd4.c) | `FUN_00011dd4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11df8](0x11df8.c) | `FUN_00011df8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e1c](0x11e1c.c) | `FUN_00011e1c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e48](0x11e48.c) | `_FINI_0` | ELF 退出清理，0x24244 标记非零时直接返回，否则调用 0x11df8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11e60](0x11e60.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11e78](0x11e78.c) | `FUN_00011e78` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、vfprintf、vsyslog，使用字符串 "%s: %s"，并访问全局量 DAT\_000240f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11edc](0x11edc.c) | `FUN_00011edc` | 内部函数：作为内部辅助例程执行数据处理；调用 havege\_status\_dump、FUN\_00011e78，使用字符串 "%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11f24](0x11f24.c) | `FUN_00011f24` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、VectorSignedToFloat、FUN\_00011e78，使用字符串 "%d fill %g ms "，并访问全局量 DAT\_00024258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11fd0](0x11fd0.c) | `FUN_00011fd0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、fputc、exit，使用字符串 " Usage: %s \[options\] "，并访问全局量 DAT\_000240f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120a0](0x120a0.c) | `error_exit` | 实现 error\_exit：输出日志或调试信息；调用 vsnprintf、fprintf、havege\_status\_dump、unlink、syslog，使用字符串 "%s: %s "，并访问全局量 DAT\_000240f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12174](0x12174.c) | `FUN_00012174` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 havege\_run、error\_exit、fopen、fwrite、VectorUnsignedToFloat，使用字符串 "Couldn\\'t initialize HAVEGE rng %d"，并访问全局量 DAT\_000240f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12674](0x12674.c) | `FUN_00012674` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_00012470、LAB\_000124e8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x126d0](0x126d0.c) | `FUN_000126d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012700，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12700](0x12700.c) | `FUN_00012700` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12748](0x12748.c) | `FUN_00012748` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1278c](0x1278c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
