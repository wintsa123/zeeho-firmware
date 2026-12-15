<!-- index_readmes.py -->

# libusbmuxd-2.0.so.6.0.0 · ARM:LE:32:v8 · 5816c8566074 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 157 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x13200 → 0x1337c → 0x1346c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11724–0x156cc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11724](0x11724.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x11744](0x11744.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x11748](0x11748.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x11754](0x11754.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x11760](0x11760.c) | `<EXTERNAL>::plist_array_get_size` | 通过过程链接表转发对 plist\_array\_get\_size 的调用。 | 已注释 | — |
| [0x1176c](0x1176c.c) | `usbmuxd_recv_timeout` | 通过过程链接表转发对 usbmuxd\_recv\_timeout 的调用。 | 已注释 | — |
| [0x11778](0x11778.c) | `<EXTERNAL>::__pthread_register_cancel` | 通过过程链接表转发对 \_\_pthread\_register\_cancel 的调用。 | 已注释 | — |
| [0x11784](0x11784.c) | `<EXTERNAL>::plist_dict_set_item` | 通过过程链接表转发对 plist\_dict\_set\_item 的调用。 | 已注释 | — |
| [0x11790](0x11790.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x1179c](0x1179c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x117a8](0x117a8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x117b4](0x117b4.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x117c0](0x117c0.c) | `<EXTERNAL>::getifaddrs` | 通过过程链接表转发对 getifaddrs 的调用。 | 已注释 | — |
| [0x117cc](0x117cc.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x117e8](0x117e8.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x117f4](0x117f4.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x11800](0x11800.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1180c](0x1180c.c) | `<EXTERNAL>::gai_strerror` | 通过过程链接表转发对 gai\_strerror 的调用。 | 已注释 | — |
| [0x11818](0x11818.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1181c](0x1181c.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x11838](0x11838.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11844](0x11844.c) | `usbmuxd_device_list_free` | 通过过程链接表转发对 usbmuxd\_device\_list\_free 的调用。 | 已注释 | — |
| [0x11870](0x11870.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x1187c](0x1187c.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x11888](0x11888.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x11894](0x11894.c) | `<EXTERNAL>::freeifaddrs` | 通过过程链接表转发对 freeifaddrs 的调用。 | 已注释 | — |
| [0x118a0](0x118a0.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x118ac](0x118ac.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x118b8](0x118b8.c) | `<EXTERNAL>::plist_dict_get_item` | 通过过程链接表转发对 plist\_dict\_get\_item 的调用。 | 已注释 | — |
| [0x118c4](0x118c4.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x118d0](0x118d0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x118dc](0x118dc.c) | `<EXTERNAL>::plist_from_xml` | 通过过程链接表转发对 plist\_from\_xml 的调用。 | 已注释 | — |
| [0x118e8](0x118e8.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x118f4](0x118f4.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x11900](0x11900.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x1190c](0x1190c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x11918](0x11918.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x11924](0x11924.c) | `usbmuxd_events_unsubscribe` | 通过过程链接表转发对 usbmuxd\_events\_unsubscribe 的调用。 | 已注释 | — |
| [0x11930](0x11930.c) | `<EXTERNAL>::plist_get_string_val` | 通过过程链接表转发对 plist\_get\_string\_val 的调用。 | 已注释 | — |
| [0x1194c](0x1194c.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x11958](0x11958.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11964](0x11964.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x11970](0x11970.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x11974](0x11974.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x1198c](0x1198c.c) | `<EXTERNAL>::plist_free` | 通过过程链接表转发对 plist\_free 的调用。 | 已注释 | — |
| [0x11998](0x11998.c) | `<EXTERNAL>::pselect` | 通过过程链接表转发对 pselect 的调用。 | 已注释 | — |
| [0x119a4](0x119a4.c) | `<EXTERNAL>::plist_get_data_val` | 通过过程链接表转发对 plist\_get\_data\_val 的调用。 | 已注释 | — |
| [0x119b0](0x119b0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x119bc](0x119bc.c) | `<EXTERNAL>::inotify_init` | 通过过程链接表转发对 inotify\_init 的调用。 | 已注释 | — |
| [0x119c8](0x119c8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x119d4](0x119d4.c) | `<EXTERNAL>::inotify_add_watch` | 通过过程链接表转发对 inotify\_add\_watch 的调用。 | 已注释 | — |
| [0x119e0](0x119e0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x119ec](0x119ec.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x119f8](0x119f8.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x11a04](0x11a04.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x11a10](0x11a10.c) | `<EXTERNAL>::__pthread_unregister_cancel` | 通过过程链接表转发对 \_\_pthread\_unregister\_cancel 的调用。 | 已注释 | — |
| [0x11a1c](0x11a1c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x11a28](0x11a28.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x11a2c](0x11a2c.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x11a38](0x11a38.c) | `<EXTERNAL>::plist_copy` | 通过过程链接表转发对 plist\_copy 的调用。 | 已注释 | — |
| [0x11a44](0x11a44.c) | `<EXTERNAL>::stpncpy` | 通过过程链接表转发对 stpncpy 的调用。 | 已注释 | — |
| [0x11a50](0x11a50.c) | `<EXTERNAL>::__pthread_unwind_next` | 通过过程链接表转发对 \_\_pthread\_unwind\_next 的调用。 | 已注释 | — |
| [0x11a5c](0x11a5c.c) | `<EXTERNAL>::pthread_kill` | 通过过程链接表转发对 pthread\_kill 的调用。 | 已注释 | — |
| [0x11a68](0x11a68.c) | `usbmuxd_get_device_list` | 通过过程链接表转发对 usbmuxd\_get\_device\_list 的调用。 | 已注释 | — |
| [0x11a74](0x11a74.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x11a78](0x11a78.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x11a84](0x11a84.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x11a90](0x11a90.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x11a9c](0x11a9c.c) | `<EXTERNAL>::plist_new_data` | 通过过程链接表转发对 plist\_new\_data 的调用。 | 已注释 | — |
| [0x11aa8](0x11aa8.c) | `<EXTERNAL>::plist_get_uint_val` | 通过过程链接表转发对 plist\_get\_uint\_val 的调用。 | 已注释 | — |
| [0x11ac4](0x11ac4.c) | `<EXTERNAL>::__sigsetjmp` | 通过过程链接表转发对 \_\_sigsetjmp 的调用。 | 已注释 | — |
| [0x11ad0](0x11ad0.c) | `<EXTERNAL>::plist_get_node_type` | 通过过程链接表转发对 plist\_get\_node\_type 的调用。 | 已注释 | — |
| [0x11ae0](0x11ae0.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x11aec](0x11aec.c) | `<EXTERNAL>::plist_new_uint` | 通过过程链接表转发对 plist\_new\_uint 的调用。 | 已注释 | — |
| [0x11af8](0x11af8.c) | `<EXTERNAL>::plist_array_get_item` | 通过过程链接表转发对 plist\_array\_get\_item 的调用。 | 已注释 | — |
| [0x11b14](0x11b14.c) | `<EXTERNAL>::plist_new_string` | 通过过程链接表转发对 plist\_new\_string 的调用。 | 已注释 | — |
| [0x11b20](0x11b20.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x11b2c](0x11b2c.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x11b38](0x11b38.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x11b44](0x11b44.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x11b50](0x11b50.c) | `<EXTERNAL>::inotify_rm_watch` | 通过过程链接表转发对 inotify\_rm\_watch 的调用。 | 已注释 | — |
| [0x11b5c](0x11b5c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x11b68](0x11b68.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x11b74](0x11b74.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11b78](0x11b78.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11b94](0x11b94.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x11ba0](0x11ba0.c) | `<EXTERNAL>::plist_to_xml` | 通过过程链接表转发对 plist\_to\_xml 的调用。 | 已注释 | — |
| [0x11bac](0x11bac.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x11bb8](0x11bb8.c) | `<EXTERNAL>::plist_new_dict` | 通过过程链接表转发对 plist\_new\_dict 的调用。 | 已注释 | — |
| [0x11bc4](0x11bc4.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11be8](0x11be8.c) | `FUN_00011be8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c14](0x11c14.c) | `FUN_00011c14` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c48](0x11c48.c) | `_FINI_0` | ELF 退出清理，0x271ac 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1179c 调用 \_\_cxa\_finalize，再调用 0x11be8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11c88](0x11c88.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c8c](0x11c8c.c) | `FUN_00011c8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001564c、free、FUN\_000155c0、close，操作全局量 DAT\_000271b4、DAT\_000271b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11ce0](0x11ce0.c) | `FUN_00011ce0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、strncmp、FUN\_0001492c、strrchr、strtol，使用字符串 "USBMUXD\_SOCKET\_ADDRESS"，并访问全局量 LAB\_00011d52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11dc0](0x11dc0.c) | `FUN_00011dc0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00011ce0、inotify\_init、fprintf、fflush、inotify\_add\_watch，使用字符串 "\[libusbmuxd\] %s: Failed to setup inotify "，并访问全局量 DAT\_0002719c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11f94](0x11f94.c) | `FUN_00011f94` | 内部函数：作为内部辅助例程执行数据处理；调用 strdup、plist\_new\_dict、plist\_new\_string、plist\_dict\_set\_item、plist\_new\_uint，使用字符串 "libusbmuxd 2.0.2"，并访问全局量 DAT\_000271b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12038](0x12038.c) | `FUN_00012038` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00015508、fprintf、packet、fflush、close，使用字符串 "\[libusbmuxd\] %s: ERROR: could not send whole …"，并访问全局量 DAT\_000271a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12134](0x12134.c) | `FUN_00012134` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x1216c](0x1216c.c) | `FUN_0001216c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001557c、pthread\_mutex\_init，操作全局量 DAT\_000271bc、DAT\_000271e0。 | 已确认（静态）、重点复核 | — |
| [0x12194](0x12194.c) | `FUN_00012194` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00011f94、plist\_new\_string、plist\_dict\_set\_item、plist\_copy、plist\_new\_uint，使用字符串 "PairRecordID"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12210](0x12210.c) | `FUN_00012210` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000271e0、DAT\_000271c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12278](0x12278.c) | `FUN_00012278` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00011f94、FUN\_00012134、plist\_free、FUN\_00012038，使用字符串 "Listen"，并访问全局量 DAT\_000271a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122c8](0x122c8.c) | `FUN_000122c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、memmove、strcasecmp、sprintf，使用字符串 "ffffffffffffffffffffffffffffffffffffffff"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12318](0x12318.c) | `FUN_00012318` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、plist\_dict\_get\_item、plist\_get\_node\_type、plist\_get\_uint\_val、plist\_get\_string\_val，使用字符串 "DeviceID"，并访问全局量 LAB\_00012398，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x125c8](0x125c8.c) | `FUN_000125c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00015460、strerror、fprintf、fflush、malloc，使用字符串 "\[libusbmuxd\] %s: Error receiving packet: %s "，并访问全局量 DAT\_000271c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b0c](0x12b0c.c) | `FUN_00012b0c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000125c8、free、fprintf、mismatch、fflush，使用字符串 "\[libusbmuxd\] %s: WARNING: tag mismatch (%d !=…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c58](0x12c58.c) | `FUN_00012c58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0001557c、\_\_sigsetjmp、FUN\_00011c8c、\_\_pthread\_unwind\_next、func\_0x00027136，使用字符串 "\[libusbmuxd\] ERROR: %s: malloc failed "，并访问全局量 DAT\_000271c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13200](0x13200.c) | `usbmuxd_events_subscribe` | 实现 usbmuxd\_events\_subscribe：处理相关业务逻辑；调用 pthread\_once、pthread\_mutex\_lock、malloc、pthread\_mutex\_unlock、fprintf，使用字符串 "\[libusbmuxd\] ERROR: %s: malloc failed "，并访问全局量 DAT\_000271d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1337c](0x1337c.c) | `usbmuxd_events_unsubscribe` | 实现 usbmuxd\_events\_unsubscribe：处理相关业务逻辑；调用 pthread\_mutex\_lock、FUN\_0001564c、memcpy、free、FUN\_000156ac，操作全局量 DAT\_000271e0、DAT\_000271bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1346c](0x1346c.c) | `usbmuxd_subscribe` | 实现 usbmuxd\_subscribe：处理相关业务逻辑；调用 block、usbmuxd\_events\_unsubscribe、pthread\_once、pthread\_mutex\_lock、malloc，使用字符串 "\[libusbmuxd\] ERROR: %s: malloc failed "，并访问全局量 DAT\_000271d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x134a4](0x134a4.c) | `usbmuxd_unsubscribe` | 实现 usbmuxd\_unsubscribe：处理相关业务逻辑；调用 usbmuxd\_events\_unsubscribe，操作全局量 DAT\_000271d8。 | 已确认（静态）、重点复核 | — |
| [0x134bc](0x134bc.c) | `usbmuxd_get_device_list` | 实现 usbmuxd\_get\_device\_list：查询、读取或获取所需数据；调用 FUN\_00011ce0、fprintf、fflush、FUN\_00011f94、FUN\_00012134，使用字符串 "\[libusbmuxd\] %s: error opening socket! "，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13898](0x13898.c) | `usbmuxd_device_list_free` | 实现 usbmuxd\_device\_list\_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138ac](0x138ac.c) | `usbmuxd_get_device_by_udid` | 实现 usbmuxd\_get\_device\_by\_udid：查询、读取或获取所需数据；调用 usbmuxd\_get\_device\_list、stpncpy、memcpy、strcmp、usbmuxd\_device\_list\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13950](0x13950.c) | `usbmuxd_get_device` | 实现 usbmuxd\_get\_device：查询、读取或获取所需数据；调用 usbmuxd\_get\_device\_list、strcmp、stpncpy、memcpy、free，操作全局量 LAB\_000139b6、LAB\_000139d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13a68](0x13a68.c) | `usbmuxd_activate` | 实现 usbmuxd\_activate：处理相关业务逻辑；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13bd8](0x13bd8.c) | `usbmuxd_deactivate` | 实现 usbmuxd\_deactivate：处理相关业务逻辑；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d50](0x13d50.c) | `usbmuxd_connect` | 实现 usbmuxd\_connect：初始化、分配或创建对象并建立所需关联；调用 VectorShiftRight、FUN\_00011ce0、\_\_errno\_location、strerror、fprintf，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13fa0](0x13fa0.c) | `usbmuxd_disconnect` | 调用 close 并返回其结果。 | 已注释 | — |
| [0x13fa4](0x13fa4.c) | `usbmuxd_send` | 实现 usbmuxd\_send：设置、写入或发送数据；调用 FUN\_00015508、\_\_errno\_location、fflush、strerror、fprintf，使用字符串 "\[libusbmuxd\] %s: Error %d when sending: %s "，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14070](0x14070.c) | `usbmuxd_recv_timeout` | 实现 usbmuxd\_recv\_timeout：执行同步、等待或加解锁操作；调用 FUN\_00015460，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14090](0x14090.c) | `usbmuxd_recv` | 将调用转交给 usbmuxd\_recv\_timeout，不传入参数。 | 已注释 | — |
| [0x140a4](0x140a4.c) | `usbmuxd_read_buid` | 实现 usbmuxd\_read\_buid：查询、读取或获取所需数据；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x141fc](0x141fc.c) | `usbmuxd_read_pair_record` | 实现 usbmuxd\_read\_pair\_record：查询、读取或获取所需数据；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14384](0x14384.c) | `usbmuxd_save_pair_record_with_device_id` | 实现 usbmuxd\_save\_pair\_record\_with\_device\_id：设置、写入或发送数据；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14504](0x14504.c) | `usbmuxd_save_pair_record` | 实现 usbmuxd\_save\_pair\_record：设置、写入或发送数据；操作全局量 LAB\_00011854。 | 已确认（静态）、重点复核 | — |
| [0x14510](0x14510.c) | `usbmuxd_delete_pair_record` | 实现 usbmuxd\_delete\_pair\_record：清理、释放相关资源或注销对象；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14654](0x14654.c) | `usbmuxd_config_pair_record` | 实现 usbmuxd\_config\_pair\_record：处理相关业务逻辑；调用 FUN\_00011ce0、\_\_errno\_location、strerror、fprintf、fflush，使用字符串 "\[libusbmuxd\] %s: Error: Connection to usbmuxd…"，并访问全局量 DAT\_000271a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x147dc](0x147dc.c) | `libusbmuxd_set_use_inotify` | 将 param\_1 写入 DAT\_0002719c。 | 已注释 | — |
| [0x147e8](0x147e8.c) | `libusbmuxd_set_debug_level` | 实现 libusbmuxd\_set\_debug\_level：输出日志或调试信息；操作全局量 DAT\_000271a0、DAT\_000271dc。 | 已确认（静态）、重点复核 | — |
| [0x1492c](0x1492c.c) | `FUN_0001492c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat、socket、\_\_errno\_location、strerror、fprintf，使用字符串 "%s: socket: %s "，并访问全局量 DAT\_000271dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14b5c](0x14b5c.c) | `FUN_00014b5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、getaddrinfo、socket、setsockopt、perror，使用字符串 "%d"，并访问全局量 LAB\_00014c1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ff0](0x14ff0.c) | `FUN_00014ff0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、sprintf、getaddrinfo、socket、setsockopt，使用字符串 "%d"，并访问全局量 LAB\_00015064，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15254](0x15254.c) | `FUN_00015254` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、select、\_\_errno\_location、strerror，使用字符串 "ERROR: invalid fd in check\_fd %d "，并访问全局量 DAT\_000271dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15440](0x15440.c) | `FUN_00015440` | 内部函数：作为内部辅助例程执行数据处理；调用 accept。 | 已确认（静态）、重点复核 | — |
| [0x15458](0x15458.c) | `<EXTERNAL>::shutdown` | 将调用转发给外部函数 shutdown。 | 已注释 | — |
| [0x1545c](0x1545c.c) | `<EXTERNAL>::close` | 将调用转发给外部函数 close。 | 已注释 | — |
| [0x15460](0x15460.c) | `FUN_00015460` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00015254、recv、fprintf、\_\_errno\_location，使用字符串 "%s: fd=%d recv returned 0 "，并访问全局量 DAT\_000271dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154e0](0x154e0.c) | `FUN_000154e0` | 将调用转交给 FUN\_00015460，不传入参数。 | 已注释 | — |
| [0x154f4](0x154f4.c) | `FUN_000154f4` | 将调用转交给 FUN\_00015460，不传入参数。 | 已注释 | — |
| [0x15508](0x15508.c) | `FUN_00015508` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015254、send，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15534](0x15534.c) | `FUN_00015534` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00011940。 | 已确认（静态）、重点复核 | — |
| [0x15544](0x15544.c) | `FUN_00015544` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15548](0x15548.c) | `FUN_00015548` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00011ab8。 | 已确认（静态）、重点复核 | — |
| [0x15550](0x15550.c) | `FUN_00015550` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_kill，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15560](0x15560.c) | `<EXTERNAL>::pthread_cancel` | 将调用转发给外部函数 pthread\_cancel。 | 已注释 | — |
| [0x15570](0x15570.c) | `<EXTERNAL>::pthread_mutex_lock` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 已注释 | — |
| [0x15574](0x15574.c) | `<EXTERNAL>::pthread_mutex_unlock` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 已注释 | — |
| [0x15578](0x15578.c) | `<EXTERNAL>::pthread_once` | 将调用转发给外部函数 pthread\_once。 | 已注释 | — |
| [0x1557c](0x1557c.c) | `FUN_0001557c` | 内部函数：中止执行流程或报告断言失败；调用 malloc、\_\_assert\_fail，使用字符串 "col-&gt;list"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x155c0](0x155c0.c) | `FUN_000155c0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x155d4](0x155d4.c) | `FUN_000155d4` | 内部函数：中止执行流程或报告断言失败；调用 realloc、\_\_assert\_fail，使用字符串 "newlist"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1564c](0x1564c.c) | `FUN_0001564c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、p，使用字符串 "%s: WARNING: element %p not present in collec…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x156ac](0x156ac.c) | `FUN_000156ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156cc](0x156cc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
