<!-- index_readmes.py -->

# basic.so · ARM:LE:32:v8 · d1fdfb867afa 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 20 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10644 → 0x104dc → 0x105c0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x104dc–0x10748](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x104dc](0x104dc.c) | `_DT_INIT` | 将调用转交给 FUN\_000105c0，不传入参数。 | 已注释 | — |
| [0x1050c](0x1050c.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10518](0x10518.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10524](0x10524.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10530](0x10530.c) | `<EXTERNAL>::rtnl_basic_set_target` | 通过过程链接表转发对 rtnl\_basic\_set\_target 的调用。 | 已注释 | — |
| [0x1053c](0x1053c.c) | `<EXTERNAL>::rtnl_basic_set_ematch` | 通过过程链接表转发对 rtnl\_basic\_set\_ematch 的调用。 | 已注释 | — |
| [0x10548](0x10548.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10560](0x10560.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x1056c](0x1056c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10578](0x10578.c) | `<EXTERNAL>::nl_cli_cls_parse_ematch` | 通过过程链接表转发对 nl\_cli\_cls\_parse\_ematch 的调用。 | 已注释 | — |
| [0x10584](0x10584.c) | `<EXTERNAL>::rtnl_tc_str2handle` | 通过过程链接表转发对 rtnl\_tc\_str2handle 的调用。 | 已注释 | — |
| [0x105a0](0x105a0.c) | `entry` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x105b0](0x105b0.c) | `_INIT_1` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x105c0](0x105c0.c) | `FUN_000105c0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x105e4](0x105e4.c) | `FUN_000105e4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10610](0x10610.c) | `FUN_00010610` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10644](0x10644.c) | `_FINI_0` | ELF 退出清理，0x210b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10518 调用 \_\_cxa\_finalize，再调用 0x105e4 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10684](0x10684.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10688](0x10688.c) | `FUN_00010688` | 功能未能确认；可见对 getopt\_long、rtnl\_tc\_str2handle 的调用。 | 待确认 | — |
| [0x10748](0x10748.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
