<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · ARM:LE:32:v8 · 4816c48856aa 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 280 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 1 · 待运行验证 2

建议从 0x12dd8 → 0x12df8 → 0x12e20 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x12cd0](0x12cd0.c) | `FUN_00012cd0` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 getenv、strtol，使用字符串 "LIBUSB\_DEBUG"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12cf4](0x12cf4.c) | `FUN_00012cf4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d50](0x12d50.c) | `libusb_get_bus_number` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x12d58](0x12d58.c) | `libusb_get_port_number` | 读取并返回 param\_1 偏移 0x21 处的字段。 | 已注释 | — |
| [0x12d60](0x12d60.c) | `libusb_get_parent` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x12d64](0x12d64.c) | `libusb_get_device_address` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x12d6c](0x12d6c.c) | `libusb_get_device_speed` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x12d70](0x12d70.c) | `libusb_ref_device` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x12d88](0x12d88.c) | `FUN_00012d88` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、libusb\_ref\_device，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12dd4](0x12dd4.c) | `libusb_get_device` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x12dd8](0x12dd8.c) | `libusb_dev_mem_alloc` | 实现 libusb\_dev\_mem\_alloc：初始化、分配或创建对象并建立所需关联；调用 mmap、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_dev\_mem\_alloc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12df8](0x12df8.c) | `libusb_dev_mem_free` | 实现 libusb\_dev\_mem\_free：清理、释放相关资源或注销对象；调用 block、munmap、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_dev\_mem\_free"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e20](0x12e20.c) | `libusb_set_auto_detach_kernel_driver` | 实现 libusb\_set\_auto\_detach\_kernel\_driver：清理、释放相关资源或注销对象；调用 block，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e40](0x12e40.c) | `libusb_set_debug` | 实现 libusb\_set\_debug：输出日志或调试信息；操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e60](0x12e60.c) | `libusb_set_option` | 实现 libusb\_set\_option：设置、写入或发送数据；调用 block，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12edc](0x12edc.c) | `libusb_has_capability` | 实现 libusb\_has\_capability：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x100、0x10000、0x101，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f2c](0x12f2c.c) | `FUN_00012f2c` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、libusb\_has\_capability、calloc、FUN\_00013230，使用字符串 "usbi\_hotplug\_notification"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12f7c](0x12f7c.c) | `FUN_00012f7c` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 calloc、pthread\_mutex\_init、free、libusb\_has\_capability、FUN\_00012f2c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12fd8](0x12fd8.c) | `FUN_00012fd8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、libusb\_has\_capability、calloc、FUN\_00013230，使用字符串 "usbi\_hotplug\_notification"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13028](0x13028.c) | `FUN_00013028` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00012cd0、FUN\_00018c60、fwrite、FUN\_00017784、snprintf，使用字符串 "\[timestamp\] \[threadID\] facility level \[functi…"，并访问全局量 DAT\_000301f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x13230](0x13230.c) | `FUN_00013230` | 将调用转交给 FUN\_00013028，不传入参数。 | 已注释 | — |
| [0x13250](0x13250.c) | `FUN_00013250` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014ee0、FUN\_00013230，使用字符串 "usbi\_sanitize\_device"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132ac](0x132ac.c) | `libusb_get_port_numbers` | 实现 libusb\_get\_port\_numbers：查询、读取或获取所需数据；调用 FUN\_00013230、memmove，使用字符串 "libusb\_get\_port\_numbers"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13310](0x13310.c) | `libusb_get_port_path` | 实现 libusb\_get\_port\_path：查询、读取或获取所需数据；操作全局量 LAB\_00012af0。 | 已确认（静态）、重点复核 | — |
| [0x1331c](0x1331c.c) | `libusb_get_max_packet_size` | 实现 libusb\_get\_max\_packet\_size：检查条件或比较数据并返回判断结果；调用 libusb\_get\_active\_config\_descriptor、FUN\_00013230、FUN\_00012cf4、libusb\_free\_config\_descriptor，使用字符串 "libusb\_get\_max\_packet\_size"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13370](0x13370.c) | `libusb_get_max_iso_packet_size` | 实现 libusb\_get\_max\_iso\_packet\_size：检查条件或比较数据并返回判断结果；调用 libusb\_get\_active\_config\_descriptor、FUN\_00013230、FUN\_00012cf4、libusb\_free\_config\_descriptor，使用字符串 "libusb\_get\_max\_iso\_packet\_size"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x133d8](0x133d8.c) | `libusb_unref_device` | 实现 libusb\_unref\_device：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230、FUN\_0001778c、libusb\_has\_capability，使用字符串 "libusb\_unref\_device"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1345c](0x1345c.c) | `libusb_free_device_list` | 实现 libusb\_free\_device\_list：清理、释放相关资源或注销对象；调用 libusb\_unref\_device、free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13484](0x13484.c) | `FUN_00013484` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb\_ref\_device、FUN\_00013230、realloc、libusb\_unref\_device、free，使用字符串 "discovered\_devs\_append"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1351c](0x1351c.c) | `libusb_get_device_list` | 实现 libusb\_get\_device\_list：查询、读取或获取所需数据；调用 malloc、FUN\_00013230、libusb\_has\_capability、thunk\_FUN\_0001b3f0、pthread\_mutex\_lock，使用字符串 "libusb\_get\_device\_list"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1365c](0x1365c.c) | `FUN_0001365c` | 内部函数：作为内部辅助例程执行数据处理；调用 write、FUN\_00013230，使用字符串 "usbi\_signal\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x136a0](0x136a0.c) | `FUN_000136a0` | 内部函数：作为内部辅助例程执行数据处理；调用 read、FUN\_00013230，使用字符串 "usbi\_clear\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x136e0](0x136e0.c) | `libusb_open` | 实现 libusb\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_00013230、malloc、pthread\_mutex\_init、libusb\_ref\_device、memset，使用字符串 "libusb\_open"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x137f8](0x137f8.c) | `libusb_open_device_with_vid_pid` | 实现 libusb\_open\_device\_with\_vid\_pid：初始化、分配或创建对象并建立所需关联；调用 libusb\_get\_device\_list、libusb\_get\_device\_descriptor、libusb\_free\_device\_list、libusb\_open，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13870](0x13870.c) | `libusb_close` | 实现 libusb\_close：清理、释放相关资源或注销对象；调用 FUN\_00013230、pthread\_getspecific、pthread\_mutex\_lock、FUN\_0001365c、pthread\_mutex\_unlock，使用字符串 "libusb\_close"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13a94](0x13a94.c) | `libusb_get_configuration` | 实现 libusb\_get\_configuration：查询、读取或获取所需数据；调用 FUN\_00013230、FUN\_00018bf8、libusb\_control\_transfer，使用字符串 "libusb\_get\_configuration"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b98](0x13b98.c) | `libusb_set_configuration` | 实现 libusb\_set\_configuration：设置、写入或发送数据；调用 FUN\_00013230、ioctl、\_\_errno\_location，使用字符串 "libusb\_set\_configuration"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13bdc](0x13bdc.c) | `libusb_claim_interface` | 实现 libusb\_claim\_interface：处理相关业务逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、FUN\_0001825c、pthread\_mutex\_unlock，使用字符串 "libusb\_claim\_interface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c5c](0x13c5c.c) | `libusb_release_interface` | 实现 libusb\_release\_interface：清理、释放相关资源或注销对象；调用 FUN\_00013230、pthread\_mutex\_lock、FUN\_00018bd4、pthread\_mutex\_unlock，使用字符串 "libusb\_release\_interface"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13cd4](0x13cd4.c) | `libusb_set_interface_alt_setting` | 实现 libusb\_set\_interface\_alt\_setting：设置、写入或发送数据；调用 FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、ioctl、\_\_errno\_location，使用字符串 "libusb\_set\_interface\_alt\_setting"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13d60](0x13d60.c) | `libusb_clear_halt` | 实现 libusb\_clear\_halt：清理、释放相关资源或注销对象；调用 FUN\_00013230、ioctl、\_\_errno\_location，使用字符串 "libusb\_clear\_halt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13db4](0x13db4.c) | `libusb_reset_device` | 实现 libusb\_reset\_device：清理、释放相关资源或注销对象；调用 FUN\_00013230、FUN\_00017964、pthread\_mutex\_lock、ioctl、FUN\_000180c4，使用字符串 "libusb\_reset\_device"，并访问全局量 LAB\_00018192，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13e04](0x13e04.c) | `libusb_alloc_streams` | 实现 libusb\_alloc\_streams：初始化、分配或创建对象并建立所需关联；调用 block、FUN\_00013230、FUN\_00017fac，使用字符串 "libusb\_alloc\_streams"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e74](0x13e74.c) | `libusb_free_streams` | 实现 libusb\_free\_streams：清理、释放相关资源或注销对象；调用 block、FUN\_00013230、FUN\_00017fac，使用字符串 "libusb\_free\_streams"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13ed4](0x13ed4.c) | `libusb_kernel_driver_active` | 实现 libusb\_kernel\_driver\_active：处理相关业务逻辑；调用 block、FUN\_00013230、ioctl、\_\_errno\_location，使用字符串 "libusb\_kernel\_driver\_active"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13f30](0x13f30.c) | `libusb_detach_kernel_driver` | 实现 libusb\_detach\_kernel\_driver：清理、释放相关资源或注销对象；调用 block、FUN\_00013230、FUN\_00017b70，使用字符串 "libusb\_detach\_kernel\_driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13f8c](0x13f8c.c) | `libusb_attach_kernel_driver` | 实现 libusb\_attach\_kernel\_driver：处理相关业务逻辑；调用 block、FUN\_00013230、ioctl、\_\_errno\_location，使用字符串 "libusb\_attach\_kernel\_driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13fe8](0x13fe8.c) | `libusb_init` | 实现 libusb\_init：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_lock、FUN\_00018c60、FUN\_00013230、pthread\_mutex\_unlock、calloc，使用字符串 "libusb\_init"，并访问全局量 DAT\_00030208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14290](0x14290.c) | `libusb_exit` | 实现 libusb\_exit：处理相关业务逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、libusb\_has\_capability、FUN\_00015c90，使用字符串 "libusb\_exit"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14460](0x14460.c) | `libusb_error_name` | 实现 libusb\_error\_name：输出日志或调试信息；使用字符串 "LIBUSB\_SUCCESS / LIBUSB\_TRANSFER\_COMPLETED"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x145a8](0x145a8.c) | `libusb_get_version` | 返回表达式 &amp;DAT\_0002fd70 的值。 | 已注释 | — |
| [0x145b4](0x145b4.c) | `FUN_000145b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14624](0x14624.c) | `FUN_00014624` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000145b4、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14654](0x14654.c) | `FUN_00014654` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14714](0x14714.c) | `FUN_00014714` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00013230、FUN\_00014654、bLength、calloc，使用字符串 "parse\_configuration"，并访问全局量 DAT\_0001c114，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ee0](0x14ee0.c) | `FUN_00014ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018094，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14f14](0x14f14.c) | `libusb_get_device_descriptor` | 实现 libusb\_get\_device\_descriptor：查询、读取或获取所需数据；调用 FUN\_00013230，使用字符串 "libusb\_get\_device\_descriptor"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14f50](0x14f50.c) | `libusb_get_active_config_descriptor` | 实现 libusb\_get\_active\_config\_descriptor：查询、读取或获取所需数据；调用 FUN\_00019a7c、FUN\_00013230、FUN\_00014654、malloc、FUN\_00014714，使用字符串 "libusb\_get\_active\_config\_descriptor"，并访问全局量 DAT\_0001c334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15004](0x15004.c) | `libusb_get_config_descriptor` | 实现 libusb\_get\_config\_descriptor：查询、读取或获取所需数据；调用 FUN\_00013230、FUN\_00019ad8、FUN\_00014654、malloc、FUN\_00014714，使用字符串 "libusb\_get\_config\_descriptor"，并访问全局量 DAT\_0001c334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150ec](0x150ec.c) | `FUN_000150ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013230、FUN\_00019ad8，使用字符串 "usbi\_get\_config\_index\_by\_value"，并访问全局量 LAB\_00015154，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15184](0x15184.c) | `libusb_get_config_descriptor_by_value` | 实现 libusb\_get\_config\_descriptor\_by\_value：查询、读取或获取所需数据；调用 block、FUN\_00019a38、FUN\_00014714，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x151e8](0x151e8.c) | `libusb_free_config_descriptor` | 实现 libusb\_free\_config\_descriptor：清理、释放相关资源或注销对象；调用 FUN\_00014624、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15200](0x15200.c) | `libusb_get_ss_endpoint_companion_descriptor` | 实现 libusb\_get\_ss\_endpoint\_companion\_descriptor：查询、读取或获取所需数据；调用 FUN\_00014654、FUN\_00013230、malloc，使用字符串 "libusb\_get\_ss\_endpoint\_companion\_descriptor"，并访问全局量 DAT\_0001c114，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152c8](0x152c8.c) | `libusb_free_ss_endpoint_companion_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x152cc](0x152cc.c) | `libusb_free_bos_descriptor` | 实现 libusb\_free\_bos\_descriptor：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152f8](0x152f8.c) | `libusb_get_bos_descriptor` | 实现 libusb\_get\_bos\_descriptor：查询、读取或获取所需数据；调用 libusb\_control\_transfer、FUN\_00013230、BOS、FUN\_00014654、calloc，使用字符串 "libusb\_get\_bos\_descriptor"，并访问全局量 DAT\_0001c3cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15648](0x15648.c) | `libusb_get_usb_2_0_extension_descriptor` | 实现 libusb\_get\_usb\_2\_0\_extension\_descriptor：查询、读取或获取所需数据；调用 FUN\_00013230、malloc、FUN\_00014654、x，使用字符串 "libusb\_get\_usb\_2\_0\_extension\_descriptor"，并访问全局量 DAT\_0001c4c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x156d4](0x156d4.c) | `libusb_free_usb_2_0_extension_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x156d8](0x156d8.c) | `libusb_get_ss_usb_device_capability_descriptor` | 实现 libusb\_get\_ss\_usb\_device\_capability\_descriptor：查询、读取或获取所需数据；调用 FUN\_00013230、malloc、FUN\_00014654、x，使用字符串 "libusb\_get\_ss\_usb\_device\_capability\_descripto…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15764](0x15764.c) | `libusb_free_ss_usb_device_capability_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x15768](0x15768.c) | `libusb_get_container_id_descriptor` | 实现 libusb\_get\_container\_id\_descriptor：查询、读取或获取所需数据；调用 FUN\_00013230、malloc、FUN\_00014654、x，使用字符串 "libusb\_get\_container\_id\_descriptor"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x157f4](0x157f4.c) | `libusb_free_container_id_descriptor` | 释放堆内存（free）。 | 已注释 | — |
| [0x157f8](0x157f8.c) | `libusb_get_string_descriptor_ascii` | 实现 libusb\_get\_string\_descriptor\_ascii：查询、读取或获取所需数据；调用 libusb\_control\_transfer，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x158e4](0x158e4.c) | `FUN_000158e4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001592a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001592a） 按原厂 ELF（Thumb）反汇编至警告点：0x1592a: 0x5922 ldr r4, \[r3, #8\]；0x5926 mov ip, r4；0x592a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1592c](0x1592c.c) | `FUN_0001592c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_000158e4、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15a14](0x15a14.c) | `libusb_hotplug_deregister_callback` | 实现 libusb\_hotplug\_deregister\_callback：处理相关业务逻辑；调用 libusb\_has\_capability、FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_0001365c，使用字符串 "libusb\_hotplug\_deregister\_callback"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15af8](0x15af8.c) | `libusb_hotplug_register_callback` | 实现 libusb\_hotplug\_register\_callback：初始化、分配或创建对象并建立所需关联；调用 libusb\_has\_capability、calloc、pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230，使用字符串 "libusb\_hotplug\_register\_callback"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15c90](0x15c90.c) | `FUN_00015c90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_lock、FUN\_00013230、free、pthread\_mutex\_unlock，使用字符串 "usbi\_hotplug\_deregister"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15d14](0x15d14.c) | `FUN_00015d14` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x15d40](0x15d40.c) | `FUN_00015d40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001365c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15d84](0x15d84.c) | `libusb_alloc_transfer` | 实现 libusb\_alloc\_transfer：初始化、分配或创建对象并建立所需关联；调用 calloc、pthread\_mutex\_init、FUN\_00013230，使用字符串 "libusb\_alloc\_transfer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ddc](0x15ddc.c) | `libusb_free_transfer` | 实现 libusb\_free\_transfer：清理、释放相关资源或注销对象；调用 FUN\_00013230、free、pthread\_mutex\_destroy，使用字符串 "libusb\_free\_transfer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e28](0x15e28.c) | `libusb_submit_transfer` | 实现 libusb\_submit\_transfer：设置、写入或发送数据；调用 FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00018c60、\_\_errno\_location，使用字符串 "libusb\_submit\_transfer"，并访问全局量 LAB\_00015fba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16044](0x16044.c) | `libusb_cancel_transfer` | 实现 libusb\_cancel\_transfer：处理相关业务逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、FUN\_00017898、pthread\_mutex\_unlock，使用字符串 "libusb\_cancel\_transfer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16104](0x16104.c) | `FUN_00016104` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_mutex\_lock、FUN\_00018c60、libusb\_cancel\_transfer、\_\_errno\_location、FUN\_00013230，使用字符串 "handle\_timeout"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1620c](0x1620c.c) | `FUN_0001620c` | 内部函数：中止执行流程或报告断言失败；调用 pthread\_getspecific、pthread\_setspecific、pthread\_mutex\_lock、FUN\_00013230、free，使用字符串 "handle\_events"，并访问全局量 LAB\_000162ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16698](0x16698.c) | `libusb_transfer_set_stream_id` | 实现 libusb\_transfer\_set\_stream\_id：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x166a0](0x166a0.c) | `libusb_transfer_get_stream_id` | 返回表达式 \*(undefined4 \*)(param\_1 + -0x20) 的值。 | 已注释 | — |
| [0x166a8](0x166a8.c) | `FUN_000166a8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_00015d14、\_\_errno\_location、FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock，使用字符串 "usbi\_handle\_transfer\_completion"，并访问全局量 LAB\_000166f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1679c](0x1679c.c) | `FUN_0001679c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_000166a8、FUN\_00013230，使用字符串 "usbi\_handle\_transfer\_cancellation"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16888](0x16888.c) | `libusb_try_lock_events` | 实现 libusb\_try\_lock\_events：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230、pthread\_mutex\_trylock，使用字符串 "libusb\_try\_lock\_events"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x168ec](0x168ec.c) | `libusb_lock_events` | 实现 libusb\_lock\_events：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16918](0x16918.c) | `libusb_unlock_events` | 实现 libusb\_unlock\_events：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock、pthread\_mutex\_lock、pthread\_cond\_broadcast，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1695c](0x1695c.c) | `libusb_event_handling_ok` | 实现 libusb\_event\_handling\_ok：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230，使用字符串 "libusb\_event\_handling\_ok"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x169b0](0x169b0.c) | `libusb_event_handler_active` | 实现 libusb\_event\_handler\_active：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230，使用字符串 "libusb\_event\_handler\_active"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16a08](0x16a08.c) | `libusb_interrupt_event_handler` | 实现 libusb\_interrupt\_event\_handler：处理相关业务逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、FUN\_0001365c、pthread\_mutex\_unlock，使用字符串 "libusb\_interrupt\_event\_handler"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16ab0](0x16ab0.c) | `libusb_lock_event_waiters` | 实现 libusb\_lock\_event\_waiters：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16ad0](0x16ad0.c) | `libusb_unlock_event_waiters` | 实现 libusb\_unlock\_event\_waiters：执行同步、等待或加解锁操作；调用 pthread\_mutex\_unlock，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16af0](0x16af0.c) | `libusb_wait_for_event` | 实现 libusb\_wait\_for\_event：执行同步、等待或加解锁操作；调用 pthread\_cond\_wait、FUN\_00017704，操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16b38](0x16b38.c) | `libusb_pollfds_handle_timeouts` | 直接返回常量 0。 | 已注释 | — |
| [0x16b3c](0x16b3c.c) | `libusb_get_next_timeout` | 实现 libusb\_get\_next\_timeout：执行同步、等待或加解锁操作；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00013230、FUN\_00018c60、\_\_errno\_location，使用字符串 "libusb\_get\_next\_timeout"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16ce4](0x16ce4.c) | `FUN_00016ce4` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb\_get\_next\_timeout，操作全局量 LAB\_00016d22，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d40](0x16d40.c) | `libusb_handle_events_timeout_completed` | 实现 libusb\_handle\_events\_timeout\_completed：执行同步、等待或加解锁操作；调用 FUN\_00016ce4、libusb\_try\_lock\_events、FUN\_00013230、FUN\_0001620c、libusb\_unlock\_events，使用字符串 "libusb\_handle\_events\_timeout\_completed"，并访问全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16e68](0x16e68.c) | `libusb_handle_events_timeout` | 将调用转交给 libusb\_handle\_events\_timeout\_completed。 | 已注释 | — |
| [0x16e70](0x16e70.c) | `libusb_handle_events` | 实现 libusb\_handle\_events：解析输入并执行相应处理流程；调用 libusb\_handle\_events\_timeout\_completed。 | 已确认（静态）、重点复核 | — |
| [0x16e88](0x16e88.c) | `libusb_handle_events_completed` | 实现 libusb\_handle\_events\_completed：解析输入并执行相应处理流程；调用 libusb\_handle\_events\_timeout\_completed。 | 已确认（静态）、重点复核 | — |
| [0x16ea0](0x16ea0.c) | `libusb_handle_events_locked` | 实现 libusb\_handle\_events\_locked：解析输入并执行相应处理流程；调用 FUN\_00016ce4、FUN\_0001620c、FUN\_00016104，操作全局量 DAT\_000301f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16ee0](0x16ee0.c) | `libusb_set_pollfd_notifiers` | 实现 libusb\_set\_pollfd\_notifiers：设置、写入或发送数据；操作全局量 DAT\_000301f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16f14](0x16f14.c) | `FUN_00016f14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_00013230、pthread\_mutex\_lock、FUN\_00015d40、pthread\_mutex\_unlock，使用字符串 "usbi\_add\_pollfd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16fa8](0x16fa8.c) | `FUN_00016fa8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_init、pthread\_cond\_init、pthread\_key\_create、FUN\_00017654、FUN\_00016f14，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1707c](0x1707c.c) | `FUN_0001707c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00015d40、free，使用字符串 "usbi\_remove\_pollfd"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00017108） 按原厂 ELF（Thumb）反汇编至警告点：0x17108: 0x70f6 ldr.w r3, \[r6, #0x98\]；0x7108 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17140](0x17140.c) | `FUN_00017140` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001707c、close、pthread\_mutex\_destroy、pthread\_cond\_destroy、pthread\_key\_delete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17198](0x17198.c) | `libusb_get_pollfds` | 实现 libusb\_get\_pollfds：查询、读取或获取所需数据；调用 pthread\_mutex\_lock、calloc、pthread\_mutex\_unlock，操作全局量 DAT\_000301f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x171fc](0x171fc.c) | `libusb_free_pollfds` | 实现 libusb\_free\_pollfds：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17204](0x17204.c) | `FUN_00017204` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_00018724、FUN\_000166a8，使用字符串 "usbi\_handle\_disconnect"，并访问全局量 LAB\_00017240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x172f8](0x172f8.c) | `libusb_setlocale` | 实现 libusb\_setlocale：处理相关业务逻辑；调用 strlen、strncasecmp，使用字符串 "en"，并访问全局量 DAT\_0002fd84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1736c](0x1736c.c) | `libusb_strerror` | 实现 libusb\_strerror：处理相关业务逻辑；操作全局量 PTR\_s\_Success\_0002fd90、DAT\_0003023c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1739c](0x1739c.c) | `FUN_0001739c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013230，使用字符串 "sync\_transfer\_cb"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x173c8](0x173c8.c) | `FUN_000173c8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 libusb\_handle\_events\_completed、SCARRY4、libusb\_error\_name、FUN\_00013230、libusb\_cancel\_transfer，使用字符串 "sync\_transfer\_wait\_for\_completion"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1742c](0x1742c.c) | `FUN_0001742c` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_getspecific、libusb\_alloc\_transfer、libusb\_submit\_transfer、FUN\_000173c8、FUN\_00013230，使用字符串 "do\_sync\_bulk\_transfer"，并访问全局量 DAT\_0001d594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x174e8](0x174e8.c) | `libusb_control_transfer` | 实现 libusb\_control\_transfer：处理相关业务逻辑；调用 pthread\_getspecific、libusb\_alloc\_transfer、malloc、libusb\_free\_transfer、memcpy，使用字符串 "libusb\_control\_transfer"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17624](0x17624.c) | `libusb_bulk_transfer` | 将调用转交给 FUN\_0001742c，不传入参数。 | 已注释 | — |
| [0x1763c](0x1763c.c) | `libusb_interrupt_transfer` | 将调用转交给 FUN\_0001742c，不传入参数。 | 已注释 | — |
| [0x17654](0x17654.c) | `FUN_00017654` | 内部函数：作为内部辅助例程执行数据处理；调用 pipe2、\_\_errno\_location、FUN\_00013230、pipe、fcntl，使用字符串 "usbi\_pipe"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17704](0x17704.c) | `FUN_00017704` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00018c60、pthread\_cond\_timedwait，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17784](0x17784.c) | `FUN_00017784` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00012978。 | 已确认（静态）、重点复核 | — |
| [0x1778c](0x1778c.c) | `FUN_0001778c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x177a8](0x177a8.c) | `FUN_000177a8` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "discard\_urbs"，并访问全局量 LAB\_000177f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17898](0x17898.c) | `FUN_00017898` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000177a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x178dc](0x178dc.c) | `FUN_000178dc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_attach\_kernel\_driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17964](0x17964.c) | `FUN_00017964` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "release\_interface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x179c0](0x179c0.c) | `FUN_000179c0` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "claim\_interface"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17b70](0x17b70.c) | `FUN_00017b70` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "op\_detach\_kernel\_driver"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17c90](0x17c90.c) | `FUN_00017c90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001707c、close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17fac](0x17fac.c) | `FUN_00017fac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、ioctl、free、\_\_errno\_location，使用字符串 "do\_streams\_ioctl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18078](0x18078.c) | `FUN_00018078` | 将调用转交给 FUN\_00017fac。 | 已注释 | — |
| [0x18094](0x18094.c) | `FUN_00018094` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000301d0，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x180c4](0x180c4.c) | `FUN_000180c4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、\_\_errno\_location、FUN\_00017b70、FUN\_000179c0、FUN\_00013230，使用字符串 "detach\_kernel\_driver\_and\_claim"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1825c](0x1825c.c) | `FUN_0001825c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000179c0、FUN\_000180c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18268](0x18268.c) | `thunk_FUN_0001b3f0` | 实现 thunk\_FUN\_0001b3f0：处理相关业务逻辑；调用 pthread\_mutex\_lock、FUN\_0001acc0、pthread\_mutex\_unlock，操作全局量 DAT\_00030268，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1826c](0x1826c.c) | `FUN_0001826c` | 内部函数：作为内部辅助例程执行数据处理；调用 opendir、readdir、closedir，操作全局量 LAB\_00018286，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1829c](0x1829c.c) | `FUN_0001829c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x182e0](0x182e0.c) | `FUN_000182e0` | 内部函数：作为内部辅助例程执行数据处理；调用 open，操作全局量 DAT\_000301d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x182f8](0x182f8.c) | `FUN_000182f8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_000182e0、\_\_errno\_location、FUN\_00013230、fdopen，使用字符串 "%s/%s/%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18434](0x18434.c) | `FUN_00018434` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000182e0、\_\_errno\_location、FUN\_00013230，使用字符串 "%s/%s/%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x184a4](0x184a4.c) | `FUN_000184a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018434、read、close、\_\_errno\_location、FUN\_00013230，使用字符串 "bConfigurationValue"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x185b0](0x185b0.c) | `FUN_000185b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000182e0、\_\_errno\_location、FUN\_00013230、nanosleep，使用字符串 "%s/%03d/%03d"，并访问全局量 DAT\_00030240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x186e4](0x186e4.c) | `FUN_000186e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18724](0x18724.c) | `FUN_00018724` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000186e4、FUN\_00013230、free，使用字符串 "op\_clear\_transfer\_priv"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18794](0x18794.c) | `FUN_00018794` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00013230、calloc、ioctl、free、\_\_errno\_location，使用字符串 "op\_submit\_transfer"，并访问全局量 DAT\_00030248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b28](0x18b28.c) | `FUN_00018b28` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_errno\_location、FUN\_00013230，使用字符串 "usbfs\_get\_active\_config"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18bd4](0x18bd4.c) | `FUN_00018bd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017964、FUN\_000178dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18bf8](0x18bf8.c) | `FUN_00018bf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018b28、FUN\_000184a4、FUN\_00013230，使用字符串 "op\_get\_configuration"，并访问全局量 DAT\_000301d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18c60](0x18c60.c) | `FUN_00018c60` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，操作全局量 DAT\_000301dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18c80](0x18c80.c) | `FUN_00018c80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ioctl、\_\_errno\_location、FUN\_00013230、pthread\_mutex\_lock、pthread\_mutex\_unlock，使用字符串 "reap\_for\_handle"，并访问全局量 LAB\_00018d6a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19820](0x19820.c) | `FUN_00019820` | 内部函数：中止执行流程或报告断言失败；调用 pthread\_mutex\_lock、\_\_assert\_fail、FUN\_0001b354、pthread\_mutex\_unlock，使用字符串 "init\_count != 0"，并访问全局量 DAT\_0003024c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19878](0x19878.c) | `FUN_00019878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013230、FUN\_00014654、desc，使用字符串 "seek\_to\_next\_config"，并访问全局量 DAT\_000301d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19a38](0x19a38.c) | `FUN_00019a38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019878，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a7c](0x19a7c.c) | `FUN_00019a7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000184a4、FUN\_00019a38、memcpy，操作全局量 DAT\_000301d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19ad8](0x19ad8.c) | `FUN_00019ad8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019878、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19b30](0x19b30.c) | `FUN_00019b30` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00013230、strncmp、\_\_isoc99\_sscanf、FUN\_000182f8，使用字符串 "linux\_get\_device\_address"，并访问全局量 DAT\_000301d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19c68](0x19c68.c) | `FUN_00019c68` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_00013230、FUN\_00012d88、libusb\_unref\_device、d、FUN\_00012f7c，使用字符串 "linux\_enumerate\_device"，并访问全局量 LAB\_00019d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a0b0](0x1a0b0.c) | `FUN_0001a0b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019b30、FUN\_00019c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a0e0](0x1a0e0.c) | `FUN_0001a0e0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN\_00013230、opendir、\_\_errno\_location、readdir，使用字符串 "%s/%03d"，并访问全局量 DAT\_00030244，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a1f0](0x1a1f0.c) | `FUN_0001a1f0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0001826c、opendir、FUN\_00013230、readdir、closedir，使用字符串 "/dev/bus/usb"，并访问全局量 LAB\_0001a746，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a920](0x1a920.c) | `FUN_0001a920` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、FUN\_00019c68、pthread\_mutex\_unlock，操作全局量 DAT\_00030224、DAT\_00030288，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a978](0x1a978.c) | `FUN_0001a978` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread\_mutex\_lock、FUN\_00012d88、FUN\_00012fd8、libusb\_unref\_device、FUN\_00013230，使用字符串 "linux\_device\_disconnected"，并访问全局量 DAT\_00030224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1aa10](0x1aa10.c) | `FUN_0001aa10` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、FUN\_0001707c、FUN\_0001a978、FUN\_00013230，使用字符串 "op\_handle\_events"，并访问全局量 LAB\_0001ab22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ab54](0x1ab54.c) | `FUN_0001ab54` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000185b0、pthread\_mutex\_lock、FUN\_00013230、FUN\_0001a978、pthread\_mutex\_unlock，使用字符串 "op\_open"，并访问全局量 DAT\_00030268，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ac6c](0x1ac6c.c) | `FUN_0001ac6c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1acc0](0x1acc0.c) | `FUN_0001acc0` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 recvmsg、\_\_errno\_location、FUN\_00013230、netlink、PID，使用字符串 "linux\_netlink\_read\_message"，并访问全局量 DAT\_000301e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b0f8](0x1b0f8.c) | `FUN_0001b0f8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 socket、\_\_errno\_location、FUN\_00013230、fcntl、flags，使用字符串 "linux\_netlink\_start\_event\_monitor"，并访问全局量 DAT\_000301e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b354](0x1b354.c) | `FUN_0001b354` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、write、FUN\_00013230、pthread\_join、close，使用字符串 "linux\_netlink\_socket != -1"，并访问全局量 DAT\_000301e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b3f0](0x1b3f0.c) | `FUN_0001b3f0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock、FUN\_0001acc0、pthread\_mutex\_unlock，操作全局量 DAT\_00030268，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b426](0x1b426.c) | `FUN_0001b426` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_0001b468，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0001b460） 按原厂 ELF（Thumb）由 0x1b456 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x1b468+k\*0x10（k=0..31，首 0x1b468、末 0x1b658）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1b6b4](0x1b6b4.c) | `FUN_0001b6b4` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0001b426，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b6dc](0x1b6dc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
