<!-- index_readmes.py -->

# fq_codel.so · ARM:LE:32:v8 · 92d3d9602cae 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 22 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x105d8 → 0x105e8 → 0x1060c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10510–0x10798](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10510](0x10510.c) | `_DT_INIT` | ELF .init 保存 r3 与 LR，调用 0x105e8 检查可选的性能分析钩子后恢复并返回。 | 已确认（静态）、重点复核 | — |
| [0x10530](0x10530.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_quantum` | 通过 GOT 槽 0x2100c 尾跳至 rtnl\_qdisc\_fq\_codel\_set\_quantum 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1053c](0x1053c.c) | `nl_cli_tc_register` | Thumb 入口切换到 ARM，通过 GOT 槽 0x21010 尾跳至 nl\_cli\_tc\_register 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1054c](0x1054c.c) | `<EXTERNAL>::__cxa_finalize` | 通过 GOT 槽 0x21014 尾跳至 \_\_cxa\_finalize 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10558](0x10558.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_flows` | 通过 GOT 槽 0x21018 尾跳至 rtnl\_qdisc\_fq\_codel\_set\_flows 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10564](0x10564.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过 GOT 槽 0x2101c 尾跳至 nl\_cli\_parse\_u32 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10570](0x10570.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_interval` | 通过 GOT 槽 0x21020 尾跳至 rtnl\_qdisc\_fq\_codel\_set\_interval 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1057c](0x1057c.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_limit` | 通过 GOT 槽 0x21024 尾跳至 rtnl\_qdisc\_fq\_codel\_set\_limit 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10588](0x10588.c) | `<EXTERNAL>::puts` | 通过 GOT 槽 0x21028 尾跳至 puts 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10594](0x10594.c) | `__gmon_start__` | 通过 GOT 槽 0x2102c 尾跳至 \_\_gmon\_start\_\_ 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x105a0](0x105a0.c) | `<EXTERNAL>::getopt_long` | 通过 GOT 槽 0x21030 尾跳至 getopt\_long 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x105ac](0x105ac.c) | `<EXTERNAL>::rtnl_qdisc_fq_codel_set_target` | 通过 GOT 槽 0x21034 尾跳至 rtnl\_qdisc\_fq\_codel\_set\_target 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x105b8](0x105b8.c) | `nl_cli_tc_unregister` | Thumb 入口切换到 ARM，通过 GOT 槽 0x21038 尾跳至 nl\_cli\_tc\_unregister 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x105c8](0x105c8.c) | `entry` | 注销 fq\_codel 队列描述符，解析入口为 0x106b0。 | 已确认（静态）、重点复核 | — |
| [0x105d8](0x105d8.c) | `_INIT_1` | 注册 fq\_codel 队列描述符，解析入口为 0x106b0。 | 已确认（静态）、重点复核 | — |
| [0x105e8](0x105e8.c) | `FUN_000105e8` | 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10594。 | 已确认（静态）、重点复核 | — |
| [0x1060c](0x1060c.c) | `FUN_0001060c` | 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x10638](0x10638.c) | `FUN_00010638` | 检查事务内存克隆表的注册范围。本件首尾地址相同，直接返回，未进入 \_ITM\_registerTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x1066c](0x1066c.c) | `_FINI_0` | 终结数组首项。一次性标志未置位时按需调用 \_\_cxa\_finalize，检查克隆表注销后写入标志 1。 | 已确认（静态）、重点复核 | — |
| [0x106ac](0x106ac.c) | `_INIT_0` | 初始化数组首项，尾跳到事务内存克隆表注册检查。本件表为空。 | 已确认（静态）、重点复核 | — |
| [0x106b0](0x106b0.c) | `FUN_000106b0` | 按五项字节跳表分派 fq\_codel 的 limit、quantum、flows、interval 和 target，各值先解析为无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x10798](0x10798.c) | `_DT_FINI` | ELF .fini 只保存 r3 和 LR 后恢复并返回，插件注销由终结数组第二项负责。 | 已确认（静态）、重点复核 | — |
