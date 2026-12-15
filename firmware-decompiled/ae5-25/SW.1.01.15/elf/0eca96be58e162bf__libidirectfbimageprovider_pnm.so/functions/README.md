<!-- index_readmes.py -->

# libidirectfbimageprovider_pnm.so · ARM:LE:32:v8 · 0eca96be58e1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 30 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10948 → 0x10954 → 0x10b18 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10844–0x11910](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10844](0x10844.c) | `_DT_INIT` | 将调用转交给 FUN\_00010960，不传入参数。 | 已注释 | — |
| [0x10864](0x10864.c) | `<EXTERNAL>::dfb_surface_lock_buffer` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer 的调用。 | 已注释 | — |
| [0x1087c](0x1087c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::dfb_surface_unlock_buffer` | 通过过程链接表转发对 dfb\_surface\_unlock\_buffer 的调用。 | 已注释 | — |
| [0x10894](0x10894.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::dfb_scale_linear_32` | 通过过程链接表转发对 dfb\_scale\_linear\_32 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::DirectFBErrorString` | 通过过程链接表转发对 DirectFBErrorString 的调用。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x108f8](0x108f8.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10914](0x10914.c) | `<EXTERNAL>::dfb_copy_buffer_32` | 通过过程链接表转发对 dfb\_copy\_buffer\_32 的调用。 | 已注释 | — |
| [0x10920](0x10920.c) | `<EXTERNAL>::direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x1092c](0x1092c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10948](0x10948.c) | `IDirectFBImageProvider_PNM_dtor` | 实现 IDirectFBImageProvider\_PNM\_dtor：处理相关业务逻辑；操作全局量 LAB\_000108a4、PTR\_s\_HxDpG\_00022070。 | 已确认（静态）、重点复核 | — |
| [0x10954](0x10954.c) | `IDirectFBImageProvider_PNM_ctor` | 实现 IDirectFBImageProvider\_PNM\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010908、PTR\_s\_HxDpG\_00022070。 | 已确认（静态）、重点复核 | — |
| [0x10960](0x10960.c) | `FUN_00010960` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10984](0x10984.c) | `FUN_00010984` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109b0](0x109b0.c) | `FUN_000109b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109e4](0x109e4.c) | `_FINI_0` | ELF 退出清理，0x22088 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1092c 调用 \_\_cxa\_finalize，再调用 0x10984 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a24](0x10a24.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b18](0x10b18.c) | `FUN_00010b18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b34](0x10b34.c) | `FUN_00010b34` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFBErrorString、direct\_messages\_error，使用字符串 "DirectFB/ImageProvider\_PNM: couldn\\'t get %i …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10be8](0x10be8.c) | `FUN_00010be8` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFBErrorString、direct\_messages\_error，使用字符串 "DirectFB/ImageProvider\_PNM: couldn\\'t get %i …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11598](0x11598.c) | `FUN_00011598` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115cc](0x115cc.c) | `FUN_000115cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、direct\_messages\_warn，使用字符串 "Allocate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11604](0x11604.c) | `FUN_00011604` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、DirectFBErrorString、direct\_messages\_error、\_\_ctype\_b\_loc、strtol，使用字符串 "DirectFB/ImageProvider\_PNM: couldn\\'t get %i …"，并访问全局量 LAB\_000116d4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11910](0x11910.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
