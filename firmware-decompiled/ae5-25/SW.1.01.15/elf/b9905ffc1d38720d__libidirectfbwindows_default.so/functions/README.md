<!-- index_readmes.py -->

# libidirectfbwindows_default.so · ARM:LE:32:v8 · b9905ffc1d38 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x107d8 → 0x1069c → 0x10754 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1069c–0x10d14](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1069c](0x1069c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010754，不传入参数。 | 已注释 | — |
| [0x106c8](0x106c8.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x106e4](0x106e4.c) | `<EXTERNAL>::dfb_wm_attach` | 通过过程链接表转发对 dfb\_wm\_attach 的调用。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x106fc](0x106fc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::dfb_wm_detach` | 通过过程链接表转发对 dfb\_wm\_detach 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `IDirectFBWindows_default_dtor` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x10748](0x10748.c) | `IDirectFBWindows_default_ctor` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x10754](0x10754.c) | `FUN_00010754` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10778](0x10778.c) | `FUN_00010778` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107a4](0x107a4.c) | `FUN_000107a4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `_FINI_0` | ELF 退出清理，0x22064 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10724 调用 \_\_cxa\_finalize，再调用 0x10778 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10818](0x10818.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10858](0x10858.c) | `FUN_00010858` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x10868](0x10868.c) | `FUN_00010868` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x108b8](0x108b8.c) | `FUN_000108b8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1092c](0x1092c.c) | `FUN_0001092c` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x10a40](0x10a40.c) | `FUN_00010a40` | 功能未能确认；可见对 direct\_calloc、dfb\_wm\_attach 的调用。 | 待确认 | — |
| [0x10d14](0x10d14.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
