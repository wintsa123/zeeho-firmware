<!-- index_readmes.py -->

# dfbscreen · ARM:LE:32:v8 · 41607b661c80 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 36 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10e6c → 0x10920 → 0x10eb4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10808–0x112d8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10808](0x10808.c) | `_DT_INIT` | 将调用转交给 FUN\_00010ef4，不传入参数。 | 已注释 | — |
| [0x10828](0x10828.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10834](0x10834.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10840](0x10840.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10858](0x10858.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10874](0x10874.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x10880](0x10880.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x1088c](0x1088c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x108e4](0x108e4.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x108f0](0x108f0.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x108fc](0x108fc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10908](0x10908.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x10914](0x10914.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10920](0x10920.c) | `FUN_00010920` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、direct\_messages\_derror、strcmp、FUN\_000110b0，使用字符串 "Tools/Screen: DirectFBInit() failed! "，并访问全局量 LAB\_0001094c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e5c](0x10e5c.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e6c](0x10e6c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10eb4](0x10eb4.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、argument、\_\_cxa\_atexit，使用字符串 " Invalid argument (%s) to \\'%s\\' or \\'%s\\' sp…"，并访问全局量 DAT\_0002308c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ef4](0x10ef4.c) | `FUN_00010ef4` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、argument、\_\_cxa\_atexit，使用字符串 " Invalid argument (%s) to \\'%s\\' or \\'%s\\' sp…"，并访问全局量 DAT\_0002308c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f18](0x10f18.c) | `FUN_00010f18` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f3c](0x10f3c.c) | `FUN_00010f3c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f68](0x10f68.c) | `_FINI_0` | ELF 退出清理，0x23090 标记非零时直接返回，否则调用 0x10f18 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f80](0x10f80.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f84](0x10f84.c) | `FUN_00010f84` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strtoul、fprintf、argument，使用字符串 " Invalid argument (%s) to \\'%s\\' or \\'%s\\' sp…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10fd4](0x10fd4.c) | `FUN_00010fd4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strlen、memcpy、strcasecmp、fputs，使用字符串 "help"，并访问全局量 LAB\_00011038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110b0](0x110b0.c) | `FUN_000110b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Configuration、fputs、fputc，使用字符串 " DirectFB Screen Configuration (version %s) "，并访问全局量 DAT\_00011d58，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1113c](0x1113c.c) | `FUN_0001113c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strtoul、fprintf，使用字符串 " Invalid argument to \\'%s\\' or \\'%s\\' specifi…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11184](0x11184.c) | `FUN_00011184` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strcasecmp、fprintf、fputc、strchr，使用字符串 "help"，并访问全局量 LAB\_00011250，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11278](0x11278.c) | `FUN_00011278` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112d8](0x112d8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
