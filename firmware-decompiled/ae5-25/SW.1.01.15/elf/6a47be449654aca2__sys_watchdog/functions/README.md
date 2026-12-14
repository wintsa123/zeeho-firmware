<!-- index_readmes.py -->

# sys_watchdog · ARM:LE:32:v8 · 6a47be449654 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 39 · 未确认 18 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10898 → 0x105a4 → 0x108c8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105a4–0x11090](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105a4](0x105a4.c) | `_DT_INIT` | 将调用转交给 FUN\_000108c8，不传入参数。 | 已注释 | — |
| [0x105c4](0x105c4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x105d0](0x105d0.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x105e8](0x105e8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x105f4](0x105f4.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10600](0x10600.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x1060c](0x1060c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10618](0x10618.c) | `<EXTERNAL>::IPC_FunctionCall_timeout` | 通过过程链接表转发对 IPC\_FunctionCall\_timeout 的调用。 | 已注释 | — |
| [0x10624](0x10624.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10630](0x10630.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x1063c](0x1063c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10648](0x10648.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x10654](0x10654.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10660](0x10660.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10670](0x10670.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x1067c](0x1067c.c) | `FUN_0001067c` | 功能未能确认；可见对 getopt\_long、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10898](0x10898.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `FUN_000108c8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `FUN_000108ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10910](0x10910.c) | `FUN_00010910` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `_FINI_0` | 功能未能确认；函数体调用了 FUN\_000108ec。 | 待确认 | — |
| [0x10954](0x10954.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10958](0x10958.c) | `FUN_00010958` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x109b0](0x109b0.c) | `FUN_000109b0` | 功能未能确认；可见对 fputs 的调用。 | 待确认 | — |
| [0x10a50](0x10a50.c) | `FUN_00010a50` | 功能未能确认；可见对 memset、fprintf 的调用。 | 待确认 | — |
| [0x10ba0](0x10ba0.c) | `FUN_00010ba0` | 功能未能确认；可见对 fprintf、memset 的调用。 | 待确认 | — |
| [0x10c24](0x10c24.c) | `FUN_00010c24` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10c80](0x10c80.c) | `FUN_00010c80` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10d54](0x10d54.c) | `FUN_00010d54` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10d9c](0x10d9c.c) | `FUN_00010d9c` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10de4](0x10de4.c) | `FUN_00010de4` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10e28](0x10e28.c) | `FUN_00010e28` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10e70](0x10e70.c) | `FUN_00010e70` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10eb8](0x10eb8.c) | `FUN_00010eb8` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10f24](0x10f24.c) | `FUN_00010f24` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10f78](0x10f78.c) | `FUN_00010f78` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x10fcc](0x10fcc.c) | `FUN_00010fcc` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall\_timeout 的调用。 | 待确认 | — |
| [0x1104c](0x1104c.c) | `FUN_0001104c` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x11090](0x11090.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
