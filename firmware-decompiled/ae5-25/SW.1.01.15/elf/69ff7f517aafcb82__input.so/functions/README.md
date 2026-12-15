<!-- index_readmes.py -->

# input.so · ARM:LE:32:v8 · 69ff7f517aaf 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 24 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x106e8 → 0x10788 → 0x107fc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10564–0x11730](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10564](0x10564.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10584](0x10584.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10590](0x10590.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1059c](0x1059c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x105a8](0x105a8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x105b4](0x105b4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x105c0](0x105c0.c) | `<EXTERNAL>::tslib_parse_vars` | 通过过程链接表转发对 tslib\_parse\_vars 的调用。 | 已注释 | — |
| [0x105cc](0x105cc.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x105d8](0x105d8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x105e4](0x105e4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x105fc](0x105fc.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x10608](0x10608.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10614](0x10614.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10620](0x10620.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10644](0x10644.c) | `FUN_00010644` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10670](0x10670.c) | `FUN_00010670` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106a4](0x106a4.c) | `_FINI_0` | ELF 退出清理，0x2205c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10590 调用 \_\_cxa\_finalize，再调用 0x10644 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x106e4](0x106e4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106e8](0x106e8.c) | `input_mod_init` | 实现 input\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib\_parse\_vars、free，操作全局量 PTR\_FUN\_00011378\_1\_00021ee8、DAT\_00021ef4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10788](0x10788.c) | `FUN_00010788` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、fwrite、free，使用字符串 "tslib: Unable to un-grab selected input devic…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x107fc](0x107fc.c) | `FUN_000107fc` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、fwrite、touchscreen，使用字符串 "tslib: Selected device is not a Linux input e…"，并访问全局量 LAB\_000108da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a9c](0x10a9c.c) | `FUN_00010a9c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、malloc、calloc、FUN\_000107fc、read，使用字符串 "tslib: dropped y = 0 "，并访问全局量 LAB\_00010ad0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11378](0x11378.c) | `FUN_00011378` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000107fc、read、\_\_errno\_location、fwrite、fprintf，使用字符串 "tslib: dropped y = 0 "，并访问全局量 LAB\_000116f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11730](0x11730.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
