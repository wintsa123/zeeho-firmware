<!-- index_readmes.py -->

# libbt-vendor.so · ARM:LE:32:v8 · b764c16a61c5 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 476 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 9 · 已判定 2 · 待运行验证 7

建议从 0x159d8 → 0x15a70 → 0x15abc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x159d8](0x159d8.c) | `Skt_Read` | 实现 Skt\_Read：查询、读取或获取所需数据；调用 poll、\_\_errno\_location、recv，操作全局量 LAB\_00015a64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15a70](0x15a70.c) | `Skt_Read_noblock` | 实现 Skt\_Read\_noblock：查询、读取或获取所需数据；调用 poll、recv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15abc](0x15abc.c) | `Skt_Send` | 实现 Skt\_Send：设置、写入或发送数据；调用 write、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ae4](0x15ae4.c) | `Skt_Send_noblock` | 实现 Skt\_Send\_noblock：设置、写入或发送数据；调用 poll、send，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d18](0x16d18.c) | `getmacaddr` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x16d20](0x16d20.c) | `rtk_get_bt_firmware` | 实现 rtk\_get\_bt\_firmware：查询、读取或获取所需数据；调用 memset、stpcpy、strcpy、\_\_xstat、open，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16dcc](0x16dcc.c) | `rtk_get_fw_project_id` | 实现 rtk\_get\_fw\_project\_id：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16e04](0x16e04.c) | `get_heartbeat_from_hardware` | 读取 heartbeat\_from\_hardware。 | 已注释 | — |
| [0x16e1c](0x16e1c.c) | `rtk_get_patch_entry` | 实现 rtk\_get\_patch\_entry：查询、读取或获取所需数据；调用 malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16ec0](0x16ec0.c) | `hw_lpm_ctrl_cback` | 实现 hw\_lpm\_ctrl\_cback：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00016ee6，反编译提示：通过 bt\_vendor\_cbacks + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016ee6） 按原厂 ELF（Thumb）反汇编至警告点：0x16ee6: 0x6ee4 ldr r3, \[r3, #0x18\]；0x6ee6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16f84](0x16f84.c) | `FUN_00016f84` | 内部函数：作为内部辅助例程执行数据处理；调用 epoll\_wait，操作全局量 DAT\_0003b580、DAT\_0003b42c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17454](0x17454.c) | `FUN_00017454` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_0003c5b0、DAT\_0003c5b4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17724](0x17724.c) | `FUN_00017724` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00017454、write、\_\_errno\_location、RtbAllocate，操作全局量 DAT\_0003c5d0、LAB\_000177cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1784c](0x1784c.c) | `userial_to_tcio_baud` | 实现 userial\_to\_tcio\_baud：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1002、0x100f、0x100d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1790c](0x1790c.c) | `userial_vendor_init` | 实现 userial\_vendor\_init：初始化、分配或创建对象并建立所需关联；调用 memset、snprintf、hci\_get\_h5\_int\_interface、rtk\_parse\_manager\_get\_interface、RtbQueueInit，使用字符串 "%s"，并访问全局量 DAT\_0003c5cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x179d0](0x179d0.c) | `userial_vendor_open` | 实现 userial\_vendor\_open：初始化、分配或创建对象并建立所需关联；调用 userial\_to\_tcio\_baud、open、tcflush、tcgetattr、cfmakeraw，操作全局量 DAT\_0003b418、DAT\_0003b474，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17af4](0x17af4.c) | `userial_send_close_signal` | 实现 userial\_send\_close\_signal：执行同步、等待或加解锁操作；调用 write、\_\_errno\_location，操作全局量 DAT\_0003b424，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17b28](0x17b28.c) | `userial_quene_close` | 实现 userial\_quene\_close：清理、释放相关资源或注销对象；调用 RtbQueueFree，操作全局量 DAT\_0003b58c、DAT\_0003b584。 | 已确认（静态）、重点复核 | — |
| [0x17b50](0x17b50.c) | `userial_vendor_close` | 实现 userial\_vendor\_close：清理、释放相关资源或注销对象；调用 Heartbeat\_cleanup、RTK\_btservice\_destroyed、userial\_send\_close\_signal、close、pthread\_join，操作全局量 DAT\_0003b418、DAT\_0003b580，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17d08](0x17d08.c) | `userial_vendor_set_baud` | 实现 userial\_vendor\_set\_baud：设置、写入或发送数据；调用 userial\_to\_tcio\_baud、cfsetospeed、cfsetispeed、tcsetattr、tcflush，操作全局量 DAT\_0003b438、DAT\_0003b418。 | 已确认（静态）、重点复核 | — |
| [0x17d44](0x17d44.c) | `userial_vendor_ioctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x17d48](0x17d48.c) | `userial_set_port` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x17d5c](0x17d5c.c) | `userial_vendor_set_hw_fctrl` | 实现 userial\_vendor\_set\_hw\_fctrl：设置、写入或发送数据；调用 tcgetattr、tcsetattr，操作全局量 DAT\_0003b418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17dac](0x17dac.c) | `userial_recv_rawdata_hook` | 实现 userial\_recv\_rawdata\_hook：查询、读取或获取所需数据；调用 write、\_\_errno\_location、RtbAllocate、memcpy、RtbQueueTail，操作全局量 DAT\_0003b580、DAT\_0003b420，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17e74](0x17e74.c) | `FUN_00017e74` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、poll、\_\_errno\_location、read、FUN\_00017454，使用字符串 "host stack: userial error "，并访问全局量 DAT\_0003b418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x180cc](0x180cc.c) | `userial_socket_open` | 实现 userial\_socket\_open：初始化、分配或创建对象并建立所需关联；调用 socketpair、epoll\_create、epoll\_ctl、pthread\_attr\_init、pthread\_attr\_setdetachstate，操作全局量 DAT\_0003b41c、DAT\_0003b424，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18290](0x18290.c) | `userial_vendor_usb_ioctl` | 实现 userial\_vendor\_usb\_ioctl：处理相关业务逻辑；操作全局量 LAB\_0001511c、DAT\_0003b418。 | 已确认（静态）、重点复核 | — |
| [0x18ad8](0x18ad8.c) | `userial_vendor_usb_open` | 实现 userial\_vendor\_usb\_open：初始化、分配或创建对象并建立所需关联；调用 open，操作全局量 DAT\_0003b418、DAT\_0003b474，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18afc](0x18afc.c) | `userial_set_bt_interface_state` | 实现 userial\_set\_bt\_interface\_state：设置、写入或发送数据；操作全局量 DAT\_0003bda8，根据条件分支处理，使用常量 0x00018b0a，反编译提示：通过 DAT\_0003bda8 + 0x20 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00018b0a） 按原厂 ELF（Thumb）反汇编至警告点：0x18b0a: 0x8b06 ldr r3, \[r3, #0x20\]；0x8b0a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x18b14](0x18b14.c) | `bt_wake_up_host_mode_set` | 实现 bt\_wake\_up\_host\_mode\_set：设置、写入或发送数据；调用 builtin\_strncpy、open、write、close，使用字符串 "/proc/bluetooth/sleep/lpm"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18b74](0x18b74.c) | `upio_init` | 实现 upio\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_0003ce3c、DAT\_0003ce3e。 | 已确认（静态）、重点复核 | — |
| [0x18b84](0x18b84.c) | `upio_cleanup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18b88](0x18b88.c) | `upio_set_bluetooth_power` | 实现 upio\_set\_bluetooth\_power：设置、写入或发送数据；调用 snprintf、open、read、close、asprintf，使用字符串 "/sys/class/rfkill/rfkill%d/type"，并访问全局量 DAT\_000354b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18c6c](0x18c6c.c) | `upio_set` | 实现 upio\_set：设置、写入或发送数据；操作全局量 DAT\_0003ce3c、DAT\_0003ce3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18c98](0x18c98.c) | `ListInitializeHeader` | 实现 ListInitializeHeader：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18ca4](0x18ca4.c) | `ListIsEmpty` | 返回表达式 (int \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x18cb0](0x18cb0.c) | `ListAdd` | 实现 ListAdd：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18cbc](0x18cbc.c) | `ListAddToHead` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x18cc4](0x18cc4.c) | `ListAddToTail` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x18ccc](0x18ccc.c) | `ListGetTop` | 实现 ListGetTop：查询、读取或获取所需数据；调用 ListIsEmpty，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ce0](0x18ce0.c) | `ListGetTail` | 实现 ListGetTail：查询、读取或获取所需数据；调用 ListIsEmpty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18cf4](0x18cf4.c) | `ListDeleteNode` | 实现 ListDeleteNode：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d08](0x18d08.c) | `RtbQueueIsEmpty` | 返回表达式 \*(int \*)(param\_1 + 8) == 0 的值。 | 已注释 | — |
| [0x18d14](0x18d14.c) | `RtbAllocate` | 实现 RtbAllocate：初始化、分配或创建对象并建立所需关联；调用 malloc、free、ListInitializeHeader，操作全局量 LAB\_00018d6a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d74](0x18d74.c) | `RtbFree` | 实现 RtbFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d8c](0x18d8c.c) | `RtbAddHead` | 实现 RtbAddHead：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18db4](0x18db4.c) | `RtbRemoveHead` | 实现 RtbRemoveHead：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18dd8](0x18dd8.c) | `RtbAddTail` | 实现 RtbAddTail：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18dfc](0x18dfc.c) | `RtbRemoveTail` | 实现 RtbRemoveTail：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e20](0x18e20.c) | `RtbQueueInit` | 实现 RtbQueueInit：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread\_mutex\_init、ListInitializeHeader、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e50](0x18e50.c) | `RtbQueueTail` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18e78](0x18e78.c) | `RtbQueueHead` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18ea0](0x18ea0.c) | `RtbInsertBefore` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x18ecc](0x18ecc.c) | `RtbNodeIsLast` | 实现 RtbNodeIsLast：检查条件或比较数据并返回判断结果；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ef4](0x18ef4.c) | `RtbQueueNextNode` | 实现 RtbQueueNextNode：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f18](0x18f18.c) | `RtbRemoveNode` | 实现 RtbRemoveNode：清理、释放相关资源或注销对象；调用 ListDeleteNode，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18f28](0x18f28.c) | `RtbTopQueue` | 实现 RtbTopQueue：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f58](0x18f58.c) | `RtbDequeueTail` | 实现 RtbDequeueTail：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f90](0x18f90.c) | `RtbDequeueHead` | 实现 RtbDequeueHead：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18fc8](0x18fc8.c) | `RtbGetQueueLen` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x18fcc](0x18fcc.c) | `RtbEmptyQueue` | 实现 RtbEmptyQueue：检查条件或比较数据并返回判断结果；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、RtbFree、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19004](0x19004.c) | `RtbQueueFree` | 实现 RtbQueueFree：清理、释放相关资源或注销对象；调用 RtbEmptyQueue、pthread\_mutex\_destroy、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19024](0x19024.c) | `RtbCheckQueueLen` | 返回表达式 \*(uint \*)(param\_1 + 8) &lt; param\_2 的值。 | 已注释 | — |
| [0x19030](0x19030.c) | `RtbCloneBuffer` | 实现 RtbCloneBuffer：复制、移动或整理数据；调用 RtbAllocate、RtbFree、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19070](0x19070.c) | `FUN_00019070` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT\_0003ce48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x190e4](0x190e4.c) | `ms_delay` | 实现 ms\_delay：执行同步、等待或加解锁操作；调用 nanosleep、\_\_errno\_location，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19130](0x19130.c) | `skb_get_data` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x19134](0x19134.c) | `skb_get_data_length` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x19138](0x19138.c) | `skb_alloc` | 将调用转交给 RtbAllocate。 | 已注释 | — |
| [0x19140](0x19140.c) | `skb_free` | 实现 skb\_free：清理、释放相关资源或注销对象；调用 RtbFree，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19150](0x19150.c) | `FUN_00019150` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x191b4](0x191b4.c) | `skb_put` | 将调用转交给 RtbAddTail，不传入参数。 | 已注释 | — |
| [0x191b8](0x191b8.c) | `FUN_000191b8` | 内部函数：作为内部辅助例程执行数据处理；调用 skb\_put，操作全局量 DAT\_0003d299，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19234](0x19234.c) | `FUN_00019234` | 内部函数：作为内部辅助例程执行数据处理；调用 skb\_alloc、FUN\_00019070、skb\_put、no、FUN\_000191b8，使用字符串 "nskb is NULL"，并访问全局量 DAT\_0003d2af，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19498](0x19498.c) | `skb_trim` | 实现 skb\_trim：处理相关业务逻辑；调用 skb\_get\_data\_length，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x194b0](0x194b0.c) | `skb_get_pkt_type` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x19584](0x19584.c) | `skb_set_pkt_type` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1958c](0x1958c.c) | `skb_pull` | 将调用转交给 RtbRemoveHead，不传入参数。 | 已注释 | — |
| [0x19590](0x19590.c) | `hci_h5_int_read_data` | 实现 hci\_h5\_int\_read\_data：查询、读取或获取所需数据；调用 FUN\_00019070、skb\_get\_data、skb\_get\_data\_length、memcpy、skb\_pull，使用字符串 "hci\_h5\_int\_read\_data need\_size = %d"，并访问全局量 DAT\_0003d2c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19618](0x19618.c) | `skb_alloc_and_init` | 实现 skb\_alloc\_and\_init：初始化、分配或创建对象并建立所需关联；调用 skb\_alloc、skb\_put、memcpy、skb\_set\_pkt\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19644](0x19644.c) | `h5_enqueue` | 实现 h5\_enqueue：设置、写入或发送数据；调用 skb\_get\_data\_length、skb\_get\_pkt\_type、RtbQueueTail、skb\_free，操作全局量 DAT\_0003d2a4、DAT\_0003d2a0，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x196b4](0x196b4.c) | `isRtkInternalCommand` | 判断是否为 RtkInternalCommand。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `h5_retransfer_signal_event` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x19740](0x19740.c) | `OsFreeTimer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x19744](0x19744.c) | `h5_alloc_data_retrans_timer` | 实现 h5\_alloc\_data\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_create，操作全局量 LAB\_00019718\_1、DAT\_0003d2d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x197a0](0x197a0.c) | `h5_free_data_retrans_timer` | 实现 h5\_free\_data\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_000152dc、DAT\_0003d2d0。 | 已确认（静态）、重点复核 | — |
| [0x197b0](0x197b0.c) | `h5_start_data_retrans_timer` | 实现 h5\_start\_data\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d2d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19830](0x19830.c) | `FUN_00019830` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_lock、RtbDequeueHead、RtbGetQueueLen、skb\_get\_data、skb\_get\_data\_length，使用字符串 "nskb is NULL"，并访问全局量 DAT\_0003d39c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19a70](0x19a70.c) | `FUN_00019a70` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x19bdc](0x19bdc.c) | `hci_h5_send_acl_data` | 实现 hci\_h5\_send\_acl\_data：设置、写入或发送数据；调用 skb\_alloc\_and\_init、h5\_enqueue、FUN\_00019830，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19bfc](0x19bfc.c) | `hci_h5_send_sco_data` | 实现 hci\_h5\_send\_sco\_data：设置、写入或发送数据；调用 skb\_alloc\_and\_init、h5\_enqueue、FUN\_00019830，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19c1c](0x19c1c.c) | `h5_stop_data_retrans_timer` | 实现 h5\_stop\_data\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime，操作全局量 DAT\_0003d2d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19c4c](0x19c4c.c) | `h5_alloc_sync_retrans_timer` | 实现 h5\_alloc\_sync\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_create，操作全局量 DAT\_0003d2d4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19ca8](0x19ca8.c) | `h5_free_sync_retrans_timer` | 实现 h5\_free\_sync\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_000152dc、DAT\_0003d2d4。 | 已确认（静态）、重点复核 | — |
| [0x19cb8](0x19cb8.c) | `h5_start_sync_retrans_timer` | 实现 h5\_start\_sync\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d2d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19cfc](0x19cfc.c) | `h5_stop_sync_retrans_timer` | 实现 h5\_stop\_sync\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime，操作全局量 DAT\_0003d2d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19d2c](0x19d2c.c) | `FUN_00019d2c` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x19df8](0x19df8.c) | `h5_alloc_conf_retrans_timer` | 实现 h5\_alloc\_conf\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_create，操作全局量 DAT\_0003d2d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19e54](0x19e54.c) | `h5_free_conf_retrans_timer` | 实现 h5\_free\_conf\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_000152dc、DAT\_0003d2d8。 | 已确认（静态）、重点复核 | — |
| [0x19e64](0x19e64.c) | `h5_start_conf_retrans_timer` | 实现 h5\_start\_conf\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d2d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19eac](0x19eac.c) | `h5_stop_conf_retrans_timer` | 实现 h5\_stop\_conf\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime，操作全局量 DAT\_0003d2d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19edc](0x19edc.c) | `h5_process_ctl_pkts` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a310](0x1a310.c) | `FUN_0001a310` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a404](0x1a404.c) | `h5_alloc_wait_controller_baudrate_ready_timer` | 实现 h5\_alloc\_wait\_controller\_baudrate\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_create，操作全局量 DAT\_0003d2dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a460](0x1a460.c) | `h5_free_wait_controller_baudrate_ready_timer` | 实现 h5\_free\_wait\_controller\_baudrate\_ready\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_000152dc、DAT\_0003d2dc。 | 已确认（静态）、重点复核 | — |
| [0x1a470](0x1a470.c) | `h5_start_wait_controller_baudrate_ready_timer` | 实现 h5\_start\_wait\_controller\_baudrate\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d2dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a4b4](0x1a4b4.c) | `FUN_0001a4b4` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1a860](0x1a860.c) | `hci_h5_receive_msg` | 实现 hci\_h5\_receive\_msg：查询、读取或获取所需数据；调用 skb\_alloc、skb\_get\_data、FUN\_00019830、FUN\_0001a4b4、FUN\_00019070，使用字符串 "--------&gt; H5\_W4\_DATA ACK "，并访问全局量 LAB\_0001a898，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1ace0](0x1ace0.c) | `h5_stop_wait_controller_baudrate_ready_timer` | 实现 h5\_stop\_wait\_controller\_baudrate\_ready\_timer：清理、释放相关资源或注销对象；调用 timer\_settime，操作全局量 DAT\_0003d2dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ad10](0x1ad10.c) | `h5_alloc_hw_init_ready_timer` | 实现 h5\_alloc\_hw\_init\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_create，操作全局量 LAB\_000190b8\_1、DAT\_0003d2e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ad6c](0x1ad6c.c) | `hci_h5_int_init` | 实现 hci\_h5\_int\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_00019070、memset、h5\_alloc\_data\_retrans\_timer、h5\_alloc\_sync\_retrans\_timer、h5\_alloc\_conf\_retrans\_timer，使用字符串 "hci\_h5\_int\_init"，并访问全局量 DAT\_0003d394，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1aea0](0x1aea0.c) | `h5_free_hw_init_ready_timer` | 实现 h5\_free\_hw\_init\_ready\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_000152dc、DAT\_0003d2e0。 | 已确认（静态）、重点复核 | — |
| [0x1aeb0](0x1aeb0.c) | `hci_h5_cleanup` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1af84](0x1af84.c) | `h5_start_hw_init_ready_timer` | 实现 h5\_start\_hw\_init\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d2e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1afcc](0x1afcc.c) | `hci_h5_send_sync_cmd` | 实现 hci\_h5\_send\_sync\_cmd：设置、写入或发送数据；调用 FUN\_00019070、h5\_start\_hw\_init\_ready\_timer、skb\_alloc\_and\_init、h5\_enqueue、FUN\_00019830，使用字符串 "hci\_h5\_send\_sync\_cmd buf is not null"，并访问全局量 DAT\_0003d2c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b050](0x1b050.c) | `h5_stop_hw_init_ready_timer` | 实现 h5\_stop\_hw\_init\_ready\_timer：清理、释放相关资源或注销对象；调用 timer\_settime，操作全局量 DAT\_0003d2e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b080](0x1b080.c) | `hci_h5_send_cmd` | 实现 hci\_h5\_send\_cmd：设置、写入或发送数据；调用 skb\_alloc\_and\_init、h5\_enqueue、FUN\_00019070、opcode、h5\_stop\_hw\_init\_ready\_timer，使用字符串 "HCI Command opcode(0x%04X)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b0ec](0x1b0ec.c) | `hci_get_h5_int_interface` | 实现 hci\_get\_h5\_int\_interface：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b100](0x1b100.c) | `FUN_0001b100` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT\_0003d3b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b13c](0x1b13c.c) | `FUN_0001b13c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 pthread\_mutex\_lock、ListGetTop、ListDeleteNode、pthread\_mutex\_unlock、free，操作全局量 DAT\_0003d7b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b200](0x1b200.c) | `print_sbc_header` | 实现 print\_sbc\_header：输出日志或调试信息；调用 FUN\_0001b100，使用字符串 "syncword: %02x"，并访问全局量 UNK\_00023880。 | 已确认（静态）、重点复核 | — |
| [0x1b298](0x1b298.c) | `alloc_polling_timer` | 实现 alloc\_polling\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmax、timer\_create、FUN\_0001b100，使用字符串 "alloc polling timer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b310](0x1b310.c) | `free_polling_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b328](0x1b328.c) | `stop_polling_timer` | 停止 polling\_timer。 | 已注释 | — |
| [0x1b368](0x1b368.c) | `start_polling_timer` | 启动 polling\_timer。 | 已注释 | — |
| [0x1b3d0](0x1b3d0.c) | `alloc_hogp_packet_count_timer` | 实现 alloc\_hogp\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmax、timer\_create、FUN\_0001b100，使用字符串 "alloc hogp packet"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b448](0x1b448.c) | `free_hogp_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b460](0x1b460.c) | `stop_hogp_packet_count_timer` | 停止 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b4a0](0x1b4a0.c) | `start_hogp_packet_count_timer` | 启动 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b4f4](0x1b4f4.c) | `alloc_a2dp_packet_count_timer` | 实现 alloc\_a2dp\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmax、timer\_create、FUN\_0001b100，使用字符串 "alloc a2dp packet"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b56c](0x1b56c.c) | `free_a2dp_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b584](0x1b584.c) | `stop_a2dp_packet_count_timer` | 停止 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b5c4](0x1b5c4.c) | `start_a2dp_packet_count_timer` | 启动 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1b61c](0x1b61c.c) | `alloc_pan_packet_count_timer` | 实现 alloc\_pan\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmax、timer\_create、FUN\_0001b100，使用字符串 "alloc pan packet"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b694](0x1b694.c) | `free_pan_packet_count_timer` | 将调用转交给 timer\_delete。 | 已注释 | — |
| [0x1b6ac](0x1b6ac.c) | `stop_pan_packet_count_timer` | 停止 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1b6ec](0x1b6ec.c) | `start_pan_packet_count_timer` | 启动 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1b744](0x1b744.c) | `find_connection_by_handle` | 查找 connection\_by\_handle。 | 已注释 | — |
| [0x1b778](0x1b778.c) | `allocate_connection_by_handle` | 实现 allocate\_connection\_by\_handle：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b788](0x1b788.c) | `init_connection_hash` | 初始化 connection\_hash。 | 已注释 | — |
| [0x1b78c](0x1b78c.c) | `add_connection_to_hash` | 添加 connection\_to\_hash。 | 已注释 | — |
| [0x1b798](0x1b798.c) | `delete_connection_from_hash` | 删除 connection\_from\_hash。 | 已注释 | — |
| [0x1b7b0](0x1b7b0.c) | `flush_connection_hash` | 实现 flush\_connection\_hash：复制、移动或整理数据；调用 ListDeleteNode、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b7d4](0x1b7d4.c) | `init_profile_hash` | 初始化 profile\_hash。 | 已注释 | — |
| [0x1b7dc](0x1b7dc.c) | `list_allocate_add` | 实现 list\_allocate\_add：初始化、分配或创建对象并建立所需关联；调用 malloc、CONCAT26、CONCAT24、ListAddToTail，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b838](0x1b838.c) | `delete_profile_from_hash` | 删除 profile\_from\_hash。 | 已注释 | — |
| [0x1b850](0x1b850.c) | `flush_profile_hash` | 实现 flush\_profile\_hash：复制、移动或整理数据；调用 pthread\_mutex\_lock、delete\_profile\_from\_hash、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b890](0x1b890.c) | `find_profile_by_handle_scid` | 查找 profile\_by\_handle\_scid。 | 已注释 | — |
| [0x1b8c4](0x1b8c4.c) | `find_profile_by_handle_dcid` | 查找 profile\_by\_handle\_dcid。 | 已注释 | — |
| [0x1b8f8](0x1b8f8.c) | `find_profile_by_handle_dcid_scid` | 查找 profile\_by\_handle\_dcid\_scid。 | 已注释 | — |
| [0x1b934](0x1b934.c) | `init_coex_hash` | 初始化 coex\_hash。 | 已注释 | — |
| [0x1b93c](0x1b93c.c) | `delete_coex_from_hash` | 删除 coex\_from\_hash。 | 已注释 | — |
| [0x1b954](0x1b954.c) | `flush_coex_hash` | 实现 flush\_coex\_hash：复制、移动或整理数据；调用 pthread\_mutex\_lock、delete\_coex\_from\_hash、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b994](0x1b994.c) | `rtk_vendor_cmd_to_fw` | 实现 rtk\_vendor\_cmd\_to\_fw：处理相关业务逻辑；调用 memset、FUN\_0001b100、memcpy、pthread\_mutex\_lock、pthread\_mutex\_unlock，使用字符串 "rtk\_vendor\_cmd\_to\_fw: Opcode:%x, parameter\_le…"，并访问全局量 DAT\_0003d7b8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ba60） 按原厂 ELF（Thumb）反汇编至警告点：0x1ba60: 0xba56 ldr r3, \[r3, #0x1c\]；0xba60 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bae0](0x1bae0.c) | `rtk_set_bt_on` | 实现 rtk\_set\_bt\_on：设置、写入或发送数据；调用 FUN\_0001b100、pthread\_mutex\_lock、pthread\_mutex\_unlock、rtk\_vendor\_cmd\_to\_fw，使用字符串 "bt stack is init"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bb30](0x1bb30.c) | `rtk_notify_profileinfo_to_fw` | 实现 rtk\_notify\_profileinfo\_to\_fw：处理相关业务逻辑；调用 malloc、FUN\_0001b100、rtk\_vendor\_cmd\_to\_fw、free，使用字符串 "rtk\_notify\_profileinfo\_to\_fw, BufferSize is %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bc4c](0x1bc4c.c) | `update_profile_state` | 更新 profile\_state。 | 已注释 | — |
| [0x1bcbc](0x1bcbc.c) | `FUN_0001bcbc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_current\_sigrtmax、FUN\_0001b100、rtk\_vendor\_cmd\_to\_fw、update\_profile\_state，使用字符串 "polling timeout"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1be60](0x1be60.c) | `rtk_add_le_data_count` | 实现 rtk\_add\_le\_data\_count：检查条件或比较数据并返回判断结果；调用 FUN\_0001b100、update\_profile\_state，使用字符串 "rtk\_add\_le\_data\_count, data\_type is %x"，并访问全局量 LAB\_000158e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bee8](0x1bee8.c) | `rtk_check_setup_timer` | 实现 rtk\_check\_setup\_timer：检查条件或比较数据并返回判断结果；调用 FUN\_0001b100、timer\_settime，使用字符串 "start a2dp packet"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bf40](0x1bf40.c) | `rtk_check_del_timer` | 实现 rtk\_check\_del\_timer：检查条件或比较数据并返回判断结果；调用 FUN\_0001b100、timer\_settime，使用字符串 "stop a2dp packet"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bfa4](0x1bfa4.c) | `update_profile_connection` | 更新 profile\_connection。 | 已注释 | — |
| [0x1c0f8](0x1c0f8.c) | `rtk_add_le_profile` | 实现 rtk\_add\_le\_profile：设置、写入或发送数据；调用 FUN\_0001b100、find\_connection\_by\_handle、update\_profile\_connection，使用字符串 "rtk\_add\_le\_profile, handle is %x, profile\_map…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c14c](0x1c14c.c) | `rtk_delete_le_profile` | 实现 rtk\_delete\_le\_profile：清理、释放相关资源或注销对象；调用 FUN\_0001b100、pthread\_mutex\_lock、find\_connection\_by\_handle、update\_profile\_connection、pthread\_mutex\_unlock，使用字符串 "rtk\_delete\_le\_profile, handle is %x, profile\_…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c1b8](0x1c1b8.c) | `update_hid_active_state` | 更新 hid\_active\_state。 | 已注释 | — |
| [0x1c25c](0x1c25c.c) | `handle_l2cap_con_req` | 处理 l2cap\_con\_req。 | 已注释 | — |
| [0x1c328](0x1c328.c) | `handle_l2cap_con_rsp` | 处理 l2cap\_con\_rsp。 | 已注释 | — |
| [0x1c3b8](0x1c3b8.c) | `handle_l2cap_discon_req` | 处理 l2cap\_discon\_req。 | 已注释 | — |
| [0x1c474](0x1c474.c) | `packets_count` | 实现 packets\_count：检查条件或比较数据并返回判断结果；调用 find\_connection\_by\_handle、find\_profile\_by\_handle\_scid、find\_profile\_by\_handle\_dcid、update\_profile\_state、update\_profile\_connection，使用字符串 "rtp: v %u, cc %u, pt %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c590](0x1c590.c) | `rtk_parse_l2cap_data` | 实现 rtk\_parse\_l2cap\_data：解析输入并执行相应处理流程；调用 FUN\_0001b100、handle\_l2cap\_con\_rsp、pthread\_mutex\_lock、find\_profile\_by\_handle\_dcid\_scid、find\_connection\_by\_handle，使用字符串 "L2CAP\_CONNECTION\_RESP, handle=%x, dcid=%x, sc…"，并访问全局量 LAB\_0001c2f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1c6bc](0x1c6bc.c) | `udpsocket_send` | 实现 udpsocket\_send：设置、写入或发送数据；调用 FUN\_0001b100、sendto，使用字符串 "udpsocket\_send tx\_msg:%s"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c704](0x1c704.c) | `udpsocket_recv` | 实现 udpsocket\_recv：查询、读取或获取所需数据；调用 memset、poll、recvfrom、memcpy、FUN\_0001b100，使用字符串 "%s, SIGUSR2 should have caught us before this"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c7b0](0x1c7b0.c) | `btcoex_chr_send` | 实现 btcoex\_chr\_send：设置、写入或发送数据；调用 FUN\_0001b100、write、\_\_errno\_location，使用字符串 "btcoex\_chr\_send tx\_msg:%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c7fc](0x1c7fc.c) | `btcoex_chr_recv` | 实现 btcoex\_chr\_recv：查询、读取或获取所需数据；调用 memset、poll、FUN\_0001b100、read、memcpy，使用字符串 "%s, SIGUSR2 should have caught us before this"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c8b4](0x1c8b4.c) | `rtk_notify_extension_version_to_wifi` | 实现 rtk\_notify\_extension\_version\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、btcoex\_chr\_send、udpsocket\_send，使用字符串 "extension version is 0x%x"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c924](0x1c924.c) | `rtk_notify_btpatch_version_to_wifi` | 实现 rtk\_notify\_btpatch\_version\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、btcoex\_chr\_send、udpsocket\_send，使用字符串 "btpatch\_version, length is 0x%x, hci\_reversio…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c9a0](0x1c9a0.c) | `rtk_notify_afhmap_to_wifi` | 实现 rtk\_notify\_afhmap\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、btcoex\_chr\_send、udpsocket\_send，使用字符串 "afhmap, piconet\_id is 0x%x, map type is 0x%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ca60](0x1ca60.c) | `rtk_notify_btcoex_to_wifi` | 实现 rtk\_notify\_btcoex\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、btcoex\_chr\_send、udpsocket\_send，使用字符串 "btcoex, opcode is 0x%x, status is 0x%x"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cad4](0x1cad4.c) | `rtk_notify_btoperation_to_wifi` | 实现 rtk\_notify\_btoperation\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、memcpy、udpsocket\_send、btcoex\_chr\_send，使用字符串 "btoperation, opration is 0x%x, append\_data\_le…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cbbc](0x1cbbc.c) | `FUN_0001cbbc` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_0001b100、rtk\_notify\_btoperation\_to\_wifi、find\_connection\_by\_handle、allocate\_connection\_by\_handle、add\_connection\_to\_hash，使用字符串 "notify wifi page unsuccess end"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ccb0](0x1ccb0.c) | `rtk_parse_command` | 实现 rtk\_parse\_command：解析输入并执行相应处理流程；调用 FUN\_0001b100、rtk\_notify\_btoperation\_to\_wifi，使用字符串 "notify wifi inquiry start"，并访问全局量 LAB\_00015400，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1cd64](0x1cd64.c) | `rtk_notify_info_to_wifi` | 实现 rtk\_notify\_info\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、memcpy、btcoex\_chr\_send、udpsocket\_send，使用字符串 "bt info, length is 0x%x, polling\_enable is 0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ce88](0x1ce88.c) | `rtk_notify_regester_to_wifi` | 实现 rtk\_notify\_regester\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001b100、btcoex\_chr\_send、udpsocket\_send，使用字符串 "bt register, register type is %x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cf28](0x1cf28.c) | `rtk_parse_internal_event_intercept` | 实现 rtk\_parse\_internal\_event\_intercept：解析输入并执行相应处理流程；调用 FUN\_0001b100、rtk\_notify\_info\_to\_wifi、rtk\_notify\_btoperation\_to\_wifi、find\_connection\_by\_handle、allocate\_connection\_by\_handle，使用字符串 "notify wifi driver with autoreport data"，并访问全局量 LAB\_0001d0f8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1d6a4](0x1d6a4.c) | `rtk_handle_event_from_wifi` | 实现 rtk\_handle\_event\_from\_wifi：解析输入并执行相应处理流程；调用 FUN\_0001b100、memcmp、rtk\_notify\_extension\_version\_to\_wifi、btcoex\_chr\_send、udpsocket\_send，使用字符串 "receive invite rsp from wifi msg : %s"，并访问全局量 LAB\_0001d858，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1da08](0x1da08.c) | `FUN_0001da08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigemptyset、sigaction、FUN\_0001b100、prctl，使用字符串 "btwifi\_coex\_receive\_thread started"，并访问全局量 LAB\_0001b1e4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dac8](0x1dac8.c) | `create_udpsocket_socket` | 创建 udpsocket\_socket。 | 已注释 | — |
| [0x1dc0c](0x1dc0c.c) | `stop_btwifi_coex_receive_thread` | 停止 btwifi\_coex\_receive\_thread。 | 已注释 | — |
| [0x1dce4](0x1dce4.c) | `rtk_parse_cleanup` | 实现 rtk\_parse\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_0001b100、free\_a2dp\_packet\_count\_timer、free\_pan\_packet\_count\_timer、free\_hogp\_packet\_count\_timer、free\_polling\_timer，使用字符串 "rtk\_profile\_cleanup"。 | 已确认（静态）、重点复核 | — |
| [0x1dd50](0x1dd50.c) | `open_btcoex_chrdev` | 打开 btcoex\_chrdev。 | 已注释 | — |
| [0x1de08](0x1de08.c) | `rtk_parse_init` | 实现 rtk\_parse\_init：解析输入并执行相应处理流程；调用 FUN\_0001b100、memset、pthread\_mutex\_init、alloc\_a2dp\_packet\_count\_timer、alloc\_pan\_packet\_count\_timer，使用字符串 "rtk\_profile\_init, version: %s"，并访问全局量 DAT\_0002385c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de8c](0x1de8c.c) | `rtk_parse_manager_get_interface` | 实现 rtk\_parse\_manager\_get\_interface：解析输入并执行相应处理流程；操作全局量 PTR\_rtk\_parse\_internal\_event\_intercept\_00035518，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e016](0x1e016.c) | `FUN_0001e016` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、userial\_recv\_rawdata\_hook，使用字符串 "rtk service error "。 | 已确认（静态）、重点复核 | — |
| [0x1e0b0](0x1e0b0.c) | `Rtk_Service_Vendorcmd_Hook` | 实现 Rtk\_Service\_Vendorcmd\_Hook：处理相关业务逻辑；调用 pthread\_mutex\_lock、malloc、ListAddToTail、pthread\_mutex\_unlock、sem\_post，操作全局量 DAT\_0003d7c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e124](0x1e124.c) | `FUN_0001e124` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 epoll\_wait、accept、epoll\_ctl、close、pthread\_exit，使用字符串 "Service Name"，并访问全局量 DAT\_0003d7c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e42c](0x1e42c.c) | `rtk_btservice_internal_event_intercept` | 实现 rtk\_btservice\_internal\_event\_intercept：处理相关业务逻辑；调用 write、memcpy、userial\_recv\_rawdata\_hook，操作全局量 DAT\_0003d7c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e498](0x1e498.c) | `RTK_btservice_send_close_signal` | 实现 RTK\_btservice\_send\_close\_signal：执行同步、等待或加解锁操作；调用 write、\_\_errno\_location，操作全局量 DAT\_0003d7c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e4d0](0x1e4d0.c) | `RTK_btservice_thread_start` | 实现 RTK\_btservice\_thread\_start：初始化、分配或创建对象并建立所需关联；调用 pthread\_create，操作全局量 DAT\_0003d7c0、LAB\_0001de98\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e524](0x1e524.c) | `RTK_btservice_thread_stop` | 实现 RTK\_btservice\_thread\_stop：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、RTK\_btservice\_send\_close\_signal、sem\_post，操作全局量 DAT\_0003d7c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e5c8](0x1e5c8.c) | `RTK_btservice_init` | 实现 RTK\_btservice\_init：初始化、分配或创建对象并建立所需关联；调用 calloc、timer\_create、sem\_init、pthread\_mutex\_init、ListInitializeHeader，使用字符串 "@/data/misc/bluedroid/rtkbt\_service.sock"，并访问全局量 DAT\_0003d7c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e89c](0x1e89c.c) | `RTK_btservice_destroyed` | 实现 RTK\_btservice\_destroyed：处理相关业务逻辑；调用 RTK\_btservice\_thread\_stop、close、sem\_destroy、pthread\_mutex\_lock、ListDeleteNode，操作全局量 DAT\_0003d7c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e940](0x1e940.c) | `FUN_0001e940` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、stpcpy、strcpy、\_\_xstat、open，操作全局量 LAB\_0001ea0c、LAB\_0001ea2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1eac8](0x1eac8.c) | `FUN_0001eac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memset、open、read、close，使用字符串 " \\r"，并访问全局量 DAT\_0003d7c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ef18](0x1ef18.c) | `hw_config_cback` | 实现 hw\_config\_cback：处理相关业务逻辑；调用 getpid、kill、FUN\_0001e940、FUN\_0001eac8、rtk\_get\_bt\_firmware，操作全局量 LAB\_0001ef46、LAB\_0001ef4e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f264） 按原厂 ELF（Thumb）反汇编至警告点：0x1f264: 0xf25a ldr r3, \[r2, #0x18\]；0xf264 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f8b0](0x1f8b0.c) | `hw_config_start` | 实现 hw\_config\_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x11f、0x32000、0x0001f946。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f946、0x0001f924） 按原厂 ELF（Thumb）反汇编至警告点：0x1f946: 0xf940 ldr r3, \[r6, #0x1c\]；0xf946 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x1f924: 0xf91e ldr r3, \[r6, #0x1c\]；0xf924 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f960](0x1f960.c) | `FUN_0001f960` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、stpcpy、strcpy、\_\_xstat、open，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fafc](0x1fafc.c) | `FUN_0001fafc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memset、open、read、close，使用字符串 " \\r"，并访问全局量 DAT\_0003d7d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff40](0x1ff40.c) | `hw_usb_config_cback` | 实现 hw\_usb\_config\_cback：处理相关业务逻辑；调用 free、FUN\_0001f960、rtk\_get\_bt\_firmware、userial\_vendor\_usb\_ioctl、FUN\_0001fafc，操作全局量 LAB\_0001ffd0、LAB\_0001ff92，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000203e6） 按原厂 ELF（Thumb）反汇编至警告点：0x203e6: 0x103dc ldr r3, \[r3, #0x18\]；0x103e6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x206a4](0x206a4.c) | `hw_usb_config_start` | 实现 hw\_usb\_config\_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x11f、0xffff0000、0xc03。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002070e） 按原厂 ELF（Thumb）反汇编至警告点：0x2070e: 0x10708 ldr r3, \[r6, #0x1c\]；0x1070e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x20730](0x20730.c) | `FUN_00020730` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、malloc、Rtk\_Service\_Vendorcmd\_Hook、free，使用字符串 "host stack: heartbeat hw error: %d:%d:%d:%d "，并访问全局量 DAT\_0003d7dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x208dc](0x208dc.c) | `FUN_000208dc` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 fopen、fgets、\_\_ctype\_b\_loc、strlen、strchr，使用字符串 "rt"，并访问全局量 LAB\_00020914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20b38](0x20b38.c) | `Heartbeat_cleanup` | 实现 Heartbeat\_cleanup：清理、释放相关资源或注销对象；调用 poll\_enable、timer\_delete，操作全局量 DAT\_0003d7dc、DAT\_0003d7fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20b68](0x20b68.c) | `Heartbeat_init` | 实现 Heartbeat\_init：初始化、分配或创建对象并建立所需关联；调用 Heartbeat\_cleanup、FUN\_000208dc、pthread\_mutex\_init、get\_heartbeat\_from\_hardware、poll\_init，操作全局量 DAT\_0003d7e0、DAT\_0003d7f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20c20](0x20c20.c) | `poll_init` | 实现 poll\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_0003d800、DAT\_0003d808。 | 已确认（静态）、重点复核 | — |
| [0x20c50](0x20c50.c) | `poll_cleanup` | 实现 poll\_cleanup：清理、释放相关资源或注销对象；调用 timer\_delete，操作全局量 DAT\_0003d800，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20c68](0x20c68.c) | `poll_enable` | 实现 poll\_enable：初始化、分配或创建对象并建立所需关联；调用 timer\_settime，操作全局量 DAT\_0003d800，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20ccc](0x20ccc.c) | `poll_timer_flush` | 实现 poll\_timer\_flush：复制、移动或整理数据；调用 timer\_create、timer\_settime，操作全局量 DAT\_0003d800、LAB\_00020d2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20ecc](0x20ecc.c) | `FUN_00020ecc` | 内部函数：作为内部辅助例程执行数据处理；调用 prctl、socket、bind、close，使用字符串 "rtk\_btsnoop\_net"，并访问全局量 DAT\_000361f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20f50](0x20f50.c) | `rtk_btsnoop_open` | 实现 rtk\_btsnoop\_open：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_init、snprintf、rename、time、localtime，使用字符串 "%s.last"，并访问全局量 DAT\_0003d810，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21050](0x21050.c) | `rtk_btsnoop_close` | 实现 rtk\_btsnoop\_close：清理、释放相关资源或注销对象；调用 pthread\_mutex\_destroy、close，操作全局量 DAT\_0003d810、DAT\_000361f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21080](0x21080.c) | `rtk_btsnoop_capture` | 实现 rtk\_btsnoop\_capture：处理相关业务逻辑；调用 pthread\_mutex\_lock、gettimeofday、write、pthread\_mutex\_unlock，操作全局量 DAT\_000361f0、LAB\_00020d80，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21128](0x21128.c) | `rtk_btsnoop_net_open` | 调用 pthread\_create 创建线程。 | 已注释 | — |
| [0x21150](0x21150.c) | `rtk_btsnoop_net_close` | 实现 rtk\_btsnoop\_net\_close：清理、释放相关资源或注销对象；调用 shutdown、pthread\_join，操作全局量 DAT\_0003d82c、DAT\_000361f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21180](0x21180.c) | `rtk_btsnoop_net_write` | 实现 rtk\_btsnoop\_net\_write：设置、写入或发送数据；调用 memset、time、localtime、gettimeofday、memcpy，使用字符串 "\_ ( \\x03"，并访问全局量 DAT\_000361f4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x213a8](0x213a8.c) | `FUN_000213a8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000213e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000213d8） 按原厂 ELF（Thumb）由 0x213ce 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x213e0+k\*0x10（k=0..31，首 0x213e0、末 0x215d0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x21620](0x21620.c) | `FUN_00021620` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00021668，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00021660） 按原厂 ELF（Thumb）由 0x21656 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x21668+k\*0x10（k=0..31，首 0x21668、末 0x21858）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x218d0](0x218d0.c) | `FUN_000218d0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0002190c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2190c](0x2190c.c) | `FUN_0002190c` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_000219b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21a20](0x21a20.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
