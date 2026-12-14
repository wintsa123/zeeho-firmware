<!-- index_readmes.py -->

# nandtest · ARM:LE:32:v8 · 1f2b0eda0809 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x10e48 → 0x10910 → 0x10f08 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107dc–0x11568](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107dc](0x107dc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e78，不传入参数。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10814](0x10814.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x10838](0x10838.c) | `<EXTERNAL>::pread` | 通过过程链接表转发对 pread 的调用。 | 已注释 | — |
| [0x10844](0x10844.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10850](0x10850.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10868](0x10868.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10874](0x10874.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x1088c](0x1088c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `<EXTERNAL>::pwrite` | 通过过程链接表转发对 pwrite 的调用。 | 已注释 | — |
| [0x108f8](0x108f8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10904](0x10904.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10910](0x10910.c) | `FUN_00010910` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、getopt\_long、fprintf、exit、open，使用字符串 "hkl:mo:p:r:s:V"，并访问全局量 DAT\_0002209c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10e48](0x10e48.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e78](0x10e78.c) | `FUN_00010e78` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e9c](0x10e9c.c) | `FUN_00010e9c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ec0](0x10ec0.c) | `FUN_00010ec0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10eec](0x10eec.c) | `_FINI_0` | ELF 退出清理，0x2208c 标记非零时直接返回，否则调用 0x10e9c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f04](0x10f04.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f08](0x10f08.c) | `FUN_00010f08` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "usage: %s \[OPTIONS\] &lt;device&gt; -h, --help …"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f40](0x10f40.c) | `FUN_00010f40` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、fflush、ioctl、pwrite、putchar，使用字符串 "\\r%08x: erasing..."，并访问全局量 DAT\_000220cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11250](0x11250.c) | `FUN_00011250` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 func\_0x00a4f260、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \\'…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112a0](0x112a0.c) | `FUN_000112a0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000112d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | unresolved 跳转目标未完全恢复（0x000112d0） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x114fc](0x114fc.c) | `FUN_000114fc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000112a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11524](0x11524.c) | `FUN_00011524` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11568](0x11568.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
