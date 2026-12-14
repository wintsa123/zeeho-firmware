<!-- index_readmes.py -->

# libdl-2.30.so · ARM:LE:32:v8 · 684b49f95b70 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 15 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x421c0998 → 0x421c09a8 → 0x421c09cc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x421c0884–0x421c1368](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x421c0884](0x421c0884.c) | `_DT_INIT` | 将调用转交给 FUN\_421c09a8，不传入参数。 | 已注释 | — |
| [0x421c08a4](0x421c08a4.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x421c08b0](0x421c08b0.c) | `<EXTERNAL>::__pthread_key_create` | 通过过程链接表转发对 \_\_pthread\_key\_create 的调用。 | 已注释 | — |
| [0x421c08bc](0x421c08bc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x421c08c8](0x421c08c8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x421c08d4](0x421c08d4.c) | `<EXTERNAL>::__pthread_getspecific` | 通过过程链接表转发对 \_\_pthread\_getspecific 的调用。 | 已注释 | — |
| [0x421c08e0](0x421c08e0.c) | `<EXTERNAL>::__dcgettext` | 通过过程链接表转发对 \_\_dcgettext 的调用。 | 已注释 | — |
| [0x421c08ec](0x421c08ec.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x421c08f8](0x421c08f8.c) | `<EXTERNAL>::_dl_catch_error` | 通过过程链接表转发对 \_dl\_catch\_error 的调用。 | 已注释 | — |
| [0x421c0914](0x421c0914.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x421c092c](0x421c092c.c) | `<EXTERNAL>::_dl_signal_error` | 通过过程链接表转发对 \_dl\_signal\_error 的调用。 | 已注释 | — |
| [0x421c0938](0x421c0938.c) | `<EXTERNAL>::_dl_vsym` | 通过过程链接表转发对 \_dl\_vsym 的调用。 | 已注释 | — |
| [0x421c0944](0x421c0944.c) | `<EXTERNAL>::__pthread_once` | 通过过程链接表转发对 \_\_pthread\_once 的调用。 | 已注释 | — |
| [0x421c0950](0x421c0950.c) | `<EXTERNAL>::__asprintf` | 通过过程链接表转发对 \_\_asprintf 的调用。 | 已注释 | — |
| [0x421c0960](0x421c0960.c) | `<EXTERNAL>::_dl_addr` | 通过过程链接表转发对 \_dl\_addr 的调用。 | 已注释 | — |
| [0x421c096c](0x421c096c.c) | `<EXTERNAL>::_dl_sym` | 通过过程链接表转发对 \_dl\_sym 的调用。 | 已注释 | — |
| [0x421c098c](0x421c098c.c) | `<EXTERNAL>::__pthread_setspecific` | 通过过程链接表转发对 \_\_pthread\_setspecific 的调用。 | 已注释 | — |
| [0x421c0998](0x421c0998.c) | `entry` | 将调用转交给 FUN\_421c0d08。 | 已注释 | — |
| [0x421c09a8](0x421c09a8.c) | `FUN_421c09a8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x421c09cc](0x421c09cc.c) | `FUN_421c09cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c09f8](0x421c09f8.c) | `FUN_421c09f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c0a2c](0x421c0a2c.c) | `_FINI_0` | ELF 退出清理，0x421d208c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421c08c8 调用 \_\_cxa\_finalize，再调用 0x421c09cc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x421c0a6c](0x421c0a6c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421c0b0c](0x421c0b0c.c) | `dlopen` | 功能未能确认；函数体调用了 FUN\_421c0f5c。 | 待确认 | — |
| [0x421c0b7c](0x421c0b7c.c) | `dlclose` | 功能未能确认；通过 \_dlfcn\_hook + 4 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x421c0ba8） .text Thumb，入口 ldr r3, \[pc, #0x2c\]。核对间接跳转目标及返回寄存器 |
| [0x421c0bd0](0x421c0bd0.c) | `dlsym` | 功能未能确认；通过 \_dlfcn\_hook + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x421c0c58](0x421c0c58.c) | `dlvsym` | 功能未能确认；通过 \_dlfcn\_hook + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x421c0d08](0x421c0d08.c) | `FUN_421c0d08` | 功能未能确认；可见对 strcmp、\_dl\_addr 的调用。 | 待确认 | — |
| [0x421c0d50](0x421c0d50.c) | `FUN_421c0d50` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x421c0d88](0x421c0d88.c) | `dlerror` | 功能未能确认；可见对 \_\_pthread\_once、\_\_pthread\_getspecific 的调用。 | 待确认 | — |
| [0x421c0f5c](0x421c0f5c.c) | `FUN_421c0f5c` | 功能未能确认；可见对 \_\_pthread\_once、\_\_pthread\_getspecific 的调用。 | 待确认 | — |
| [0x421c1088](0x421c1088.c) | `FUN_421c1088` | 功能未能确认；可见对 \_\_pthread\_getspecific、\_\_pthread\_setspecific 的调用。 | 待确认 | — |
| [0x421c10fc](0x421c10fc.c) | `dladdr` | 功能未能确认；可见对 \_dl\_addr 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x421c111a） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x421c1128](0x421c1128.c) | `dladdr1` | 功能未能确认；可见对 \_dl\_addr 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x421c1160） .text Thumb，入口 push {r4, r5, r6, r7}。核对间接跳转目标及返回寄存器 |
| [0x421c1170](0x421c1170.c) | `FUN_421c1170` | 功能未能确认；可见对 \_dl\_signal\_error、strcpy 的调用。 | 待确认 | — |
| [0x421c1204](0x421c1204.c) | `dlinfo` | 功能未能确认；通过 \_dlfcn\_hook + 0x1c 处的函数指针间接调用。 | 待确认 | — |
| [0x421c12f4](0x421c12f4.c) | `dlmopen` | 功能未能确认；通过 \_dlfcn\_hook + 0x20 处的函数指针间接调用。 | 待确认 | — |
| [0x421c134c](0x421c134c.c) | `_INIT_1` | 功能未能确认；可见将 param\_1 写入 DAT\_421d20b8 的操作。 | 待确认 | — |
| [0x421c1364](0x421c1364.c) | `__libdl_freeres` | 功能未能确认；可见对 \_\_pthread\_getspecific、\_\_pthread\_setspecific 的调用。 | 待确认 | — |
| [0x421c1368](0x421c1368.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
