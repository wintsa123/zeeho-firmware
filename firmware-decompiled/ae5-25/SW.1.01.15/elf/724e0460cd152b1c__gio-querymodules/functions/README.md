<!-- index_readmes.py -->

# gio-querymodules · ARM:LE:32:v8 · 724e0460cd15 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x8c28 → 0x8d5c → 0x8dbc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x8ac4–0x91a4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x8ac4](0x8ac4.c) | `_init` | 调用 FUN\_00008c64 并返回其结果。 | 已注释 | — |
| [0x8ae4](0x8ae4.c) | `<EXTERNAL>::g_free` | 通过过程链接表转发对 g\_free 的调用。 | 已注释 | — |
| [0x8af0](0x8af0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x8afc](0x8afc.c) | `<EXTERNAL>::g_unlink` | 通过过程链接表转发对 g\_unlink 的调用。 | 已注释 | — |
| [0x8b08](0x8b08.c) | `<EXTERNAL>::g_dir_close` | 通过过程链接表转发对 g\_dir\_close 的调用。 | 已注释 | — |
| [0x8b14](0x8b14.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x8b20](0x8b20.c) | `<EXTERNAL>::g_dir_read_name` | 通过过程链接表转发对 g\_dir\_read\_name 的调用。 | 已注释 | — |
| [0x8b2c](0x8b2c.c) | `<EXTERNAL>::g_print` | 通过过程链接表转发对 g\_print 的调用。 | 已注释 | — |
| [0x8b44](0x8b44.c) | `<EXTERNAL>::g_module_close` | 通过过程链接表转发对 g\_module\_close 的调用。 | 已注释 | — |
| [0x8b50](0x8b50.c) | `<EXTERNAL>::g_printerr` | 通过过程链接表转发对 g\_printerr 的调用。 | 已注释 | — |
| [0x8b5c](0x8b5c.c) | `<EXTERNAL>::g_string_new` | 通过过程链接表转发对 g\_string\_new 的调用。 | 已注释 | — |
| [0x8b68](0x8b68.c) | `<EXTERNAL>::g_string_free` | 通过过程链接表转发对 g\_string\_free 的调用。 | 已注释 | — |
| [0x8b74](0x8b74.c) | `<EXTERNAL>::g_type_ensure` | 通过过程链接表转发对 g\_type\_ensure 的调用。 | 已注释 | — |
| [0x8b80](0x8b80.c) | `<EXTERNAL>::g_module_symbol` | 通过过程链接表转发对 g\_module\_symbol 的调用。 | 已注释 | — |
| [0x8b8c](0x8b8c.c) | `<EXTERNAL>::g_str_has_prefix` | 通过过程链接表转发对 g\_str\_has\_prefix 的调用。 | 已注释 | — |
| [0x8b98](0x8b98.c) | `<EXTERNAL>::g_module_supported` | 通过过程链接表转发对 g\_module\_supported 的调用。 | 已注释 | — |
| [0x8ba4](0x8ba4.c) | `<EXTERNAL>::g_build_filename` | 通过过程链接表转发对 g\_build\_filename 的调用。 | 已注释 | — |
| [0x8bb0](0x8bb0.c) | `<EXTERNAL>::g_file_set_contents` | 通过过程链接表转发对 g\_file\_set\_contents 的调用。 | 已注释 | — |
| [0x8bbc](0x8bbc.c) | `<EXTERNAL>::g_module_open` | 通过过程链接表转发对 g\_module\_open 的调用。 | 已注释 | — |
| [0x8bc8](0x8bc8.c) | `<EXTERNAL>::g_strerror` | 通过过程链接表转发对 g\_strerror 的调用。 | 已注释 | — |
| [0x8bd4](0x8bd4.c) | `<EXTERNAL>::g_error_free` | 通过过程链接表转发对 g\_error\_free 的调用。 | 已注释 | — |
| [0x8be0](0x8be0.c) | `<EXTERNAL>::g_strfreev` | 通过过程链接表转发对 g\_strfreev 的调用。 | 已注释 | — |
| [0x8bec](0x8bec.c) | `<EXTERNAL>::g_str_has_suffix` | 通过过程链接表转发对 g\_str\_has\_suffix 的调用。 | 已注释 | — |
| [0x8bf8](0x8bf8.c) | `<EXTERNAL>::g_string_append` | 通过过程链接表转发对 g\_string\_append 的调用。 | 已注释 | — |
| [0x8c04](0x8c04.c) | `<EXTERNAL>::g_string_append_printf` | 通过过程链接表转发对 g\_string\_append\_printf 的调用。 | 已注释 | — |
| [0x8c10](0x8c10.c) | `<EXTERNAL>::g_dir_open` | 通过过程链接表转发对 g\_dir\_open 的调用。 | 已注释 | — |
| [0x8c1c](0x8c1c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x8c28](0x8c28.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x8c64](0x8c64.c) | `FUN_00008c64` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x8c88](0x8c88.c) | `FUN_00008c88` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8d00](0x8d00.c) | `_FINI_0` | ELF 退出清理，0x1153c 标记非零时直接返回，否则调用 0x8c88 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x8d28](0x8d28.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8d5c](0x8d5c.c) | `FUN_00008d5c` | 内部函数：作为内部辅助例程执行数据处理；调用 g\_str\_has\_prefix、g\_str\_has\_suffix，操作全局量 DAT\_000091b0、DAT\_000091b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8dbc](0x8dbc.c) | `FUN_00008dbc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_module\_supported、g\_dir\_open、g\_printerr、g\_error\_free、g\_string\_new，使用字符串 "Unable to open directory %s: %s "，并访问全局量 DAT\_000091dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90a0](0x90a0.c) | `FUN_000090a0` | 内部函数：作为内部辅助例程执行数据处理；调用 g\_print、g\_type\_ensure、FUN\_00008dbc，使用字符串 "Usage: gio-querymodules &lt;directory1&gt; \[&lt;direct…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x913c](0x913c.c) | `FUN_0000913c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、\_init，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x91a4](0x91a4.c) | `_fini` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
