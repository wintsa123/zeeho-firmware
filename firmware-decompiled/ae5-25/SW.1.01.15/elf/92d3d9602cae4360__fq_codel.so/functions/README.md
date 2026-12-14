<!-- index_readmes.py -->

# fq_codel.so · ARM:LE:32:v8 · 92d3d9602cae 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 19 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1066c → 0x10510 → 0x105e8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10510–0x10798](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10510](0x10510.c) | `_DT_INIT` | 将调用转交给 FUN\_000105e8，不传入参数。 | 已注释 | — |
| [0x10530](0x10530.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_quantum` | 通过过程链接表转发对 rtnl\_qdisc\_fq\_codel\_set\_quantum 的调用。 | 已注释 | — |
| [0x1054c](0x1054c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10558](0x10558.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_flows` | 通过过程链接表转发对 rtnl\_qdisc\_fq\_codel\_set\_flows 的调用。 | 已注释 | — |
| [0x10564](0x10564.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过过程链接表转发对 nl\_cli\_parse\_u32 的调用。 | 已注释 | — |
| [0x10570](0x10570.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_interval` | 通过过程链接表转发对 rtnl\_qdisc\_fq\_codel\_set\_interval 的调用。 | 已注释 | — |
| [0x1057c](0x1057c.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_limit` | 通过过程链接表转发对 rtnl\_qdisc\_fq\_codel\_set\_limit 的调用。 | 已注释 | — |
| [0x10588](0x10588.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x105a0](0x105a0.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x105ac](0x105ac.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_target` | 通过过程链接表转发对 rtnl\_qdisc\_fq\_codel\_set\_target 的调用。 | 已注释 | — |
| [0x105c8](0x105c8.c) | `entry` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x105d8](0x105d8.c) | `_INIT_1` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x105e8](0x105e8.c) | `FUN_000105e8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1060c](0x1060c.c) | `FUN_0001060c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10638](0x10638.c) | `FUN_00010638` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1066c](0x1066c.c) | `_FINI_0` | ELF 退出清理，0x210dc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1054c 调用 \_\_cxa\_finalize，再调用 0x1060c 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x106ac](0x106ac.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106b0](0x106b0.c) | `FUN_000106b0` | 功能未能确认；可见对 getopt\_long、nl\_cli\_parse\_u32 的调用。 | 待确认 | — |
| [0x10798](0x10798.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
