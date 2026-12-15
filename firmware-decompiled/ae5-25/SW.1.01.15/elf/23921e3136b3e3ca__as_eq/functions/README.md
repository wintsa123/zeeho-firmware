<!-- index_readmes.py -->

# as_eq · ARM:LE:32:v8 · 23921e3136b3 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 19 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10674 → 0x10734 → 0x1088c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1050c–0x10a28](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1050c](0x1050c.c) | `_DT_INIT` | 将调用转交给 FUN\_000106a4，不传入参数。 | 已注释 | — |
| [0x1052c](0x1052c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10538](0x10538.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10550](0x10550.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x1055c](0x1055c.c) | `<EXTERNAL>::AudioCreator::createAudioAppSetting` | 通过过程链接表转发对 AudioCreator::createAudioAppSetting 的调用。 | 已注释 | — |
| [0x10568](0x10568.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10574](0x10574.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10580](0x10580.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1058c](0x1058c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10674](0x10674.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x106a4](0x106a4.c) | `FUN_000106a4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x106c8](0x106c8.c) | `FUN_000106c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106ec](0x106ec.c) | `FUN_000106ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10718](0x10718.c) | `_FINI_0` | ELF 退出清理，0x21038 标记非零时直接返回，否则调用 0x106c8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10730](0x10730.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10734](0x10734.c) | `FUN_00010734` | 内部函数：作为内部辅助例程执行数据处理；调用 AudioCreator::createAudioAppSetting、puts、strncmp，使用字符串 "get app setting failed"，并访问全局量 DAT\_00021050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1088c](0x1088c.c) | `FUN_0001088c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 AudioCreator::createAudioAppSetting、puts、printf，使用字符串 "get app setting failed"，并访问全局量 DAT\_0002106c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109e4](0x109e4.c) | `FUN_000109e4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10a28](0x10a28.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
