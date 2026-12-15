<!-- index_readmes.py -->

# libbt_stack_config.so · ARM:LE:32:v8 · 0a9847d53687 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 18 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x105c0 → 0x1051c → 0x10548 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10454–0x10a84](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10454](0x10454.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10474](0x10474.c) | `<EXTERNAL>::PropertyOpen` | 通过过程链接表转发对 PropertyOpen 的调用。 | 已注释 | — |
| [0x10480](0x10480.c) | `<EXTERNAL>::PropertyGet` | 通过过程链接表转发对 PropertyGet 的调用。 | 已注释 | — |
| [0x10498](0x10498.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x104a4](0x104a4.c) | `<EXTERNAL>::PropertyClose` | 通过过程链接表转发对 PropertyClose 的调用。 | 已注释 | — |
| [0x104b0](0x104b0.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x104bc](0x104bc.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x104c8](0x104c8.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x104d4](0x104d4.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x104e0](0x104e0.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x104ec](0x104ec.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x104f8](0x104f8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1051c](0x1051c.c) | `FUN_0001051c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10548](0x10548.c) | `FUN_00010548` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1057c](0x1057c.c) | `_FINI_0` | ELF 退出清理，0x2104c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104ec 调用 \_\_cxa\_finalize，再调用 0x1051c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x105bc](0x105bc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105c0](0x105c0.c) | `bt_loadconfig` | 实现 bt\_loadconfig：处理相关业务逻辑；调用 memset、logsystem\_get\_level、puts、printf、PropertyOpen，使用字符串 "\[Bt\_Stack\]\[BT\_STACK\_CONFIG\]type not exist."，并访问全局量 LAB\_000105f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a84](0x10a84.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
