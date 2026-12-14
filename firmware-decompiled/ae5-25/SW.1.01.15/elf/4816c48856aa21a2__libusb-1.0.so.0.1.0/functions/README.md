<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · ARM:LE:32:v8 · 4816c48856aa 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 280 · 未确认 156 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x12d50 → 0x12d58 → 0x12d60 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x12700–0x1b6dc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12700](0x12700.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x12724](0x12724.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x12730](0x12730.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x1273c](0x1273c.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x12748](0x12748.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x12754](0x12754.c) | `libusb_handle_events_completed` | 通过过程链接表转发对 libusb\_handle\_events\_completed 的调用。 | 已注释 | — |
| [0x12760](0x12760.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x1276c](0x1276c.c) | `libusb_lock_events` | 通过过程链接表转发对 libusb\_lock\_events 的调用。 | 已注释 | — |
| [0x12778](0x12778.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x12784](0x12784.c) | `libusb_open` | 通过过程链接表转发对 libusb\_open 的调用。 | 已注释 | — |
| [0x12790](0x12790.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1279c](0x1279c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x127a8](0x127a8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x127b4](0x127b4.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x127c0](0x127c0.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x127cc](0x127cc.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x127d8](0x127d8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x127e8](0x127e8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x127f8](0x127f8.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x12804](0x12804.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x12814](0x12814.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x12820](0x12820.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1282c](0x1282c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x12838](0x12838.c) | `<EXTERNAL>::pthread_mutex_trylock` | 通过过程链接表转发对 pthread\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x12844](0x12844.c) | `<EXTERNAL>::uname` | 通过过程链接表转发对 uname 的调用。 | 已注释 | — |
| [0x12850](0x12850.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x1285c](0x1285c.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x12868](0x12868.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x12874](0x12874.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x12880](0x12880.c) | `libusb_get_active_config_descriptor` | 通过过程链接表转发对 libusb\_get\_active\_config\_descriptor 的调用。 | 已注释 | — |
| [0x1288c](0x1288c.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x12898](0x12898.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x128a4](0x128a4.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x128b0](0x128b0.c) | `libusb_free_config_descriptor` | 通过过程链接表转发对 libusb\_free\_config\_descriptor 的调用。 | 已注释 | — |
| [0x128bc](0x128bc.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x128c8](0x128c8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x128d4](0x128d4.c) | `libusb_get_config_descriptor` | 通过过程链接表转发对 libusb\_get\_config\_descriptor 的调用。 | 已注释 | — |
| [0x128e0](0x128e0.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x128ec](0x128ec.c) | `libusb_unlock_event_waiters` | 通过过程链接表转发对 libusb\_unlock\_event\_waiters 的调用。 | 已注释 | — |
| [0x128f8](0x128f8.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x12904](0x12904.c) | `libusb_lock_event_waiters` | 通过过程链接表转发对 libusb\_lock\_event\_waiters 的调用。 | 已注释 | — |
| [0x12910](0x12910.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x1291c](0x1291c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x12928](0x12928.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x12934](0x12934.c) | `libusb_has_capability` | 通过过程链接表转发对 libusb\_has\_capability 的调用。 | 已注释 | — |
| [0x1294c](0x1294c.c) | `libusb_hotplug_deregister_callback` | 通过过程链接表转发对 libusb\_hotplug\_deregister\_callback 的调用。 | 已注释 | — |
| [0x12968](0x12968.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x12984](0x12984.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x12990](0x12990.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1299c](0x1299c.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x129a8](0x129a8.c) | `libusb_get_device_list` | 通过过程链接表转发对 libusb\_get\_device\_list 的调用。 | 已注释 | — |
| [0x129b4](0x129b4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x129c0](0x129c0.c) | `<EXTERNAL>::pthread_key_delete` | 通过过程链接表转发对 pthread\_key\_delete 的调用。 | 已注释 | — |
| [0x129cc](0x129cc.c) | `libusb_alloc_transfer` | 通过过程链接表转发对 libusb\_alloc\_transfer 的调用。 | 已注释 | — |
| [0x129d8](0x129d8.c) | `libusb_error_name` | 通过过程链接表转发对 libusb\_error\_name 的调用。 | 已注释 | — |
| [0x129e4](0x129e4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x129f0](0x129f0.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x129fc](0x129fc.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x12a08](0x12a08.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x12a14](0x12a14.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x12a20](0x12a20.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x12a2c](0x12a2c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x12a38](0x12a38.c) | `libusb_wait_for_event` | 通过过程链接表转发对 libusb\_wait\_for\_event 的调用。 | 已注释 | — |
| [0x12a44](0x12a44.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x12a50](0x12a50.c) | `libusb_event_handler_active` | 通过过程链接表转发对 libusb\_event\_handler\_active 的调用。 | 已注释 | — |
| [0x12a5c](0x12a5c.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x12a68](0x12a68.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x12a74](0x12a74.c) | `libusb_handle_events_timeout` | 通过过程链接表转发对 libusb\_handle\_events\_timeout 的调用。 | 已注释 | — |
| [0x12a80](0x12a80.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x12a8c](0x12a8c.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x12a98](0x12a98.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x12aa4](0x12aa4.c) | `libusb_free_transfer` | 通过过程链接表转发对 libusb\_free\_transfer 的调用。 | 已注释 | — |
| [0x12ab0](0x12ab0.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x12abc](0x12abc.c) | `libusb_get_device_descriptor` | 通过过程链接表转发对 libusb\_get\_device\_descriptor 的调用。 | 已注释 | — |
| [0x12ac8](0x12ac8.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x12ad4](0x12ad4.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x12ae0](0x12ae0.c) | `libusb_free_device_list` | 通过过程链接表转发对 libusb\_free\_device\_list 的调用。 | 已注释 | — |
| [0x12b00](0x12b00.c) | `libusb_unlock_events` | 通过过程链接表转发对 libusb\_unlock\_events 的调用。 | 已注释 | — |
| [0x12b0c](0x12b0c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x12b18](0x12b18.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x12b24](0x12b24.c) | `libusb_control_transfer` | 通过过程链接表转发对 libusb\_control\_transfer 的调用。 | 已注释 | — |
| [0x12b30](0x12b30.c) | `<EXTERNAL>::pipe2` | 通过过程链接表转发对 pipe2 的调用。 | 已注释 | — |
| [0x12b3c](0x12b3c.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x12b48](0x12b48.c) | `libusb_submit_transfer` | 通过过程链接表转发对 libusb\_submit\_transfer 的调用。 | 已注释 | — |
| [0x12b54](0x12b54.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x12b64](0x12b64.c) | `libusb_handle_events_timeout_completed` | 通过过程链接表转发对 libusb\_handle\_events\_timeout\_completed 的调用。 | 已注释 | — |
| [0x12b70](0x12b70.c) | `libusb_try_lock_events` | 通过过程链接表转发对 libusb\_try\_lock\_events 的调用。 | 已注释 | — |
| [0x12b7c](0x12b7c.c) | `libusb_ref_device` | 通过过程链接表转发对 libusb\_ref\_device 的调用。 | 已注释 | — |
| [0x12b88](0x12b88.c) | `libusb_unref_device` | 通过过程链接表转发对 libusb\_unref\_device 的调用。 | 已注释 | — |
| [0x12b94](0x12b94.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x12ba0](0x12ba0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x12bac](0x12bac.c) | `libusb_get_next_timeout` | 通过过程链接表转发对 libusb\_get\_next\_timeout 的调用。 | 已注释 | — |
| [0x12bbc](0x12bbc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x12bc8](0x12bc8.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x12bd4](0x12bd4.c) | `libusb_free_bos_descriptor` | 通过过程链接表转发对 libusb\_free\_bos\_descriptor 的调用。 | 已注释 | — |
| [0x12be0](0x12be0.c) | `libusb_cancel_transfer` | 通过过程链接表转发对 libusb\_cancel\_transfer 的调用。 | 已注释 | — |
| [0x12bec](0x12bec.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x12bf8](0x12bf8.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x12c08](0x12c08.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x12c2c](0x12c2c.c) | `FUN_00012c2c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12c58](0x12c58.c) | `FUN_00012c58` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12c8c](0x12c8c.c) | `_FINI_0` | ELF 退出清理，0x301f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12790 调用 \_\_cxa\_finalize，再调用 0x12c2c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x12ccc](0x12ccc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12cd0](0x12cd0.c) | `FUN_00012cd0` | 功能未能确认；可见对 getenv、strtol 的调用。 | 待确认 | — |
| [0x12cf4](0x12cf4.c) | `FUN_00012cf4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x12d50](0x12d50.c) | `libusb_get_bus_number` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x12d58](0x12d58.c) | `libusb_get_port_number` | 读取并返回 param\_1 偏移 0x21 处的字段。 | 已注释 | — |
| [0x12d60](0x12d60.c) | `libusb_get_parent` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x12d64](0x12d64.c) | `libusb_get_device_address` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x12d6c](0x12d6c.c) | `libusb_get_device_speed` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x12d70](0x12d70.c) | `libusb_ref_device` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12d88](0x12d88.c) | `FUN_00012d88` | 功能未能确认；可见对 libusb\_ref\_device 的调用。 | 待确认 | — |
| [0x12dd4](0x12dd4.c) | `libusb_get_device` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x12dd8](0x12dd8.c) | `libusb_dev_mem_alloc` | 功能未能确认；可见对 mmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12df8](0x12df8.c) | `libusb_dev_mem_free` | 功能未能确认；可见对 munmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12e20](0x12e20.c) | `libusb_set_auto_detach_kernel_driver` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x12e40](0x12e40.c) | `libusb_set_debug` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x12e60](0x12e60.c) | `libusb_set_option` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x12edc](0x12edc.c) | `libusb_has_capability` | 功能未能确认；检查条件 param\_1 == 0x100。 | 待确认 | — |
| [0x12f2c](0x12f2c.c) | `FUN_00012f2c` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 待确认 | — |
| [0x12f7c](0x12f7c.c) | `FUN_00012f7c` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x12fd8](0x12fd8.c) | `FUN_00012fd8` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 待确认 | — |
| [0x13028](0x13028.c) | `FUN_00013028` | 功能未能确认；可见对 fwrite、snprintf 的调用。 | 待确认 | — |
| [0x13230](0x13230.c) | `FUN_00013230` | 将调用转交给 FUN\_00013028，不传入参数。 | 已注释 | — |
| [0x13250](0x13250.c) | `FUN_00013250` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x29 处的操作。 | 待确认 | — |
| [0x132ac](0x132ac.c) | `libusb_get_port_numbers` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x13310](0x13310.c) | `libusb_get_port_path` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1331c](0x1331c.c) | `libusb_get_max_packet_size` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、libusb\_free\_config\_descriptor 的调用。 | 待确认 | — |
| [0x13370](0x13370.c) | `libusb_get_max_iso_packet_size` | 功能未能确认；可见对 libusb\_get\_active\_config\_descriptor、libusb\_free\_config\_descriptor 的调用。 | 待确认 | — |
| [0x133d8](0x133d8.c) | `libusb_unref_device` | 功能未能确认；可见对 libusb\_unref\_device、libusb\_has\_capability 的调用。 | 待确认 | — |
| [0x1345c](0x1345c.c) | `libusb_free_device_list` | 功能未能确认；可见对 libusb\_unref\_device 的调用。 | 待确认 | — |
| [0x13484](0x13484.c) | `FUN_00013484` | 功能未能确认；可见对 libusb\_ref\_device、realloc 的调用。 | 待确认 | — |
| [0x1351c](0x1351c.c) | `libusb_get_device_list` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 待确认 | — |
| [0x1365c](0x1365c.c) | `FUN_0001365c` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x136a0](0x136a0.c) | `FUN_000136a0` | 功能未能确认；可见对 read 的调用。 | 待确认 | — |
| [0x136e0](0x136e0.c) | `libusb_open` | 功能未能确认；可见对 pthread\_mutex\_init、libusb\_ref\_device 的调用。 | 待确认 | — |
| [0x137f8](0x137f8.c) | `libusb_open_device_with_vid_pid` | 功能未能确认；可见对 libusb\_get\_device\_list、libusb\_get\_device\_descriptor 的调用。 | 待确认 | — |
| [0x13870](0x13870.c) | `libusb_close` | 功能未能确认；可见对 pthread\_getspecific、libusb\_lock\_events 的调用。 | 待确认 | — |
| [0x13a94](0x13a94.c) | `libusb_get_configuration` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 待确认 | — |
| [0x13b98](0x13b98.c) | `libusb_set_configuration` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13bdc](0x13bdc.c) | `libusb_claim_interface` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x13c5c](0x13c5c.c) | `libusb_release_interface` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x13cd4](0x13cd4.c) | `libusb_set_interface_alt_setting` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13d60](0x13d60.c) | `libusb_clear_halt` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13db4](0x13db4.c) | `libusb_reset_device` | 功能未能确认；可见对 ioctl、libusb\_error\_name 的调用。 | 待确认 | — |
| [0x13e04](0x13e04.c) | `libusb_alloc_streams` | 功能未能确认；函数体调用了 FUN\_00013230、FUN\_00017fac。 | 待确认 | — |
| [0x13e74](0x13e74.c) | `libusb_free_streams` | 功能未能确认；函数体调用了 FUN\_00013230、FUN\_00017fac。 | 待确认 | — |
| [0x13ed4](0x13ed4.c) | `libusb_kernel_driver_active` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13f30](0x13f30.c) | `libusb_detach_kernel_driver` | 功能未能确认；函数体调用了 FUN\_00013230、FUN\_00017b70。 | 待确认 | — |
| [0x13f8c](0x13f8c.c) | `libusb_attach_kernel_driver` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13fe8](0x13fe8.c) | `libusb_init` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x14290](0x14290.c) | `libusb_exit` | 功能未能确认；可见对 libusb\_has\_capability、libusb\_handle\_events\_timeout 的调用。 | 待确认 | — |
| [0x14460](0x14460.c) | `libusb_error_name` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x145a8](0x145a8.c) | `libusb_get_version` | 返回表达式 &amp;DAT\_0002fd70 的值。 | 已注释 | — |
| [0x145b4](0x145b4.c) | `FUN_000145b4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x14624](0x14624.c) | `FUN_00014624` | 功能未能确认；可见调用方 libusb\_free\_config\_descriptor。 | 待确认 | — |
| [0x14654](0x14654.c) | `FUN_00014654` | 功能未能确认；根据 cVar2 分派处理分支。 | 待确认 | — |
| [0x14714](0x14714.c) | `FUN_00014714` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x14ee0](0x14ee0.c) | `FUN_00014ee0` | 功能未能确认；函数体调用了 FUN\_00018094。 | 待确认 | — |
| [0x14f14](0x14f14.c) | `libusb_get_device_descriptor` | 功能未能确认；函数体调用了 FUN\_00013230。 | 待确认 | — |
| [0x14f50](0x14f50.c) | `libusb_get_active_config_descriptor` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x15004](0x15004.c) | `libusb_get_config_descriptor` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x150ec](0x150ec.c) | `FUN_000150ec` | 功能未能确认；函数体调用了 FUN\_00013230、FUN\_00019ad8。 | 待确认 | — |
| [0x15184](0x15184.c) | `libusb_get_config_descriptor_by_value` | 功能未能确认；函数体调用了 FUN\_00019a38、FUN\_00014714。 | 待确认 | — |
| [0x151e8](0x151e8.c) | `libusb_free_config_descriptor` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x15200](0x15200.c) | `libusb_get_ss_endpoint_companion_descriptor` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x152c8](0x152c8.c) | `libusb_free_ss_endpoint_companion_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x152cc](0x152cc.c) | `libusb_free_bos_descriptor` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x152f8](0x152f8.c) | `libusb_get_bos_descriptor` | 功能未能确认；可见对 libusb\_control\_transfer、calloc 的调用。 | 待确认 | — |
| [0x15648](0x15648.c) | `libusb_get_usb_2_0_extension_descriptor` | 功能未能确认；检查条件 param\_2\[2\] == 2。 | 待确认 | — |
| [0x156d4](0x156d4.c) | `libusb_free_usb_2_0_extension_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x156d8](0x156d8.c) | `libusb_get_ss_usb_device_capability_descriptor` | 功能未能确认；检查条件 param\_2\[2\] == 3。 | 待确认 | — |
| [0x15764](0x15764.c) | `libusb_free_ss_usb_device_capability_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x15768](0x15768.c) | `libusb_get_container_id_descriptor` | 功能未能确认；检查条件 param\_2\[2\] == 4。 | 待确认 | — |
| [0x157f4](0x157f4.c) | `libusb_free_container_id_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x157f8](0x157f8.c) | `libusb_get_string_descriptor_ascii` | 功能未能确认；可见对 libusb\_control\_transfer 的调用。 | 待确认 | — |
| [0x158e4](0x158e4.c) | `FUN_000158e4` | 功能未能确认；通过 param\_4 + 8 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001592a） .text Thumb，入口 push {r4, r5, r6}。核对间接跳转目标及返回寄存器 |
| [0x1592c](0x1592c.c) | `FUN_0001592c` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x15a14](0x15a14.c) | `libusb_hotplug_deregister_callback` | 功能未能确认；可见对 libusb\_has\_capability 的调用。 | 待确认 | — |
| [0x15af8](0x15af8.c) | `libusb_hotplug_register_callback` | 功能未能确认；可见对 libusb\_has\_capability、calloc 的调用。 | 待确认 | — |
| [0x15c90](0x15c90.c) | `FUN_00015c90` | 功能未能确认；可见调用方 libusb\_exit。 | 待确认 | — |
| [0x15d14](0x15d14.c) | `FUN_00015d14` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x15d40](0x15d40.c) | `FUN_00015d40` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x15d84](0x15d84.c) | `libusb_alloc_transfer` | 功能未能确认；可见对 calloc、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x15ddc](0x15ddc.c) | `libusb_free_transfer` | 功能未能确认；可见对 pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x15e28](0x15e28.c) | `libusb_submit_transfer` | 功能未能确认；可见对 \_\_errno\_location、libusb\_ref\_device 的调用。 | 待确认 | — |
| [0x16044](0x16044.c) | `libusb_cancel_transfer` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x16104](0x16104.c) | `FUN_00016104` | 功能未能确认；可见对 libusb\_cancel\_transfer、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1620c](0x1620c.c) | `FUN_0001620c` | 功能未能确认；可见对 pthread\_getspecific、pthread\_setspecific 的调用。 | 待确认 | — |
| [0x16698](0x16698.c) | `libusb_transfer_set_stream_id` | 功能未能确认。 | 待确认 | — |
| [0x166a0](0x166a0.c) | `libusb_transfer_get_stream_id` | 返回表达式 \*(undefined4 \*)(param\_1 + -0x20) 的值。 | 已注释 | — |
| [0x166a8](0x166a8.c) | `FUN_000166a8` | 功能未能确认；可见对 \_\_errno\_location、libusb\_free\_transfer 的调用。 | 待确认 | — |
| [0x1679c](0x1679c.c) | `FUN_0001679c` | 功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x16888](0x16888.c) | `libusb_try_lock_events` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 待确认 | — |
| [0x168ec](0x168ec.c) | `libusb_lock_events` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xb8 处的操作。 | 待确认 | — |
| [0x16918](0x16918.c) | `libusb_unlock_events` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 待确认 | — |
| [0x1695c](0x1695c.c) | `libusb_event_handling_ok` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x169b0](0x169b0.c) | `libusb_event_handler_active` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x16a08](0x16a08.c) | `libusb_interrupt_event_handler` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x16ab0](0x16ab0.c) | `libusb_lock_event_waiters` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x16ad0](0x16ad0.c) | `libusb_unlock_event_waiters` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x16af0](0x16af0.c) | `libusb_wait_for_event` | 功能未能确认；可见等待条件变量的操作。 | 待确认 | — |
| [0x16b38](0x16b38.c) | `libusb_pollfds_handle_timeouts` | 直接返回常量 0。 | 已注释 | — |
| [0x16b3c](0x16b3c.c) | `libusb_get_next_timeout` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x16ce4](0x16ce4.c) | `FUN_00016ce4` | 功能未能确认；可见对 libusb\_get\_next\_timeout 的调用。 | 待确认 | — |
| [0x16d40](0x16d40.c) | `libusb_handle_events_timeout_completed` | 功能未能确认；可见对 libusb\_try\_lock\_events、libusb\_unlock\_events 的调用。 | 待确认 | — |
| [0x16e68](0x16e68.c) | `libusb_handle_events_timeout` | 将调用转交给 libusb\_handle\_events\_timeout\_completed。 | 已注释 | — |
| [0x16e70](0x16e70.c) | `libusb_handle_events` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 待确认 | — |
| [0x16e88](0x16e88.c) | `libusb_handle_events_completed` | 功能未能确认；可见对 libusb\_handle\_events\_timeout\_completed 的调用。 | 待确认 | — |
| [0x16ea0](0x16ea0.c) | `libusb_handle_events_locked` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x16ee0](0x16ee0.c) | `libusb_set_pollfd_notifiers` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x16f14](0x16f14.c) | `FUN_00016f14` | 功能未能确认；通过 param\_1 + 0x94 处的函数指针间接调用。 | 待确认 | — |
| [0x16fa8](0x16fa8.c) | `FUN_00016fa8` | 功能未能确认；可见对 pthread\_mutex\_init、pthread\_cond\_init 的调用。 | 待确认 | — |
| [0x1707c](0x1707c.c) | `FUN_0001707c` | 功能未能确认；通过 param\_1 + 0x98 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017108） .text Thumb，入口 ldr r2, \[pc, #0xb0\]。核对间接跳转目标及返回寄存器 |
| [0x17140](0x17140.c) | `FUN_00017140` | 功能未能确认；可见对 close、pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x17198](0x17198.c) | `libusb_get_pollfds` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x171fc](0x171fc.c) | `libusb_free_pollfds` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x17204](0x17204.c) | `FUN_00017204` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x172f8](0x172f8.c) | `libusb_setlocale` | 功能未能确认；可见对 strlen、strncasecmp 的调用。 | 待确认 | — |
| [0x1736c](0x1736c.c) | `libusb_strerror` | 功能未能确认。 | 待确认 | — |
| [0x1739c](0x1739c.c) | `FUN_0001739c` | 功能未能确认；函数体调用了 FUN\_00013230。 | 待确认 | — |
| [0x173c8](0x173c8.c) | `FUN_000173c8` | 功能未能确认；可见对 libusb\_handle\_events\_completed、SCARRY4 的调用。 | 待确认 | — |
| [0x1742c](0x1742c.c) | `FUN_0001742c` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 待确认 | — |
| [0x174e8](0x174e8.c) | `libusb_control_transfer` | 功能未能确认；可见对 pthread\_getspecific、libusb\_alloc\_transfer 的调用。 | 待确认 | — |
| [0x17624](0x17624.c) | `libusb_bulk_transfer` | 将调用转交给 FUN\_0001742c，不传入参数。 | 已注释 | — |
| [0x1763c](0x1763c.c) | `libusb_interrupt_transfer` | 将调用转交给 FUN\_0001742c，不传入参数。 | 已注释 | — |
| [0x17654](0x17654.c) | `FUN_00017654` | 功能未能确认；可见对 pipe2、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17704](0x17704.c) | `FUN_00017704` | 功能未能确认；可见对 pthread\_cond\_timedwait 的调用。 | 待确认 | — |
| [0x17784](0x17784.c) | `FUN_00017784` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1778c](0x1778c.c) | `FUN_0001778c` | 功能未能确认；可见调用方 libusb\_unref\_device。 | 待确认 | — |
| [0x177a8](0x177a8.c) | `FUN_000177a8` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17898](0x17898.c) | `FUN_00017898` | 功能未能确认；可见调用方 libusb\_cancel\_transfer。 | 待确认 | — |
| [0x178dc](0x178dc.c) | `FUN_000178dc` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17964](0x17964.c) | `FUN_00017964` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x179c0](0x179c0.c) | `FUN_000179c0` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17b70](0x17b70.c) | `FUN_00017b70` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17c90](0x17c90.c) | `FUN_00017c90` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x17fac](0x17fac.c) | `FUN_00017fac` | 功能未能确认；可见对 memcpy、ioctl 的调用。 | 待确认 | — |
| [0x18078](0x18078.c) | `FUN_00018078` | 将调用转交给 FUN\_00017fac。 | 已注释 | — |
| [0x18094](0x18094.c) | `FUN_00018094` | 功能未能确认。 | 待确认 | — |
| [0x180c4](0x180c4.c) | `FUN_000180c4` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1825c](0x1825c.c) | `FUN_0001825c` | 功能未能确认；可见调用方 libusb\_claim\_interface。 | 待确认 | — |
| [0x18268](0x18268.c) | `thunk_FUN_0001b3f0` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1826c](0x1826c.c) | `FUN_0001826c` | 功能未能确认；可见对 opendir、readdir 的调用。 | 待确认 | — |
| [0x1829c](0x1829c.c) | `FUN_0001829c` | 功能未能确认；可见返回表达式 param\_4 == 0。 | 待确认 | — |
| [0x182e0](0x182e0.c) | `FUN_000182e0` | 功能未能确认；可见对 open 的调用。 | 待确认 | — |
| [0x182f8](0x182f8.c) | `FUN_000182f8` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x18434](0x18434.c) | `FUN_00018434` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x184a4](0x184a4.c) | `FUN_000184a4` | 功能未能确认；可见对 read、close 的调用。 | 待确认 | — |
| [0x185b0](0x185b0.c) | `FUN_000185b0` | 功能未能确认；可见对 snprintf、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x186e4](0x186e4.c) | `FUN_000186e4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x18724](0x18724.c) | `FUN_00018724` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x18794](0x18794.c) | `FUN_00018794` | 功能未能确认；可见对 calloc、ioctl 的调用。 | 待确认 | — |
| [0x18b28](0x18b28.c) | `FUN_00018b28` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x18bd4](0x18bd4.c) | `FUN_00018bd4` | 功能未能确认；可见调用方 libusb\_release\_interface。 | 待确认 | — |
| [0x18bf8](0x18bf8.c) | `FUN_00018bf8` | 功能未能确认；可见调用方 libusb\_get\_configuration。 | 待确认 | — |
| [0x18c60](0x18c60.c) | `FUN_00018c60` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x18c80](0x18c80.c) | `FUN_00018c80` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x19820](0x19820.c) | `FUN_00019820` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x19878](0x19878.c) | `FUN_00019878` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x19a38](0x19a38.c) | `FUN_00019a38` | 功能未能确认；可见调用方 libusb\_get\_config\_descriptor\_by\_value。 | 待确认 | — |
| [0x19a7c](0x19a7c.c) | `FUN_00019a7c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x19ad8](0x19ad8.c) | `FUN_00019ad8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x19b30](0x19b30.c) | `FUN_00019b30` | 功能未能确认；可见对 strncmp、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x19c68](0x19c68.c) | `FUN_00019c68` | 功能未能确认；可见对 libusb\_unref\_device、realloc 的调用。 | 待确认 | — |
| [0x1a0b0](0x1a0b0.c) | `FUN_0001a0b0` | 功能未能确认；函数体调用了 FUN\_00019b30、FUN\_00019c68。 | 待确认 | — |
| [0x1a0e0](0x1a0e0.c) | `FUN_0001a0e0` | 功能未能确认；可见对 snprintf、opendir 的调用。 | 待确认 | — |
| [0x1a1f0](0x1a1f0.c) | `FUN_0001a1f0` | 功能未能确认；可见对 opendir、readdir 的调用。 | 待确认 | — |
| [0x1a920](0x1a920.c) | `FUN_0001a920` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1a978](0x1a978.c) | `FUN_0001a978` | 功能未能确认；可见对 libusb\_unref\_device 的调用。 | 待确认 | — |
| [0x1aa10](0x1aa10.c) | `FUN_0001aa10` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x1ab54](0x1ab54.c) | `FUN_0001ab54` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1ac6c](0x1ac6c.c) | `FUN_0001ac6c` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1acc0](0x1acc0.c) | `FUN_0001acc0` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b0f8](0x1b0f8.c) | `FUN_0001b0f8` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b354](0x1b354.c) | `FUN_0001b354` | 功能未能确认；可见对 \_\_assert\_fail、write 的调用。 | 待确认 | — |
| [0x1b3f0](0x1b3f0.c) | `FUN_0001b3f0` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1b426](0x1b426.c) | `FUN_0001b426` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001b460） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x1b6b4](0x1b6b4.c) | `FUN_0001b6b4` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x1b6dc](0x1b6dc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
