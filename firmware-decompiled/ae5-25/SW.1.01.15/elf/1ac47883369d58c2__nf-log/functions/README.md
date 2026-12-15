<!-- index_readmes.py -->

# nf-log · ARM:LE:32:v8 · 1ac47883369d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10e48 → 0x10f80 → 0x10bb4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10a38–0x10fc4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10a38](0x10a38.c) | `_DT_INIT` | 将调用转交给 FUN\_00010e78，不传入参数。 | 已注释 | — |
| [0x10a58](0x10a58.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10a64](0x10a64.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10a70](0x10a70.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `<EXTERNAL>::nfnl_log_set_copy_range` | 通过过程链接表转发对 nfnl\_log\_set\_copy\_range 的调用。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10aa0](0x10aa0.c) | `<EXTERNAL>::nl_cli_alloc_socket` | 通过过程链接表转发对 nl\_cli\_alloc\_socket 的调用。 | 已注释 | — |
| [0x10aac](0x10aac.c) | `<EXTERNAL>::nfnl_log_set_group` | 通过过程链接表转发对 nfnl\_log\_set\_group 的调用。 | 已注释 | — |
| [0x10ab8](0x10ab8.c) | `<EXTERNAL>::nfnl_log_str2copy_mode` | 通过过程链接表转发对 nfnl\_log\_str2copy\_mode 的调用。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `<EXTERNAL>::nfnl_log_alloc` | 通过过程链接表转发对 nfnl\_log\_alloc 的调用。 | 已注释 | — |
| [0x10ad0](0x10ad0.c) | `<EXTERNAL>::nl_socket_get_fd` | 通过过程链接表转发对 nl\_socket\_get\_fd 的调用。 | 已注释 | — |
| [0x10adc](0x10adc.c) | `<EXTERNAL>::nl_msg_parse` | 通过过程链接表转发对 nl\_msg\_parse 的调用。 | 已注释 | — |
| [0x10ae8](0x10ae8.c) | `<EXTERNAL>::nfnl_log_create` | 通过过程链接表转发对 nfnl\_log\_create 的调用。 | 已注释 | — |
| [0x10af4](0x10af4.c) | `<EXTERNAL>::nl_socket_modify_cb` | 通过过程链接表转发对 nl\_socket\_modify\_cb 的调用。 | 已注释 | — |
| [0x10b00](0x10b00.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10b0c](0x10b0c.c) | `<EXTERNAL>::nfnl_log_pf_unbind` | 通过过程链接表转发对 nfnl\_log\_pf\_unbind 的调用。 | 已注释 | — |
| [0x10b18](0x10b18.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10b24](0x10b24.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `<EXTERNAL>::nl_cli_link_alloc_cache` | 通过过程链接表转发对 nl\_cli\_link\_alloc\_cache 的调用。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10b48](0x10b48.c) | `<EXTERNAL>::nl_recvmsgs_default` | 通过过程链接表转发对 nl\_recvmsgs\_default 的调用。 | 已注释 | — |
| [0x10b54](0x10b54.c) | `<EXTERNAL>::nl_str2af` | 通过过程链接表转发对 nl\_str2af 的调用。 | 已注释 | — |
| [0x10b60](0x10b60.c) | `<EXTERNAL>::nl_object_dump` | 通过过程链接表转发对 nl\_object\_dump 的调用。 | 已注释 | — |
| [0x10b6c](0x10b6c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10b78](0x10b78.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `<EXTERNAL>::nl_cli_connect` | 通过过程链接表转发对 nl\_cli\_connect 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::nfnl_log_pf_bind` | 通过过程链接表转发对 nfnl\_log\_pf\_bind 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::nfnl_log_set_copy_mode` | 通过过程链接表转发对 nfnl\_log\_set\_copy\_mode 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::nl_socket_disable_seq_check` | 通过过程链接表转发对 nl\_socket\_disable\_seq\_check 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `FUN_00010bb4` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e48](0x10e48.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10e78](0x10e78.c) | `FUN_00010e78` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e9c](0x10e9c.c) | `FUN_00010e9c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ec0](0x10ec0.c) | `FUN_00010ec0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10eec](0x10eec.c) | `_FINI_0` | ELF 退出清理，0x2209c 标记非零时直接返回，否则调用 0x10e9c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10f04](0x10f04.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f80](0x10f80.c) | `FUN_00010f80` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10fc4](0x10fc4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
