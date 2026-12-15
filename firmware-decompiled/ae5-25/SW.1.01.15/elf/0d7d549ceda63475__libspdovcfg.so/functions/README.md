<!-- index_readmes.py -->

# libspdovcfg.so · ARM:LE:32:v8 · 0d7d549ceda6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 28 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x106a8 → 0x10e18 → 0x10e44 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10528–0x10f90](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10528](0x10528.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10548](0x10548.c) | `MD5Init` | 通过过程链接表转发对 MD5Init 的调用。 | 已注释 | — |
| [0x10564](0x10564.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10570](0x10570.c) | `MD5Update` | 通过过程链接表转发对 MD5Update 的调用。 | 已注释 | — |
| [0x1057c](0x1057c.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10588](0x10588.c) | `MD5Final` | 通过过程链接表转发对 MD5Final 的调用。 | 已注释 | — |
| [0x10594](0x10594.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x105a4](0x105a4.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x105b0](0x105b0.c) | `getBTMAC` | 通过过程链接表转发对 getBTMAC 的调用。 | 已注释 | — |
| [0x105bc](0x105bc.c) | `dov_send_cmd` | 通过过程链接表转发对 dov\_send\_cmd 的调用。 | 已注释 | — |
| [0x105c8](0x105c8.c) | `md5` | 通过过程链接表转发对 md5 的调用。 | 已注释 | — |
| [0x105d4](0x105d4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x105e0](0x105e0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10604](0x10604.c) | `FUN_00010604` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10630](0x10630.c) | `FUN_00010630` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10664](0x10664.c) | `_FINI_0` | ELF 退出清理，0x22050 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105d4 调用 \_\_cxa\_finalize，再调用 0x10604 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x106a4](0x106a4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106a8](0x106a8.c) | `dov_send_cmd` | 实现 dov\_send\_cmd：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "PFC\_DOV"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10708](0x10708.c) | `getBTMAC` | 读取 BTMAC。 | 已注释 | — |
| [0x1072a](0x1072a.c) | `getUniqueKey` | 读取 UniqueKey。 | 已注释 | — |
| [0x10758](0x10758.c) | `getSwingLevel` | 读取 SwingLevel。 | 已注释 | — |
| [0x1077c](0x1077c.c) | `FUN_0001077c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x28955b88、0x173848aa、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x10e18](0x10e18.c) | `MD5Init` | 实现 MD5Init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。 | 已确认（静态）、重点复核 | — |
| [0x10e44](0x10e44.c) | `MD5Update` | 实现 MD5Update：设置、写入或发送数据；调用 CARRY4、memmove、FUN\_0001077c，操作全局量 LAB\_00010e82，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ed6](0x10ed6.c) | `MD5Final` | 实现 MD5Final：处理相关业务逻辑；调用 memset、FUN\_0001077c、memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f3e](0x10f3e.c) | `md5` | 实现 md5：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final。 | 已确认（静态）、重点复核 | — |
| [0x10f66](0x10f66.c) | `md5_wd` | 实现 md5\_wd：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final。 | 已确认（静态）、重点复核 | — |
| [0x10f90](0x10f90.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
