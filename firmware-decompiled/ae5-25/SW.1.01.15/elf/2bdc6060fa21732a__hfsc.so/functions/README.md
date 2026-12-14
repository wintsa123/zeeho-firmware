<!-- index_readmes.py -->

# hfsc.so · ARM:LE:32:v8 · 2bdc6060fa21 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x107a0 → 0x105e8 → 0x1071c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105e8–0x10ab0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105e8](0x105e8.c) | `_DT_INIT` | 将调用转交给 FUN\_0001071c，不传入参数。 | 已注释 | — |
| [0x10608](0x10608.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10618](0x10618.c) | `<EXTERNAL>::nl_cli_tc_register` | 通过过程链接表转发对 nl\_cli\_tc\_register 的调用。 | 已注释 | — |
| [0x10624](0x10624.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10630](0x10630.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x1063c](0x1063c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10648](0x10648.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过过程链接表转发对 nl\_cli\_parse\_u32 的调用。 | 已注释 | — |
| [0x10654](0x10654.c) | `<EXTERNAL>::rtnl_qdisc_hfsc_set_defcls` | 通过过程链接表转发对 rtnl\_qdisc\_hfsc\_set\_defcls 的调用。 | 已注释 | — |
| [0x10660](0x10660.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x1066c](0x1066c.c) | `<EXTERNAL>::rtnl_class_hfsc_set_usc` | 通过过程链接表转发对 rtnl\_class\_hfsc\_set\_usc 的调用。 | 已注释 | — |
| [0x10678](0x10678.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10684](0x10684.c) | `<EXTERNAL>::rtnl_class_hfsc_set_rsc` | 通过过程链接表转发对 rtnl\_class\_hfsc\_set\_rsc 的调用。 | 已注释 | — |
| [0x1069c](0x1069c.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x106a8](0x106a8.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x106b4](0x106b4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x106c0](0x106c0.c) | `<EXTERNAL>::rtnl_class_hfsc_set_fsc` | 通过过程链接表转发对 rtnl\_class\_hfsc\_set\_fsc 的调用。 | 已注释 | — |
| [0x106d0](0x106d0.c) | `<EXTERNAL>::nl_cli_tc_unregister` | 通过过程链接表转发对 nl\_cli\_tc\_unregister 的调用。 | 已注释 | — |
| [0x106dc](0x106dc.c) | `entry` | 功能未能确认；可见对 nl\_cli\_tc\_unregister 的调用。 | 待确认 | — |
| [0x106fc](0x106fc.c) | `_INIT_1` | 功能未能确认；可见对 nl\_cli\_tc\_register 的调用。 | 待确认 | — |
| [0x1071c](0x1071c.c) | `FUN_0001071c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10740](0x10740.c) | `FUN_00010740` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1076c](0x1076c.c) | `FUN_0001076c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107a0](0x107a0.c) | `_FINI_0` | ELF 退出清理，0x21128 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10624 调用 \_\_cxa\_finalize，再调用 0x10740 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x107e0](0x107e0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `FUN_000107e4` | 功能未能确认；可见对 strdup、strstr 的调用。 | 待确认 | — |
| [0x108cc](0x108cc.c) | `FUN_000108cc` | 功能未能确认；可见对 getopt\_long、nl\_cli\_fatal 的调用。 | 待确认 | — |
| [0x10ab0](0x10ab0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
