<!-- index_readmes.py -->

# libdirectfbwm_default.so · ARM:LE:32:v8 · 9c91d945bc30 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 121 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

建议从 0x119a8 → 0x11b10 → 0x11b6c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11600–0x16b7c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11600](0x11600.c) | `_DT_INIT` | 将调用转交给 FUN\_000119d4，不传入参数。 | 已注释 | — |
| [0x11620](0x11620.c) | `<EXTERNAL>::fusion_skirmish_init2` | 通过过程链接表转发对 fusion\_skirmish\_init2 的调用。 | 已注释 | — |
| [0x1162c](0x1162c.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x11638](0x11638.c) | `<EXTERNAL>::fusion_skirmish_destroy` | 通过过程链接表转发对 fusion\_skirmish\_destroy 的调用。 | 已注释 | — |
| [0x11644](0x11644.c) | `<EXTERNAL>::direct_messages_once` | 通过过程链接表转发对 direct\_messages\_once 的调用。 | 已注释 | — |
| [0x11650](0x11650.c) | `<EXTERNAL>::dfb_surface_dump_buffer` | 通过过程链接表转发对 dfb\_surface\_dump\_buffer 的调用。 | 已注释 | — |
| [0x1165c](0x1165c.c) | `<EXTERNAL>::dfb_gfxcard_stretchblit` | 通过过程链接表转发对 dfb\_gfxcard\_stretchblit 的调用。 | 已注释 | — |
| [0x11674](0x11674.c) | `<EXTERNAL>::dfb_palette_search` | 通过过程链接表转发对 dfb\_palette\_search 的调用。 | 已注释 | — |
| [0x11680](0x11680.c) | `<EXTERNAL>::dfb_gfxcard_tileblit` | 通过过程链接表转发对 dfb\_gfxcard\_tileblit 的调用。 | 已注释 | — |
| [0x1168c](0x1168c.c) | `<EXTERNAL>::dfb_unsafe_region_intersect` | 通过过程链接表转发对 dfb\_unsafe\_region\_intersect 的调用。 | 已注释 | — |
| [0x11698](0x11698.c) | `<EXTERNAL>::dfb_layer_region_set_configuration` | 通过过程链接表转发对 dfb\_layer\_region\_set\_configuration 的调用。 | 已注释 | — |
| [0x116a4](0x116a4.c) | `<EXTERNAL>::dfb_layer_region_get_surface` | 通过过程链接表转发对 dfb\_layer\_region\_get\_surface 的调用。 | 已注释 | — |
| [0x116b0](0x116b0.c) | `<EXTERNAL>::fusion_reactor_attach` | 通过过程链接表转发对 fusion\_reactor\_attach 的调用。 | 已注释 | — |
| [0x116bc](0x116bc.c) | `<EXTERNAL>::fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x116c8](0x116c8.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x116d4](0x116d4.c) | `<EXTERNAL>::dfb_layer_context_set_sourcerectangle` | 通过过程链接表转发对 dfb\_layer\_context\_set\_sourcerectangle 的调用。 | 已注释 | — |
| [0x116e0](0x116e0.c) | `<EXTERNAL>::dfb_surface_set_palette` | 通过过程链接表转发对 dfb\_surface\_set\_palette 的调用。 | 已注释 | — |
| [0x116ec](0x116ec.c) | `<EXTERNAL>::dfb_gfxcard_fillrectangles` | 通过过程链接表转发对 dfb\_gfxcard\_fillrectangles 的调用。 | 已注释 | — |
| [0x116f8](0x116f8.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x11714](0x11714.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowAdd` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowAdd 的调用。 | 已注释 | — |
| [0x11720](0x11720.c) | `<EXTERNAL>::fusion_vector_destroy` | 通过过程链接表转发对 fusion\_vector\_destroy 的调用。 | 已注释 | — |
| [0x1172c](0x1172c.c) | `<EXTERNAL>::dfb_layer_wait_vsync` | 通过过程链接表转发对 dfb\_layer\_wait\_vsync 的调用。 | 已注释 | — |
| [0x11738](0x11738.c) | `<EXTERNAL>::fusion_reactor_detach` | 通过过程链接表转发对 fusion\_reactor\_detach 的调用。 | 已注释 | — |
| [0x11744](0x11744.c) | `<EXTERNAL>::dfb_window_post_event` | 通过过程链接表转发对 dfb\_window\_post\_event 的调用。 | 已注释 | — |
| [0x11750](0x11750.c) | `<EXTERNAL>::dfb_windowstack_cursor_set_opacity` | 通过过程链接表转发对 dfb\_windowstack\_cursor\_set\_opacity 的调用。 | 已注释 | — |
| [0x1175c](0x1175c.c) | `<EXTERNAL>::fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x11778](0x11778.c) | `<EXTERNAL>::fusion_skirmish_dismiss` | 通过过程链接表转发对 fusion\_skirmish\_dismiss 的调用。 | 已注释 | — |
| [0x11784](0x11784.c) | `<EXTERNAL>::fusion_ref_up` | 通过过程链接表转发对 fusion\_ref\_up 的调用。 | 已注释 | — |
| [0x11790](0x11790.c) | `<EXTERNAL>::fusion_object_get_property` | 通过过程链接表转发对 fusion\_object\_get\_property 的调用。 | 已注释 | — |
| [0x1179c](0x1179c.c) | `<EXTERNAL>::dfb_window_set_rotation` | 通过过程链接表转发对 dfb\_window\_set\_rotation 的调用。 | 已注释 | — |
| [0x117a8](0x117a8.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x117b8](0x117b8.c) | `<EXTERNAL>::dfb_layer_region_flip_update` | 通过过程链接表转发对 dfb\_layer\_region\_flip\_update 的调用。 | 已注释 | — |
| [0x117c4](0x117c4.c) | `<EXTERNAL>::dfb_updates_init` | 通过过程链接表转发对 dfb\_updates\_init 的调用。 | 已注释 | — |
| [0x117d0](0x117d0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x117dc](0x117dc.c) | `<EXTERNAL>::dfb_updates_add` | 通过过程链接表转发对 dfb\_updates\_add 的调用。 | 已注释 | — |
| [0x117e8](0x117e8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x117f4](0x117f4.c) | `<EXTERNAL>::fusion_skirmish_prevail` | 通过过程链接表转发对 fusion\_skirmish\_prevail 的调用。 | 已注释 | — |
| [0x11800](0x11800.c) | `<EXTERNAL>::dfb_window_destroy` | 通过过程链接表转发对 dfb\_window\_destroy 的调用。 | 已注释 | — |
| [0x1180c](0x1180c.c) | `<EXTERNAL>::fusion_vector_init` | 通过过程链接表转发对 fusion\_vector\_init 的调用。 | 已注释 | — |
| [0x11818](0x11818.c) | `<EXTERNAL>::dfb_layer_context_get_primary_region` | 通过过程链接表转发对 dfb\_layer\_context\_get\_primary\_region 的调用。 | 已注释 | — |
| [0x11824](0x11824.c) | `<EXTERNAL>::dfb_surface_read_buffer` | 通过过程链接表转发对 dfb\_surface\_read\_buffer 的调用。 | 已注释 | — |
| [0x11830](0x11830.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowConfig` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowConfig 的调用。 | 已注释 | — |
| [0x1183c](0x1183c.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x11848](0x11848.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowFocus` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowFocus 的调用。 | 已注释 | — |
| [0x11854](0x11854.c) | `<EXTERNAL>::dfb_windowstack_cursor_enable` | 通过过程链接表转发对 dfb\_windowstack\_cursor\_enable 的调用。 | 已注释 | — |
| [0x11860](0x11860.c) | `<EXTERNAL>::dfb_window_raisetotop` | 通过过程链接表转发对 dfb\_window\_raisetotop 的调用。 | 已注释 | — |
| [0x1186c](0x1186c.c) | `<EXTERNAL>::dfb_core_world` | 通过过程链接表转发对 dfb\_core\_world 的调用。 | 已注释 | — |
| [0x11878](0x11878.c) | `<EXTERNAL>::dfb_surface_reconfig` | 通过过程链接表转发对 dfb\_surface\_reconfig 的调用。 | 已注释 | — |
| [0x11884](0x11884.c) | `<EXTERNAL>::dfb_window_set_opacity` | 通过过程链接表转发对 dfb\_window\_set\_opacity 的调用。 | 已注释 | — |
| [0x11890](0x11890.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x1189c](0x1189c.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowRestack` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowRestack 的调用。 | 已注释 | — |
| [0x118a8](0x118a8.c) | `<EXTERNAL>::dfb_gfx_copy_to` | 通过过程链接表转发对 dfb\_gfx\_copy\_to 的调用。 | 已注释 | — |
| [0x118b4](0x118b4.c) | `<EXTERNAL>::dfb_layer_at` | 通过过程链接表转发对 dfb\_layer\_at 的调用。 | 已注释 | — |
| [0x118c0](0x118c0.c) | `<EXTERNAL>::fusion_vector_remove` | 通过过程链接表转发对 fusion\_vector\_remove 的调用。 | 已注释 | — |
| [0x118cc](0x118cc.c) | `<EXTERNAL>::dfb_gfx_copy_regions` | 通过过程链接表转发对 dfb\_gfx\_copy\_regions 的调用。 | 已注释 | — |
| [0x118d8](0x118d8.c) | `<EXTERNAL>::dfb_gfxcard_blit` | 通过过程链接表转发对 dfb\_gfxcard\_blit 的调用。 | 已注释 | — |
| [0x118e4](0x118e4.c) | `<EXTERNAL>::dfb_window_move` | 通过过程链接表转发对 dfb\_window\_move 的调用。 | 已注释 | — |
| [0x118f0](0x118f0.c) | `<EXTERNAL>::fusion_object_set_property` | 通过过程链接表转发对 fusion\_object\_set\_property 的调用。 | 已注释 | — |
| [0x118fc](0x118fc.c) | `<EXTERNAL>::dfb_windowstack_cursor_warp` | 通过过程链接表转发对 dfb\_windowstack\_cursor\_warp 的调用。 | 已注释 | — |
| [0x11908](0x11908.c) | `<EXTERNAL>::fusion_vector_move` | 通过过程链接表转发对 fusion\_vector\_move 的调用。 | 已注释 | — |
| [0x11914](0x11914.c) | `<EXTERNAL>::dfb_updates_stat` | 通过过程链接表转发对 dfb\_updates\_stat 的调用。 | 已注释 | — |
| [0x11920](0x11920.c) | `<EXTERNAL>::fusion_vector_insert` | 通过过程链接表转发对 fusion\_vector\_insert 的调用。 | 已注释 | — |
| [0x1192c](0x1192c.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowRemove` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowRemove 的调用。 | 已注释 | — |
| [0x11938](0x11938.c) | `<EXTERNAL>::direct_messages_unimplemented` | 通过过程链接表转发对 direct\_messages\_unimplemented 的调用。 | 已注释 | — |
| [0x11944](0x11944.c) | `<EXTERNAL>::dfb_wm_dispatch_WindowState` | 通过过程链接表转发对 dfb\_wm\_dispatch\_WindowState 的调用。 | 已注释 | — |
| [0x11950](0x11950.c) | `<EXTERNAL>::fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x1195c](0x1195c.c) | `<EXTERNAL>::fusion_object_remove_property` | 通过过程链接表转发对 fusion\_object\_remove\_property 的调用。 | 已注释 | — |
| [0x11968](0x11968.c) | `<EXTERNAL>::fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x11974](0x11974.c) | `<EXTERNAL>::dfb_window_resize` | 通过过程链接表转发对 dfb\_window\_resize 的调用。 | 已注释 | — |
| [0x11980](0x11980.c) | `<EXTERNAL>::dfb_layer_region_get_configuration` | 通过过程链接表转发对 dfb\_layer\_region\_get\_configuration 的调用。 | 已注释 | — |
| [0x1198c](0x1198c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11998](0x11998.c) | `<EXTERNAL>::dfb_surface_create_simple` | 通过过程链接表转发对 dfb\_surface\_create\_simple 的调用。 | 已注释 | — |
| [0x119a8](0x119a8.c) | `directfbwm_default` | 实现 directfbwm\_default：处理相关业务逻辑；使用字符串 "default"，并访问全局量 LAB\_00011708。 | 已确认（静态）、重点复核 | — |
| [0x119d4](0x119d4.c) | `FUN_000119d4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x119f8](0x119f8.c) | `FUN_000119f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a24](0x11a24.c) | `FUN_00011a24` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a58](0x11a58.c) | `_FINI_0` | ELF 退出清理，0x281ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1198c 调用 \_\_cxa\_finalize，再调用 0x119f8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11a98](0x11a98.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a9c](0x11a9c.c) | `FUN_00011a9c` | 返回表达式 \*param\_1 - \*param\_2 的值。 | 已注释 | — |
| [0x11b10](0x11b10.c) | `FUN_00011b10` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x208、0x204。 | 已确认（静态）、重点复核 | — |
| [0x11b6c](0x11b6c.c) | `FUN_00011b6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_layer\_region\_flip\_update、dfb\_gfx\_copy\_regions，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c00](0x11c00.c) | `FUN_00011c00` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_window\_post\_event，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c68](0x11c68.c) | `FUN_00011c68` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_window\_post\_event，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11cb8](0x11cb8.c) | `FUN_00011cb8` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_object\_remove\_property，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11cc8](0x11cc8.c) | `FUN_00011cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_object\_get\_property，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11cdc](0x11cdc.c) | `FUN_00011cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_object\_set\_property，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d10](0x11d10.c) | `FUN_00011d10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_messages\_warn、fusion\_vector\_destroy、fusion\_reactor\_detach、fusion\_ref\_down、fusion\_skirmish\_destroy，使用字符串 "wm\_close\_stack"，并访问全局量 LAB\_00011d80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11f44](0x11f44.c) | `FUN_00011f44` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_window\_post\_event，操作全局量 LAB\_00011fc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12008](0x12008.c) | `FUN_00012008` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_window\_post\_event、dfb\_layer\_region\_get\_surface、dfb\_surface\_set\_palette、fusion\_ref\_down、dfb\_wm\_dispatch\_WindowFocus，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12108](0x12108.c) | `FUN_00012108` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_shcalloc、direct\_messages\_bug，使用字符串 "wm\_grab"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1221c](0x1221c.c) | `FUN_0001221c` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_warn，使用字符串 "get\_keyboard\_window"，并访问全局量 LAB\_000122b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12398](0x12398.c) | `FUN_00012398` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_wm\_dispatch\_WindowRemove、FUN\_00011f44、fusion\_shfree、fusion\_vector\_remove、dfb\_wm\_dispatch\_WindowState，操作全局量 LAB\_00012428，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1247c](0x1247c.c) | `FUN_0001247c` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_updates\_init、fusion\_vector\_init、dfb\_layer\_context\_get\_primary\_region、dfb\_layer\_region\_get\_surface、fusion\_ref\_down，使用字符串 "WM/Update"，并访问全局量 LAB\_00011eb4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x125ac](0x125ac.c) | `FUN_000125ac` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、SBORROW4、dfb\_updates\_add，使用字符串 "transform\_window\_to\_stack"，并访问全局量 LAB\_00012626，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127f8](0x127f8.c) | `FUN_000127f8` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、dfb\_surface\_read\_buffer、direct\_messages\_once，使用字符串 "transform\_window\_to\_stack"，并访问全局量 LAB\_000128f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12cf4](0x12cf4.c) | `FUN_00012cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000127f8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12d18](0x12d18.c) | `FUN_00012d18` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、dfb\_window\_post\_event，使用字符串 "transform\_point\_in\_window"，并访问全局量 LAB\_00012d72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12df8](0x12df8.c) | `FUN_00012df8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00012008、direct\_messages\_bug、dfb\_window\_post\_event，使用字符串 "transform\_point\_in\_window"，并访问全局量 LAB\_00012e60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f00](0x12f00.c) | `FUN_00012f00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000127f8、direct\_messages\_bug、dfb\_window\_post\_event、FUN\_00012008，使用字符串 "transform\_point\_in\_window"，并访问全局量 LAB\_00013030，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x130c0](0x130c0.c) | `FUN_000130c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00012f00、fusion\_shfree、direct\_messages\_bug，使用字符串 "wm\_ungrab"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x131c8](0x131c8.c) | `FUN_000131c8` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、dfb\_gfxcard\_blit，使用字符串 "dfb\_region\_from\_rotated"，并访问全局量 LAB\_00013202，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13360](0x13360.c) | `FUN_00013360` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_once、direct\_messages\_bug、dfb\_gfxcard\_stretchblit、dfb\_gfxcard\_blit，使用字符串 "draw\_window"，并访问全局量 DAT\_0002815f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x138c8](0x138c8.c) | `FUN_000138c8` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、FUN\_00013360、dfb\_palette\_search、dfb\_gfxcard\_fillrectangles、dfb\_gfxcard\_stretchblit，使用字符串 "transform\_window\_to\_stack"，并访问全局量 LAB\_00013a56，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x140b0](0x140b0.c) | `FUN_000140b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000168c0、direct\_messages\_bug、dfb\_unsafe\_region\_intersect、FUN\_000125ac、dfb\_updates\_add，使用字符串 "dfb\_region\_from\_rotated"，并访问全局量 LAB\_00014132，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14308](0x14308.c) | `FUN_00014308` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、SBORROW4、fusion\_vector\_move、dfb\_wm\_dispatch\_WindowRestack、FUN\_000140b0，使用字符串 "get\_priority"，并访问全局量 DAT\_00016f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x144a8](0x144a8.c) | `FUN_000144a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000140b0、dfb\_layer\_region\_set\_configuration、FUN\_00012f00、FUN\_00011f44、FUN\_00012008，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145b8](0x145b8.c) | `FUN_000145b8` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、SBORROW4、dfb\_surface\_create\_simple、direct\_messages\_error、fusion\_ref\_up，使用字符串 "dfb\_region\_from\_rotated"，并访问全局量 LAB\_000147e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d98](0x14d98.c) | `FUN_00014d98` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_windowstack\_cursor\_warp、dfb\_window\_move、dfb\_window\_resize、dfb\_window\_set\_opacity、FUN\_00012f00，使用字符串 "transform\_point\_in\_window"，并访问全局量 LAB\_00014fa2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x14fe8](0x14fe8.c) | `FUN_00014fe8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dfb\_layer\_at、printf、dfb\_layer\_wait\_vsync、dfb\_gfx\_copy\_regions、fusion\_skirmish\_prevail，使用字符串 "%s %d 0x%x, region = %d %d %d %d "，并访问全局量 LAB\_00015410，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154f0](0x154f0.c) | `FUN_000154f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014fe8、dfb\_updates\_stat、FUN\_000168c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155dc](0x155dc.c) | `FUN_000155dc` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_window\_post\_event、FUN\_000140b0、FUN\_000154f0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15674](0x15674.c) | `FUN_00015674` | 内部函数：作为内部辅助例程执行数据处理；调用 dfb\_updates\_add、FUN\_000154f0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15694](0x15694.c) | `FUN_00015694` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014308、FUN\_00012f00、FUN\_000154f0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156dc](0x156dc.c) | `FUN_000156dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb\_surface\_reconfig、direct\_messages\_derror、surface、SBORROW4、FUN\_000140b0，使用字符串 "WM/Default: Could not resize surface (%dx%d -…"，并访问全局量 LAB\_00015928，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15f40](0x15f40.c) | `FUN_00015f40` | 内部函数：作为内部辅助例程执行数据处理；调用 direct\_messages\_bug、dfb\_layer\_region\_get\_configuration、dfb\_wm\_dispatch\_WindowAdd、dfb\_wm\_dispatch\_WindowRestack、fusion\_vector\_insert，使用字符串 "get\_priority"，并访问全局量 DAT\_00016f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16050](0x16050.c) | `FUN_00016050` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000168c0、FUN\_00014d98、dfb\_window\_set\_opacity、direct\_messages\_bug，使用字符串 "transform\_point\_in\_window"，并访问全局量 LAB\_000161a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1632c](0x1632c.c) | `FUN_0001632c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00016050、FUN\_00014d98、FUN\_00014308、dfb\_window\_post\_event、dfb\_window\_destroy，使用字符串 "dfb\_window"，并访问全局量 LAB\_00016376，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x168c0](0x168c0.c) | `FUN_000168c0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00016908，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00016900） 警告地址 0x16900 不在本函数范围 \[0x168c0, 0x168c6) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x168c6](0x168c6.c) | `FUN_000168c6` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00016908，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00016900） 按原厂 ELF（Thumb）由 0x168f6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x16908+k\*0x10（k=0..31，首 0x16908、末 0x16af8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x16b54](0x16b54.c) | `FUN_00016b54` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000168c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b7c](0x16b7c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
