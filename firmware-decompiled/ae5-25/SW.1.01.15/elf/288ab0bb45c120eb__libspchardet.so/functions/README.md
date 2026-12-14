<!-- index_readmes.py -->

# libspchardet.so · ARM:LE:32:v8 · 288ab0bb45c1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 63 · 未确认 34 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1140c → 0x11388 → 0x11484 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11290–0x14c9c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11290](0x11290.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x112b0](0x112b0.c) | `filter_without_english_letters` | 通过过程链接表转发对 filter\_without\_english\_letters 的调用。 | 已注释 | — |
| [0x112c8](0x112c8.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x112d4](0x112d4.c) | `<EXTERNAL>::diag_printf` | 通过过程链接表转发对 diag\_printf 的调用。 | 已注释 | — |
| [0x112e0](0x112e0.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x112e4](0x112e4.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x112f0](0x112f0.c) | `cs_free` | 通过过程链接表转发对 cs\_free 的调用。 | 已注释 | — |
| [0x112fc](0x112fc.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11308](0x11308.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11314](0x11314.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x11320](0x11320.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11324](0x11324.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11330](0x11330.c) | `filter_with_english_letters` | 通过过程链接表转发对 filter\_with\_english\_letters 的调用。 | 已注释 | — |
| [0x1133c](0x1133c.c) | `CS_GuessCodePage` | 通过过程链接表转发对 CS\_GuessCodePage 的调用。 | 已注释 | — |
| [0x11348](0x11348.c) | `findPossibleEncodings` | 通过过程链接表转发对 findPossibleEncodings 的调用。 | 已注释 | — |
| [0x11354](0x11354.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x11360](0x11360.c) | `cs_malloc` | 通过过程链接表转发对 cs\_malloc 的调用。 | 已注释 | — |
| [0x1136c](0x1136c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x11378](0x11378.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11388](0x11388.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x113ac](0x113ac.c) | `FUN_000113ac` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x113d8](0x113d8.c) | `FUN_000113d8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1140c](0x1140c.c) | `_FINI_0` | ELF 退出清理，0x391d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11378 调用 \_\_cxa\_finalize，再调用 0x113ac 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x1144c](0x1144c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11450](0x11450.c) | `FUN_00011450` | 功能未能确认；可见调用方 findPossibleEncodings。 | 待确认 | — |
| [0x11484](0x11484.c) | `findPossibleEncodings` | 查找 PossibleEncodings。 | 已注释 | — |
| [0x114f0](0x114f0.c) | `CS_GuessCodePage` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x11618](0x11618.c) | `cs_malloc` | 分配堆内存 并返回调用结果。 | 已注释 | — |
| [0x1161c](0x1161c.c) | `cs_free` | 释放堆内存（free）。 | 已注释 | — |
| [0x11620](0x11620.c) | `filter_with_english_letters` | 功能未能确认；可见对 cs\_malloc 的调用。 | 待确认 | — |
| [0x116d8](0x116d8.c) | `filter_without_english_letters` | 功能未能确认；可见对 cs\_malloc 的调用。 | 待确认 | — |
| [0x11780](0x11780.c) | `FUN_00011780` | 功能未能确认。 | 待确认 | — |
| [0x1183c](0x1183c.c) | `FUN_0001183c` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x118a4](0x118a4.c) | `FUN_000118a4` | 功能未能确认；可见将 0 写入 DAT\_00039224 的操作。 | 待确认 | — |
| [0x11afc](0x11afc.c) | `FUN_00011afc` | 返回表达式 &amp;DAT\_00015961 的值。 | 已注释 | — |
| [0x11b08](0x11b08.c) | `FUN_00011b08` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x11b70](0x11b70.c) | `FUN_00011b70` | 功能未能确认；可见将 0 写入 DAT\_0003923c 的操作。 | 待确认 | — |
| [0x11dc8](0x11dc8.c) | `FUN_00011dc8` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x11e30](0x11e30.c) | `FUN_00011e30` | 功能未能确认；可见将 0 写入 DAT\_00039254 的操作。 | 待确认 | — |
| [0x12088](0x12088.c) | `FUN_00012088` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x120f0](0x120f0.c) | `FUN_000120f0` | 功能未能确认；可见将 0 写入 DAT\_0003926c 的操作。 | 待确认 | — |
| [0x12344](0x12344.c) | `FUN_00012344` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x123b0](0x123b0.c) | `FUN_000123b0` | 功能未能确认；可见将 0 写入 DAT\_00039284 的操作。 | 待确认 | — |
| [0x126bc](0x126bc.c) | `FUN_000126bc` | 功能未能确认。 | 待确认 | — |
| [0x12798](0x12798.c) | `FUN_00012798` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x129ac](0x129ac.c) | `FUN_000129ac` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x12bc0](0x12bc0.c) | `FUN_00012bc0` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x12de4](0x12de4.c) | `FUN_00012de4` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x12ff8](0x12ff8.c) | `FUN_00012ff8` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x1320c](0x1320c.c) | `FUN_0001320c` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x13420](0x13420.c) | `FUN_00013420` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x13644](0x13644.c) | `FUN_00013644` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x136ac](0x136ac.c) | `FUN_000136ac` | 功能未能确认；可见将 0 写入 DAT\_000393a8 的操作。 | 待确认 | — |
| [0x13938](0x13938.c) | `FUN_00013938` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x13b4c](0x13b4c.c) | `FUN_00013b4c` | 功能未能确认；可见返回表达式 1.0 - fVar2。 | 待确认 | — |
| [0x13b84](0x13b84.c) | `FUN_00013b84` | 功能未能确认；可见将 0 写入 DAT\_000393dc 的操作。 | 待确认 | — |
| [0x13d10](0x13d10.c) | `FUN_00013d10` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x13f24](0x13f24.c) | `FUN_00013f24` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x14294](0x14294.c) | `FUN_00014294` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x144a8](0x144a8.c) | `FUN_000144a8` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x146d0](0x146d0.c) | `FUN_000146d0` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x148f8](0x148f8.c) | `SpGuessCodePage` | 功能未能确认；可见对 findPossibleEncodings、strcasecmp 的调用。 | 待确认 | — |
| [0x14c9c](0x14c9c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
