<!-- index_readmes.py -->

# libbt_log.so · ARM:LE:32:v8 · 22b34ee35a5e 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 18 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10610 → 0x1058c → 0x10664 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10500–0x10760](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10500](0x10500.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10520](0x10520.c) | `<EXTERNAL>::vprintf` | 通过过程链接表转发对 vprintf 的调用。 | 已注释 | — |
| [0x10538](0x10538.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x10544](0x10544.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10550](0x10550.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1055c](0x1055c.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10568](0x10568.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10574](0x10574.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10580](0x10580.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1058c](0x1058c.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x105b0](0x105b0.c) | `FUN_000105b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x105dc](0x105dc.c) | `FUN_000105dc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10610](0x10610.c) | `_FINI_0` | ELF 退出清理，0x21048 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10580 调用 \_\_cxa\_finalize，再调用 0x105b0 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10650](0x10650.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10654](0x10654.c) | `logsystem_set_level` | 功能未能确认；可见将 param\_1 写入 DAT\_00021044 的操作。 | 待确认 | — |
| [0x10664](0x10664.c) | `logsystem_get_level` | 返回全局数据 DAT\_00021044。 | 已注释 | — |
| [0x10670](0x10670.c) | `__bt_stack_log_print` | 功能未能确认；可见对 vsnprintf、strstr 的调用。 | 待确认 | — |
| [0x10760](0x10760.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
