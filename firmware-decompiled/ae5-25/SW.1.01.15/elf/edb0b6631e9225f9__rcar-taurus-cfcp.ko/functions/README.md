<!-- index_readmes.py -->

# rcar-taurus-cfcp.ko · ARM:LE:32:v8 · edb0b6631e92 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 112 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10028 → 0x10330 → 0x10354 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10028–0x134ac](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10028](0x10028.c) | `cfcp_device_map_ioctl` | 实现 cfcp\_device\_map\_ioctl：处理相关业务逻辑；调用 \_\_memzero、arm\_copy\_from\_user、printk、get\_prop\_data\_length、CARRY4，使用字符串 "cfcp\_device\_map\_ioctl"，并访问全局量 LAB\_000100c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10330](0x10330.c) | `cfcp_upstream_switch_store` | 实现 cfcp\_upstream\_switch\_store：设置、写入或发送数据；调用 simple\_strtoul，操作全局量 DAT\_00015781。 | 已确认（静态）、重点复核 | — |
| [0x10354](0x10354.c) | `xchange_data_print_store` | 实现 xchange\_data\_print\_store：设置、写入或发送数据；调用 simple\_strtoul。 | 已确认（静态）、重点复核 | — |
| [0x10374](0x10374.c) | `ack_times_store` | 实现 ack\_times\_store：设置、写入或发送数据；调用 simple\_strtoul。 | 已确认（静态）、重点复核 | — |
| [0x10394](0x10394.c) | `is_use_ack_store` | 判断是否为 use\_ack\_store。 | 已注释 | — |
| [0x103b4](0x103b4.c) | `queue_log_status_store` | 实现 queue\_log\_status\_store：设置、写入或发送数据；调用 simple\_strtoul。 | 已确认（静态）、重点复核 | — |
| [0x103d4](0x103d4.c) | `send_data_log_status_store` | 发送 data\_log\_status\_store。 | 已注释 | — |
| [0x103f4](0x103f4.c) | `recv_check_log_status_store` | 实现 recv\_check\_log\_status\_store：设置、写入或发送数据；调用 simple\_strtoul。 | 已确认（静态）、重点复核 | — |
| [0x10414](0x10414.c) | `cfcp_upstream_switch_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10430](0x10430.c) | `xchange_data_print_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1044c](0x1044c.c) | `ack_times_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10468](0x10468.c) | `is_use_ack_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10484](0x10484.c) | `queue_log_status_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x104a0](0x104a0.c) | `send_data_log_status_show` | 发送 data\_log\_status\_show。 | 已注释 | — |
| [0x104bc](0x104bc.c) | `recv_check_log_status_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x104d8](0x104d8.c) | `cfcp_version_show` | 实现 cfcp\_version\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%s "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104f4](0x104f4.c) | `cfcp_device_map_release` | 实现 cfcp\_device\_map\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "cfcp\_device\_map\_release"，并访问全局量 DAT\_00018e28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10548](0x10548.c) | `cfcp_device_map_open` | 实现 cfcp\_device\_map\_open：初始化、分配或创建对象并建立所需关联；调用 cfcp\_transmission\_init、printk，使用字符串 "cfcp\_device\_map\_open"，并访问全局量 DAT\_00018e28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x105ec](0x105ec.c) | `get_cfcp_device_common` | 读取 cfcp\_device\_common。 | 已注释 | — |
| [0x105f8](0x105f8.c) | `cfcp_get_mempool_buff` | 实现 cfcp\_get\_mempool\_buff：查询、读取或获取所需数据；调用 mempool\_alloc\_reverse、printk、\_\_memzero，使用字符串 "cfcp\_get\_mempool\_buff"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1065c](0x1065c.c) | `cfcp_ret_mempool_buff` | 实现 cfcp\_ret\_mempool\_buff：处理相关业务逻辑；调用 printk、mempool\_free，使用字符串 "cfcp\_ret\_mempool\_buff"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10688](0x10688.c) | `cfcp_uio_send_msg` | 实现 cfcp\_uio\_send\_msg：设置、写入或发送数据；调用 \_\_alloc\_skb、skb\_put、memcpy、netlink\_broadcast、printk，使用字符串 "sdssgl cfcp\_uio\_socket\_upg. "，并访问全局量 DAT\_00018ebc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10718](0x10718.c) | `cfcp_netlink_write` | 实现 cfcp\_netlink\_write：设置、写入或发送数据；调用 mutex\_lock、memcpy、cfcp\_uio\_send\_msg、mutex\_unlock、printk，使用字符串 "cfcp\_netlink\_write"，并访问全局量 DAT\_00018ec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10784](0x10784.c) | `cfcp_uio_exit` | 实现 cfcp\_uio\_exit：处理相关业务逻辑；调用 netlink\_kernel\_release，操作全局量 DAT\_00018ebc。 | 已确认（静态）、重点复核 | — |
| [0x1079c](0x1079c.c) | `check_Header` | 检查 Header。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `check_FRAME1` | 检查 FRAME1。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `check_LEN` | 检查 LEN。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `check_CheckSum` | 检查 CheckSum。 | 已注释 | — |
| [0x1081c](0x1081c.c) | `check_Tail` | 检查 Tail。 | 已注释 | — |
| [0x10850](0x10850.c) | `check_FRAME0` | 检查 FRAME0。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `check_CMD` | 检查 CMD。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `check_DATA` | 检查 DATA。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `check_response` | 检查 response。 | 已注释 | — |
| [0x1091c](0x1091c.c) | `calc_checksum` | 实现 calc\_checksum：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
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
| [0x10a10](0x10a10.c) | `swap_Direction` | 实现 swap\_Direction：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a24](0x10a24.c) | `set_Link` | 设置 Link。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `set_LinkDirection` | 设置 LinkDirection。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `swap_LinkDirection` | 实现 swap\_LinkDirection：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a5c](0x10a5c.c) | `check_Direction` | 检查 Direction。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `parse_one_fields` | 解析 one\_fields。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `dump_fields` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `parse_fields` | 解析 fields。 | 已注释 | — |
| [0x10ac4](0x10ac4.c) | `check_fields` | 检查 fields。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `construct_one_frame` | 实现 construct\_one\_frame：处理相关业务逻辑；调用 memcpy、check\_FRAME0、printk，使用字符串 "construct\_one\_frame"，并访问全局量 DAT\_0001576c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10cf8](0x10cf8.c) | `timeout_handle` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x10d00](0x10d00.c) | `check_error_handle` | 检查 error\_handle。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `is_find_head` | 判断是否为 find\_head。 | 已注释 | — |
| [0x10de4](0x10de4.c) | `get_protocol_min_bytes` | 读取 protocol\_min\_bytes。 | 已注释 | — |
| [0x10e14](0x10e14.c) | `cfcp_protocol_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e18](0x10e18.c) | `cfcp_enqueue_fifo` | 实现 cfcp\_enqueue\_fifo：设置、写入或发送数据；调用 printk、\_\_kfifo\_in，使用字符串 "cfcp\_enqueue\_fifo"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e48](0x10e48.c) | `cfcp_dequeue_addr_fifo` | 实现 cfcp\_dequeue\_addr\_fifo：处理相关业务逻辑；调用 memcpy、\_\_memzero、\_\_kfifo\_out、printk、cfcp\_ret\_mempool\_buff，使用字符串 "cfcp\_move\_frame\_to\_tx"，并访问全局量 DAT\_000192d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f58](0x10f58.c) | `cfcp_enqueue_addr_fifo` | 实现 cfcp\_enqueue\_addr\_fifo：设置、写入或发送数据；调用 cfcp\_get\_mempool\_buff、printk、memcpy、cfcp\_ret\_mempool\_buff、\_\_kfifo\_in，使用字符串 "cfcp\_enqueue\_addr\_fifo"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10fd8](0x10fd8.c) | `FUN_00010fd8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 get\_fields\_length、get\_field\_length、\_\_memzero、set\_field\_ACK、set\_field\_is\_response，使用字符串 "cfcp\_ack\_send\_creat\_enqueue\_fifo"，并访问全局量 DAT\_000196d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111e0](0x111e0.c) | `cfcp_dispatch_q_frame` | 实现 cfcp\_dispatch\_q\_frame：解析输入并执行相应处理流程；调用 get\_fields\_length、is\_filter、cfcp\_send\_data\_to\_hal，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11208](0x11208.c) | `cfcp_queue_ack_clean` | 实现 cfcp\_queue\_ack\_clean：清理、释放相关资源或注销对象；调用 get\_fields\_length、memset、memcpy、printk、swap\_Direction，使用字符串 "cfcp\_queue\_ack\_clean"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112f0](0x112f0.c) | `dispatch_one_frame` | 实现 dispatch\_one\_frame：解析输入并执行相应处理流程；调用 memcpy、printk、get\_field\_is\_response、builtin\_strncpy、sprintf，使用字符串 "dispatch\_one\_frame"，并访问全局量 DAT\_000196d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11560](0x11560.c) | `cfcp_frame_queue_init` | 实现 cfcp\_frame\_queue\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_mutex\_init、\_\_kfifo\_alloc、printk、kmem\_cache\_alloc，使用字符串 "&amp;frame-&gt;mutex"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1169c](0x1169c.c) | `cfcp_frame_queue_exit` | 实现 cfcp\_frame\_queue\_exit：处理相关业务逻辑；调用 \_\_kfifo\_free、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11738](0x11738.c) | `cfcp_wait_ack_add_frame` | 实现 cfcp\_wait\_ack\_add\_frame：执行同步、等待或加解锁操作；调用 kmem\_cache\_alloc、printk、mutex\_lock、memcpy、ktime\_get，使用字符串 "cfcp\_wait\_ack\_add\_frame"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11808](0x11808.c) | `cfcp_wait_ack_clean_frame` | 实现 cfcp\_wait\_ack\_clean\_frame：清理、释放相关资源或注销对象；调用 get\_fields\_length、mutex\_lock、printk、strncmp、kfree，使用字符串 "cfcp\_wait\_ack\_clean\_frame"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11904](0x11904.c) | `cfcp_ack_q_work_handl` | 实现 cfcp\_ack\_q\_work\_handl：处理相关业务逻辑；调用 get\_fields\_length、get\_cfcp\_device\_common、mutex\_lock、printk、kfree，使用字符串 "cfcp\_ack\_q\_work\_handl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11c0c](0x11c0c.c) | `get_cfcp_frame_to_package` | 读取 cfcp\_frame\_to\_package。 | 已注释 | — |
| [0x11cb4](0x11cb4.c) | `is_filter` | 实现 is\_filter：检查条件或比较数据并返回判断结果；调用 key\_handle，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ce8](0x11ce8.c) | `FUN_00011ce8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_memzero、memcpy、cfcp\_netlink\_write，操作全局量 LAB\_00011dcc、LAB\_00011d44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11dd4](0x11dd4.c) | `FUN_00011dd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_memzero、memcpy、printk、FUN\_00011ce8，使用字符串 "cfcp\_parse\_prop\_data"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11eb4](0x11eb4.c) | `get_prop_data_length` | 读取 prop\_data\_length。 | 已注释 | — |
| [0x11f14](0x11f14.c) | `prepare_data_for_transceive` | 实现 prepare\_data\_for\_transceive：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f64](0x11f64.c) | `send_upgrade_data` | 发送 upgrade\_data。 | 已注释 | — |
| [0x11f80](0x11f80.c) | `send_property` | 发送 property。 | 已注释 | — |
| [0x1206c](0x1206c.c) | `set_property_to_MCU` | 设置 property\_to\_MCU。 | 已注释 | — |
| [0x120a8](0x120a8.c) | `cfcp_send_data_to_hal` | 实现 cfcp\_send\_data\_to\_hal：设置、写入或发送数据；调用 FUN\_00011dd4、memcpy、cfcp\_netlink\_write、printk，使用字符串 "cfcp\_send\_data\_to\_hal"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12118](0x12118.c) | `cfcp_transmission_write` | 实现 cfcp\_transmission\_write：设置、写入或发送数据；调用 memset、get\_field\_length、construct\_one\_frame、printk、memcpy，使用字符串 "cfcp\_transmission\_write"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12270](0x12270.c) | `cfcp_transmission_init` | 实现 cfcp\_transmission\_init：初始化、分配或创建对象并建立所需关联；调用 cfcp\_create\_mempools、printk、cfcp\_frame\_queue\_init、cfcp\_protocol\_init、\_\_mutex\_init，使用字符串 "cfcp\_transmission\_init"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1242c](0x1242c.c) | `cfcp_transmission_exit` | 实现 cfcp\_transmission\_exit：处理相关业务逻辑；调用 kthread\_stop、cancel\_delayed\_work、cfcp\_frame\_queue\_exit、cfcp\_protocol\_exit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12464](0x12464.c) | `FUN_00012464` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dequeue\_recv\_fifo、printk、builtin\_strncpy、sprintf，使用字符串 "read\_fix\_len"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x125d8](0x125d8.c) | `cfcp_parse_package` | 实现 cfcp\_parse\_package：解析输入并执行相应处理流程；调用 get\_fields\_length、get\_field\_length、\_\_memzero、printk、dequeue\_recv\_fifo，使用字符串 "cfcp\_parse\_package"，并访问全局量 LAB\_00012836，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ae4](0x12ae4.c) | `cfcp_device_uart_tcflush` | 直接返回常量 0。 | 已注释 | — |
| [0x12ae8](0x12ae8.c) | `cfcp_device_uart_block` | 实现 cfcp\_device\_uart\_block：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xfffff7ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b04](0x12b04.c) | `cfcp_device_uart_init` | 实现 cfcp\_device\_uart\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_init\_waitqueue\_head，使用字符串 "&amp;hd\_dev-&gt;tx\_wait\_q"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12b3c](0x12b3c.c) | `cfcp_device_uart_write` | 实现 cfcp\_device\_uart\_write：设置、写入或发送数据；调用 mutex\_lock、DataSynchronizationBarrier、InstructionSynchronizationBarrier、tty\_write\_room、usleep\_range，使用字符串 "cfcp\_device\_uart\_write"，并访问全局量 LAB\_00012bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c04](0x12c04.c) | `cfcp_device_uart_read` | 实现 cfcp\_device\_uart\_read：查询、读取或获取所需数据；调用 DataSynchronizationBarrier、InstructionSynchronizationBarrier、vfs\_read、usleep\_range、printk，使用字符串 "cfcp\_device\_uart\_read"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12cb4](0x12cb4.c) | `cfcp_uart_send_data_to_mcu` | 实现 cfcp\_uart\_send\_data\_to\_mcu：设置、写入或发送数据；调用 get\_cfcp\_frame\_to\_package，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12cdc](0x12cdc.c) | `dequeue_recv_fifo` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x12ce8](0x12ce8.c) | `cfcp_write_kthread` | 实现 cfcp\_write\_kthread：设置、写入或发送数据；调用 init\_wait\_entry、prepare\_to\_wait\_event、printk、schedule\_timeout、finish\_wait，使用字符串 "cfcp\_write\_kthread"，并访问全局量 LAB\_00012d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d64](0x12d64.c) | `cfcp_read_kthread` | 实现 cfcp\_read\_kthread：查询、读取或获取所需数据；调用 cfcp\_parse\_package，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12d7c](0x12d7c.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x12ddc](0x12ddc.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 printk、cfcp\_transmission\_exit、unregister\_cfcp\_device、cfcp\_uio\_exit，使用字符串 "cfcp\_module\_exit"。 | 已确认（静态）、重点复核 | — |
| [0x12e14](0x12e14.c) | `register_cfcp_device` | 注册 cfcp\_device。 | 已注释 | — |
| [0x12fc4](0x12fc4.c) | `unregister_cfcp_device` | 注销 cfcp\_device。 | 已注释 | — |
| [0x13058](0x13058.c) | `cfcp_destroy_mempools` | 实现 cfcp\_destroy\_mempools：清理、释放相关资源或注销对象；调用 printk、mempool\_destroy、kmem\_cache\_destroy，使用字符串 "cfcp\_destroy\_mempools"，并访问全局量 DAT\_00018eb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x130a0](0x130a0.c) | `cfcp_create_mempools` | 实现 cfcp\_create\_mempools：初始化、分配或创建对象并建立所需关联；调用 printk、kmem\_cache\_create、mempool\_create、cfcp\_destroy\_mempools，使用字符串 "cfcp\_create\_mempools"，并访问全局量 DAT\_00018eb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13118](0x13118.c) | `cfcp_uio_init` | 实现 cfcp\_uio\_init：初始化、分配或创建对象并建立所需关联；调用 memset、printk、\_\_mutex\_init、\_\_netlink\_kernel\_create，使用字符串 "cfcp\_uio\_init"，并访问全局量 DAT\_00018ec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x131d4](0x131d4.c) | `cfcp_protocol_init` | 实现 cfcp\_protocol\_init：初始化、分配或创建对象并建立所需关联；调用 get\_protocol\_min\_bytes、printk、memcpy，使用字符串 "cfcp\_protocol\_init"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13228](0x13228.c) | `key_handle` | 实现 key\_handle：解析输入并执行相应处理流程；调用 printk、cfcp\_key\_value\_report，使用字符串 "key\_handle"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x132c8](0x132c8.c) | `cfcp_thread_init` | 实现 cfcp\_thread\_init：初始化、分配或创建对象并建立所需关联；调用 printk、kthread\_create\_on\_node、wake\_up\_process，使用字符串 "cfcp\_thread\_init"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133b0](0x133b0.c) | `cfcp_device_uart_open` | 实现 cfcp\_device\_uart\_open：初始化、分配或创建对象并建立所需关联；调用 printk、DataSynchronizationBarrier、InstructionSynchronizationBarrier、filp\_open，使用字符串 "cfcp\_device\_uart\_open"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13476](0x13476.c) | `cfcp_device_uart_close` | 实现 cfcp\_device\_uart\_close：清理、释放相关资源或注销对象；调用 printk、filp\_close，使用字符串 "cfcp\_device\_uart\_close"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x134ac](0x134ac.c) | `cfcp_device_uart_config` | 实现 cfcp\_device\_uart\_config：处理相关业务逻辑；调用 printk、tty\_set\_termios，使用字符串 "cfcp\_device\_uart\_config"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
