<!-- index_readmes.py -->

# libidirectfbvideoprovider_v4l.so · ARM:LE:32:v8 · 2c888fac7db7 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 56 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10fb0 → 0x10fbc → 0x11214 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10d7c–0x123e4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10d7c](0x10d7c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010fc8，不传入参数。 | 已注释 | — |
| [0x10d9c](0x10d9c.c) | `<EXTERNAL>::dfb_rectangle_intersect` | 通过过程链接表转发对 dfb\_rectangle\_intersect 的调用。 | 已注释 | — |
| [0x10da8](0x10da8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10db4](0x10db4.c) | `<EXTERNAL>::dfb_surface_set_field` | 通过过程链接表转发对 dfb\_surface\_set\_field 的调用。 | 已注释 | — |
| [0x10dc0](0x10dc0.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x10dcc](0x10dcc.c) | `<EXTERNAL>::dfb_surface_lock_buffer` | 通过过程链接表转发对 dfb\_surface\_lock\_buffer 的调用。 | 已注释 | — |
| [0x10dd8](0x10dd8.c) | `<EXTERNAL>::direct_thread_destroy` | 通过过程链接表转发对 direct\_thread\_destroy 的调用。 | 已注释 | — |
| [0x10df0](0x10df0.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `<EXTERNAL>::dfb_primary_layer_pixelformat` | 通过过程链接表转发对 dfb\_primary\_layer\_pixelformat 的调用。 | 已注释 | — |
| [0x10e08](0x10e08.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10e14](0x10e14.c) | `<EXTERNAL>::direct_thread_join` | 通过过程链接表转发对 direct\_thread\_join 的调用。 | 已注释 | — |
| [0x10e20](0x10e20.c) | `<EXTERNAL>::dfb_surface_unlock_buffer` | 通过过程链接表转发对 dfb\_surface\_unlock\_buffer 的调用。 | 已注释 | — |
| [0x10e2c](0x10e2c.c) | `<EXTERNAL>::fusion_reactor_attach` | 通过过程链接表转发对 fusion\_reactor\_attach 的调用。 | 已注释 | — |
| [0x10e38](0x10e38.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x10e44](0x10e44.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x10e60](0x10e60.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x10e6c](0x10e6c.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x10e78](0x10e78.c) | `<EXTERNAL>::fusion_reactor_detach` | 通过过程链接表转发对 fusion\_reactor\_detach 的调用。 | 已注释 | — |
| [0x10e84](0x10e84.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10e90](0x10e90.c) | `<EXTERNAL>::dfb_gfxcard_memory_physical` | 通过过程链接表转发对 dfb\_gfxcard\_memory\_physical 的调用。 | 已注释 | — |
| [0x10e9c](0x10e9c.c) | `<EXTERNAL>::fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x10ea8](0x10ea8.c) | `<EXTERNAL>::dfb_core_cleanup_remove` | 通过过程链接表转发对 dfb\_core\_cleanup\_remove 的调用。 | 已注释 | — |
| [0x10eb4](0x10eb4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x10ec0](0x10ec0.c) | `<EXTERNAL>::fusion_ref_up` | 通过过程链接表转发对 fusion\_ref\_up 的调用。 | 已注释 | — |
| [0x10ecc](0x10ecc.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x10ed8](0x10ed8.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x10ee4](0x10ee4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10ef0](0x10ef0.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x10efc](0x10efc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x10f08](0x10f08.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10f20](0x10f20.c) | `<EXTERNAL>::direct_strdup` | 通过过程链接表转发对 direct\_strdup 的调用。 | 已注释 | — |
| [0x10f2c](0x10f2c.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x10f48](0x10f48.c) | `<EXTERNAL>::dfb_core_cleanup_add` | 通过过程链接表转发对 dfb\_core\_cleanup\_add 的调用。 | 已注释 | — |
| [0x10f64](0x10f64.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x10f70](0x10f70.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10f7c](0x10f7c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10f88](0x10f88.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x10f94](0x10f94.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10fa0](0x10fa0.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x10fb0](0x10fb0.c) | `IDirectFBVideoProvider_V4L_dtor` | 实现 IDirectFBVideoProvider\_V4L\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010e54、PTR\_s\_HxDpG\_000230d4。 | 已确认（静态）、重点复核 | — |
| [0x10fbc](0x10fbc.c) | `IDirectFBVideoProvider_V4L_ctor` | 实现 IDirectFBVideoProvider\_V4L\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010f58、PTR\_s\_HxDpG\_000230d4。 | 已确认（静态）、重点复核 | — |
| [0x10fc8](0x10fc8.c) | `FUN_00010fc8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10fec](0x10fec.c) | `FUN_00010fec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11018](0x11018.c) | `FUN_00011018` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1104c](0x1104c.c) | `_FINI_0` | ELF 退出清理，0x230ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f94 调用 \_\_cxa\_finalize，再调用 0x10fec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1108c](0x1108c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11214](0x11214.c) | `FUN_00011214` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11230](0x11230.c) | `FUN_00011230` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、errno2result、direct\_messages\_perror，使用字符串 "DirectFB/Video4Linux: VIDIOCGPICT failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11540](0x11540.c) | `FUN_00011540` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、direct\_thread\_join、direct\_thread\_destroy、ioctl，使用字符串 "DirectFB/Video4Linux: Could not stop capturin…"，并访问全局量 LAB\_000115ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11648](0x11648.c) | `FUN_00011648` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、fusion\_ref\_up、dfb\_surface\_lock\_buffer、dfb\_surface\_unlock\_buffer、dfb\_surface\_set\_field，使用字符串 "DirectFB/Video4Linux: dfb\_surface\_ref() faile…"，并访问全局量 LAB\_000117b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x119f8](0x119f8.c) | `FUN_000119f8` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp，使用字符串 "/dev/video"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a3c](0x11a3c.c) | `FUN_00011a3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011540、munmap、close、direct\_messages\_bug，使用字符串 "v4l\_deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b08](0x11b08.c) | `FUN_00011b08` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dfb\_rectangle\_intersect、FUN\_00011540、pthread\_mutex\_lock、getenv、dfb\_surface\_lock\_buffer，使用字符串 "DFB\_V4L\_GRAB"，并访问全局量 LAB\_00011cca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12160](0x12160.c) | `FUN_00012160` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00012198，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00012190） 按原厂 ELF（Thumb）由 0x12186 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x12198+k\*0x10（k=0..31，首 0x12198、末 0x12388）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x123e4](0x123e4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
