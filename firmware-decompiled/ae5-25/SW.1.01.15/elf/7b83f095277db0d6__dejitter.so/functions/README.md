<!-- index_readmes.py -->

# dejitter.so · ARM:LE:32:v8 · 7b83f095277d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 16 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x104d0 → 0x10450 → 0x104f4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10450–0x10a30](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10450](0x10450.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10470](0x10470.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x1047c](0x1047c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10488](0x10488.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10494](0x10494.c) | `<EXTERNAL>::tslib_parse_vars` | 通过过程链接表转发对 tslib\_parse\_vars 的调用。 | 已注释 | — |
| [0x104a0](0x104a0.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x104b8](0x104b8.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x104c4](0x104c4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x104d0](0x104d0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x104f4](0x104f4.c) | `FUN_000104f4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10520](0x10520.c) | `FUN_00010520` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10554](0x10554.c) | `_FINI_0` | 功能未能确认；函数体调用了 FUN\_000104f4。 | 待确认 | — |
| [0x10594](0x10594.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10598](0x10598.c) | `FUN_00010598` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x106f0](0x106f0.c) | `dejitter_mod_init` | 功能未能确认；可见对 calloc、tslib\_parse\_vars 的调用。 | 待确认 | — |
| [0x10a30](0x10a30.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
