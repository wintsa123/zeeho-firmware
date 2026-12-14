<!-- index_readmes.py -->

# rcar-taurus-cfcp.ko · ARM:LE:32:v8 · edb0b6631e92 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 112 · 未确认 57 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10394 → 0x103d4 → 0x10414 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10028–0x134ac](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10028](0x10028.c) | `cfcp_device_map_ioctl` | 功能未能确认；可见对 \_\_memzero、arm\_copy\_from\_user 的调用。 | 待确认 | — |
| [0x10330](0x10330.c) | `cfcp_upstream_switch_store` | 功能未能确认；可见对 simple\_strtoul 的调用。 | 待确认 | — |
| [0x10354](0x10354.c) | `xchange_data_print_store` | 功能未能确认；可见对 simple\_strtoul 的调用。 | 待确认 | — |
| [0x10374](0x10374.c) | `ack_times_store` | 功能未能确认；可见对 simple\_strtoul 的调用。 | 待确认 | — |
| [0x10394](0x10394.c) | `is_use_ack_store` | 判断是否为 use\_ack\_store。 | 已注释 | — |
| [0x103b4](0x103b4.c) | `queue_log_status_store` | 功能未能确认；可见对 simple\_strtoul 的调用。 | 待确认 | — |
| [0x103d4](0x103d4.c) | `send_data_log_status_store` | 发送 data\_log\_status\_store。 | 已注释 | — |
| [0x103f4](0x103f4.c) | `recv_check_log_status_store` | 功能未能确认；可见对 simple\_strtoul 的调用。 | 待确认 | — |
| [0x10414](0x10414.c) | `cfcp_upstream_switch_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10430](0x10430.c) | `xchange_data_print_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1044c](0x1044c.c) | `ack_times_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10468](0x10468.c) | `is_use_ack_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10484](0x10484.c) | `queue_log_status_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x104a0](0x104a0.c) | `send_data_log_status_show` | 发送 data\_log\_status\_show。 | 已注释 | — |
| [0x104bc](0x104bc.c) | `recv_check_log_status_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x104d8](0x104d8.c) | `cfcp_version_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x104f4](0x104f4.c) | `cfcp_device_map_release` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x10548](0x10548.c) | `cfcp_device_map_open` | 功能未能确认；可见对 cfcp\_transmission\_init、printk 的调用。 | 待确认 | — |
| [0x105ec](0x105ec.c) | `get_cfcp_device_common` | 读取 cfcp\_device\_common。 | 已注释 | — |
| [0x105f8](0x105f8.c) | `cfcp_get_mempool_buff` | 功能未能确认；可见对 mempool\_alloc\_reverse、printk 的调用。 | 待确认 | — |
| [0x1065c](0x1065c.c) | `cfcp_ret_mempool_buff` | 功能未能确认；可见对 printk、mempool\_free 的调用。 | 待确认 | — |
| [0x10688](0x10688.c) | `cfcp_uio_send_msg` | 功能未能确认；可见对 \_\_alloc\_skb、skb\_put 的调用。 | 待确认 | — |
| [0x10718](0x10718.c) | `cfcp_netlink_write` | 功能未能确认；可见对 mutex\_lock、memcpy 的调用。 | 待确认 | — |
| [0x10784](0x10784.c) | `cfcp_uio_exit` | 功能未能确认；可见对 netlink\_kernel\_release 的调用。 | 待确认 | — |
| [0x1079c](0x1079c.c) | `check_Header` | 检查 Header。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `check_FRAME1` | 检查 FRAME1。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `check_LEN` | 检查 LEN。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `check_CheckSum` | 检查 CheckSum。 | 已注释 | — |
| [0x1081c](0x1081c.c) | `check_Tail` | 检查 Tail。 | 已注释 | — |
| [0x10850](0x10850.c) | `check_FRAME0` | 检查 FRAME0。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `check_CMD` | 检查 CMD。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `check_DATA` | 检查 DATA。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `check_response` | 检查 response。 | 已注释 | — |
| [0x1091c](0x1091c.c) | `calc_checksum` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x1093c](0x1093c.c) | `check_range` | 检查 range。 | 已注释 | — |
| [0x10950](0x10950.c) | `get_field_length` | 读取 field\_length。 | 已注释 | — |
| [0x10964](0x10964.c) | `get_fields_length` | 读取 fields\_length。 | 已注释 | — |
| [0x10994](0x10994.c) | `is_need_ack` | 判断是否为 need\_ack。 | 已注释 | — |
| [0x109a4](0x109a4.c) | `get_field_ACK` | 读取 field\_ACK。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `get_field_type` | 读取 field\_type。 | 已注释 | — |
| [0x109b4](0x109b4.c) | `get_field_is_response` | 读取 field\_is\_response。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `get_FunctionType` | 读取 FunctionType。 | 已注释 | — |
| [0x109c0](0x109c0.c) | `get_Direction` | 读取 Direction。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `set_field_ACK` | 设置 field\_ACK。 | 已注释 | — |
| [0x109d4](0x109d4.c) | `set_field_type` | 设置 field\_type。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `set_field_is_response` | 设置 field\_is\_response。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `set_FunctionType` | 设置 FunctionType。 | 已注释 | — |
| [0x10a0c](0x10a0c.c) | `set_Direction` | 设置 Direction。 | 已注释 | — |
| [0x10a10](0x10a10.c) | `swap_Direction` | 功能未能确认。 | 待确认 | — |
| [0x10a24](0x10a24.c) | `set_Link` | 设置 Link。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `set_LinkDirection` | 设置 LinkDirection。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `swap_LinkDirection` | 功能未能确认。 | 待确认 | — |
| [0x10a5c](0x10a5c.c) | `check_Direction` | 检查 Direction。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `parse_one_fields` | 解析 one\_fields。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `dump_fields` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `parse_fields` | 解析 fields。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `check_fields` | 检查 fields。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `construct_one_frame` | 功能未能确认；可见对 memcpy、check\_FRAME0 的调用。 | 待确认 | — |
| [0x10cf8](0x10cf8.c) | `timeout_handle` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x10d00](0x10d00.c) | `check_error_handle` | 检查 error\_handle。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `is_find_head` | 判断是否为 find\_head。 | 已注释 | — |
| [0x10de4](0x10de4.c) | `get_protocol_min_bytes` | 读取 protocol\_min\_bytes。 | 已注释 | — |
| [0x10e14](0x10e14.c) | `cfcp_protocol_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e18](0x10e18.c) | `cfcp_enqueue_fifo` | 功能未能确认；可见对 printk、\_\_kfifo\_in 的调用。 | 待确认 | — |
| [0x10e48](0x10e48.c) | `cfcp_dequeue_addr_fifo` | 功能未能确认；可见对 memcpy、\_\_memzero 的调用。 | 待确认 | — |
| [0x10f58](0x10f58.c) | `cfcp_enqueue_addr_fifo` | 功能未能确认；可见对 cfcp\_get\_mempool\_buff、printk 的调用。 | 待确认 | — |
| [0x10fd8](0x10fd8.c) | `FUN_00010fd8` | 功能未能确认；可见对 get\_fields\_length、get\_field\_length 的调用。 | 待确认 | — |
| [0x111e0](0x111e0.c) | `cfcp_dispatch_q_frame` | 功能未能确认；可见对 get\_fields\_length、is\_filter 的调用。 | 待确认 | — |
| [0x11208](0x11208.c) | `cfcp_queue_ack_clean` | 功能未能确认；可见对 get\_fields\_length、memcpy 的调用。 | 待确认 | — |
| [0x112f0](0x112f0.c) | `dispatch_one_frame` | 功能未能确认；可见对 memcpy、printk 的调用。 | 待确认 | — |
| [0x11560](0x11560.c) | `cfcp_frame_queue_init` | 功能未能确认；可见对 \_\_mutex\_init、\_\_kfifo\_alloc 的调用。 | 待确认 | — |
| [0x1169c](0x1169c.c) | `cfcp_frame_queue_exit` | 功能未能确认；可见对 \_\_kfifo\_free、kfree 的调用。 | 待确认 | — |
| [0x11738](0x11738.c) | `cfcp_wait_ack_add_frame` | 功能未能确认；可见对 kmem\_cache\_alloc、printk 的调用。 | 待确认 | — |
| [0x11808](0x11808.c) | `cfcp_wait_ack_clean_frame` | 功能未能确认；可见对 get\_fields\_length、mutex\_lock 的调用。 | 待确认 | — |
| [0x11904](0x11904.c) | `cfcp_ack_q_work_handl` | 功能未能确认；可见对 get\_fields\_length、get\_cfcp\_device\_common 的调用。 | 待确认 | — |
| [0x11c0c](0x11c0c.c) | `get_cfcp_frame_to_package` | 读取 cfcp\_frame\_to\_package。 | 已注释 | — |
| [0x11cb4](0x11cb4.c) | `is_filter` | 功能未能确认；可见对 key\_handle 的调用。 | 待确认 | — |
| [0x11ce8](0x11ce8.c) | `FUN_00011ce8` | 功能未能确认；可见对 \_\_memzero、memcpy 的调用。 | 待确认 | — |
| [0x11dd4](0x11dd4.c) | `FUN_00011dd4` | 功能未能确认；可见对 \_\_memzero、memcpy 的调用。 | 待确认 | — |
| [0x11eb4](0x11eb4.c) | `get_prop_data_length` | 读取 prop\_data\_length。 | 已注释 | — |
| [0x11f14](0x11f14.c) | `prepare_data_for_transceive` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11f64](0x11f64.c) | `send_upgrade_data` | 发送 upgrade\_data。 | 已注释 | — |
| [0x11f80](0x11f80.c) | `send_property` | 发送 property。 | 已注释 | — |
| [0x1206c](0x1206c.c) | `set_property_to_MCU` | 设置 property\_to\_MCU。 | 已注释 | — |
| [0x120a8](0x120a8.c) | `cfcp_send_data_to_hal` | 功能未能确认；可见对 memcpy、cfcp\_netlink\_write 的调用。 | 待确认 | — |
| [0x12118](0x12118.c) | `cfcp_transmission_write` | 功能未能确认；可见对 get\_field\_length、construct\_one\_frame 的调用。 | 待确认 | — |
| [0x12270](0x12270.c) | `cfcp_transmission_init` | 功能未能确认；可见对 cfcp\_create\_mempools、printk 的调用。 | 待确认 | — |
| [0x1242c](0x1242c.c) | `cfcp_transmission_exit` | 功能未能确认；可见对 kthread\_stop、cancel\_delayed\_work 的调用。 | 待确认 | — |
| [0x12464](0x12464.c) | `FUN_00012464` | 功能未能确认；可见对 dequeue\_recv\_fifo、printk 的调用。 | 待确认 | — |
| [0x125d8](0x125d8.c) | `cfcp_parse_package` | 功能未能确认；可见对 get\_fields\_length、get\_field\_length 的调用。 | 待确认 | — |
| [0x12ae4](0x12ae4.c) | `cfcp_device_uart_tcflush` | 直接返回常量 0。 | 已注释 | — |
| [0x12ae8](0x12ae8.c) | `cfcp_device_uart_block` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x12b04](0x12b04.c) | `cfcp_device_uart_init` | 功能未能确认；可见对 \_\_init\_waitqueue\_head 的调用。 | 待确认 | — |
| [0x12b3c](0x12b3c.c) | `cfcp_device_uart_write` | 功能未能确认；可见对 mutex\_lock、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x12c04](0x12c04.c) | `cfcp_device_uart_read` | 功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x12cb4](0x12cb4.c) | `cfcp_uart_send_data_to_mcu` | 功能未能确认；可见对 get\_cfcp\_frame\_to\_package 的调用。 | 待确认 | — |
| [0x12cdc](0x12cdc.c) | `dequeue_recv_fifo` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x12ce8](0x12ce8.c) | `cfcp_write_kthread` | 功能未能确认；可见对 init\_wait\_entry、prepare\_to\_wait\_event 的调用。 | 待确认 | — |
| [0x12d64](0x12d64.c) | `cfcp_read_kthread` | 功能未能确认；可见对 cfcp\_parse\_package 的调用。 | 待确认 | — |
| [0x12d7c](0x12d7c.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x12ddc](0x12ddc.c) | `cleanup_module` | 功能未能确认；可见对 printk、cfcp\_transmission\_exit 的调用。 | 待确认 | — |
| [0x12e14](0x12e14.c) | `register_cfcp_device` | 注册 cfcp\_device。 | 已注释 | — |
| [0x12fc4](0x12fc4.c) | `unregister_cfcp_device` | 注销 cfcp\_device。 | 已注释 | — |
| [0x13058](0x13058.c) | `cfcp_destroy_mempools` | 功能未能确认；可见对 printk、mempool\_destroy 的调用。 | 待确认 | — |
| [0x130a0](0x130a0.c) | `cfcp_create_mempools` | 功能未能确认；可见对 printk、kmem\_cache\_create 的调用。 | 待确认 | — |
| [0x13118](0x13118.c) | `cfcp_uio_init` | 功能未能确认；可见对 printk、\_\_mutex\_init 的调用。 | 待确认 | — |
| [0x131d4](0x131d4.c) | `cfcp_protocol_init` | 功能未能确认；可见对 get\_protocol\_min\_bytes、printk 的调用。 | 待确认 | — |
| [0x13228](0x13228.c) | `key_handle` | 功能未能确认；可见对 printk、cfcp\_key\_value\_report 的调用。 | 待确认 | — |
| [0x132c8](0x132c8.c) | `cfcp_thread_init` | 功能未能确认；可见对 printk、kthread\_create\_on\_node 的调用。 | 待确认 | — |
| [0x133b0](0x133b0.c) | `cfcp_device_uart_open` | 功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x13476](0x13476.c) | `cfcp_device_uart_close` | 功能未能确认；可见对 printk、filp\_close 的调用。 | 待确认 | — |
| [0x134ac](0x134ac.c) | `cfcp_device_uart_config` | 功能未能确认；可见对 printk、tty\_set\_termios 的调用。 | 待确认 | — |
