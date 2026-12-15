<!-- index_readmes.py -->

# dbus-run-session · ARM:LE:32:v8 · 5234fd918dcc 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 32 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10e80 → 0x10858 → 0x10f40 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10724–0x10f84](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10724](0x10724.c) | `_DT_INIT` | 将调用转交给 FUN\_00010eb0，不传入参数。 | 已注释 | — |
| [0x10744](0x10744.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x10774](0x10774.c) | `<EXTERNAL>::execlp` | 通过过程链接表转发对 execlp 的调用。 | 已注释 | — |
| [0x10780](0x10780.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x1078c](0x1078c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10798](0x10798.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x107b0](0x107b0.c) | `<EXTERNAL>::kill` | 通过过程链接表转发对 kill 的调用。 | 已注释 | — |
| [0x107bc](0x107bc.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x107c8](0x107c8.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x107e0](0x107e0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x107f8](0x107f8.c) | `<EXTERNAL>::dbus_setenv` | 通过过程链接表转发对 dbus\_setenv 的调用。 | 已注释 | — |
| [0x10804](0x10804.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x10810](0x10810.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x1081c](0x1081c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10828](0x10828.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10834](0x10834.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10840](0x10840.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10858](0x10858.c) | `FUN_00010858` | 内部函数：中止执行流程或报告断言失败；调用 memset、\_\_assert\_fail、strcmp、fprintf、exit，使用字符串 "prev\_arg != NULL"，并访问全局量 DAT\_00011110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e80](0x10e80.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10eb0](0x10eb0.c) | `FUN_00010eb0` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ed4](0x10ed4.c) | `FUN_00010ed4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ef8](0x10ef8.c) | `FUN_00010ef8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f24](0x10f24.c) | `_FINI_0` | ELF 退出清理，0x2207c 标记非零时直接返回，否则调用 0x10ed4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f3c](0x10f3c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f40](0x10f40.c) | `FUN_00010f40` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10f84](0x10f84.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
