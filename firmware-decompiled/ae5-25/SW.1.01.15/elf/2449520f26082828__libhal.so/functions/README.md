<!-- index_readmes.py -->

# libhal.so · ARM:LE:32:v8 · 2449520f2608 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 16 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10474 → 0x1053c → 0x103f0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x103f0–0x10628](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x103f0](0x103f0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10410](0x10410.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1041c](0x1041c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1042c](0x1042c.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x10438](0x10438.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x10444](0x10444.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x10450](0x10450.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10468](0x10468.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x10474](0x10474.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10498](0x10498.c) | `FUN_00010498` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104c4](0x104c4.c) | `FUN_000104c4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104f8](0x104f8.c) | `_FINI_0` | 功能未能确认；函数体调用了 FUN\_00010498。 | 待确认 | — |
| [0x10538](0x10538.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1053c](0x1053c.c) | `init_hw_module_by_class` | 初始化 hw\_module\_by\_class。 | 已注释 | — |
| [0x10618](0x10618.c) | `uninit_hw_module` | 功能未能确认；可见对 dlclose 的调用。 | 待确认 | — |
| [0x10628](0x10628.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
