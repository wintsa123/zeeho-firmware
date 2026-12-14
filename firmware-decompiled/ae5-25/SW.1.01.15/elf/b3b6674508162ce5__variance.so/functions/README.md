<!-- index_readmes.py -->

# variance.so · ARM:LE:32:v8 · b3b667450816 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 18 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x105b4 → 0x10530 → 0x10498 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10498–0x10bf0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10498](0x10498.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x104b8](0x104b8.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x104c4](0x104c4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x104d0](0x104d0.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x104dc](0x104dc.c) | `<EXTERNAL>::tslib_parse_vars` | 通过过程链接表转发对 tslib\_parse\_vars 的调用。 | 已注释 | — |
| [0x104e8](0x104e8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x104f4](0x104f4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1050c](0x1050c.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x10518](0x10518.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10524](0x10524.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10530](0x10530.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10554](0x10554.c) | `FUN_00010554` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10580](0x10580.c) | `FUN_00010580` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105b4](0x105b4.c) | `_FINI_0` | ELF 退出清理，0x2104c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104c4 调用 \_\_cxa\_finalize，再调用 0x10554 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x105f4](0x105f4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105f8](0x105f8.c) | `FUN_000105f8` | 功能未能确认；检查 uVar6 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x1076c](0x1076c.c) | `variance_mod_init` | 功能未能确认；可见对 tslib\_parse\_vars 的调用。 | 待确认 | — |
| [0x10bf0](0x10bf0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
