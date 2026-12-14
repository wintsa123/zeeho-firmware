<!-- index_readmes.py -->

# libbt-vendor.so · ARM:LE:32:v8 · b764c16a61c5 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 476 · 未确认 164 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 9 · 已解释 0 · 剩余疑点 9

建议从 0x16d18 → 0x16e04 → 0x17d44 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x14c64–0x21a20](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x14c64](0x14c64.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x14c88](0x14c88.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x14c94](0x14c94.c) | `<EXTERNAL>::eventfd_read` | 通过过程链接表转发对 eventfd\_read 的调用。 | 已注释 | — |
| [0x14ca0](0x14ca0.c) | `get_heartbeat_from_hardware` | 通过过程链接表转发对 get\_heartbeat\_from\_hardware 的调用。 | 已注释 | — |
| [0x14cac](0x14cac.c) | `flush_profile_hash` | 通过过程链接表转发对 flush\_profile\_hash 的调用。 | 已注释 | — |
| [0x14cb8](0x14cb8.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x14cc4](0x14cc4.c) | `poll_enable` | 通过过程链接表转发对 poll\_enable 的调用。 | 已注释 | — |
| [0x14cd0](0x14cd0.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x14cdc](0x14cdc.c) | `<EXTERNAL>::timer_create` | 通过过程链接表转发对 timer\_create 的调用。 | 已注释 | — |
| [0x14ce8](0x14ce8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x14cf4](0x14cf4.c) | `<EXTERNAL>::epoll_create` | 通过过程链接表转发对 epoll\_create 的调用。 | 已注释 | — |
| [0x14d00](0x14d00.c) | `RTK_btservice_thread_stop` | 通过过程链接表转发对 RTK\_btservice\_thread\_stop 的调用。 | 已注释 | — |
| [0x14d0c](0x14d0c.c) | `rtk_check_del_timer` | 通过过程链接表转发对 rtk\_check\_del\_timer 的调用。 | 已注释 | — |
| [0x14d18](0x14d18.c) | `rtk_get_fw_project_id` | 通过过程链接表转发对 rtk\_get\_fw\_project\_id 的调用。 | 已注释 | — |
| [0x14d24](0x14d24.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x14d30](0x14d30.c) | `find_connection_by_handle` | 通过过程链接表转发对 find\_connection\_by\_handle 的调用。 | 已注释 | — |
| [0x14d3c](0x14d3c.c) | `h5_process_ctl_pkts` | 通过过程链接表转发对 h5\_process\_ctl\_pkts 的调用。 | 已注释 | — |
| [0x14d48](0x14d48.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x14d54](0x14d54.c) | `skb_put` | 通过过程链接表转发对 skb\_put 的调用。 | 已注释 | — |
| [0x14d60](0x14d60.c) | `free_polling_timer` | 通过过程链接表转发对 free\_polling\_timer 的调用。 | 已注释 | — |
| [0x14d6c](0x14d6c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x14d78](0x14d78.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x14d84](0x14d84.c) | `rtk_btsnoop_net_close` | 通过过程链接表转发对 rtk\_btsnoop\_net\_close 的调用。 | 已注释 | — |
| [0x14d90](0x14d90.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x14da0](0x14da0.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x14dbc](0x14dbc.c) | `ms_delay` | 通过过程链接表转发对 ms\_delay 的调用。 | 已注释 | — |
| [0x14dc8](0x14dc8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x14dd4](0x14dd4.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x14de0](0x14de0.c) | `h5_free_conf_retrans_timer` | 通过过程链接表转发对 h5\_free\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x14dec](0x14dec.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x14dfc](0x14dfc.c) | `ListAddToTail` | 通过过程链接表转发对 ListAddToTail 的调用。 | 已注释 | — |
| [0x14e08](0x14e08.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x14e14](0x14e14.c) | `rtk_btsnoop_net_open` | 通过过程链接表转发对 rtk\_btsnoop\_net\_open 的调用。 | 已注释 | — |
| [0x14e24](0x14e24.c) | `Heartbeat_cleanup` | 通过过程链接表转发对 Heartbeat\_cleanup 的调用。 | 已注释 | — |
| [0x14e30](0x14e30.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x14e3c](0x14e3c.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x14e48](0x14e48.c) | `upio_init` | 通过过程链接表转发对 upio\_init 的调用。 | 已注释 | — |
| [0x14e58](0x14e58.c) | `ListAdd` | 通过过程链接表转发对 ListAdd 的调用。 | 已注释 | — |
| [0x14e64](0x14e64.c) | `RtbDequeueHead` | 通过过程链接表转发对 RtbDequeueHead 的调用。 | 已注释 | — |
| [0x14e70](0x14e70.c) | `h5_stop_sync_retrans_timer` | 通过过程链接表转发对 h5\_stop\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x14e7c](0x14e7c.c) | `RtbQueueInit` | 通过过程链接表转发对 RtbQueueInit 的调用。 | 已注释 | — |
| [0x14e88](0x14e88.c) | `h5_free_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_free\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x14e98](0x14e98.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x14ea4](0x14ea4.c) | `udpsocket_send` | 通过过程链接表转发对 udpsocket\_send 的调用。 | 已注释 | — |
| [0x14eb0](0x14eb0.c) | `init_coex_hash` | 通过过程链接表转发对 init\_coex\_hash 的调用。 | 已注释 | — |
| [0x14ecc](0x14ecc.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x14ed8](0x14ed8.c) | `h5_start_data_retrans_timer` | 通过过程链接表转发对 h5\_start\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x14ee4](0x14ee4.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x14ef4](0x14ef4.c) | `ListDeleteNode` | 通过过程链接表转发对 ListDeleteNode 的调用。 | 已注释 | — |
| [0x14f00](0x14f00.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x14f0c](0x14f0c.c) | `userial_set_bt_interface_state` | 通过过程链接表转发对 userial\_set\_bt\_interface\_state 的调用。 | 已注释 | — |
| [0x14f18](0x14f18.c) | `userial_vendor_usb_ioctl` | 通过过程链接表转发对 userial\_vendor\_usb\_ioctl 的调用。 | 已注释 | — |
| [0x14f34](0x14f34.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x14f40](0x14f40.c) | `RtbGetQueueLen` | 通过过程链接表转发对 RtbGetQueueLen 的调用。 | 已注释 | — |
| [0x14f4c](0x14f4c.c) | `find_profile_by_handle_dcid_scid` | 通过过程链接表转发对 find\_profile\_by\_handle\_dcid\_scid 的调用。 | 已注释 | — |
| [0x14f58](0x14f58.c) | `rtk_notify_btcoex_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btcoex\_to\_wifi 的调用。 | 已注释 | — |
| [0x14f64](0x14f64.c) | `flush_connection_hash` | 通过过程链接表转发对 flush\_connection\_hash 的调用。 | 已注释 | — |
| [0x14f70](0x14f70.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x14f7c](0x14f7c.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x14f88](0x14f88.c) | `free_hogp_packet_count_timer` | 通过过程链接表转发对 free\_hogp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x14f94](0x14f94.c) | `ListGetTop` | 通过过程链接表转发对 ListGetTop 的调用。 | 已注释 | — |
| [0x14fa0](0x14fa0.c) | `handle_l2cap_con_rsp` | 通过过程链接表转发对 handle\_l2cap\_con\_rsp 的调用。 | 已注释 | — |
| [0x14fac](0x14fac.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x14fb8](0x14fb8.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x14fc4](0x14fc4.c) | `h5_free_hw_init_ready_timer` | 通过过程链接表转发对 h5\_free\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x14fd0](0x14fd0.c) | `h5_free_data_retrans_timer` | 通过过程链接表转发对 h5\_free\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x14fdc](0x14fdc.c) | `h5_alloc_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_alloc\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x14fe8](0x14fe8.c) | `h5_start_hw_init_ready_timer` | 通过过程链接表转发对 h5\_start\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x14ff4](0x14ff4.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x15000](0x15000.c) | `poll_init` | 通过过程链接表转发对 poll\_init 的调用。 | 已注释 | — |
| [0x1500c](0x1500c.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x15018](0x15018.c) | `RtbQueueIsEmpty` | 通过过程链接表转发对 RtbQueueIsEmpty 的调用。 | 已注释 | — |
| [0x15024](0x15024.c) | `RTK_btservice_destroyed` | 通过过程链接表转发对 RTK\_btservice\_destroyed 的调用。 | 已注释 | — |
| [0x15030](0x15030.c) | `find_profile_by_handle_scid` | 通过过程链接表转发对 find\_profile\_by\_handle\_scid 的调用。 | 已注释 | — |
| [0x1503c](0x1503c.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x15048](0x15048.c) | `skb_get_data_length` | 通过过程链接表转发对 skb\_get\_data\_length 的调用。 | 已注释 | — |
| [0x15064](0x15064.c) | `RtbRemoveHead` | 通过过程链接表转发对 RtbRemoveHead 的调用。 | 已注释 | — |
| [0x15068](0x15068.c) | `RtbRemoveHead` | 通过过程链接表转发对 RtbRemoveHead 的调用。 | 已注释 | — |
| [0x15074](0x15074.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x15080](0x15080.c) | `userial_send_close_signal` | 通过过程链接表转发对 userial\_send\_close\_signal 的调用。 | 已注释 | — |
| [0x1508c](0x1508c.c) | `rtk_notify_info_to_wifi` | 通过过程链接表转发对 rtk\_notify\_info\_to\_wifi 的调用。 | 已注释 | — |
| [0x15098](0x15098.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x150a4](0x150a4.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x150b4](0x150b4.c) | `RtbQueueFree` | 通过过程链接表转发对 RtbQueueFree 的调用。 | 已注释 | — |
| [0x150c0](0x150c0.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x150cc](0x150cc.c) | `alloc_a2dp_packet_count_timer` | 通过过程链接表转发对 alloc\_a2dp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x150d8](0x150d8.c) | `rtk_check_setup_timer` | 通过过程链接表转发对 rtk\_check\_setup\_timer 的调用。 | 已注释 | — |
| [0x150e4](0x150e4.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x150f0](0x150f0.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x150fc](0x150fc.c) | `h5_start_conf_retrans_timer` | 通过过程链接表转发对 h5\_start\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x1512c](0x1512c.c) | `ListInitializeHeader` | 通过过程链接表转发对 ListInitializeHeader 的调用。 | 已注释 | — |
| [0x15138](0x15138.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x15144](0x15144.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x15150](0x15150.c) | `bt_wake_up_host_mode_set` | 通过过程链接表转发对 bt\_wake\_up\_host\_mode\_set 的调用。 | 已注释 | — |
| [0x1515c](0x1515c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x15168](0x15168.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x15174](0x15174.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x15180](0x15180.c) | `RTK_btservice_thread_start` | 通过过程链接表转发对 RTK\_btservice\_thread\_start 的调用。 | 已注释 | — |
| [0x1518c](0x1518c.c) | `stop_btwifi_coex_receive_thread` | 通过过程链接表转发对 stop\_btwifi\_coex\_receive\_thread 的调用。 | 已注释 | — |
| [0x15198](0x15198.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x151a8](0x151a8.c) | `<EXTERNAL>::timer_delete` | 通过过程链接表转发对 timer\_delete 的调用。 | 已注释 | — |
| [0x151b4](0x151b4.c) | `add_connection_to_hash` | 通过过程链接表转发对 add\_connection\_to\_hash 的调用。 | 已注释 | — |
| [0x151c4](0x151c4.c) | `RtbAllocate` | 通过过程链接表转发对 RtbAllocate 的调用。 | 已注释 | — |
| [0x151d0](0x151d0.c) | `userial_socket_open` | 通过过程链接表转发对 userial\_socket\_open 的调用。 | 已注释 | — |
| [0x151dc](0x151dc.c) | `userial_vendor_set_baud` | 通过过程链接表转发对 userial\_vendor\_set\_baud 的调用。 | 已注释 | — |
| [0x151e8](0x151e8.c) | `alloc_pan_packet_count_timer` | 通过过程链接表转发对 alloc\_pan\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x151f4](0x151f4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x15200](0x15200.c) | `RtbAddTail` | 通过过程链接表转发对 RtbAddTail 的调用。 | 已注释 | — |
| [0x15204](0x15204.c) | `RtbAddTail` | 通过过程链接表转发对 RtbAddTail 的调用。 | 已注释 | — |
| [0x15210](0x15210.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x1521c](0x1521c.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x15228](0x15228.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x15234](0x15234.c) | `<EXTERNAL>::strsep` | 通过过程链接表转发对 strsep 的调用。 | 已注释 | — |
| [0x15240](0x15240.c) | `delete_coex_from_hash` | 通过过程链接表转发对 delete\_coex\_from\_hash 的调用。 | 已注释 | — |
| [0x1524c](0x1524c.c) | `delete_connection_from_hash` | 通过过程链接表转发对 delete\_connection\_from\_hash 的调用。 | 已注释 | — |
| [0x15264](0x15264.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x15270](0x15270.c) | `skb_set_pkt_type` | 通过过程链接表转发对 skb\_set\_pkt\_type 的调用。 | 已注释 | — |
| [0x15280](0x15280.c) | `update_profile_connection` | 通过过程链接表转发对 update\_profile\_connection 的调用。 | 已注释 | — |
| [0x1528c](0x1528c.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x152a8](0x152a8.c) | `alloc_polling_timer` | 通过过程链接表转发对 alloc\_polling\_timer 的调用。 | 已注释 | — |
| [0x152b4](0x152b4.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x152c0](0x152c0.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x152cc](0x152cc.c) | `RtbQueueHead` | 通过过程链接表转发对 RtbQueueHead 的调用。 | 已注释 | — |
| [0x152e8](0x152e8.c) | `skb_alloc_and_init` | 通过过程链接表转发对 skb\_alloc\_and\_init 的调用。 | 已注释 | — |
| [0x15304](0x15304.c) | `rtk_btsnoop_close` | 通过过程链接表转发对 rtk\_btsnoop\_close 的调用。 | 已注释 | — |
| [0x15310](0x15310.c) | `udpsocket_recv` | 通过过程链接表转发对 udpsocket\_recv 的调用。 | 已注释 | — |
| [0x1531c](0x1531c.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x15328](0x15328.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x15334](0x15334.c) | `rtk_get_bt_firmware` | 通过过程链接表转发对 rtk\_get\_bt\_firmware 的调用。 | 已注释 | — |
| [0x15340](0x15340.c) | `rtk_get_patch_entry` | 通过过程链接表转发对 rtk\_get\_patch\_entry 的调用。 | 已注释 | — |
| [0x1534c](0x1534c.c) | `skb_alloc` | 通过过程链接表转发对 skb\_alloc 的调用。 | 已注释 | — |
| [0x15358](0x15358.c) | `<EXTERNAL>::__libc_current_sigrtmax` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmax 的调用。 | 已注释 | — |
| [0x15364](0x15364.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x15370](0x15370.c) | `start_polling_timer` | 通过过程链接表转发对 start\_polling\_timer 的调用。 | 已注释 | — |
| [0x1537c](0x1537c.c) | `RTK_btservice_init` | 通过过程链接表转发对 RTK\_btservice\_init 的调用。 | 已注释 | — |
| [0x1538c](0x1538c.c) | `<EXTERNAL>::eventfd_write` | 通过过程链接表转发对 eventfd\_write 的调用。 | 已注释 | — |
| [0x15398](0x15398.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x153a4](0x153a4.c) | `getmacaddr` | 通过过程链接表转发对 getmacaddr 的调用。 | 已注释 | — |
| [0x153b0](0x153b0.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x153bc](0x153bc.c) | `skb_pull` | 通过过程链接表转发对 skb\_pull 的调用。 | 已注释 | — |
| [0x153c8](0x153c8.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x153e4](0x153e4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x153f4](0x153f4.c) | `update_hid_active_state` | 通过过程链接表转发对 update\_hid\_active\_state 的调用。 | 已注释 | — |
| [0x15404](0x15404.c) | `rtk_notify_btoperation_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btoperation\_to\_wifi 的调用。 | 已注释 | — |
| [0x15410](0x15410.c) | `h5_stop_hw_init_ready_timer` | 通过过程链接表转发对 h5\_stop\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x1541c](0x1541c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x15428](0x15428.c) | `Rtk_Service_Vendorcmd_Hook` | 通过过程链接表转发对 Rtk\_Service\_Vendorcmd\_Hook 的调用。 | 已注释 | — |
| [0x15434](0x15434.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x15440](0x15440.c) | `flush_coex_hash` | 通过过程链接表转发对 flush\_coex\_hash 的调用。 | 已注释 | — |
| [0x1544c](0x1544c.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x1545c](0x1545c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x15468](0x15468.c) | `h5_free_sync_retrans_timer` | 通过过程链接表转发对 h5\_free\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15474](0x15474.c) | `ListAddToHead` | 通过过程链接表转发对 ListAddToHead 的调用。 | 已注释 | — |
| [0x15480](0x15480.c) | `rtk_notify_afhmap_to_wifi` | 通过过程链接表转发对 rtk\_notify\_afhmap\_to\_wifi 的调用。 | 已注释 | — |
| [0x1548c](0x1548c.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x15498](0x15498.c) | `h5_alloc_conf_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x154a4](0x154a4.c) | `RtbEmptyQueue` | 通过过程链接表转发对 RtbEmptyQueue 的调用。 | 已注释 | — |
| [0x154b0](0x154b0.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x154bc](0x154bc.c) | `userial_vendor_init` | 通过过程链接表转发对 userial\_vendor\_init 的调用。 | 已注释 | — |
| [0x154c8](0x154c8.c) | `hw_usb_config_start` | 通过过程链接表转发对 hw\_usb\_config\_start 的调用。 | 已注释 | — |
| [0x154d4](0x154d4.c) | `h5_alloc_data_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x154e0](0x154e0.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x154ec](0x154ec.c) | `h5_enqueue` | 通过过程链接表转发对 h5\_enqueue 的调用。 | 已注释 | — |
| [0x154f8](0x154f8.c) | `delete_profile_from_hash` | 通过过程链接表转发对 delete\_profile\_from\_hash 的调用。 | 已注释 | — |
| [0x15504](0x15504.c) | `init_profile_hash` | 通过过程链接表转发对 init\_profile\_hash 的调用。 | 已注释 | — |
| [0x15510](0x15510.c) | `<EXTERNAL>::pthread_kill` | 通过过程链接表转发对 pthread\_kill 的调用。 | 已注释 | — |
| [0x15520](0x15520.c) | `h5_retransfer_signal_event` | 通过过程链接表转发对 h5\_retransfer\_signal\_event 的调用。 | 已注释 | — |
| [0x1552c](0x1552c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x15538](0x15538.c) | `rtk_vendor_cmd_to_fw` | 通过过程链接表转发对 rtk\_vendor\_cmd\_to\_fw 的调用。 | 已注释 | — |
| [0x15544](0x15544.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x15550](0x15550.c) | `stop_polling_timer` | 通过过程链接表转发对 stop\_polling\_timer 的调用。 | 已注释 | — |
| [0x1555c](0x1555c.c) | `free_pan_packet_count_timer` | 通过过程链接表转发对 free\_pan\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x15568](0x15568.c) | `RTK_btservice_send_close_signal` | 通过过程链接表转发对 RTK\_btservice\_send\_close\_signal 的调用。 | 已注释 | — |
| [0x15584](0x15584.c) | `h5_stop_data_retrans_timer` | 通过过程链接表转发对 h5\_stop\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x155a0](0x155a0.c) | `init_connection_hash` | 通过过程链接表转发对 init\_connection\_hash 的调用。 | 已注释 | — |
| [0x155ac](0x155ac.c) | `ListIsEmpty` | 通过过程链接表转发对 ListIsEmpty 的调用。 | 已注释 | — |
| [0x155b8](0x155b8.c) | `userial_vendor_set_hw_fctrl` | 通过过程链接表转发对 userial\_vendor\_set\_hw\_fctrl 的调用。 | 已注释 | — |
| [0x155c4](0x155c4.c) | `skb_get_data` | 通过过程链接表转发对 skb\_get\_data 的调用。 | 已注释 | — |
| [0x155d0](0x155d0.c) | `rtk_btsnoop_open` | 通过过程链接表转发对 rtk\_btsnoop\_open 的调用。 | 已注释 | — |
| [0x155dc](0x155dc.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x155e8](0x155e8.c) | `<EXTERNAL>::timer_settime` | 通过过程链接表转发对 timer\_settime 的调用。 | 已注释 | — |
| [0x155f4](0x155f4.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x15600](0x15600.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x1560c](0x1560c.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x15618](0x15618.c) | `allocate_connection_by_handle` | 通过过程链接表转发对 allocate\_connection\_by\_handle 的调用。 | 已注释 | — |
| [0x15624](0x15624.c) | `rtk_notify_extension_version_to_wifi` | 通过过程链接表转发对 rtk\_notify\_extension\_version\_to\_wifi 的调用。 | 已注释 | — |
| [0x15630](0x15630.c) | `userial_recv_rawdata_hook` | 通过过程链接表转发对 userial\_recv\_rawdata\_hook 的调用。 | 已注释 | — |
| [0x1563c](0x1563c.c) | `hw_config_start` | 通过过程链接表转发对 hw\_config\_start 的调用。 | 已注释 | — |
| [0x15648](0x15648.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x15654](0x15654.c) | `RtbFree` | 通过过程链接表转发对 RtbFree 的调用。 | 已注释 | — |
| [0x15660](0x15660.c) | `skb_get_pkt_type` | 通过过程链接表转发对 skb\_get\_pkt\_type 的调用。 | 已注释 | — |
| [0x1566c](0x1566c.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x15678](0x15678.c) | `upio_cleanup` | 通过过程链接表转发对 upio\_cleanup 的调用。 | 已注释 | — |
| [0x15684](0x15684.c) | `h5_stop_conf_retrans_timer` | 通过过程链接表转发对 h5\_stop\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15690](0x15690.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x1569c](0x1569c.c) | `userial_vendor_usb_open` | 通过过程链接表转发对 userial\_vendor\_usb\_open 的调用。 | 已注释 | — |
| [0x156a8](0x156a8.c) | `list_allocate_add` | 通过过程链接表转发对 list\_allocate\_add 的调用。 | 已注释 | — |
| [0x156b4](0x156b4.c) | `h5_start_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_start\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x156c0](0x156c0.c) | `free_a2dp_packet_count_timer` | 通过过程链接表转发对 free\_a2dp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x156cc](0x156cc.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x156d8](0x156d8.c) | `find_profile_by_handle_dcid` | 通过过程链接表转发对 find\_profile\_by\_handle\_dcid 的调用。 | 已注释 | — |
| [0x156e4](0x156e4.c) | `rtk_notify_btpatch_version_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btpatch\_version\_to\_wifi 的调用。 | 已注释 | — |
| [0x156f0](0x156f0.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x156fc](0x156fc.c) | `upio_set_bluetooth_power` | 通过过程链接表转发对 upio\_set\_bluetooth\_power 的调用。 | 已注释 | — |
| [0x15708](0x15708.c) | `packets_count` | 通过过程链接表转发对 packets\_count 的调用。 | 已注释 | — |
| [0x15714](0x15714.c) | `h5_alloc_hw_init_ready_timer` | 通过过程链接表转发对 h5\_alloc\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x15720](0x15720.c) | `create_udpsocket_socket` | 通过过程链接表转发对 create\_udpsocket\_socket 的调用。 | 已注释 | — |
| [0x1572c](0x1572c.c) | `userial_vendor_open` | 通过过程链接表转发对 userial\_vendor\_open 的调用。 | 已注释 | — |
| [0x15738](0x15738.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x15744](0x15744.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x15750](0x15750.c) | `<EXTERNAL>::eventfd` | 通过过程链接表转发对 eventfd 的调用。 | 已注释 | — |
| [0x1575c](0x1575c.c) | `rtk_handle_event_from_wifi` | 通过过程链接表转发对 rtk\_handle\_event\_from\_wifi 的调用。 | 已注释 | — |
| [0x1576c](0x1576c.c) | `skb_free` | 通过过程链接表转发对 skb\_free 的调用。 | 已注释 | — |
| [0x15778](0x15778.c) | `userial_quene_close` | 通过过程链接表转发对 userial\_quene\_close 的调用。 | 已注释 | — |
| [0x15794](0x15794.c) | `rtk_parse_manager_get_interface` | 通过过程链接表转发对 rtk\_parse\_manager\_get\_interface 的调用。 | 已注释 | — |
| [0x157a0](0x157a0.c) | `RtbRemoveNode` | 通过过程链接表转发对 RtbRemoveNode 的调用。 | 已注释 | — |
| [0x157ac](0x157ac.c) | `skb_trim` | 通过过程链接表转发对 skb\_trim 的调用。 | 已注释 | — |
| [0x157b8](0x157b8.c) | `btcoex_chr_send` | 通过过程链接表转发对 btcoex\_chr\_send 的调用。 | 已注释 | — |
| [0x157c4](0x157c4.c) | `userial_vendor_close` | 通过过程链接表转发对 userial\_vendor\_close 的调用。 | 已注释 | — |
| [0x157d4](0x157d4.c) | `poll_timer_flush` | 通过过程链接表转发对 poll\_timer\_flush 的调用。 | 已注释 | — |
| [0x157f0](0x157f0.c) | `hci_get_h5_int_interface` | 通过过程链接表转发对 hci\_get\_h5\_int\_interface 的调用。 | 已注释 | — |
| [0x157fc](0x157fc.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x15808](0x15808.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x15814](0x15814.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x15820](0x15820.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x1582c](0x1582c.c) | `h5_start_sync_retrans_timer` | 通过过程链接表转发对 h5\_start\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15838](0x15838.c) | `RtbQueueTail` | 通过过程链接表转发对 RtbQueueTail 的调用。 | 已注释 | — |
| [0x15844](0x15844.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x15850](0x15850.c) | `h5_alloc_sync_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x1585c](0x1585c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x15868](0x15868.c) | `Heartbeat_init` | 通过过程链接表转发对 Heartbeat\_init 的调用。 | 已注释 | — |
| [0x15874](0x15874.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x15880](0x15880.c) | `print_sbc_header` | 通过过程链接表转发对 print\_sbc\_header 的调用。 | 已注释 | — |
| [0x1588c](0x1588c.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x15898](0x15898.c) | `RtbDequeueTail` | 通过过程链接表转发对 RtbDequeueTail 的调用。 | 已注释 | — |
| [0x158a4](0x158a4.c) | `userial_to_tcio_baud` | 通过过程链接表转发对 userial\_to\_tcio\_baud 的调用。 | 已注释 | — |
| [0x158b0](0x158b0.c) | `btcoex_chr_recv` | 通过过程链接表转发对 btcoex\_chr\_recv 的调用。 | 已注释 | — |
| [0x158bc](0x158bc.c) | `rtk_notify_regester_to_wifi` | 通过过程链接表转发对 rtk\_notify\_regester\_to\_wifi 的调用。 | 已注释 | — |
| [0x158c8](0x158c8.c) | `rtk_btsnoop_capture` | 通过过程链接表转发对 rtk\_btsnoop\_capture 的调用。 | 已注释 | — |
| [0x158d4](0x158d4.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x158e4](0x158e4.c) | `update_profile_state` | 通过过程链接表转发对 update\_profile\_state 的调用。 | 已注释 | — |
| [0x158f0](0x158f0.c) | `alloc_hogp_packet_count_timer` | 通过过程链接表转发对 alloc\_hogp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x15910](0x15910.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x15934](0x15934.c) | `FUN_00015934` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15960](0x15960.c) | `FUN_00015960` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15994](0x15994.c) | `_FINI_0` | ELF 退出清理，0x36200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14d78 调用 \_\_cxa\_finalize，再调用 0x15934 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x159d4](0x159d4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x159d8](0x159d8.c) | `Skt_Read` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x15a70](0x15a70.c) | `Skt_Read_noblock` | 功能未能确认；可见对 poll、recv 的调用。 | 待确认 | — |
| [0x15abc](0x15abc.c) | `Skt_Send` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x15ae4](0x15ae4.c) | `Skt_Send_noblock` | 功能未能确认；可见对 poll、send 的调用。 | 待确认 | — |
| [0x16d18](0x16d18.c) | `getmacaddr` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x16d20](0x16d20.c) | `rtk_get_bt_firmware` | 功能未能确认；可见对 stpcpy、strcpy 的调用。 | 待确认 | — |
| [0x16dcc](0x16dcc.c) | `rtk_get_fw_project_id` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16e04](0x16e04.c) | `get_heartbeat_from_hardware` | 读取 heartbeat\_from\_hardware。 | 已注释 | — |
| [0x16e1c](0x16e1c.c) | `rtk_get_patch_entry` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x16ec0](0x16ec0.c) | `hw_lpm_ctrl_cback` | 功能未能确认；通过 bt\_vendor\_cbacks + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00016ee6） .text Thumb，入口 ldr r3, \[pc, #0x28\]。核对间接跳转目标及返回寄存器 |
| [0x16f84](0x16f84.c) | `FUN_00016f84` | 功能未能确认；可见对 epoll\_wait 的调用。 | 待确认 | — |
| [0x17454](0x17454.c) | `FUN_00017454` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x17724](0x17724.c) | `FUN_00017724` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1784c](0x1784c.c) | `userial_to_tcio_baud` | 功能未能确认；检查条件 param\_1 == 7。 | 待确认 | — |
| [0x1790c](0x1790c.c) | `userial_vendor_init` | 功能未能确认；可见对 snprintf、hci\_get\_h5\_int\_interface 的调用。 | 待确认 | — |
| [0x179d0](0x179d0.c) | `userial_vendor_open` | 功能未能确认；可见对 userial\_to\_tcio\_baud、open 的调用。 | 待确认 | — |
| [0x17af4](0x17af4.c) | `userial_send_close_signal` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17b28](0x17b28.c) | `userial_quene_close` | 功能未能确认；可见对 RtbQueueFree 的调用。 | 待确认 | — |
| [0x17b50](0x17b50.c) | `userial_vendor_close` | 功能未能确认；可见对 Heartbeat\_cleanup、RTK\_btservice\_destroyed 的调用。 | 待确认 | — |
| [0x17d08](0x17d08.c) | `userial_vendor_set_baud` | 功能未能确认；可见对 userial\_to\_tcio\_baud、cfsetospeed 的调用。 | 待确认 | — |
| [0x17d44](0x17d44.c) | `userial_vendor_ioctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d48](0x17d48.c) | `userial_set_port` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x17d5c](0x17d5c.c) | `userial_vendor_set_hw_fctrl` | 功能未能确认；可见对 tcgetattr、tcsetattr 的调用。 | 待确认 | — |
| [0x17dac](0x17dac.c) | `userial_recv_rawdata_hook` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17e74](0x17e74.c) | `FUN_00017e74` | 功能未能确认；可见对 poll、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x180cc](0x180cc.c) | `userial_socket_open` | 功能未能确认；可见对 socketpair、epoll\_create 的调用。 | 待确认 | — |
| [0x18290](0x18290.c) | `userial_vendor_usb_ioctl` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18ad8](0x18ad8.c) | `userial_vendor_usb_open` | 功能未能确认；可见对 open 的调用。 | 待确认 | — |
| [0x18afc](0x18afc.c) | `userial_set_bt_interface_state` | 功能未能确认；通过 DAT\_0003bda8 + 0x20 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00018b0a） .text Thumb，入口 ldr r3, \[pc, #0x10\]。核对间接跳转目标及返回寄存器 |
| [0x18b14](0x18b14.c) | `bt_wake_up_host_mode_set` | 功能未能确认；可见对 builtin\_strncpy、open 的调用。 | 待确认 | — |
| [0x18b74](0x18b74.c) | `upio_init` | 功能未能确认；可见将 0 写入 DAT\_0003ce3c 的操作。 | 待确认 | — |
| [0x18b84](0x18b84.c) | `upio_cleanup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18b88](0x18b88.c) | `upio_set_bluetooth_power` | 功能未能确认；可见对 snprintf、open 的调用。 | 待确认 | — |
| [0x18c6c](0x18c6c.c) | `upio_set` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x18c98](0x18c98.c) | `ListInitializeHeader` | 功能未能确认。 | 待确认 | — |
| [0x18ca4](0x18ca4.c) | `ListIsEmpty` | 返回表达式 (int \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x18cb0](0x18cb0.c) | `ListAdd` | 功能未能确认；可见将 param\_1 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x18cbc](0x18cbc.c) | `ListAddToHead` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x18cc4](0x18cc4.c) | `ListAddToTail` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x18ccc](0x18ccc.c) | `ListGetTop` | 功能未能确认；可见对 ListIsEmpty 的调用。 | 待确认 | — |
| [0x18ce0](0x18ce0.c) | `ListGetTail` | 功能未能确认；可见对 ListIsEmpty 的调用。 | 待确认 | — |
| [0x18cf4](0x18cf4.c) | `ListDeleteNode` | 功能未能确认。 | 待确认 | — |
| [0x18d08](0x18d08.c) | `RtbQueueIsEmpty` | 返回表达式 \*(int \*)(param\_1 + 8) == 0 的值。 | 已注释 | — |
| [0x18d14](0x18d14.c) | `RtbAllocate` | 功能未能确认；可见对 ListInitializeHeader 的调用。 | 待确认 | — |
| [0x18d74](0x18d74.c) | `RtbFree` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x18d8c](0x18d8c.c) | `RtbAddHead` | 功能未能确认。 | 待确认 | — |
| [0x18db4](0x18db4.c) | `RtbRemoveHead` | 功能未能确认。 | 待确认 | — |
| [0x18dd8](0x18dd8.c) | `RtbAddTail` | 功能未能确认。 | 待确认 | — |
| [0x18dfc](0x18dfc.c) | `RtbRemoveTail` | 功能未能确认。 | 待确认 | — |
| [0x18e20](0x18e20.c) | `RtbQueueInit` | 功能未能确认；可见对 pthread\_mutex\_init、ListInitializeHeader 的调用。 | 待确认 | — |
| [0x18e50](0x18e50.c) | `RtbQueueTail` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18e78](0x18e78.c) | `RtbQueueHead` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18ea0](0x18ea0.c) | `RtbInsertBefore` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18ecc](0x18ecc.c) | `RtbNodeIsLast` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x18ef4](0x18ef4.c) | `RtbQueueNextNode` | 功能未能确认；可见对 pthread\_mutex\_lock、pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x18f18](0x18f18.c) | `RtbRemoveNode` | 功能未能确认；可见对 ListDeleteNode 的调用。 | 待确认 | — |
| [0x18f28](0x18f28.c) | `RtbTopQueue` | 功能未能确认；可见对 RtbQueueIsEmpty 的调用。 | 待确认 | — |
| [0x18f58](0x18f58.c) | `RtbDequeueTail` | 功能未能确认；可见对 RtbQueueIsEmpty、RtbRemoveNode 的调用。 | 待确认 | — |
| [0x18f90](0x18f90.c) | `RtbDequeueHead` | 功能未能确认；可见对 RtbQueueIsEmpty、RtbRemoveNode 的调用。 | 待确认 | — |
| [0x18fc8](0x18fc8.c) | `RtbGetQueueLen` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x18fcc](0x18fcc.c) | `RtbEmptyQueue` | 功能未能确认；可见对 RtbQueueIsEmpty、RtbRemoveNode 的调用。 | 待确认 | — |
| [0x19004](0x19004.c) | `RtbQueueFree` | 功能未能确认；可见对 RtbEmptyQueue、pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x19024](0x19024.c) | `RtbCheckQueueLen` | 返回表达式 \*(uint \*)(param\_1 + 8) &lt; param\_2 的值。 | 已注释 | — |
| [0x19030](0x19030.c) | `RtbCloneBuffer` | 功能未能确认；可见对 RtbAllocate、RtbFree 的调用。 | 待确认 | — |
| [0x19070](0x19070.c) | `FUN_00019070` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x190e4](0x190e4.c) | `ms_delay` | 功能未能确认；可见对 nanosleep、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x19130](0x19130.c) | `skb_get_data` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x19134](0x19134.c) | `skb_get_data_length` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x19138](0x19138.c) | `skb_alloc` | 将调用转交给 RtbAllocate。 | 已注释 | — |
| [0x19140](0x19140.c) | `skb_free` | 功能未能确认；可见对 RtbFree 的调用。 | 待确认 | — |
| [0x19150](0x19150.c) | `FUN_00019150` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x191b4](0x191b4.c) | `skb_put` | 将调用转交给 RtbAddTail，不传入参数。 | 已注释 | — |
| [0x191b8](0x191b8.c) | `FUN_000191b8` | 功能未能确认；可见对 skb\_put 的调用。 | 待确认 | — |
| [0x19234](0x19234.c) | `FUN_00019234` | 功能未能确认；可见对 skb\_alloc、skb\_put 的调用。 | 待确认 | — |
| [0x19498](0x19498.c) | `skb_trim` | 功能未能确认；可见对 skb\_get\_data\_length 的调用。 | 待确认 | — |
| [0x194b0](0x194b0.c) | `skb_get_pkt_type` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x19584](0x19584.c) | `skb_set_pkt_type` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1958c](0x1958c.c) | `skb_pull` | 将调用转交给 RtbRemoveHead，不传入参数。 | 已注释 | — |
| [0x19590](0x19590.c) | `hci_h5_int_read_data` | 功能未能确认；可见对 skb\_get\_data、skb\_get\_data\_length 的调用。 | 待确认 | — |
| [0x19618](0x19618.c) | `skb_alloc_and_init` | 功能未能确认；可见对 skb\_alloc、skb\_put 的调用。 | 待确认 | — |
| [0x19644](0x19644.c) | `h5_enqueue` | 功能未能确认；可见对 skb\_get\_data\_length、skb\_get\_pkt\_type 的调用。 | 待确认 | — |
| [0x196b4](0x196b4.c) | `isRtkInternalCommand` | 判断是否为 RtkInternalCommand。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `h5_retransfer_signal_event` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x19740](0x19740.c) | `OsFreeTimer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x19744](0x19744.c) | `h5_alloc_data_retrans_timer` | 功能未能确认；可见对 timer\_create 的调用。 | 待确认 | — |
| [0x197a0](0x197a0.c) | `h5_free_data_retrans_timer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x197b0](0x197b0.c) | `h5_start_data_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19830](0x19830.c) | `FUN_00019830` | 功能未能确认；可见对 RtbDequeueHead、RtbGetQueueLen 的调用。 | 待确认 | — |
| [0x19a70](0x19a70.c) | `FUN_00019a70` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x19bdc](0x19bdc.c) | `hci_h5_send_acl_data` | 功能未能确认；可见对 skb\_alloc\_and\_init、h5\_enqueue 的调用。 | 待确认 | — |
| [0x19bfc](0x19bfc.c) | `hci_h5_send_sco_data` | 功能未能确认；可见对 skb\_alloc\_and\_init、h5\_enqueue 的调用。 | 待确认 | — |
| [0x19c1c](0x19c1c.c) | `h5_stop_data_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19c4c](0x19c4c.c) | `h5_alloc_sync_retrans_timer` | 功能未能确认；可见对 timer\_create 的调用。 | 待确认 | — |
| [0x19ca8](0x19ca8.c) | `h5_free_sync_retrans_timer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x19cb8](0x19cb8.c) | `h5_start_sync_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19cfc](0x19cfc.c) | `h5_stop_sync_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19d2c](0x19d2c.c) | `FUN_00019d2c` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x19df8](0x19df8.c) | `h5_alloc_conf_retrans_timer` | 功能未能确认；可见对 timer\_create 的调用。 | 待确认 | — |
| [0x19e54](0x19e54.c) | `h5_free_conf_retrans_timer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x19e64](0x19e64.c) | `h5_start_conf_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19eac](0x19eac.c) | `h5_stop_conf_retrans_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x19edc](0x19edc.c) | `h5_process_ctl_pkts` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a310](0x1a310.c) | `FUN_0001a310` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a404](0x1a404.c) | `h5_alloc_wait_controller_baudrate_ready_timer` | 功能未能确认；可见对 timer\_create 的调用。 | 待确认 | — |
| [0x1a460](0x1a460.c) | `h5_free_wait_controller_baudrate_ready_timer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a470](0x1a470.c) | `h5_start_wait_controller_baudrate_ready_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1a4b4](0x1a4b4.c) | `FUN_0001a4b4` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a860](0x1a860.c) | `hci_h5_receive_msg` | 功能未能确认；可见对 skb\_alloc、skb\_get\_data 的调用。 | 待确认 | — |
| [0x1ace0](0x1ace0.c) | `h5_stop_wait_controller_baudrate_ready_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1ad10](0x1ad10.c) | `h5_alloc_hw_init_ready_timer` | 功能未能确认；可见对 timer\_create 的调用。 | 待确认 | — |
| [0x1ad6c](0x1ad6c.c) | `hci_h5_int_init` | 功能未能确认；可见对 h5\_alloc\_data\_retrans\_timer、h5\_alloc\_sync\_retrans\_timer 的调用。 | 待确认 | — |
| [0x1aea0](0x1aea0.c) | `h5_free_hw_init_ready_timer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1aeb0](0x1aeb0.c) | `hci_h5_cleanup` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1af84](0x1af84.c) | `h5_start_hw_init_ready_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1afcc](0x1afcc.c) | `hci_h5_send_sync_cmd` | 功能未能确认；可见对 h5\_start\_hw\_init\_ready\_timer、skb\_alloc\_and\_init 的调用。 | 待确认 | — |
| [0x1b050](0x1b050.c) | `h5_stop_hw_init_ready_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1b080](0x1b080.c) | `hci_h5_send_cmd` | 功能未能确认；可见对 skb\_alloc\_and\_init、h5\_enqueue 的调用。 | 待确认 | — |
| [0x1b0ec](0x1b0ec.c) | `hci_get_h5_int_interface` | 功能未能确认。 | 待确认 | — |
| [0x1b100](0x1b100.c) | `FUN_0001b100` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x1b13c](0x1b13c.c) | `FUN_0001b13c` | 功能未能确认；可见对 ListGetTop、ListDeleteNode 的调用。 | 待确认 | — |
| [0x1b200](0x1b200.c) | `print_sbc_header` | 功能未能确认；函数体调用了 FUN\_0001b100。 | 待确认 | — |
| [0x1b298](0x1b298.c) | `alloc_polling_timer` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmax、timer\_create 的调用。 | 待确认 | — |
| [0x1b310](0x1b310.c) | `free_polling_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b328](0x1b328.c) | `stop_polling_timer` | 停止 polling\_timer。 | 已注释 | — |
| [0x1b368](0x1b368.c) | `start_polling_timer` | 启动 polling\_timer。 | 已注释 | — |
| [0x1b3d0](0x1b3d0.c) | `alloc_hogp_packet_count_timer` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmax、timer\_create 的调用。 | 待确认 | — |
| [0x1b448](0x1b448.c) | `free_hogp_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b460](0x1b460.c) | `stop_hogp_packet_count_timer` | 停止 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b4a0](0x1b4a0.c) | `start_hogp_packet_count_timer` | 启动 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b4f4](0x1b4f4.c) | `alloc_a2dp_packet_count_timer` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmax、timer\_create 的调用。 | 待确认 | — |
| [0x1b56c](0x1b56c.c) | `free_a2dp_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b584](0x1b584.c) | `stop_a2dp_packet_count_timer` | 停止 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b5c4](0x1b5c4.c) | `start_a2dp_packet_count_timer` | 启动 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b61c](0x1b61c.c) | `alloc_pan_packet_count_timer` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmax、timer\_create 的调用。 | 待确认 | — |
| [0x1b694](0x1b694.c) | `free_pan_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b6ac](0x1b6ac.c) | `stop_pan_packet_count_timer` | 停止 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1b6ec](0x1b6ec.c) | `start_pan_packet_count_timer` | 启动 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1b744](0x1b744.c) | `find_connection_by_handle` | 查找 connection\_by\_handle。 | 已注释 | — |
| [0x1b778](0x1b778.c) | `allocate_connection_by_handle` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x1b788](0x1b788.c) | `init_connection_hash` | 初始化 connection\_hash。 | 已注释 | — |
| [0x1b78c](0x1b78c.c) | `add_connection_to_hash` | 添加 connection\_to\_hash。 | 已注释 | — |
| [0x1b798](0x1b798.c) | `delete_connection_from_hash` | 删除 connection\_from\_hash。 | 已注释 | — |
| [0x1b7b0](0x1b7b0.c) | `flush_connection_hash` | 功能未能确认；可见对 ListDeleteNode 的调用。 | 待确认 | — |
| [0x1b7d4](0x1b7d4.c) | `init_profile_hash` | 初始化 profile\_hash。 | 已注释 | — |
| [0x1b7dc](0x1b7dc.c) | `list_allocate_add` | 功能未能确认；可见对 ListAddToTail 的调用。 | 待确认 | — |
| [0x1b838](0x1b838.c) | `delete_profile_from_hash` | 删除 profile\_from\_hash。 | 已注释 | — |
| [0x1b850](0x1b850.c) | `flush_profile_hash` | 功能未能确认；可见对 delete\_profile\_from\_hash 的调用。 | 待确认 | — |
| [0x1b890](0x1b890.c) | `find_profile_by_handle_scid` | 查找 profile\_by\_handle\_scid。 | 已注释 | — |
| [0x1b8c4](0x1b8c4.c) | `find_profile_by_handle_dcid` | 查找 profile\_by\_handle\_dcid。 | 已注释 | — |
| [0x1b8f8](0x1b8f8.c) | `find_profile_by_handle_dcid_scid` | 查找 profile\_by\_handle\_dcid\_scid。 | 已注释 | — |
| [0x1b934](0x1b934.c) | `init_coex_hash` | 初始化 coex\_hash。 | 已注释 | — |
| [0x1b93c](0x1b93c.c) | `delete_coex_from_hash` | 删除 coex\_from\_hash。 | 已注释 | — |
| [0x1b954](0x1b954.c) | `flush_coex_hash` | 功能未能确认；可见对 delete\_coex\_from\_hash 的调用。 | 待确认 | — |
| [0x1b994](0x1b994.c) | `rtk_vendor_cmd_to_fw` | 功能未能确认；可见对 memcpy、ListAddToTail 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001ba60） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1bae0](0x1bae0.c) | `rtk_set_bt_on` | 功能未能确认；可见对 rtk\_vendor\_cmd\_to\_fw 的调用。 | 待确认 | — |
| [0x1bb30](0x1bb30.c) | `rtk_notify_profileinfo_to_fw` | 功能未能确认；可见对 rtk\_vendor\_cmd\_to\_fw 的调用。 | 待确认 | — |
| [0x1bc4c](0x1bc4c.c) | `update_profile_state` | 更新 profile\_state。 | 已注释 | — |
| [0x1bcbc](0x1bcbc.c) | `FUN_0001bcbc` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmax、rtk\_vendor\_cmd\_to\_fw 的调用。 | 待确认 | — |
| [0x1be60](0x1be60.c) | `rtk_add_le_data_count` | 功能未能确认；可见对 update\_profile\_state 的调用。 | 待确认 | — |
| [0x1bee8](0x1bee8.c) | `rtk_check_setup_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1bf40](0x1bf40.c) | `rtk_check_del_timer` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x1bfa4](0x1bfa4.c) | `update_profile_connection` | 更新 profile\_connection。 | 已注释 | — |
| [0x1c0f8](0x1c0f8.c) | `rtk_add_le_profile` | 功能未能确认；可见对 find\_connection\_by\_handle、update\_profile\_connection 的调用。 | 待确认 | — |
| [0x1c14c](0x1c14c.c) | `rtk_delete_le_profile` | 功能未能确认；可见对 find\_connection\_by\_handle、update\_profile\_connection 的调用。 | 待确认 | — |
| [0x1c1b8](0x1c1b8.c) | `update_hid_active_state` | 更新 hid\_active\_state。 | 已注释 | — |
| [0x1c25c](0x1c25c.c) | `handle_l2cap_con_req` | 处理 l2cap\_con\_req。 | 已注释 | — |
| [0x1c328](0x1c328.c) | `handle_l2cap_con_rsp` | 处理 l2cap\_con\_rsp。 | 已注释 | — |
| [0x1c3b8](0x1c3b8.c) | `handle_l2cap_discon_req` | 处理 l2cap\_discon\_req。 | 已注释 | — |
| [0x1c474](0x1c474.c) | `packets_count` | 功能未能确认；可见对 find\_connection\_by\_handle、find\_profile\_by\_handle\_scid 的调用。 | 待确认 | — |
| [0x1c590](0x1c590.c) | `rtk_parse_l2cap_data` | 功能未能确认；可见对 handle\_l2cap\_con\_rsp、find\_profile\_by\_handle\_dcid\_scid 的调用。 | 待确认 | — |
| [0x1c6bc](0x1c6bc.c) | `udpsocket_send` | 功能未能确认；可见对 sendto 的调用。 | 待确认 | — |
| [0x1c704](0x1c704.c) | `udpsocket_recv` | 功能未能确认；可见对 poll、recvfrom 的调用。 | 待确认 | — |
| [0x1c7b0](0x1c7b0.c) | `btcoex_chr_send` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1c7fc](0x1c7fc.c) | `btcoex_chr_recv` | 功能未能确认；可见对 poll、read 的调用。 | 待确认 | — |
| [0x1c8b4](0x1c8b4.c) | `rtk_notify_extension_version_to_wifi` | 功能未能确认；可见对 btcoex\_chr\_send、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1c924](0x1c924.c) | `rtk_notify_btpatch_version_to_wifi` | 功能未能确认；可见对 btcoex\_chr\_send、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1c9a0](0x1c9a0.c) | `rtk_notify_afhmap_to_wifi` | 功能未能确认；可见对 btcoex\_chr\_send、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1ca60](0x1ca60.c) | `rtk_notify_btcoex_to_wifi` | 功能未能确认；可见对 btcoex\_chr\_send、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1cad4](0x1cad4.c) | `rtk_notify_btoperation_to_wifi` | 功能未能确认；可见对 memcpy、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1cbbc](0x1cbbc.c) | `FUN_0001cbbc` | 功能未能确认；可见对 rtk\_notify\_btoperation\_to\_wifi、find\_connection\_by\_handle 的调用。 | 待确认 | — |
| [0x1ccb0](0x1ccb0.c) | `rtk_parse_command` | 功能未能确认；可见对 rtk\_notify\_btoperation\_to\_wifi 的调用。 | 待确认 | — |
| [0x1cd64](0x1cd64.c) | `rtk_notify_info_to_wifi` | 功能未能确认；可见对 memcpy、btcoex\_chr\_send 的调用。 | 待确认 | — |
| [0x1ce88](0x1ce88.c) | `rtk_notify_regester_to_wifi` | 功能未能确认；可见对 btcoex\_chr\_send、udpsocket\_send 的调用。 | 待确认 | — |
| [0x1cf28](0x1cf28.c) | `rtk_parse_internal_event_intercept` | 功能未能确认；可见对 rtk\_notify\_info\_to\_wifi、rtk\_notify\_btoperation\_to\_wifi 的调用。 | 待确认 | — |
| [0x1d6a4](0x1d6a4.c) | `rtk_handle_event_from_wifi` | 功能未能确认；可见对 memcmp、rtk\_notify\_extension\_version\_to\_wifi 的调用。 | 待确认 | — |
| [0x1da08](0x1da08.c) | `FUN_0001da08` | 功能未能确认；可见对 sigemptyset、sigaction 的调用。 | 待确认 | — |
| [0x1dac8](0x1dac8.c) | `create_udpsocket_socket` | 创建 udpsocket\_socket。 | 已注释 | — |
| [0x1dc0c](0x1dc0c.c) | `stop_btwifi_coex_receive_thread` | 停止 btwifi\_coex\_receive\_thread。 | 已注释 | — |
| [0x1dce4](0x1dce4.c) | `rtk_parse_cleanup` | 功能未能确认；可见对 free\_a2dp\_packet\_count\_timer、free\_pan\_packet\_count\_timer 的调用。 | 待确认 | — |
| [0x1dd50](0x1dd50.c) | `open_btcoex_chrdev` | 打开 btcoex\_chrdev。 | 已注释 | — |
| [0x1de08](0x1de08.c) | `rtk_parse_init` | 功能未能确认；可见对 pthread\_mutex\_init、alloc\_a2dp\_packet\_count\_timer 的调用。 | 待确认 | — |
| [0x1de8c](0x1de8c.c) | `rtk_parse_manager_get_interface` | 功能未能确认。 | 待确认 | — |
| [0x1e016](0x1e016.c) | `FUN_0001e016` | 功能未能确认；可见对 builtin\_strncpy、userial\_recv\_rawdata\_hook 的调用。 | 待确认 | — |
| [0x1e0b0](0x1e0b0.c) | `Rtk_Service_Vendorcmd_Hook` | 功能未能确认；可见对 ListAddToTail、sem\_post 的调用。 | 待确认 | — |
| [0x1e124](0x1e124.c) | `FUN_0001e124` | 功能未能确认；可见对 epoll\_wait、accept 的调用。 | 待确认 | — |
| [0x1e42c](0x1e42c.c) | `rtk_btservice_internal_event_intercept` | 功能未能确认；可见对 write、memcpy 的调用。 | 待确认 | — |
| [0x1e498](0x1e498.c) | `RTK_btservice_send_close_signal` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1e4d0](0x1e4d0.c) | `RTK_btservice_thread_start` | 功能未能确认；可见创建线程的操作。 | 待确认 | — |
| [0x1e524](0x1e524.c) | `RTK_btservice_thread_stop` | 功能未能确认；可见对 timer\_settime、RTK\_btservice\_send\_close\_signal 的调用。 | 待确认 | — |
| [0x1e5c8](0x1e5c8.c) | `RTK_btservice_init` | 功能未能确认；可见对 calloc、timer\_create 的调用。 | 待确认 | — |
| [0x1e89c](0x1e89c.c) | `RTK_btservice_destroyed` | 功能未能确认；可见对 RTK\_btservice\_thread\_stop、close 的调用。 | 待确认 | — |
| [0x1e940](0x1e940.c) | `FUN_0001e940` | 功能未能确认；可见对 stpcpy、strcpy 的调用。 | 待确认 | — |
| [0x1eac8](0x1eac8.c) | `FUN_0001eac8` | 功能未能确认；可见对 calloc、open 的调用。 | 待确认 | — |
| [0x1ef18](0x1ef18.c) | `hw_config_cback` | 功能未能确认；可见对 getpid、kill 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f264） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f8b0](0x1f8b0.c) | `hw_config_start` | 功能未能确认；可见将 0xee 写入 puVar2 偏移 1 处的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f946、0x0001f924） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f960](0x1f960.c) | `FUN_0001f960` | 功能未能确认；可见对 stpcpy、strcpy 的调用。 | 待确认 | — |
| [0x1fafc](0x1fafc.c) | `FUN_0001fafc` | 功能未能确认；可见对 calloc、open 的调用。 | 待确认 | — |
| [0x1ff40](0x1ff40.c) | `hw_usb_config_cback` | 功能未能确认；可见对 rtk\_get\_bt\_firmware、SUB42 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000203e6） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x206a4](0x206a4.c) | `hw_usb_config_start` | 功能未能确认；可见将 0xc03 写入 puVar2 偏移 1 处的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002070e） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x20730](0x20730.c) | `FUN_00020730` | 功能未能确认；可见对 Rtk\_Service\_Vendorcmd\_Hook、poll\_timer\_flush 的调用。 | 待确认 | — |
| [0x208dc](0x208dc.c) | `FUN_000208dc` | 功能未能确认；可见对 fopen、fgets 的调用。 | 待确认 | — |
| [0x20b38](0x20b38.c) | `Heartbeat_cleanup` | 功能未能确认；可见对 poll\_enable、timer\_delete 的调用。 | 待确认 | — |
| [0x20b68](0x20b68.c) | `Heartbeat_init` | 功能未能确认；可见对 Heartbeat\_cleanup、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x20c20](0x20c20.c) | `poll_init` | 功能未能确认；可见将 0 写入 DAT\_0003d800 的操作。 | 待确认 | — |
| [0x20c50](0x20c50.c) | `poll_cleanup` | 功能未能确认；可见对 timer\_delete 的调用。 | 待确认 | — |
| [0x20c68](0x20c68.c) | `poll_enable` | 功能未能确认；可见对 timer\_settime 的调用。 | 待确认 | — |
| [0x20ccc](0x20ccc.c) | `poll_timer_flush` | 功能未能确认；可见对 timer\_create、timer\_settime 的调用。 | 待确认 | — |
| [0x20ecc](0x20ecc.c) | `FUN_00020ecc` | 功能未能确认；可见对 prctl、socket 的调用。 | 待确认 | — |
| [0x20f50](0x20f50.c) | `rtk_btsnoop_open` | 功能未能确认；可见对 pthread\_mutex\_init、snprintf 的调用。 | 待确认 | — |
| [0x21050](0x21050.c) | `rtk_btsnoop_close` | 功能未能确认；可见对 pthread\_mutex\_destroy、close 的调用。 | 待确认 | — |
| [0x21080](0x21080.c) | `rtk_btsnoop_capture` | 功能未能确认；可见对 gettimeofday、write 的调用。 | 待确认 | — |
| [0x21128](0x21128.c) | `rtk_btsnoop_net_open` | 调用 pthread\_create 创建线程。 | 已注释 | — |
| [0x21150](0x21150.c) | `rtk_btsnoop_net_close` | 功能未能确认；可见对 shutdown、pthread\_join 的调用。 | 待确认 | — |
| [0x21180](0x21180.c) | `rtk_btsnoop_net_write` | 功能未能确认；可见对 time、localtime 的调用。 | 待确认 | — |
| [0x213a8](0x213a8.c) | `FUN_000213a8` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000213d8） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x21620](0x21620.c) | `FUN_00021620` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00021660） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x218d0](0x218d0.c) | `FUN_000218d0` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x2190c](0x2190c.c) | `FUN_0002190c` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x21a20](0x21a20.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
