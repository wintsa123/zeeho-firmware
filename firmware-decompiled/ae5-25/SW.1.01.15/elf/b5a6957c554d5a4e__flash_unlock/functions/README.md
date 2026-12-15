<!-- index_readmes.py -->

# flash_unlock · ARM:LE:32:v8 · b5a6957c554d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 23 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a5c → 0x10670 → 0x10b1c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105c0–0x10bf0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105c0](0x105c0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010a8c，不传入参数。 | 已注释 | — |
| [0x105e0](0x105e0.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x105ec](0x105ec.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x105f8](0x105f8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10604](0x10604.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10610](0x10610.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10628](0x10628.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10634](0x10634.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10640](0x10640.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1064c](0x1064c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10658](0x10658.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10664](0x10664.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10670](0x10670.c) | `FUN_00010670` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getopt\_long、printf、s、exit、FUN\_00010b1c，使用字符串 "hiluV"，并访问全局量 DAT\_00022048，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10a5c](0x10a5c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `FUN_00010a8c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `FUN_00010ab0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `FUN_00010ad4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b00](0x10b00.c) | `_FINI_0` | ELF 退出清理，0x22060 标记非零时直接返回，否则调用 0x10ab0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10b18](0x10b18.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `FUN_00010b1c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "Utility to lock, unlock, or check the lock st…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b5c](0x10b5c.c) | `FUN_00010b5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtol、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \\'…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10bac](0x10bac.c) | `FUN_00010bac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10bf0](0x10bf0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
