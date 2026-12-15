<!-- index_readmes.py -->

# hfsc.so · ARM:LE:32:v8 · 2bdc6060fa21 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x106fc → 0x1071c → 0x10740 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105e8–0x10ab0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105e8](0x105e8.c) | `_DT_INIT` | ELF .init 保存 r3 与 LR，调用 0x1071c 检查可选的性能分析钩子后恢复并返回。 | 已确认（静态）、重点复核 | — |
| [0x10608](0x10608.c) | `<EXTERNAL>::strstr` | 通过 GOT 槽 0x2100c 尾跳至 strstr 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10618](0x10618.c) | `<EXTERNAL>::nl_cli_tc_register` | 兼作 Thumb 跳板的 ARM 续段，通过 GOT 槽 0x21010 尾跳至 nl\_cli\_tc\_register 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10624](0x10624.c) | `<EXTERNAL>::__cxa_finalize` | 通过 GOT 槽 0x21014 尾跳至 \_\_cxa\_finalize 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10630](0x10630.c) | `<EXTERNAL>::nl_cli_fatal` | 通过 GOT 槽 0x21018 尾跳至 nl\_cli\_fatal 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1063c](0x1063c.c) | `<EXTERNAL>::free` | 通过 GOT 槽 0x2101c 尾跳至 free 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10648](0x10648.c) | `<EXTERNAL>::nl_cli_parse_u32` | 通过 GOT 槽 0x21020 尾跳至 nl\_cli\_parse\_u32 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10654](0x10654.c) | `<EXTERNAL>::rtnl_qdisc_hfsc_set_defcls` | 通过 GOT 槽 0x21024 尾跳至 rtnl\_qdisc\_hfsc\_set\_defcls 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10660](0x10660.c) | `<EXTERNAL>::strdup` | 通过 GOT 槽 0x21028 尾跳至 strdup 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1066c](0x1066c.c) | `<EXTERNAL>::rtnl_class_hfsc_set_usc` | 通过 GOT 槽 0x2102c 尾跳至 rtnl\_class\_hfsc\_set\_usc 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10678](0x10678.c) | `<EXTERNAL>::puts` | 通过 GOT 槽 0x21030 尾跳至 puts 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10684](0x10684.c) | `<EXTERNAL>::rtnl_class_hfsc_set_rsc` | 通过 GOT 槽 0x21034 尾跳至 rtnl\_class\_hfsc\_set\_rsc 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x10690](0x10690.c) | `__gmon_start__` | 通过 GOT 槽 0x21038 尾跳至 \_\_gmon\_start\_\_ 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x1069c](0x1069c.c) | `<EXTERNAL>::getopt_long` | 通过 GOT 槽 0x2103c 尾跳至 getopt\_long 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106a8](0x106a8.c) | `<EXTERNAL>::strtoul` | 通过 GOT 槽 0x21040 尾跳至 strtoul 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106b4](0x106b4.c) | `<EXTERNAL>::strchr` | 通过 GOT 槽 0x21044 尾跳至 strchr 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106c0](0x106c0.c) | `<EXTERNAL>::rtnl_class_hfsc_set_fsc` | 通过 GOT 槽 0x21048 尾跳至 rtnl\_class\_hfsc\_set\_fsc 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106d0](0x106d0.c) | `<EXTERNAL>::nl_cli_tc_unregister` | 兼作 Thumb 跳板的 ARM 续段，通过 GOT 槽 0x2104c 尾跳至 nl\_cli\_tc\_unregister 的当前绑定，保留调用方寄存器参数和 LR。 | 已确认（静态）、重点复核 | — |
| [0x106dc](0x106dc.c) | `entry` | 按先类别再队列的顺序注销两个 hfsc 描述符，末项恢复 LR 后尾跳。 | 已确认（静态）、重点复核 | — |
| [0x106fc](0x106fc.c) | `_INIT_1` | 按先队列再类别的顺序注册两个 hfsc 描述符，末项恢复 LR 后尾跳。 | 已确认（静态）、重点复核 | — |
| [0x1071c](0x1071c.c) | `FUN_0001071c` | 取性能分析钩子 \_\_gmon\_start\_\_ 的动态槽，未绑定时返回，否则尾跳 0x10690。 | 已确认（静态）、重点复核 | — |
| [0x10740](0x10740.c) | `FUN_00010740` | 检查事务内存克隆表的注销范围。本件首尾地址相同，直接返回，未进入 \_ITM\_deregisterTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x1076c](0x1076c.c) | `FUN_0001076c` | 检查事务内存克隆表的注册范围。本件首尾地址相同，直接返回，未进入 \_ITM\_registerTMCloneTable 路径。 | 已确认（静态）、重点复核 | — |
| [0x107a0](0x107a0.c) | `_FINI_0` | 终结数组首项。一次性标志未置位时按需调用 \_\_cxa\_finalize，检查克隆表注销后写入标志 1。 | 已确认（静态）、重点复核 | — |
| [0x107e0](0x107e0.c) | `_INIT_0` | 初始化数组首项，尾跳到事务内存克隆表注册检查。本件表为空。 | 已确认（静态）、重点复核 | — |
| [0x107e4](0x107e4.c) | `FUN_000107e4` | 解析 HFSC 服务曲线，m1 与 d 可省略且默认为零，m2 必需。复制失败返回 −12，格式失败返回 −22，成功时按顺序写出三个字。 | 已确认（静态）、重点复核 | — |
| [0x108cc](0x108cc.c) | `FUN_000108cc` | 解析 HFSC 类别的实时、共享及上限曲线。sc 同时设置 rsc 和 fsc，除帮助路径外至少需成功设置一项。 | 已确认（静态）、重点复核 | — |
| [0x10a2c](0x10a2c.c) | `FUN_00010a2c` | 独立解析 HFSC 队列的默认类别编号，--default 转成无符号整数后调用 rtnl\_qdisc\_hfsc\_set\_defcls。 | 已确认（静态）、重点复核 | — |
| [0x10ab0](0x10ab0.c) | `_DT_FINI` | ELF .fini 只保存 r3 和 LR 后恢复并返回，插件注销由终结数组第二项负责。 | 已确认（静态）、重点复核 | — |
