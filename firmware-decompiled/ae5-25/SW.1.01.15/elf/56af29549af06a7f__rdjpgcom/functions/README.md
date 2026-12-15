<!-- index_readmes.py -->

# rdjpgcom · ARM:LE:32:v8 · 56af29549af0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10b54 → 0x10b84 → 0x10ba8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1065c–0x10eac](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1065c](0x1065c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b84，不传入参数。 | 已注释 | — |
| [0x1067c](0x1067c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x106ac](0x106ac.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x106b8](0x106b8.c) | `<EXTERNAL>::__ctype_tolower_loc` | 通过过程链接表转发对 \_\_ctype\_tolower\_loc 的调用。 | 已注释 | — |
| [0x106d0](0x106d0.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x106dc](0x106dc.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x1071c](0x1071c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10728](0x10728.c) | `<EXTERNAL>::getc` | 通过过程链接表转发对 getc 的调用。 | 已注释 | — |
| [0x10b54](0x10b54.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `FUN_00010b84` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `FUN_00010ba8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `FUN_00010bcc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bf8](0x10bf8.c) | `_FINI_0` | ELF 退出清理，0x22068 标记非零时直接返回，否则调用 0x10ba8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c10](0x10c10.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10eac](0x10eac.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
