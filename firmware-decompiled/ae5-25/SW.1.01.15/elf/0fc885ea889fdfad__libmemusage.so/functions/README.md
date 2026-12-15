<!-- index_readmes.py -->

# libmemusage.so · ARM:LE:32:v8 · 0fc885ea889f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 43 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 5 · 已判定 1 · 待运行验证 4

建议从 0x11a50 → 0x11c30 → 0x11e14 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10798–0x1238c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10798](0x10798.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e58，不传入参数。 | 已注释 | — |
| [0x107b8](0x107b8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x107c4](0x107c4.c) | `<EXTERNAL>::setitimer` | 通过过程链接表转发对 setitimer 的调用。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x107dc](0x107dc.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x107e8](0x107e8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x107f4](0x107f4.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x10800](0x10800.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x1080c](0x1080c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10818](0x10818.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10824](0x10824.c) | `<EXTERNAL>::creat64` | 通过过程链接表转发对 creat64 的调用。 | 已注释 | — |
| [0x10830](0x10830.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10848](0x10848.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10854](0x10854.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10860](0x10860.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x1086c](0x1086c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10894](0x10894.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x108a0](0x108a0.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x108ac](0x108ac.c) | `<EXTERNAL>::__tls_get_addr` | 通过过程链接表转发对 \_\_tls\_get\_addr 的调用。 | 已注释 | — |
| [0x108b8](0x108b8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x108c4](0x108c4.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x108d0](0x108d0.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 write、lseek、gettimeofday、close、fprintf，使用字符串 " \\x1b\[01;32mMemory usage summary:\\x1b\[0;0m he…"，并访问全局量 DAT\_000230dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e28](0x10e28.c) | `_INIT_1` | 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；调用 \_\_tls\_get\_addr、FUN\_0001113c，操作全局量 PTR\_0002306c、DAT\_000230b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e58](0x10e58.c) | `FUN_00010e58` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e7c](0x10e7c.c) | `FUN_00010e7c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ea8](0x10ea8.c) | `FUN_00010ea8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10edc](0x10edc.c) | `_FINI_0` | ELF 退出清理，0x23098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107dc 调用 \_\_cxa\_finalize，再调用 0x10e7c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f1c](0x10f1c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f20](0x10f20.c) | `FUN_00010f20` | 内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_tls\_get\_addr、FUN\_00012364，使用字符串 "idx &lt; 2 \* DEFAULT\_BUFFER\_SIZE"，并访问全局量 DAT\_000230a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1113c](0x1113c.c) | `FUN_0001113c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、strlen、dlsym、\_\_tls\_get\_addr、access，使用字符串 "MEMUSAGE\_PROG\_NAME"，并访问全局量 DAT\_000230b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113b4](0x113b4.c) | `malloc` | 分配堆内存。 | 已注释 | conditional 跳转目标未完全恢复（0x000114dc） 按原厂 ELF（Thumb）反汇编至警告点：0x114dc: 0x14d6 ldr r3, \[r3, #0x1c\]；0x14dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11534](0x11534.c) | `realloc` | 调整已分配内存的大小。 | 已注释 | conditional 跳转目标未完全恢复（0x000116be） 按原厂 ELF（Thumb）反汇编至警告点：0x116be: 0x16b4 ldr r3, \[r3, #0x20\]；0x16be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x117f4](0x117f4.c) | `calloc` | 分配清零的内存。 | 已注释 | conditional 跳转目标未完全恢复（0x00011916） 按原厂 ELF（Thumb）反汇编至警告点：0x11916: 0x190e ldr r3, \[r3, #0x24\]；0x1916 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11970](0x11970.c) | `free` | 释放堆内存。 | 已注释 | conditional 跳转目标未完全恢复（0x00011a04、0x00011a0e） 按原厂 ELF（Thumb）反汇编至警告点：0x11a04: 0x19fa ldr r3, \[r5, #0x28\]；0x1a04 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x11a0e: 0x1a06 ldr r3, \[r3, #0x28\]；0x1a0e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11a50](0x11a50.c) | `mmap` | 实现 mmap：处理相关业务逻辑；调用 FUN\_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00010f20，操作全局量 DAT\_000230b8、DAT\_000230cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11c30](0x11c30.c) | `mmap64` | 实现 mmap64：处理相关业务逻辑；调用 FUN\_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_00010f20，操作全局量 DAT\_000230b8、DAT\_000230d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11e14](0x11e14.c) | `mremap` | 实现 mremap：处理相关业务逻辑；调用 block、FUN\_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_000230b8、DAT\_000230d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12038](0x12038.c) | `munmap` | 实现 munmap：处理相关业务逻辑；调用 block、FUN\_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_000230b8、DAT\_000230d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12108](0x12108.c) | `FUN_00012108` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00012140，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00012138） 按原厂 ELF（Thumb）由 0x1212e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x12140+k\*0x10（k=0..31，首 0x12140、末 0x12330）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x12364](0x12364.c) | `FUN_00012364` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00012108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1238c](0x1238c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
