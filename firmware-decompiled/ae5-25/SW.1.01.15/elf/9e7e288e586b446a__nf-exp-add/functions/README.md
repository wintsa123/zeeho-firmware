<!-- index_readmes.py -->

# nf-exp-add · ARM:LE:32:v8 · 9e7e288e586b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x111d0 → 0x11290 → 0x11200 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10a18–0x112d4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10a18](0x10a18.c) | `_DT_INIT` | 将调用转交给 FUN\_00011200，不传入参数。 | 已注释 | — |
| [0x10a38](0x10a38.c) | `<EXTERNAL>::nl_cli_exp_parse_id` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_id 的调用。 | 已注释 | — |
| [0x10a44](0x10a44.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10a50](0x10a50.c) | `<EXTERNAL>::nl_cli_fatal` | 通过过程链接表转发对 nl\_cli\_fatal 的调用。 | 已注释 | — |
| [0x10a5c](0x10a5c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10a74](0x10a74.c) | `<EXTERNAL>::nl_cli_exp_parse_family` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_family 的调用。 | 已注释 | — |
| [0x10a80](0x10a80.c) | `<EXTERNAL>::nl_cli_exp_parse_helper_name` | 通过过程链接表转发对 nl\_cli\_exp\_parse\_helper\_name 的调用。 | 已注释 | — |
| [0x111d0](0x111d0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11200](0x11200.c) | `FUN_00011200` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11224](0x11224.c) | `FUN_00011224` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11248](0x11248.c) | `FUN_00011248` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11274](0x11274.c) | `_FINI_0` | ELF 退出清理，0x2227c 标记非零时直接返回，否则调用 0x11224 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1128c](0x1128c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11290](0x11290.c) | `FUN_00011290` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112d4](0x112d4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
