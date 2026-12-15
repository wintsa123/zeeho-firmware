<!-- index_readmes.py -->

# dfbinfo · ARM:LE:32:v8 · 878e7d07368c 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x108e0 → 0x10928 → 0x10968 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10730–0x11260](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10730](0x10730.c) | `_DT_INIT` | 将调用转交给 FUN\_00010968，不传入参数。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::DirectFBSetOption` | 通过过程链接表转发对 DirectFBSetOption 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10774](0x10774.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10790](0x10790.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x1079c](0x1079c.c) | `<EXTERNAL>::DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x107a8](0x107a8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x107b4](0x107b4.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x107cc](0x107cc.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `<EXTERNAL>::DirectFBErrorFatal` | 通过过程链接表转发对 DirectFBErrorFatal 的调用。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x108d0](0x108d0.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10928](0x10928.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、Input、\_\_cxa\_atexit，使用字符串 "Input (%02x) %-30s"，并访问全局量 DAT\_0002306c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10968](0x10968.c) | `FUN_00010968` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、Input、\_\_cxa\_atexit，使用字符串 "Input (%02x) %-30s"，并访问全局量 DAT\_0002306c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1098c](0x1098c.c) | `FUN_0001098c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109b0](0x109b0.c) | `FUN_000109b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109dc](0x109dc.c) | `_FINI_0` | ELF 退出清理，0x23070 标记非零时直接返回，否则调用 0x1098c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x109f4](0x109f4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11200](0x11200.c) | `FUN_00011200` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11260](0x11260.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
