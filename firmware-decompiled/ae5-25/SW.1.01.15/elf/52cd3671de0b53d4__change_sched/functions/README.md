<!-- index_readmes.py -->

# change_sched · ARM:LE:32:v8 · 52cd3671de0b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x1077c → 0x105c8 → 0x1083c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10500–0x10880](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10500](0x10500.c) | `_DT_INIT` | 将调用转交给 FUN\_000107ac，不传入参数。 | 已注释 | — |
| [0x10520](0x10520.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x1052c](0x1052c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10538](0x10538.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x10544](0x10544.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10550](0x10550.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10568](0x10568.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10574](0x10574.c) | `<EXTERNAL>::sched_getparam` | 通过过程链接表转发对 sched\_getparam 的调用。 | 已注释 | — |
| [0x10580](0x10580.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1058c](0x1058c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10598](0x10598.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x105a4](0x105a4.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x105b0](0x105b0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x105bc](0x105bc.c) | `<EXTERNAL>::sched_setscheduler` | 通过过程链接表转发对 sched\_setscheduler 的调用。 | 已注释 | — |
| [0x105c8](0x105c8.c) | `FUN_000105c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、atoi、strcasecmp、fprintf、sched\_get\_priority\_min，使用字符串 "NORMAL"，并访问全局量 DAT\_00021058，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1077c](0x1077c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x107ac](0x107ac.c) | `FUN_000107ac` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `FUN_000107d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107f4](0x107f4.c) | `FUN_000107f4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10820](0x10820.c) | `_FINI_0` | ELF 退出清理，0x210a8 标记非零时直接返回，否则调用 0x107d0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10838](0x10838.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1083c](0x1083c.c) | `FUN_0001083c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10880](0x10880.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
