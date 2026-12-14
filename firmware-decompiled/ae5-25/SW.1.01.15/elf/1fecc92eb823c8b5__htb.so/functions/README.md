<!-- index_readmes.py -->

# htb.so · ARM:LE:32:v8 · 1fecc92eb823 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x1075c → 0x10780 → 0x107ac 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10628–0x10a24](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10628](0x10628.c) | `_DT_INIT` | 将调用转交给 FUN\_0001075c，不传入参数。 | 已注释 | — |
| [0x1064c](0x1064c.c) | `<EXTERNAL>::nl_cli_tc_register` | 通过过程链接表转发对 nl\_cli\_tc\_register 的调用。 | 已注释 | — |
| [0x10658](0x10658.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10664](0x10664.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10670](0x10670.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过过程链接表转发对 nl\_cli\_parse\_u32 的调用。 | 已注释 | — |
| [0x1067c](0x1067c.c) | `<EXTERNAL>::rtnl_htb_set_prio` | 通过过程链接表转发对 rtnl\_htb\_set\_prio 的调用。 | 已注释 | — |
| [0x10688](0x10688.c) | `<EXTERNAL>::rtnl_htb_set_defcls` | 通过过程链接表转发对 rtnl\_htb\_set\_defcls 的调用。 | 已注释 | — |
| [0x10694](0x10694.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x106a0](0x106a0.c) | `<EXTERNAL>::rtnl_htb_set_rate` | 通过过程链接表转发对 rtnl\_htb\_set\_rate 的调用。 | 已注释 | — |
| [0x106b8](0x106b8.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x106c4](0x106c4.c) | `<EXTERNAL>::rtnl_htb_set_quantum` | 通过过程链接表转发对 rtnl\_htb\_set\_quantum 的调用。 | 已注释 | — |
| [0x106d0](0x106d0.c) | `<EXTERNAL>::rtnl_htb_set_ceil` | 通过过程链接表转发对 rtnl\_htb\_set\_ceil 的调用。 | 已注释 | — |
| [0x106dc](0x106dc.c) | `<EXTERNAL>::rtnl_htb_set_cbuffer` | 通过过程链接表转发对 rtnl\_htb\_set\_cbuffer 的调用。 | 已注释 | — |
| [0x106e8](0x106e8.c) | `<EXTERNAL>::rtnl_htb_set_rbuffer` | 通过过程链接表转发对 rtnl\_htb\_set\_rbuffer 的调用。 | 已注释 | — |
| [0x106f8](0x106f8.c) | `<EXTERNAL>::nl_cli_tc_unregister` | 通过过程链接表转发对 nl\_cli\_tc\_unregister 的调用。 | 已注释 | — |
| [0x10704](0x10704.c) | `<EXTERNAL>::rtnl_htb_set_rate2quantum` | 通过过程链接表转发对 rtnl\_htb\_set\_rate2quantum 的调用。 | 已注释 | — |
| [0x10710](0x10710.c) | `<EXTERNAL>::nl_size2int` | 通过过程链接表转发对 nl\_size2int 的调用。 | 已注释 | — |
| [0x1071c](0x1071c.c) | `entry` | 功能未能确认；可见对 nl\_cli\_tc\_unregister 的调用。 | 待确认 | — |
| [0x1073c](0x1073c.c) | `_INIT_1` | 功能未能确认；可见对 nl\_cli\_tc\_register 的调用。 | 待确认 | — |
| [0x1075c](0x1075c.c) | `FUN_0001075c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10780](0x10780.c) | `FUN_00010780` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107ac](0x107ac.c) | `FUN_000107ac` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107e0](0x107e0.c) | `_FINI_0` | ELF 退出清理，0x22158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10658 调用 \_\_cxa\_finalize，再调用 0x10780 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10820](0x10820.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10824](0x10824.c) | `FUN_00010824` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000109de） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x10a24](0x10a24.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
