<!-- index_readmes.py -->

# libruntimetracking.so · ARM:LE:32:v8 · 8053456dae08 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 25 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1071c → 0x10698 → 0x10630 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10630–0x10ec0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10630](0x10630.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1065c](0x1065c.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10668](0x10668.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10674](0x10674.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10680](0x10680.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1068c](0x1068c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10698](0x10698.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x106bc](0x106bc.c) | `FUN_000106bc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106e8](0x106e8.c) | `FUN_000106e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1071c](0x1071c.c) | `_FINI_0` | ELF 退出清理，0x22038 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1068c 调用 \_\_cxa\_finalize，再调用 0x106bc 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x1075c](0x1075c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10760](0x10760.c) | `rttrack_dump_header` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x107d0](0x107d0.c) | `rttrack_dump_module` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10844](0x10844.c) | `rttrack_dump_allparam` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x108b8](0x108b8.c) | `rttrack_dump_parambyidx` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x1094c](0x1094c.c) | `rttrack_set_paramvalue_ll` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x109e8](0x109e8.c) | `rttrack_set_paramvalue_int` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10a80](0x10a80.c) | `rttrack_set_paramvalue_str` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10b18](0x10b18.c) | `rttrack_set_paramname_str` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10bb4](0x10bb4.c) | `rttrack_set_param_ll` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10c58](0x10c58.c) | `rttrack_set_param_int` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10cf8](0x10cf8.c) | `rttrack_set_param_str` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10d98](0x10d98.c) | `rttrack_req_trackidx` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10e28](0x10e28.c) | `rttrack_init_module` | 功能未能确认；可见对 open64、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x10ec0](0x10ec0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
