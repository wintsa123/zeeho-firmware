<!-- index_readmes.py -->

# ehci-hcd.ko · ARM:LE:32:v8 · a3983565e131 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 111 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10024 → 0x1007c → 0x10150 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x17408](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `ehci_handshake` | 实现 ehci\_handshake：处理相关业务逻辑；调用 DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1007c](0x1007c.c) | `ehci_reset` | 实现 ehci\_reset：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，操作全局量 LAB\_000100f6、LAB\_000100fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10150](0x10150.c) | `ehci_disable_ASE` | 实现 ehci\_disable\_ASE：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1017c](0x1017c.c) | `ehci_disable_PSE` | 实现 ehci\_disable\_PSE：清理、释放相关资源或注销对象；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101a8](0x101a8.c) | `persist_enabled_on_companion` | 实现 persist\_enabled\_on\_companion：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x26c、0x250，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x101cc](0x101cc.c) | `ehci_port_handed_over` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x101e4](0x101e4.c) | `FUN_000101e4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1023c](0x1023c.c) | `FUN_0001023c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001033a、DAT\_000181b1，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10348](0x10348.c) | `ehci_init_driver` | 实现 ehci\_init\_driver：初始化、分配或创建对象并建立所需关联；调用 memset，使用字符串 "ehci\_hcd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10440](0x10440.c) | `show_usb_role` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x10444](0x10444.c) | `FUN_00010444` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、msleep，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104a4](0x104a4.c) | `ehci_relinquish_port` | 将调用转交给 FUN\_00010444。 | 已注释 | — |
| [0x104b8](0x104b8.c) | `ehci_hub_status_data` | 实现 ehci\_hub\_status\_data：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、mod\_timer，操作全局量 LAB\_00010544、LAB\_00010586，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x105cc](0x105cc.c) | `ehci_get_frame` | 实现 ehci\_get\_frame：查询、读取或获取所需数据；调用 DataSynchronizationBarrier、\_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10608](0x10608.c) | `FUN_00010608` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、synchronize\_irq，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1069c](0x1069c.c) | `FUN_0001069c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00010608、disableIRQinterrupts、enableIRQinterrupts、FUN\_000101e4、DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10710](0x10710.c) | `FUN_00010710` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 usb\_hcd\_unlink\_urb\_from\_ep、usb\_hcd\_giveback\_urb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10750](0x10750.c) | `FUN_00010750` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 warn\_slowpath\_null、dev\_warn，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10818](0x10818.c) | `ehci_remove_device` | 实现 ehci\_remove\_device：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、kfree、enableIRQinterrupts，操作全局量 LAB\_00010862，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x108ac](0x108ac.c) | `FUN_000108ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108d4](0x108d4.c) | `FUN_000108d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_kmalloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108f0](0x108f0.c) | `FUN_000108f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_kmalloc、kmem\_cache\_alloc、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109a0](0x109a0.c) | `FUN_000109a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000108f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a98](0x10a98.c) | `FUN_00010a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000108f0，操作全局量 LAB\_00010b3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10bd4](0x10bd4.c) | `FUN_00010bd4` | 内部函数：作为内部辅助例程执行数据处理；调用 ktime\_get、CARRY4、hrtimer\_start\_range\_ns，操作全局量 DAT\_000181c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c44](0x10c44.c) | `ehci_hrtimer_func` | 实现 ehci\_hrtimer\_func：处理相关业务逻辑；调用 disableIRQinterrupts、ktime\_get、\_find\_first\_bit\_le、SBORROW4、FUN\_00010bd4，操作全局量 PTR\_ehci\_poll\_ASS\_000181f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10cd0](0x10cd0.c) | `FUN_00010cd0` | 内部函数：作为内部辅助例程执行数据处理；调用 dma\_pool\_alloc、\_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d04](0x10d04.c) | `FUN_00010d04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kmem\_cache\_alloc、dma\_pool\_alloc、\_\_memzero、FUN\_00010cd0、dma\_pool\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d7c](0x10d7c.c) | `ehci_get_port_status_from_register` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x10d9c](0x10d9c.c) | `ehci_shutdown` | 实现 ehci\_shutdown：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、enableIRQinterrupts、FUN\_0001069c、hrtimer\_cancel，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dd8](0x10dd8.c) | `store_uframe_periodic_max` | 实现 store\_uframe\_periodic\_max：设置、写入或发送数据；调用 kstrtouint、disableIRQinterrupts、\_dev\_info、allocated、dev\_warn，使用字符串 "cannot decrease uframe\_periodic\_max because p…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ea0](0x10ea0.c) | `show_uframe_periodic_max` | 显示 uframe\_periodic\_max。 | 已注释 | — |
| [0x10ebc](0x10ebc.c) | `show_companion` | 显示 companion。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `store_companion` | 实现 store\_companion：设置、写入或发送数据；调用 sscanf、\_clear\_bit、\_set\_bit、FUN\_00010444，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f88](0x10f88.c) | `ehci_run` | 实现 ehci\_run：解析输入并执行相应处理流程；调用 DataSynchronizationBarrier、down\_write、msleep、up\_write、ktime\_get\_with\_offset，使用字符串 ", overcurrent ignored"，并访问全局量 LAB\_00011020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110f8](0x110f8.c) | `store_usb_rx_clk_invert` | 实现 store\_usb\_rx\_clk\_invert：设置、写入或发送数据；调用 kstrtouint、printk、down、DataSynchronizationBarrier、up，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11194](0x11194.c) | `store_usb_sqct_level` | 实现 store\_usb\_sqct\_level：设置、写入或发送数据；调用 kstrtouint、printk、down、DataSynchronizationBarrier、up，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11220](0x11220.c) | `store_usb_disconnect_level` | 实现 store\_usb\_disconnect\_level：清理、释放相关资源或注销对象；调用 kstrtouint、printk、down、DataSynchronizationBarrier、up，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112c0](0x112c0.c) | `store_usb_swing` | 实现 store\_usb\_swing：设置、写入或发送数据；调用 kstrtouint、down、printk、up，使用字符串 "set\_uphy\_swing"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11390](0x11390.c) | `store_usb_role` | 实现 store\_usb\_role：设置、写入或发送数据；调用 kstrtouint、down、printk、up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11440](0x11440.c) | `show_usb_sqct_level` | 显示 usb\_sqct\_level。 | 已注释 | — |
| [0x114c0](0x114c0.c) | `show_usb_disconnect_level` | 显示 usb\_disconnect\_level。 | 已注释 | — |
| [0x11554](0x11554.c) | `show_usb_speed` | 显示 usb\_speed。 | 已注释 | — |
| [0x115c4](0x115c4.c) | `store_usb_speed` | 实现 store\_usb\_speed：设置、写入或发送数据；调用 down、kstrtouint、kobject\_uevent\_env、gpio\_set\_first、gpio\_set\_master，使用字符串 "-- err port num %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11738](0x11738.c) | `ehci_notifier_call` | 实现 ehci\_notifier\_call：处理相关业务逻辑；调用 \_\_wake\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x117a8](0x117a8.c) | `store_usb_ctrl_reset` | 实现 store\_usb\_ctrl\_reset：清理、释放相关资源或注销对象；调用 kstrtouint、printk、down、\_\_wake\_up、d，使用字符串 "store\_usb\_ctrl\_reset: usb controller invalid "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11934](0x11934.c) | `ehci_reset_thread` | 实现 ehci\_reset\_thread：清理、释放相关资源或注销对象；调用 msleep、kthread\_should\_stop、init\_wait\_entry、prepare\_to\_wait\_event、schedule，使用字符串 "%s is stoped! "，并访问全局量 LAB\_00011a08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11d9c](0x11d9c.c) | `ehci_irq_tasklet` | 实现 ehci\_irq\_tasklet：处理相关业务逻辑；调用 DataSynchronizationBarrier、printk、complete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11df8](0x11df8.c) | `FUN_00011df8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、enableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11e9c](0x11e9c.c) | `ehci_hub_control` | 实现 ehci\_hub\_control：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、msleep、\_set\_bit、FUN\_000101e4，使用字符串 "port %d reset error %d "，并访问全局量 LAB\_00012406，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12694](0x12694.c) | `ehci_bus_resume` | 实现 ehci\_bus\_resume：处理相关业务逻辑；调用 msleep、disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、\_set\_bit，操作全局量 LAB\_000129e0、LAB\_000129aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12a94](0x12a94.c) | `FUN_00012a94` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、msleep、usb\_hcd\_resume\_root\_hub，操作全局量 LAB\_00012b98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12ba8](0x12ba8.c) | `ehci_adjust_port_wakeup_flags` | 实现 ehci\_adjust\_port\_wakeup\_flags：处理相关业务逻辑；调用 FUN\_00012a94，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12bc8](0x12bc8.c) | `ehci_platform_resume` | 实现 ehci\_platform\_resume：处理相关业务逻辑；调用 FUN\_00012a94，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12be4](0x12be4.c) | `ehci_platform_suspend` | 实现 ehci\_platform\_suspend：处理相关业务逻辑；调用 FUN\_00012a94，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12c14](0x12c14.c) | `ehci_resume` | 实现 ehci\_resume：处理相关业务逻辑；调用 msleep、disableIRQinterrupts、DataSynchronizationBarrier、FUN\_00012a94、usb\_root\_hub\_lost\_power，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d20](0x12d20.c) | `ehci_suspend` | 实现 ehci\_suspend：处理相关业务逻辑；调用 msleep、FUN\_00012a94、disableIRQinterrupts、DataSynchronizationBarrier、SCARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12dc0](0x12dc0.c) | `FUN_00012dc0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_memzero，操作全局量 LAB\_00012e3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12e48](0x12e48.c) | `FUN_00012e48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000108f0、FUN\_00012dc0、FUN\_0001023c、FUN\_00010a98、DataSynchronizationBarrier，操作全局量 LAB\_00013114、LAB\_0001315c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x131f0](0x131f0.c) | `FUN_000131f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、dma\_pool\_free、kfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13228](0x13228.c) | `FUN_00013228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN\_000131f0、dma\_pool\_destroy、dma\_release\_from\_coherent、LZCOUNT，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1330c](0x1330c.c) | `FUN_0001330c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010bd4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1332c](0x1332c.c) | `end_free_itds` | 实现 end\_free\_itds：清理、释放相关资源或注销对象；调用 dma\_pool\_free、FUN\_0001330c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1340c](0x1340c.c) | `ehci_stop` | 实现 ehci\_stop：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、enableIRQinterrupts、FUN\_00011df8、FUN\_0001069c、ehci\_reset，操作全局量 DAT\_0001a5bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13478](0x13478.c) | `FUN_00013478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x134b0](0x134b0.c) | `ehci_poll_PSS` | 实现 ehci\_poll\_PSS：执行同步、等待或加解锁操作；调用 DataSynchronizationBarrier、FUN\_00010bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13540](0x13540.c) | `FUN_00013540` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ehci\_poll\_PSS、FUN\_00013478，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13558](0x13558.c) | `FUN_00013558` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、\_\_aeabi\_idiv、FUN\_00013540，操作全局量 LAB\_000135b8、LAB\_000135f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13680](0x13680.c) | `ehci_poll_ASS` | 实现 ehci\_poll\_ASS：执行同步、等待或加解锁操作；调用 DataSynchronizationBarrier、FUN\_00010bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13710](0x13710.c) | `FUN_00013710` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 warn\_slowpath\_null、FUN\_00010750、DataSynchronizationBarrier、ehci\_poll\_ASS、FUN\_00013478，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13798](0x13798.c) | `ehci_clear_tt_buffer_complete` | 实现 ehci\_clear\_tt\_buffer\_complete：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN\_00013710，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x137d8](0x137d8.c) | `show_usb_rx_clk_invert` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x137dc](0x137dc.c) | `FUN_000137dc` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 disableIRQinterrupts、kmem\_cache\_alloc、\_\_aeabi\_idiv、usb\_calc\_bus\_time，操作全局量 DAT\_00018327，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13a7c](0x13a7c.c) | `FUN_00013a7c` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_00010d04、usb\_calc\_bus\_time、LZCOUNT、FUN\_000131f0、memcpy，操作全局量 LAB\_00013a90、LAB\_00013bd6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e6c](0x13e6c.c) | `FUN_00013e6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dma\_pool\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13eac](0x13eac.c) | `FUN_00013eac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_idivmod，操作全局量 LAB\_00013ec8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13f24](0x13f24.c) | `FUN_00013f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00010cd0、FUN\_00013eac、FUN\_00013e6c、warn\_slowpath\_null、\_\_aeabi\_uidivmod，使用字符串 "include/linux/usb.h"，并访问全局量 LAB\_00014058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x141c8](0x141c8.c) | `ehci_setup` | 实现 ehci\_setup：处理相关业务逻辑；调用 block、DataSynchronizationBarrier、hrtimer\_init、dma\_pool\_create、FUN\_00010d04，使用字符串 "ehci\_qtd"，并访问全局量 DAT\_00000200，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14558](0x14558.c) | `ehci_platform_reset` | 实现 ehci\_platform\_reset：清理、释放相关资源或注销对象；调用 ehci\_setup、FUN\_000101e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x145f4](0x145f4.c) | `FUN_000145f4` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 usb\_hub\_clear\_tt\_buffer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1462c](0x1462c.c) | `FUN_0001462c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataSynchronizationBarrier、FUN\_000145f4、FUN\_00010710、dma\_pool\_free，操作全局量 LAB\_000146cc、LAB\_000148fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14988](0x14988.c) | `end_unlink_async` | 实现 end\_unlink\_async：处理相关业务逻辑；调用 FUN\_00010bd4、FUN\_00014b58、FUN\_0001462c、FUN\_00013710、warn\_slowpath\_null，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14b58](0x14b58.c) | `FUN_00014b58` | 内部函数：作为内部辅助例程执行数据处理；调用 end\_unlink\_async、DataSynchronizationBarrier、FUN\_00010bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14bb8](0x14bb8.c) | `FUN_00014bb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014b58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14c04](0x14c04.c) | `unlink_empty_async` | 实现 unlink\_empty\_async：检查条件或比较数据并返回判断结果；调用 FUN\_00014bb8、FUN\_00010bd4，操作全局量 LAB\_00014c42，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14ca0](0x14ca0.c) | `FUN_00014ca0` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、end\_unlink\_async，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14cd4](0x14cd4.c) | `ehci_iaa_watchdog` | 实现 ehci\_iaa\_watchdog：处理相关业务逻辑；调用 DataSynchronizationBarrier、FUN\_00014ca0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14d28](0x14d28.c) | `FUN_00014d28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001023c，操作全局量 LAB\_00014d9a、LAB\_00014d5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14e1c](0x14e1c.c) | `FUN_00014e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000108f0、FUN\_00012dc0、FUN\_00014d28、FUN\_000109a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f30](0x14f30.c) | `ehci_handle_intr_unlinks` | 实现 ehci\_handle\_intr\_unlinks：解析输入并执行相应处理流程；调用 FUN\_0001462c、FUN\_00014e1c、FUN\_00010750、FUN\_00013558、dev\_err，使用字符串 "can\\'t reschedule qh %p, err %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15030](0x15030.c) | `FUN_00015030` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 \_\_aeabi\_idiv、DataSynchronizationBarrier、ehci\_handle\_intr\_unlinks、FUN\_00010bd4，操作全局量 LAB\_000150c2、LAB\_00015110，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15200](0x15200.c) | `ehci_handle_start_intr_unlinks` | 实现 ehci\_handle\_start\_intr\_unlinks：解析输入并执行相应处理流程；调用 FUN\_00015030、FUN\_00010bd4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15270](0x15270.c) | `FUN_00015270` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_0001462c、FUN\_00014bb8、FUN\_00010bd4、ehci\_handle\_start\_intr\_unlinks、FUN\_00015030，操作全局量 LAB\_00015300、LAB\_0001565e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1585c](0x1585c.c) | `ehci_work` | 实现 ehci\_work：处理相关业务逻辑；调用 FUN\_00015270，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15878](0x15878.c) | `ehci_handle_controller_death` | 实现 ehci\_handle\_controller\_death：解析输入并执行相应处理流程；调用 DataSynchronizationBarrier、FUN\_00010bd4、dev\_warn、FUN\_00015270、end\_unlink\_async，使用字符串 "Waited too long for the controller to stop, g…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15908](0x15908.c) | `ehci_irq` | 实现 ehci\_irq：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、FUN\_00014ca0、FUN\_00015270、usb\_hcd\_resume\_root\_hub，使用字符串 "fatal error "，并访问全局量 LAB\_00015a2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b44](0x15b44.c) | `ehci_endpoint_reset` | 实现 ehci\_endpoint\_reset：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN\_00014bb8、FUN\_00015030、warn\_slowpath\_fmt，使用字符串 "drivers/usb/host/ehci-hcd.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15be4](0x15be4.c) | `ehci_endpoint_disable` | 实现 ehci\_endpoint\_disable：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN\_00010a98、kfree、FUN\_00015030、FUN\_00014bb8，使用字符串 "drivers/usb/host/ehci-hcd.c"，并访问全局量 LAB\_00015cf8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x15d28](0x15d28.c) | `ehci_urb_dequeue` | 实现 ehci\_urb\_dequeue：处理相关业务逻辑；调用 disableIRQinterrupts、usb\_hcd\_check\_unlink\_urb、FUN\_0001462c、FUN\_00015030、FUN\_00014bb8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d94](0x15d94.c) | `ehci_bus_suspend` | 实现 ehci\_bus\_suspend：处理相关业务逻辑；调用 msleep、FUN\_00011df8、disableIRQinterrupts、enableIRQinterrupts、DataSynchronizationBarrier，使用字符串 "drivers/usb/host/ehci-q.c"，并访问全局量 LAB\_00015ee2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16054](0x16054.c) | `ehci_urb_enqueue` | 实现 ehci\_urb\_enqueue：设置、写入或发送数据；调用 FUN\_00013f24、disableIRQinterrupts、FUN\_00013e6c、usb\_hcd\_link\_urb\_to\_ep、FUN\_00013a7c，操作全局量 LAB\_0001682c、LAB\_00016628，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16918](0x16918.c) | `Ehci_Init_var` | 实现 Ehci\_Init\_var：初始化、分配或创建对象并建立所需关联；调用 FUN\_00010d04、printk、DataSynchronizationBarrier、FUN\_00010cd0、kmem\_cache\_alloc，使用字符串 "in %s %d Malloc error "，并访问全局量 LAB\_00016a96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16bac](0x16bac.c) | `Ehci_unInit_var` | 实现 Ehci\_unInit\_var：清理、释放相关资源或注销对象；调用 dma\_pool\_free、FUN\_000131f0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16be8](0x16be8.c) | `ehci_platform_remove` | 实现 ehci\_platform\_remove：清理、释放相关资源或注销对象；调用 device\_remove\_file、usb\_unregister\_notify、usb\_remove\_hcd、iounmap、\_\_release\_region，操作全局量 DAT\_0001a5cc、DAT\_0001a5dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16c88](0x16c88.c) | `show_usb_swing` | 显示 usb\_swing。 | 已注释 | — |
| [0x16d44](0x16d44.c) | `USB_transfer` | 实现 USB\_transfer：处理相关业务逻辑；调用 printk、DataSynchronizationBarrier，使用字符串 "&gt;&gt;&gt; USB\_transfer... "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e62](0x16e62.c) | `Test_FEATURE_EHCI` | 实现 Test\_FEATURE\_EHCI：检查条件或比较数据并返回判断结果；调用 printk、Ehci\_Init\_var、USB\_transfer、msleep、kthread\_should\_stop，使用字符串 "Test\_FEATURE\_EHCI "，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16f10](0x16f10.c) | `ehci_usb_logo_test` | 实现 ehci\_usb\_logo\_test：检查条件或比较数据并返回判断结果；调用 printk、DataSynchronizationBarrier、msleep、kthread\_should\_stop、Test\_FEATURE\_EHCI，使用字符串 "&gt;&gt;&gt; usb\_logo\_test ... "，并访问全局量 LAB\_000170e0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x17174](0x17174.c) | `ehci_platform_probe` | 实现 ehci\_platform\_probe：处理相关业务逻辑；调用 software\_udf、usb\_disabled、platform\_get\_irq、printk、platform\_get\_resource，使用字符串 "ehci\_hcd"，并访问全局量 PTR\_s\_ehci\_hcd\_0001825c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17388](0x17388.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x17408](0x17408.c) | `cleanup_module` | 调用 disableIRQinterrupts 关闭 IRQ 中断。 | 已注释 | — |
