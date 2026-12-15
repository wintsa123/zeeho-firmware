<!-- index_readmes.py -->

# nf-ct-events · ARM:LE:32:v8 · 2ddcc8bf7ccf 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10958 → 0x10a18 → 0x10ad0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107cc–0x10b14](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107cc](0x107cc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010988，不传入参数。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x107f8](0x107f8.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10804](0x10804.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x1081c](0x1081c.c) | `<EXTERNAL>::nl_join_groups` | 通过过程链接表转发对 nl\_join\_groups 的调用。 | 已注释 | — |
| [0x10828](0x10828.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x10834](0x10834.c) | `<EXTERNAL>::nl_msg_parse` | 通过过程链接表转发对 nl\_msg\_parse 的调用。 | 已注释 | — |
| [0x10840](0x10840.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10858](0x10858.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10864](0x10864.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x10870](0x10870.c) | `<EXTERNAL>::nl_object_dump` | 通过过程链接表转发对 nl\_object\_dump 的调用。 | 已注释 | — |
| [0x1087c](0x1087c.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x10894](0x10894.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x108a0](0x108a0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x108ac](0x108ac.c) | `<EXTERNAL>::nl_socket_disable_seq_check` | 通过过程链接表转发对 nl\_socket\_disable\_seq\_check 的调用。 | 已注释 | — |
| [0x108b8](0x108b8.c) | `FUN_000108b8` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10958](0x10958.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10988](0x10988.c) | `FUN_00010988` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `FUN_000109ac` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109d0](0x109d0.c) | `FUN_000109d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `_FINI_0` | ELF 退出清理，0x2106c 标记非零时直接返回，否则调用 0x109ac 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a14](0x10a14.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a18](0x10a18.c) | `FUN_00010a18` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nlmsg\_hdr、printf、nl\_msg\_parse、nl\_geterror、nl\_cli\_fatal，使用字符串 "DELETE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00010aca） 按原厂 ELF（Thumb）反汇编至警告点：0x10aca: 0x10aca ldr pc, \[sp\], #4 从栈恢复 pc，为函数返回。这是函数返回指令，Ghidra 误判为间接跳转。 |
| [0x10ad0](0x10ad0.c) | `FUN_00010ad0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b14](0x10b14.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
