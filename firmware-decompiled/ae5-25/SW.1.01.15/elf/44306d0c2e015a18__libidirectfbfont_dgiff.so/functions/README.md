<!-- index_readmes.py -->

# libidirectfbfont_dgiff.so · ARM:LE:32:v8 · 44306d0c2e01 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10b38 → 0x10b44 → 0x10c94 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x109cc–0x11234](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109cc](0x109cc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b50，不传入参数。 | 已注释 | — |
| [0x109ec](0x109ec.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x10a04](0x10a04.c) | `<EXTERNAL>::dfb_surface_write_buffer` | 通过过程链接表转发对 dfb\_surface\_write\_buffer 的调用。 | 已注释 | — |
| [0x10a1c](0x10a1c.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x10a28](0x10a28.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x10a50](0x10a50.c) | `<EXTERNAL>::IDirectFBFont_Destruct` | 通过过程链接表转发对 IDirectFBFont\_Destruct 的调用。 | 已注释 | — |
| [0x10a5c](0x10a5c.c) | `<EXTERNAL>::dfb_pixelformat_name` | 通过过程链接表转发对 dfb\_pixelformat\_name 的调用。 | 已注释 | — |
| [0x10a68](0x10a68.c) | `<EXTERNAL>::fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x10a74](0x10a74.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x10a80](0x10a80.c) | `<EXTERNAL>::dfb_font_destroy` | 通过过程链接表转发对 dfb\_font\_destroy 的调用。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10a98](0x10a98.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10aa4](0x10aa4.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x10abc](0x10abc.c) | `<EXTERNAL>::IDirectFBFont_Construct` | 通过过程链接表转发对 IDirectFBFont\_Construct 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `<EXTERNAL>::dfb_font_create` | 通过过程链接表转发对 dfb\_font\_create 的调用。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10afc](0x10afc.c) | `<EXTERNAL>::direct_hash_insert` | 通过过程链接表转发对 direct\_hash\_insert 的调用。 | 已注释 | — |
| [0x10b08](0x10b08.c) | `<EXTERNAL>::CoreDFB_CreateSurface` | 通过过程链接表转发对 CoreDFB\_CreateSurface 的调用。 | 已注释 | — |
| [0x10b14](0x10b14.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10b20](0x10b20.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10b2c](0x10b2c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10b38](0x10b38.c) | `IDirectFBFont_DGIFF_dtor` | 实现 IDirectFBFont\_DGIFF\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010a44、PTR\_s\_HxDpG\_00022090。 | 已确认（静态）、重点复核 | — |
| [0x10b44](0x10b44.c) | `IDirectFBFont_DGIFF_ctor` | 实现 IDirectFBFont\_DGIFF\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010acc、PTR\_s\_HxDpG\_00022090。 | 已确认（静态）、重点复核 | — |
| [0x10b50](0x10b50.c) | `FUN_00010b50` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `FUN_00010b74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `FUN_00010ba0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bd4](0x10bd4.c) | `_FINI_0` | ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b20 调用 \_\_cxa\_finalize，再调用 0x10b74 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10c14](0x10c14.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c94](0x10c94.c) | `FUN_00010c94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、\_\_errno\_location、errno2result、direct\_messages\_perror、\_\_fxstat，使用字符串 "Font/DGIFF: Failure during open() of \\'%s\\'! "，并访问全局量 LAB\_00010d26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1112c](0x1112c.c) | `FUN_0001112c` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_errno\_location、errno2result、direct\_messages\_perror、read，使用字符串 "Font/DGIFF: Failure during open() of \\'%s\\'! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11234](0x11234.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
