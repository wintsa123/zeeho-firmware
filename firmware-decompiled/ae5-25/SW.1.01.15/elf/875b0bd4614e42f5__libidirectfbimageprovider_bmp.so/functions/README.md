<!-- index_readmes.py -->

# libidirectfbimageprovider_bmp.so · ARM:LE:32:v8 · 875b0bd4614e 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 24 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x107e4 → 0x107f0 → 0x108dc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1071c–0x112cc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1071c](0x1071c.c) | `_DT_INIT` | 将调用转交给 FUN\_000107fc，不传入参数。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `<EXTERNAL>::dfb_surface_lock_buffer` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer 的调用。 | 已注释 | — |
| [0x10754](0x10754.c) | `<EXTERNAL>::dfb_surface_unlock_buffer` | 通过过程链接表转发对 dfb\_surface\_unlock\_buffer 的调用。 | 已注释 | — |
| [0x10760](0x10760.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x1077c](0x1077c.c) | `<EXTERNAL>::dfb_scale_linear_32` | 通过过程链接表转发对 dfb\_scale\_linear\_32 的调用。 | 已注释 | — |
| [0x10788](0x10788.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10794](0x10794.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x107b0](0x107b0.c) | `<EXTERNAL>::dfb_copy_buffer_32` | 通过过程链接表转发对 dfb\_copy\_buffer\_32 的调用。 | 已注释 | — |
| [0x107bc](0x107bc.c) | `<EXTERNAL>::direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x107c8](0x107c8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `IDirectFBImageProvider_BMP_dtor` | 实现 IDirectFBImageProvider\_BMP\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010770、PTR\_s\_HxDpG\_00022058。 | 已确认（静态）、重点复核 | — |
| [0x107f0](0x107f0.c) | `IDirectFBImageProvider_BMP_ctor` | 实现 IDirectFBImageProvider\_BMP\_ctor：处理相关业务逻辑；操作全局量 LAB\_000107a4、PTR\_s\_HxDpG\_00022058。 | 已确认（静态）、重点复核 | — |
| [0x107fc](0x107fc.c) | `FUN_000107fc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10820](0x10820.c) | `FUN_00010820` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1084c](0x1084c.c) | `FUN_0001084c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10880](0x10880.c) | `_FINI_0` | ELF 退出清理，0x22070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107c8 调用 \_\_cxa\_finalize，再调用 0x10820 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x108c0](0x108c0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108dc](0x108dc.c) | `FUN_000108dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109f0](0x109f0.c) | `FUN_000109f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a14](0x10a14.c) | `FUN_00010a14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a30](0x10a30.c) | `FUN_00010a30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surface\_lock\_buffer、dfb\_scale\_linear\_32、dfb\_surface\_unlock\_buffer、direct\_malloc、direct\_messages\_warn，使用字符串 "IDirectFBImageProvider\_BMP\_RenderTo"，并访问全局量 LAB\_00010b12，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10f20](0x10f20.c) | `FUN_00010f20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_calloc、FUN\_000108dc、direct\_messages\_error、direct\_malloc、direct\_messages\_warn，使用字符串 "IDirectFBImageProvider\_BMP: Invalid offset %0…"，并访问全局量 LAB\_00011004，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x112cc](0x112cc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
