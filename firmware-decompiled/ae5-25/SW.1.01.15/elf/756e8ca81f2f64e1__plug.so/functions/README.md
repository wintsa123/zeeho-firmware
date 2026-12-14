<!-- index_readmes.py -->

# plug.so · ARM:LE:32:v8 · 756e8ca81f2f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 18 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10608 → 0x104b8 → 0x10584 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x104b8–0x106f0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x104b8](0x104b8.c) | `_DT_INIT` | 将调用转交给 FUN\_00010584，不传入参数。 | 已注释 | — |
| [0x104e8](0x104e8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x104f4](0x104f4.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过过程链接表转发对 nl\_cli\_parse\_u32 的调用。 | 已注释 | — |
| [0x10500](0x10500.c) | `<EXTERNAL>::rtnl_qdisc_plug_buffer` | 通过过程链接表转发对 rtnl\_qdisc\_plug\_buffer 的调用。 | 已注释 | — |
| [0x1050c](0x1050c.c) | `<EXTERNAL>::rtnl_qdisc_plug_release_indefinite` | 通过过程链接表转发对 rtnl\_qdisc\_plug\_release\_indefinite 的调用。 | 已注释 | — |
| [0x10518](0x10518.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10530](0x10530.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x1053c](0x1053c.c) | `<EXTERNAL>::rtnl_qdisc_plug_release_one` | 通过过程链接表转发对 rtnl\_qdisc\_plug\_release\_one 的调用。 | 已注释 | — |
| [0x10558](0x10558.c) | `<EXTERNAL>::rtnl_qdisc_plug_set_limit` | 通过过程链接表转发对 rtnl\_qdisc\_plug\_set\_limit 的调用。 | 已注释 | — |
| [0x10564](0x10564.c) | `entry` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x10574](0x10574.c) | `_INIT_1` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x10584](0x10584.c) | `FUN_00010584` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x105a8](0x105a8.c) | `FUN_000105a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105d4](0x105d4.c) | `FUN_000105d4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10608](0x10608.c) | `_FINI_0` | ELF 退出清理，0x210c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104e8 调用 \_\_cxa\_finalize，再调用 0x105a8 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10648](0x10648.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1064c](0x1064c.c) | `FUN_0001064c` | 功能未能确认；可见对 getopt\_long、nl\_cli\_parse\_u32 的调用。 | 待确认 | — |
| [0x106f0](0x106f0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
