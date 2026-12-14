<!-- index_readmes.py -->

# libdirectfb_fbdev.so · ARM:LE:32:v8 · f6e1bcf33e48 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 178 · 未确认 53 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x175e8 → 0x125c8 → 0x125ec 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11fa0–0x17c5c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11fa0](0x11fa0.c) | `_DT_INIT` | 将调用转交给 FUN\_000125c8，不传入参数。 | 已注释 | — |
| [0x11fc0](0x11fc0.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x11fcc](0x11fcc.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x11fd8](0x11fd8.c) | `<EXTERNAL>::dfb_layers_register` | 通过过程链接表转发对 dfb\_layers\_register 的调用。 | 已注释 | — |
| [0x11fe4](0x11fe4.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x11ff0](0x11ff0.c) | `<EXTERNAL>::direct_messages_once` | 通过过程链接表转发对 direct\_messages\_once 的调用。 | 已注释 | — |
| [0x11ffc](0x11ffc.c) | `fbdev_bg_release_lock` | 通过过程链接表转发对 fbdev\_bg\_release\_lock 的调用。 | 已注释 | — |
| [0x12008](0x12008.c) | `<EXTERNAL>::dfb_surface_pool_leave` | 通过过程链接表转发对 dfb\_surface\_pool\_leave 的调用。 | 已注释 | — |
| [0x12014](0x12014.c) | `<EXTERNAL>::direct_thread_destroy` | 通过过程链接表转发对 direct\_thread\_destroy 的调用。 | 已注释 | — |
| [0x12020](0x12020.c) | `dfb_surfacemanager_adjust_heap_offset` | 通过过程链接表转发对 dfb\_surfacemanager\_adjust\_heap\_offset 的调用。 | 已注释 | — |
| [0x1202c](0x1202c.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x12038](0x12038.c) | `<EXTERNAL>::core_arena_add_shared_field` | 通过过程链接表转发对 core\_arena\_add\_shared\_field 的调用。 | 已注释 | — |
| [0x12044](0x12044.c) | `dfb_agp_initialize` | 通过过程链接表转发对 dfb\_agp\_initialize 的调用。 | 已注释 | — |
| [0x12050](0x12050.c) | `<EXTERNAL>::dfb_gfxcard_lock` | 通过过程链接表转发对 dfb\_gfxcard\_lock 的调用。 | 已注释 | — |
| [0x1205c](0x1205c.c) | `fbdev_bg_lock` | 通过过程链接表转发对 fbdev\_bg\_lock 的调用。 | 已注释 | — |
| [0x12074](0x12074.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x12080](0x12080.c) | `<EXTERNAL>::dfb_surface_pool_destroy` | 通过过程链接表转发对 dfb\_surface\_pool\_destroy 的调用。 | 已注释 | — |
| [0x1208c](0x1208c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x12098](0x12098.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x120a4](0x120a4.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x120b0](0x120b0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x120bc](0x120bc.c) | `<EXTERNAL>::fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x120c8](0x120c8.c) | `<EXTERNAL>::direct_thread_cancel` | 通过过程链接表转发对 direct\_thread\_cancel 的调用。 | 已注释 | — |
| [0x120d4](0x120d4.c) | `dfb_agp_join` | 通过过程链接表转发对 dfb\_agp\_join 的调用。 | 已注释 | — |
| [0x120e0](0x120e0.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x120ec](0x120ec.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x120f8](0x120f8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12104](0x12104.c) | `<EXTERNAL>::dfb_surface_notify_display2` | 通过过程链接表转发对 dfb\_surface\_notify\_display2 的调用。 | 已注释 | — |
| [0x12110](0x12110.c) | `<EXTERNAL>::dfb_screens_at` | 通过过程链接表转发对 dfb\_screens\_at 的调用。 | 已注释 | — |
| [0x1211c](0x1211c.c) | `<EXTERNAL>::direct_thread_join` | 通过过程链接表转发对 direct\_thread\_join 的调用。 | 已注释 | — |
| [0x12128](0x12128.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x12134](0x12134.c) | `<EXTERNAL>::setsid` | 通过过程链接表转发对 setsid 的调用。 | 已注释 | — |
| [0x12140](0x12140.c) | `<EXTERNAL>::dfb_core_shmpool` | 通过过程链接表转发对 dfb\_core\_shmpool 的调用。 | 已注释 | — |
| [0x1214c](0x1214c.c) | `<EXTERNAL>::fusion_is_shared` | 通过过程链接表转发对 fusion\_is\_shared 的调用。 | 已注释 | — |
| [0x12158](0x12158.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x12164](0x12164.c) | `<EXTERNAL>::dfb_screen_wait_vsync` | 通过过程链接表转发对 dfb\_screen\_wait\_vsync 的调用。 | 已注释 | — |
| [0x12170](0x12170.c) | `<EXTERNAL>::fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x1217c](0x1217c.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x12188](0x12188.c) | `dfb_vt_detach` | 通过过程链接表转发对 dfb\_vt\_detach 的调用。 | 已注释 | — |
| [0x12194](0x12194.c) | `<EXTERNAL>::dfb_core_resume` | 通过过程链接表转发对 dfb\_core\_resume 的调用。 | 已注释 | — |
| [0x121a0](0x121a0.c) | `<EXTERNAL>::dfb_pixelformat_for_depth` | 通过过程链接表转发对 dfb\_pixelformat\_for\_depth 的调用。 | 已注释 | — |
| [0x121ac](0x121ac.c) | `<EXTERNAL>::direct_try_open` | 通过过程链接表转发对 direct\_try\_open 的调用。 | 已注释 | — |
| [0x121b8](0x121b8.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x121c4](0x121c4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x121e0](0x121e0.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x121ec](0x121ec.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x12208](0x12208.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x12224](0x12224.c) | `<EXTERNAL>::dfb_gfxcard_memory_length` | 通过过程链接表转发对 dfb\_gfxcard\_memory\_length 的调用。 | 已注释 | — |
| [0x12230](0x12230.c) | `<EXTERNAL>::dfb_screens_register` | 通过过程链接表转发对 dfb\_screens\_register 的调用。 | 已注释 | — |
| [0x1223c](0x1223c.c) | `<EXTERNAL>::dfb_pixelformat_name` | 通过过程链接表转发对 dfb\_pixelformat\_name 的调用。 | 已注释 | — |
| [0x12248](0x12248.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x12254](0x12254.c) | `dfb_vt_shutdown` | 通过过程链接表转发对 dfb\_vt\_shutdown 的调用。 | 已注释 | — |
| [0x12260](0x12260.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1226c](0x1226c.c) | `<EXTERNAL>::dfb_gfxcard_unlock` | 通过过程链接表转发对 dfb\_gfxcard\_unlock 的调用。 | 已注释 | — |
| [0x12278](0x12278.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x12284](0x12284.c) | `<EXTERNAL>::direct_signals_block_all` | 通过过程链接表转发对 direct\_signals\_block\_all 的调用。 | 已注释 | — |
| [0x12290](0x12290.c) | `<EXTERNAL>::dfb_core_get_part` | 通过过程链接表转发对 dfb\_core\_get\_part 的调用。 | 已注释 | — |
| [0x1229c](0x1229c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x122a8](0x122a8.c) | `<EXTERNAL>::dfb_core_is_master` | 通过过程链接表转发对 dfb\_core\_is\_master 的调用。 | 已注释 | — |
| [0x122b4](0x122b4.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x122c0](0x122c0.c) | `<EXTERNAL>::dfb_surface_pool_join` | 通过过程链接表转发对 dfb\_surface\_pool\_join 的调用。 | 已注释 | — |
| [0x122d0](0x122d0.c) | `<EXTERNAL>::direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x122dc](0x122dc.c) | `<EXTERNAL>::direct_pagesize` | 通过过程链接表转发对 direct\_pagesize 的调用。 | 已注释 | — |
| [0x122f8](0x122f8.c) | `dfb_agp_leave` | 通过过程链接表转发对 dfb\_agp\_leave 的调用。 | 已注释 | — |
| [0x12304](0x12304.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x12310](0x12310.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1231c](0x1231c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x12328](0x12328.c) | `dfb_vt_initialize` | 通过过程链接表转发对 dfb\_vt\_initialize 的调用。 | 已注释 | — |
| [0x12334](0x12334.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x12340](0x12340.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x1234c](0x1234c.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x12358](0x12358.c) | `dfb_vt_leave` | 通过过程链接表转发对 dfb\_vt\_leave 的调用。 | 已注释 | — |
| [0x12364](0x12364.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x12370](0x12370.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x1237c](0x1237c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x12388](0x12388.c) | `dfb_surfacemanager_destroy` | 通过过程链接表转发对 dfb\_surfacemanager\_destroy 的调用。 | 已注释 | — |
| [0x12394](0x12394.c) | `<EXTERNAL>::dfb_core_suspend` | 通过过程链接表转发对 dfb\_core\_suspend 的调用。 | 已注释 | — |
| [0x123a4](0x123a4.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x123b0](0x123b0.c) | `<EXTERNAL>::dfb_core_world` | 通过过程链接表转发对 dfb\_core\_world 的调用。 | 已注释 | — |
| [0x123bc](0x123bc.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x123c8](0x123c8.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x123d4](0x123d4.c) | `<EXTERNAL>::dfb_gfxcard_after_set_var` | 通过过程链接表转发对 dfb\_gfxcard\_after\_set\_var 的调用。 | 已注释 | — |
| [0x123e0](0x123e0.c) | `dfb_agp_shutdown` | 通过过程链接表转发对 dfb\_agp\_shutdown 的调用。 | 已注释 | — |
| [0x123ec](0x123ec.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x123f8](0x123f8.c) | `<EXTERNAL>::dfb_core_shmpool_data` | 通过过程链接表转发对 dfb\_core\_shmpool\_data 的调用。 | 已注释 | — |
| [0x12404](0x12404.c) | `<EXTERNAL>::core_arena_get_shared_field` | 通过过程链接表转发对 core\_arena\_get\_shared\_field 的调用。 | 已注释 | — |
| [0x12410](0x12410.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x1241c](0x1241c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x12428](0x12428.c) | `<EXTERNAL>::fusion_call_execute` | 通过过程链接表转发对 fusion\_call\_execute 的调用。 | 已注释 | — |
| [0x12438](0x12438.c) | `dfb_surfacemanager_allocate` | 通过过程链接表转发对 dfb\_surfacemanager\_allocate 的调用。 | 已注释 | — |
| [0x12444](0x12444.c) | `dfb_vt_join` | 通过过程链接表转发对 dfb\_vt\_join 的调用。 | 已注释 | — |
| [0x12450](0x12450.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x1245c](0x1245c.c) | `dfb_surfacemanager_create` | 通过过程链接表转发对 dfb\_surfacemanager\_create 的调用。 | 已注释 | — |
| [0x12468](0x12468.c) | `<EXTERNAL>::dfb_surface_pool_initialize` | 通过过程链接表转发对 dfb\_surface\_pool\_initialize 的调用。 | 已注释 | — |
| [0x12474](0x12474.c) | `fbdev_bg_get_lock` | 通过过程链接表转发对 fbdev\_bg\_get\_lock 的调用。 | 已注释 | — |
| [0x12480](0x12480.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x1248c](0x1248c.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x12498](0x12498.c) | `<EXTERNAL>::fusion_call_init` | 通过过程链接表转发对 fusion\_call\_init 的调用。 | 已注释 | — |
| [0x124a4](0x124a4.c) | `<EXTERNAL>::pread` | 通过过程链接表转发对 pread 的调用。 | 已注释 | — |
| [0x124b0](0x124b0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x124bc](0x124bc.c) | `<EXTERNAL>::dfb_gfxcard_calc_buffer_size` | 通过过程链接表转发对 dfb\_gfxcard\_calc\_buffer\_size 的调用。 | 已注释 | — |
| [0x124c8](0x124c8.c) | `<EXTERNAL>::direct_thread_testcancel` | 通过过程链接表转发对 direct\_thread\_testcancel 的调用。 | 已注释 | — |
| [0x124d4](0x124d4.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x124e0](0x124e0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x124ec](0x124ec.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x124fc](0x124fc.c) | `<EXTERNAL>::fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x12508](0x12508.c) | `<EXTERNAL>::dfb_surface_flip` | 通过过程链接表转发对 dfb\_surface\_flip 的调用。 | 已注释 | — |
| [0x12514](0x12514.c) | `<EXTERNAL>::fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x12520](0x12520.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1252c](0x1252c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x12538](0x12538.c) | `<EXTERNAL>::fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x12544](0x12544.c) | `<EXTERNAL>::basename` | 通过过程链接表转发对 basename 的调用。 | 已注释 | — |
| [0x12550](0x12550.c) | `<EXTERNAL>::direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x1255c](0x1255c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x12568](0x12568.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x12574](0x12574.c) | `<EXTERNAL>::direct_page_align` | 通过过程链接表转发对 direct\_page\_align 的调用。 | 已注释 | — |
| [0x12580](0x12580.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x1258c](0x1258c.c) | `dfb_surfacemanager_deallocate` | 通过过程链接表转发对 dfb\_surfacemanager\_deallocate 的调用。 | 已注释 | — |
| [0x12598](0x12598.c) | `directfb_fbdev` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x125c8](0x125c8.c) | `FUN_000125c8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x125ec](0x125ec.c) | `FUN_000125ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12618](0x12618.c) | `FUN_00012618` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1264c](0x1264c.c) | `_FINI_0` | ELF 退出清理，0x2a328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1255c 调用 \_\_cxa\_finalize，再调用 0x125ec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1268c](0x1268c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x126a0](0x126a0.c) | `FUN_000126a0` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x126f4](0x126f4.c) | `FUN_000126f4` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1274c](0x1274c.c) | `FUN_0001274c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x127bc](0x127bc.c) | `FUN_000127bc` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12818](0x12818.c) | `FUN_00012818` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1286c](0x1286c.c) | `dfb_agp_initialize` | 功能未能确认；可见对 snprintf、open 的调用。 | 待确认 | — |
| [0x12dfc](0x12dfc.c) | `dfb_agp_join` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x12f90](0x12f90.c) | `dfb_agp_shutdown` | 功能未能确认；可见对 munmap、close 的调用。 | 待确认 | — |
| [0x13010](0x13010.c) | `dfb_agp_leave` | 功能未能确认；可见对 munmap、close 的调用。 | 待确认 | — |
| [0x131e0](0x131e0.c) | `FUN_000131e0` | 功能未能确认。 | 待确认 | — |
| [0x13244](0x13244.c) | `FUN_00013244` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x136e8](0x136e8.c) | `FUN_000136e8` | 功能未能确认；可见对 munmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1375c](0x1375c.c) | `FUN_0001375c` | 功能未能确认；可见对 mmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13818](0x13818.c) | `FUN_00013818` | 功能未能确认；可见对 dfb\_agp\_leave、dfb\_surface\_pool\_leave 的调用。 | 待确认 | — |
| [0x13878](0x13878.c) | `FUN_00013878` | 功能未能确认；可见对 direct\_messages\_error、direct\_messages\_bug 的调用。 | 待确认 | — |
| [0x13a38](0x13a38.c) | `FUN_00013a38` | 功能未能确认；可见对 dfb\_screens\_at、dfb\_screen\_wait\_vsync 的调用。 | 待确认 | — |
| [0x13b8c](0x13b8c.c) | `FUN_00013b8c` | 功能未能确认；可见对 builtin\_strncpy、ioctl 的调用。 | 待确认 | — |
| [0x13ca0](0x13ca0.c) | `FUN_00013ca0` | 功能未能确认；可见对 dfb\_core\_is\_master、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14028](0x14028.c) | `FUN_00014028` | 功能未能确认；可见对 getenv、direct\_try\_open 的调用。 | 待确认 | — |
| [0x141a8](0x141a8.c) | `FUN_000141a8` | 功能未能确认；可见对 dfb\_vt\_join、direct\_calloc 的调用。 | 待确认 | — |
| [0x143e4](0x143e4.c) | `FUN_000143e4` | 功能未能确认；可见对 direct\_messages\_once 的调用。 | 待确认 | — |
| [0x14484](0x14484.c) | `FUN_00014484` | 功能未能确认；可见对 memcpy、dfb\_gfxcard\_lock 的调用。 | 待确认 | — |
| [0x145d4](0x145d4.c) | `FUN_000145d4` | 功能未能确认；可见对 dfb\_pixelformat\_name、direct\_messages\_info 的调用。 | 待确认 | — |
| [0x14f5c](0x14f5c.c) | `FUN_00014f5c` | 功能未能确认；可见对 dfb\_pixelformat\_for\_depth、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14fb0](0x14fb0.c) | `FUN_00014fb0` | 功能未能确认；可见对 fopen、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x15438](0x15438.c) | `FUN_00015438` | 功能未能确认；可见对 builtin\_strncpy、getenv 的调用。 | 待确认 | — |
| [0x156c8](0x156c8.c) | `fbdev_bg_lock` | 功能未能确认；可见对 getpid、fcntl 的调用。 | 待确认 | — |
| [0x157d4](0x157d4.c) | `fbdev_bg_get_lock` | 功能未能确认；可见对 open、fbdev\_bg\_lock 的调用。 | 待确认 | — |
| [0x15834](0x15834.c) | `FUN_00015834` | 功能未能确认；可见对 dfb\_core\_shmpool、dfb\_core\_shmpool\_data 的调用。 | 待确认 | — |
| [0x15cf8](0x15cf8.c) | `fbdev_bg_release_lock` | 功能未能确认；可见对 fbdev\_bg\_lock、close 的调用。 | 待确认 | — |
| [0x15d40](0x15d40.c) | `FUN_00015d40` | 功能未能确认；可见对 fusion\_shfree、fbdev\_bg\_release\_lock 的调用。 | 待确认 | — |
| [0x15f34](0x15f34.c) | `FUN_00015f34` | 功能未能确认；可见对 dfb\_surfacemanager\_create、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x1605c](0x1605c.c) | `dfb_surfacemanager_create` | 功能未能确认；可见对 dfb\_core\_shmpool、fusion\_shcalloc 的调用。 | 待确认 | — |
| [0x160f0](0x160f0.c) | `dfb_surfacemanager_destroy` | 功能未能确认；可见对 fusion\_shfree 的调用。 | 待确认 | — |
| [0x16114](0x16114.c) | `dfb_surfacemanager_adjust_heap_offset` | 功能未能确认；可见对 direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x161ac](0x161ac.c) | `dfb_surfacemanager_allocate` | 功能未能确认；可见对 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size 的调用。 | 待确认 | — |
| [0x16334](0x16334.c) | `dfb_surfacemanager_displace` | 功能未能确认；可见对 dfb\_core\_get\_part、dfb\_gfxcard\_calc\_buffer\_size 的调用。 | 待确认 | — |
| [0x1654c](0x1654c.c) | `dfb_surfacemanager_deallocate` | 功能未能确认；可见对 direct\_messages\_bug、fusion\_shfree 的调用。 | 待确认 | — |
| [0x165f8](0x165f8.c) | `FUN_000165f8` | 功能未能确认；可见对 \_\_fxstat、ioctl 的调用。 | 待确认 | — |
| [0x16860](0x16860.c) | `FUN_00016860` | 功能未能确认；可见对 snprintf、open 的调用。 | 待确认 | — |
| [0x16d9c](0x16d9c.c) | `FUN_00016d9c` | 功能未能确认；可见对 select、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x16e5c](0x16e5c.c) | `FUN_00016e5c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x16eb8](0x16eb8.c) | `dfb_vt_initialize` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x17240](0x17240.c) | `dfb_vt_shutdown` | 功能未能确认；可见对 direct\_thread\_cancel、direct\_thread\_join 的调用。 | 待确认 | — |
| [0x175e8](0x175e8.c) | `dfb_vt_leave` | 直接返回常量 0。 | 已注释 | — |
| [0x175ec](0x175ec.c) | `dfb_vt_detach` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x176c0](0x176c0.c) | `dfb_vt_join` | 功能未能确认；可见对 dfb\_vt\_detach 的调用。 | 待确认 | — |
| [0x176cc](0x176cc.c) | `dfb_vt_switch` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17728](0x17728.c) | `FUN_00017728` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017758） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x17984](0x17984.c) | `FUN_00017984` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x179a0](0x179a0.c) | `FUN_000179a0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000179e0） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x179a6](0x179a6.c) | `FUN_000179a6` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x000179e0） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x17c34](0x17c34.c) | `FUN_00017c34` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x17c5c](0x17c5c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
