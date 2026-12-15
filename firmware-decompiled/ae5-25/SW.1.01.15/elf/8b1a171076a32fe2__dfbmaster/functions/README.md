<!-- index_readmes.py -->

# dfbmaster · ARM:LE:32:v8 · 8b1a171076a3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x106f0 → 0x10678 → 0x10738 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105dc–0x10868](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105dc](0x105dc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010778，不传入参数。 | 已注释 | — |
| [0x105fc](0x105fc.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x10608](0x10608.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10614](0x10614.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10630](0x10630.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x1063c](0x1063c.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x10648](0x10648.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10654](0x10654.c) | `<EXTERNAL>::sigsuspend` | 通过过程链接表转发对 sigsuspend 的调用。 | 已注释 | — |
| [0x10660](0x10660.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x1066c](0x1066c.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x10678](0x10678.c) | `FUN_00010678` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_gnu\_mcount\_nc、DirectFBInit、DirectFBCreate、sigemptyset、sigsuspend，使用字符串 "DFBMaster: DirectFBCreate() failed! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x106e0](0x106e0.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10738](0x10738.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、DirectFBInit、\_\_cxa\_atexit，使用字符串 "DFBMaster: DirectFBInit() failed! "，并访问全局量 DAT\_0002105c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10778](0x10778.c) | `FUN_00010778` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、DirectFBInit、\_\_cxa\_atexit，使用字符串 "DFBMaster: DirectFBInit() failed! "，并访问全局量 DAT\_0002105c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1079c](0x1079c.c) | `FUN_0001079c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `FUN_000107c0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `_FINI_0` | ELF 退出清理，0x21060 标记非零时直接返回，否则调用 0x1079c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10804](0x10804.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10808](0x10808.c) | `FUN_00010808` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10868](0x10868.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
