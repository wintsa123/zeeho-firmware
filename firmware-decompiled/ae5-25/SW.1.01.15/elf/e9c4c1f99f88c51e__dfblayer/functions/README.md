<!-- index_readmes.py -->

# dfblayer · ARM:LE:32:v8 · e9c4c1f99f88 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 33 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x11150 → 0x108b8 → 0x11198 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107b4–0x11a38](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107b4](0x107b4.c) | `_DT_INIT` | 将调用转交给 FUN\_000111d8，不传入参数。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x107e0](0x107e0.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x107f8](0x107f8.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10804](0x10804.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x10838](0x10838.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10844](0x10844.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10850](0x10850.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1086c](0x1086c.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x10878](0x10878.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10884](0x10884.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x10890](0x10890.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x108a8](0x108a8.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x108b8](0x108b8.c) | `FUN_000108b8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、DirectFBError、strcmp、FUN\_00011268，使用字符串 "DirectFBInit() failed"，并访问全局量 LAB\_00010934，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11140](0x11140.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11150](0x11150.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11198](0x11198.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_00023084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111d8](0x111d8.c) | `FUN_000111d8` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_00023084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111fc](0x111fc.c) | `FUN_000111fc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11220](0x11220.c) | `FUN_00011220` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `_FINI_0` | ELF 退出清理，0x23088 标记非零时直接返回，否则调用 0x111fc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11264](0x11264.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11268](0x11268.c) | `FUN_00011268` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Configuration、fputs、resolution，使用字符串 " DirectFB Layer Configuration (version %s) "，并访问全局量 DAT\_00012848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11460](0x11460.c) | `FUN_00011460` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_gnu\_mcount\_nc、\_\_isoc99\_sscanf、fputs，使用字符串 " Invalid mode specified! "，并访问全局量 DAT\_00012039，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11726](0x11726.c) | `FUN_00011726` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00011768，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00011760） 按原厂 ELF（Thumb）由 0x11756 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x11768+k\*0x10（k=0..31，首 0x11768、末 0x11958）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x119b4](0x119b4.c) | `FUN_000119b4` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00011726，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x119dc](0x119dc.c) | `FUN_000119dc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11a38](0x11a38.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
