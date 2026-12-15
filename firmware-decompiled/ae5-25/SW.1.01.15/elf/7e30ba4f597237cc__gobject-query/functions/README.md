<!-- index_readmes.py -->

# gobject-query · ARM:LE:32:v8 · 7e30ba4f5972 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x892c → 0x8a60 → 0x8cd8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x884c–0x9430](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x884c](0x884c.c) | `_init` | 调用 FUN\_00008968 并返回其结果。 | 已注释 | — |
| [0x886c](0x886c.c) | `<EXTERNAL>::g_free` | 通过过程链接表转发对 g\_free 的调用。 | 已注释 | — |
| [0x8878](0x8878.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x8884](0x8884.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x8890](0x8890.c) | `<EXTERNAL>::g_type_children` | 通过过程链接表转发对 g\_type\_children 的调用。 | 已注释 | — |
| [0x889c](0x889c.c) | `<EXTERNAL>::g_type_from_name` | 通过过程链接表转发对 g\_type\_from\_name 的调用。 | 已注释 | — |
| [0x88b4](0x88b4.c) | `<EXTERNAL>::g_strconcat` | 通过过程链接表转发对 g\_strconcat 的调用。 | 已注释 | — |
| [0x88c0](0x88c0.c) | `<EXTERNAL>::g_log_set_always_fatal` | 通过过程链接表转发对 g\_log\_set\_always\_fatal 的调用。 | 已注释 | — |
| [0x88cc](0x88cc.c) | `<EXTERNAL>::g_fprintf` | 通过过程链接表转发对 g\_fprintf 的调用。 | 已注释 | — |
| [0x88d8](0x88d8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x88e4](0x88e4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x88f0](0x88f0.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x88fc](0x88fc.c) | `<EXTERNAL>::g_type_name` | 通过过程链接表转发对 g\_type\_name 的调用。 | 已注释 | — |
| [0x8908](0x8908.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x8914](0x8914.c) | `<EXTERNAL>::g_malloc_n` | 通过过程链接表转发对 g\_malloc\_n 的调用。 | 已注释 | — |
| [0x8920](0x8920.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x892c](0x892c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x8968](0x8968.c) | `FUN_00008968` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x898c](0x898c.c) | `FUN_0000898c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8a04](0x8a04.c) | `_FINI_0` | ELF 退出清理，0x1186c 标记非零时直接返回，否则调用 0x898c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x8a2c](0x8a2c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8a60](0x8a60.c) | `FUN_00008a60` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_type\_children、g\_fprintf、g\_type\_name、strlen、fputc，使用字符串 "%s%s "，并访问全局量 DAT\_00011878，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8cd8](0x8cd8.c) | `FUN_00008cd8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g\_fprintf，使用字符串 "usage: gobject-query &lt;qualifier&gt; \[-r &lt;type&gt;\] …"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8dfc](0x8dfc.c) | `FUN_00008dfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g\_log\_set\_always\_fatal、g\_malloc\_n、memcpy、FUN\_00008a60、g\_type\_name，使用字符串 "-s"，并访问全局量 DAT\_00009460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93c8](0x93c8.c) | `FUN_000093c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、\_init，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9430](0x9430.c) | `_fini` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
