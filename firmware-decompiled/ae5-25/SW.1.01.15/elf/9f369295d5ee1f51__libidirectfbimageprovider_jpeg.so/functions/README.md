<!-- index_readmes.py -->

# libidirectfbimageprovider_jpeg.so · ARM:LE:32:v8 · 9f369295d5ee 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10c0c → 0x10c18 → 0x10d14 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10a90–0x119d4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10a90](0x10a90.c) | `_DT_INIT` | 将调用转交给 FUN\_00010c24，不传入参数。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `<EXTERNAL>::dfb_surface_lock_buffer` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer 的调用。 | 已注释 | — |
| [0x10abc](0x10abc.c) | `<EXTERNAL>::jpeg_finish_decompress` | 通过过程链接表转发对 jpeg\_finish\_decompress 的调用。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `<EXTERNAL>::dfb_primary_layer_pixelformat` | 通过过程链接表转发对 dfb\_primary\_layer\_pixelformat 的调用。 | 已注释 | — |
| [0x10ae0](0x10ae0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10aec](0x10aec.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `<EXTERNAL>::jpeg_calc_output_dimensions` | 通过过程链接表转发对 jpeg\_calc\_output\_dimensions 的调用。 | 已注释 | — |
| [0x10b04](0x10b04.c) | `<EXTERNAL>::dfb_surface_unlock_buffer` | 通过过程链接表转发对 dfb\_surface\_unlock\_buffer 的调用。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x10b2c](0x10b2c.c) | `<EXTERNAL>::dfb_scale_linear_32` | 通过过程链接表转发对 dfb\_scale\_linear\_32 的调用。 | 已注释 | — |
| [0x10b38](0x10b38.c) | `<EXTERNAL>::_setjmp` | 通过过程链接表转发对 \_setjmp 的调用。 | 已注释 | — |
| [0x10b44](0x10b44.c) | `<EXTERNAL>::DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x10b50](0x10b50.c) | `<EXTERNAL>::jpeg_abort_decompress` | 通过过程链接表转发对 jpeg\_abort\_decompress 的调用。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `<EXTERNAL>::jpeg_read_header` | 通过过程链接表转发对 jpeg\_read\_header 的调用。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `<EXTERNAL>::jpeg_destroy_decompress` | 通过过程链接表转发对 jpeg\_destroy\_decompress 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10b8c](0x10b8c.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::dfb_copy_buffer_32` | 通过过程链接表转发对 dfb\_copy\_buffer\_32 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::jpeg_CreateDecompress` | 通过过程链接表转发对 jpeg\_CreateDecompress 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::jpeg_start_decompress` | 通过过程链接表转发对 jpeg\_start\_decompress 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::jpeg_read_scanlines` | 通过过程链接表转发对 jpeg\_read\_scanlines 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::jpeg_std_error` | 通过过程链接表转发对 jpeg\_std\_error 的调用。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10c0c](0x10c0c.c) | `IDirectFBImageProvider_JPEG_dtor` | 实现 IDirectFBImageProvider\_JPEG\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010b20、PTR\_s\_HxDpG\_00022098。 | 已确认（静态）、重点复核 | — |
| [0x10c18](0x10c18.c) | `IDirectFBImageProvider_JPEG_ctor` | 实现 IDirectFBImageProvider\_JPEG\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010b9c、PTR\_s\_HxDpG\_00022098。 | 已确认（静态）、重点复核 | — |
| [0x10c24](0x10c24.c) | `FUN_00010c24` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10c48](0x10c48.c) | `FUN_00010c48` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `FUN_00010c74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ca8](0x10ca8.c) | `_FINI_0` | ELF 退出清理，0x220b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10be4 调用 \_\_cxa\_finalize，再调用 0x10c48 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ce8](0x10ce8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d14](0x10d14.c) | `FUN_00010d14` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00011044\_1、LAB\_00010d04\_1，读写参数对象字段，使用常量 0x10000、0x10fa9。 | 已确认（静态）、重点复核 | — |
| [0x10de4](0x10de4.c) | `FUN_00010de4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10fa8](0x10fa8.c) | `FUN_00010fa8` | 内部函数：作为内部辅助例程执行数据处理；调用 DirectFBError，使用字符串 "(DirectFB/ImageProvider\_JPEG) GetData failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11188](0x11188.c) | `FUN_00011188` | 内部函数：作为内部辅助例程执行数据处理；调用 \_setjmp，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11198](0x11198.c) | `FUN_00011198` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 SBORROW4、dfb\_surface\_lock\_buffer、dfb\_scale\_linear\_32、dfb\_surface\_unlock\_buffer、direct\_free，使用字符串 "ImageProvider/JPEG: Error during decoding! "，并访问全局量 DAT\_00010f9d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x119d4](0x119d4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
