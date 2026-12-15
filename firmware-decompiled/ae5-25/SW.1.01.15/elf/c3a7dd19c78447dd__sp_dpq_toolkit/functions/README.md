<!-- index_readmes.py -->

# sp_dpq_toolkit · ARM:LE:32:v8 · c3a7dd19c784 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a40 → 0x10b00 → 0x10b80 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10838–0x11154](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10838](0x10838.c) | `_DT_INIT` | 将调用转交给 FUN\_00010a70，不传入参数。 | 已注释 | — |
| [0x10858](0x10858.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10864](0x10864.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x10870](0x10870.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x10894](0x10894.c) | `<EXTERNAL>::dispctrl::SPDispControl::GetInstance` | 通过过程链接表转发对 dispctrl::SPDispControl::GetInstance 的调用。 | 已注释 | — |
| [0x108a0](0x108a0.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x108e4](0x108e4.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x108f0](0x108f0.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x108fc](0x108fc.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x10908](0x10908.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10914](0x10914.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10920](0x10920.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1092c](0x1092c.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x10938](0x10938.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x10944](0x10944.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x10950](0x10950.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x10a40](0x10a40.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10a70](0x10a70.c) | `FUN_00010a70` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `FUN_00010a94` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ab8](0x10ab8.c) | `FUN_00010ab8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `_FINI_0` | ELF 退出清理，0x22068 标记非零时直接返回，否则调用 0x10a94 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10afc](0x10afc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b00](0x10b00.c) | `FUN_00010b00` | 内部函数：作为内部辅助例程执行数据处理；调用 tcgetattr、\_\_android\_log\_print、cfmakeraw、cfsetispeed、cfsetospeed，使用字符串 "DPQToolkit"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b7c](0x10b7c.c) | `FUN_00010b7c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b80](0x10b80.c) | `FUN_00010b80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、\_\_android\_log\_print、FUN\_00010b7c、write、read，使用字符串 "DPQToolkit"，并访问全局量 DAT\_00022078，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10cb0](0x10cb0.c) | `FUN_00010cb0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10cb4](0x10cb4.c) | `FUN_00010cb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、\_\_android\_log\_print、FUN\_00010cb0、write、read，使用字符串 "DPQToolkit"，并访问全局量 DAT\_0002206c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10de4](0x10de4.c) | `FUN_00010de4` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 \_\_android\_log\_print、open64、FUN\_00010b00、read、FUN\_00010b80，使用字符串 "DPQToolkit"，并访问全局量 DAT\_00022074，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11110](0x11110.c) | `FUN_00011110` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11154](0x11154.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
