<!-- index_readmes.py -->

# mtdpart · ARM:LE:32:v8 · 56141b27ffef 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10b74 → 0x107e8 → 0x10c34 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106f0–0x10d04](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106f0](0x106f0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010ba4，不传入参数。 | 已注释 | — |
| [0x10710](0x10710.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1071c](0x1071c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10728](0x10728.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10734](0x10734.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10740](0x10740.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x1074c](0x1074c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10758](0x10758.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10770](0x10770.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x1077c](0x1077c.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10788](0x10788.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10794](0x10794.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x107a0](0x107a0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x107ac](0x107ac.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x107b8](0x107b8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x107c4](0x107c4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x107dc](0x107dc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x107e8](0x107e8.c) | `FUN_000107e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、printf、s、exit、FUN\_00010c34，使用字符串 "%s (mtd-utils) %s "，并访问全局量 DAT\_0001114c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b74](0x10b74.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10ba4](0x10ba4.c) | `FUN_00010ba4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10bc8](0x10bc8.c) | `FUN_00010bc8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bec](0x10bec.c) | `FUN_00010bec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c18](0x10c18.c) | `_FINI_0` | ELF 退出清理，0x22070 标记非零时直接返回，否则调用 0x10bc8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c30](0x10c30.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c34](0x10c34.c) | `FUN_00010c34` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "Usage: %1$s add \[OPTION\] &lt;MTD\_DEVICE&gt; &lt;PART\_N…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c6c](0x10c6c.c) | `FUN_00010c6c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoll、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10cc0](0x10cc0.c) | `FUN_00010cc0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10d04](0x10d04.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
