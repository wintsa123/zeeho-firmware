<!-- index_readmes.py -->

# ehci-hcd.ko · ARM:LE:32:v8 · a3983565e131 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 111 · 未确认 98 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x101cc → 0x10440 → 0x104a4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x17408](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `ehci_handshake` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x1007c](0x1007c.c) | `ehci_reset` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x10150](0x10150.c) | `ehci_disable_ASE` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x1017c](0x1017c.c) | `ehci_disable_PSE` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x101a8](0x101a8.c) | `persist_enabled_on_companion` | 功能未能确认。 | 待确认 | — |
| [0x101cc](0x101cc.c) | `ehci_port_handed_over` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x101e4](0x101e4.c) | `FUN_000101e4` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x1023c](0x1023c.c) | `FUN_0001023c` | 功能未能确认；检查条件 param\_4 &lt; 8。 | 待确认 | — |
| [0x10348](0x10348.c) | `ehci_init_driver` | 功能未能确认；检查条件 param\_2\[1\] != 0。 | 待确认 | — |
| [0x10440](0x10440.c) | `show_usb_role` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x10444](0x10444.c) | `FUN_00010444` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x104a4](0x104a4.c) | `ehci_relinquish_port` | 将调用转交给 FUN\_00010444。 | 已注释 | — |
| [0x104b8](0x104b8.c) | `ehci_hub_status_data` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x105cc](0x105cc.c) | `ehci_get_frame` | 功能未能确认；可见对 DataSynchronizationBarrier、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x10608](0x10608.c) | `FUN_00010608` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x1069c](0x1069c.c) | `FUN_0001069c` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x10710](0x10710.c) | `FUN_00010710` | 功能未能确认；可见对 usb\_hcd\_unlink\_urb\_from\_ep、usb\_hcd\_giveback\_urb 的调用。 | 待确认 | — |
| [0x10750](0x10750.c) | `FUN_00010750` | 功能未能确认；可见对 warn\_slowpath\_null、dev\_warn 的调用。 | 待确认 | — |
| [0x10818](0x10818.c) | `ehci_remove_device` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x108ac](0x108ac.c) | `FUN_000108ac` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x108d4](0x108d4.c) | `FUN_000108d4` | 功能未能确认；可见对 \_\_kmalloc 的调用。 | 待确认 | — |
| [0x108f0](0x108f0.c) | `FUN_000108f0` | 功能未能确认；可见对 \_\_kmalloc、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x109a0](0x109a0.c) | `FUN_000109a0` | 功能未能确认；可见将 0x100 写入 param\_2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x10a98](0x10a98.c) | `FUN_00010a98` | 功能未能确认；可见将 0x100 写入 param\_2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x10bd4](0x10bd4.c) | `FUN_00010bd4` | 功能未能确认；可见对 ktime\_get、CARRY4 的调用。 | 待确认 | — |
| [0x10c44](0x10c44.c) | `ehci_hrtimer_func` | 功能未能确认；可见对 disableIRQinterrupts、ktime\_get 的调用。 | 待确认 | — |
| [0x10cd0](0x10cd0.c) | `FUN_00010cd0` | 功能未能确认；可见对 dma\_pool\_alloc、\_\_memzero 的调用。 | 待确认 | — |
| [0x10d04](0x10d04.c) | `FUN_00010d04` | 功能未能确认；可见对 kmem\_cache\_alloc、dma\_pool\_alloc 的调用。 | 待确认 | — |
| [0x10d7c](0x10d7c.c) | `ehci_get_port_status_from_register` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x10d9c](0x10d9c.c) | `ehci_shutdown` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x10dd8](0x10dd8.c) | `store_uframe_periodic_max` | 功能未能确认；可见对 kstrtouint、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x10ea0](0x10ea0.c) | `show_uframe_periodic_max` | 显示 uframe\_periodic\_max。 | 已注释 | — |
| [0x10ebc](0x10ebc.c) | `show_companion` | 显示 companion。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `store_companion` | 功能未能确认；可见对 sscanf、\_clear\_bit 的调用。 | 待确认 | — |
| [0x10f88](0x10f88.c) | `ehci_run` | 功能未能确认；可见对 DataSynchronizationBarrier、down\_write 的调用。 | 待确认 | — |
| [0x110f8](0x110f8.c) | `store_usb_rx_clk_invert` | 功能未能确认；可见对 kstrtouint、printk 的调用。 | 待确认 | — |
| [0x11194](0x11194.c) | `store_usb_sqct_level` | 功能未能确认；可见对 kstrtouint、printk 的调用。 | 待确认 | — |
| [0x11220](0x11220.c) | `store_usb_disconnect_level` | 功能未能确认；可见对 kstrtouint、printk 的调用。 | 待确认 | — |
| [0x112c0](0x112c0.c) | `store_usb_swing` | 功能未能确认；可见对 kstrtouint、down 的调用。 | 待确认 | — |
| [0x11390](0x11390.c) | `store_usb_role` | 功能未能确认；可见对 kstrtouint、down 的调用。 | 待确认 | — |
| [0x11440](0x11440.c) | `show_usb_sqct_level` | 显示 usb\_sqct\_level。 | 已注释 | — |
| [0x114c0](0x114c0.c) | `show_usb_disconnect_level` | 显示 usb\_disconnect\_level。 | 已注释 | — |
| [0x11554](0x11554.c) | `show_usb_speed` | 显示 usb\_speed。 | 已注释 | — |
| [0x115c4](0x115c4.c) | `store_usb_speed` | 功能未能确认；可见对 down、kstrtouint 的调用。 | 待确认 | — |
| [0x11738](0x11738.c) | `ehci_notifier_call` | 功能未能确认；可见对 \_\_wake\_up 的调用。 | 待确认 | — |
| [0x117a8](0x117a8.c) | `store_usb_ctrl_reset` | 功能未能确认；可见对 kstrtouint、printk 的调用。 | 待确认 | — |
| [0x11934](0x11934.c) | `ehci_reset_thread` | 功能未能确认；可见对 msleep、kthread\_should\_stop 的调用。 | 待确认 | — |
| [0x11d9c](0x11d9c.c) | `ehci_irq_tasklet` | 功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。 | 待确认 | — |
| [0x11df8](0x11df8.c) | `FUN_00011df8` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x11e9c](0x11e9c.c) | `ehci_hub_control` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x12694](0x12694.c) | `ehci_bus_resume` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12a94](0x12a94.c) | `FUN_00012a94` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12ba8](0x12ba8.c) | `ehci_adjust_port_wakeup_flags` | 功能未能确认；函数体调用了 FUN\_00012a94。 | 待确认 | — |
| [0x12bc8](0x12bc8.c) | `ehci_platform_resume` | 功能未能确认；函数体调用了 FUN\_00012a94。 | 待确认 | — |
| [0x12be4](0x12be4.c) | `ehci_platform_suspend` | 功能未能确认；函数体调用了 FUN\_00012a94。 | 待确认 | — |
| [0x12c14](0x12c14.c) | `ehci_resume` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12d20](0x12d20.c) | `ehci_suspend` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12dc0](0x12dc0.c) | `FUN_00012dc0` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x12e48](0x12e48.c) | `FUN_00012e48` | 功能未能确认；可见对 DataSynchronizationBarrier、\_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x131f0](0x131f0.c) | `FUN_000131f0` | 功能未能确认；可见对 software\_udf、dma\_pool\_free 的调用。 | 待确认 | — |
| [0x13228](0x13228.c) | `FUN_00013228` | 功能未能确认；可见对 dma\_pool\_destroy、dma\_release\_from\_coherent 的调用。 | 待确认 | — |
| [0x1330c](0x1330c.c) | `FUN_0001330c` | 功能未能确认；可见调用方 end\_free\_itds。 | 待确认 | — |
| [0x1332c](0x1332c.c) | `end_free_itds` | 功能未能确认；可见对 dma\_pool\_free 的调用。 | 待确认 | — |
| [0x1340c](0x1340c.c) | `ehci_stop` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13478](0x13478.c) | `FUN_00013478` | 功能未能确认；函数体调用了 FUN\_00010bd4。 | 待确认 | — |
| [0x134b0](0x134b0.c) | `ehci_poll_PSS` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x13540](0x13540.c) | `FUN_00013540` | 功能未能确认；可见对 ehci\_poll\_PSS 的调用。 | 待确认 | — |
| [0x13558](0x13558.c) | `FUN_00013558` | 功能未能确认；可见对 DataSynchronizationBarrier、\_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x13680](0x13680.c) | `ehci_poll_ASS` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x13710](0x13710.c) | `FUN_00013710` | 功能未能确认；可见对 warn\_slowpath\_null、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x13798](0x13798.c) | `ehci_clear_tt_buffer_complete` | 功能未能确认；可见关闭 IRQ 中断的操作。 | 待确认 | — |
| [0x137d8](0x137d8.c) | `show_usb_rx_clk_invert` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x137dc](0x137dc.c) | `FUN_000137dc` | 功能未能确认；可见对 disableIRQinterrupts、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x13a7c](0x13a7c.c) | `FUN_00013a7c` | 功能未能确认；可见对 usb\_calc\_bus\_time、LZCOUNT 的调用。 | 待确认 | — |
| [0x13e6c](0x13e6c.c) | `FUN_00013e6c` | 功能未能确认；可见对 dma\_pool\_free 的调用。 | 待确认 | — |
| [0x13eac](0x13eac.c) | `FUN_00013eac` | 功能未能确认；可见对 \_\_aeabi\_idivmod 的调用。 | 待确认 | — |
| [0x13f24](0x13f24.c) | `FUN_00013f24` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x141c8](0x141c8.c) | `ehci_setup` | 功能未能确认；可见对 DataSynchronizationBarrier、hrtimer\_init 的调用。 | 待确认 | — |
| [0x14558](0x14558.c) | `ehci_platform_reset` | 功能未能确认；可见对 ehci\_setup 的调用。 | 待确认 | — |
| [0x145f4](0x145f4.c) | `FUN_000145f4` | 功能未能确认；可见对 usb\_hub\_clear\_tt\_buffer 的调用。 | 待确认 | — |
| [0x1462c](0x1462c.c) | `FUN_0001462c` | 功能未能确认；可见对 DataSynchronizationBarrier、dma\_pool\_free 的调用。 | 待确认 | — |
| [0x14988](0x14988.c) | `end_unlink_async` | 功能未能确认；可见对 warn\_slowpath\_null、ehci\_poll\_ASS 的调用。 | 待确认 | — |
| [0x14b58](0x14b58.c) | `FUN_00014b58` | 功能未能确认；可见对 end\_unlink\_async、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x14bb8](0x14bb8.c) | `FUN_00014bb8` | 功能未能确认；可见将 4 写入 param\_2 偏移 0x13 处的操作。 | 待确认 | — |
| [0x14c04](0x14c04.c) | `unlink_empty_async` | 功能未能确认；函数体调用了 FUN\_00014bb8、FUN\_00010bd4。 | 待确认 | — |
| [0x14ca0](0x14ca0.c) | `FUN_00014ca0` | 功能未能确认；可见对 DataSynchronizationBarrier、end\_unlink\_async 的调用。 | 待确认 | — |
| [0x14cd4](0x14cd4.c) | `ehci_iaa_watchdog` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x14d28](0x14d28.c) | `FUN_00014d28` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x14e1c](0x14e1c.c) | `FUN_00014e1c` | 功能未能确认；可见调用方 ehci\_handle\_intr\_unlinks。 | 待确认 | — |
| [0x14f30](0x14f30.c) | `ehci_handle_intr_unlinks` | 功能未能确认；可见对 dev\_err、ehci\_poll\_PSS 的调用。 | 待确认 | — |
| [0x15030](0x15030.c) | `FUN_00015030` | 功能未能确认；可见对 \_\_aeabi\_idiv、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x15200](0x15200.c) | `ehci_handle_start_intr_unlinks` | 功能未能确认；函数体调用了 FUN\_00015030、FUN\_00010bd4。 | 待确认 | — |
| [0x15270](0x15270.c) | `FUN_00015270` | 功能未能确认；可见对 ehci\_handle\_start\_intr\_unlinks、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x1585c](0x1585c.c) | `ehci_work` | 功能未能确认；函数体调用了 FUN\_00015270。 | 待确认 | — |
| [0x15878](0x15878.c) | `ehci_handle_controller_death` | 功能未能确认；可见对 DataSynchronizationBarrier、dev\_warn 的调用。 | 待确认 | — |
| [0x15908](0x15908.c) | `ehci_irq` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x15b44](0x15b44.c) | `ehci_endpoint_reset` | 功能未能确认；可见对 disableIRQinterrupts、warn\_slowpath\_fmt 的调用。 | 待确认 | — |
| [0x15be4](0x15be4.c) | `ehci_endpoint_disable` | 功能未能确认；可见对 disableIRQinterrupts、kfree 的调用。 | 待确认 | — |
| [0x15d28](0x15d28.c) | `ehci_urb_dequeue` | 功能未能确认；可见对 disableIRQinterrupts、usb\_hcd\_check\_unlink\_urb 的调用。 | 待确认 | — |
| [0x15d94](0x15d94.c) | `ehci_bus_suspend` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x16054](0x16054.c) | `ehci_urb_enqueue` | 功能未能确认；可见对 disableIRQinterrupts、usb\_hcd\_link\_urb\_to\_ep 的调用。 | 待确认 | — |
| [0x16918](0x16918.c) | `Ehci_Init_var` | 功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x16bac](0x16bac.c) | `Ehci_unInit_var` | 功能未能确认；可见对 dma\_pool\_free 的调用。 | 待确认 | — |
| [0x16be8](0x16be8.c) | `ehci_platform_remove` | 功能未能确认；可见对 device\_remove\_file、usb\_unregister\_notify 的调用。 | 待确认 | — |
| [0x16c88](0x16c88.c) | `show_usb_swing` | 显示 usb\_swing。 | 已注释 | — |
| [0x16d44](0x16d44.c) | `USB_transfer` | 功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x16e62](0x16e62.c) | `Test_FEATURE_EHCI` | 功能未能确认；可见对 printk、Ehci\_Init\_var 的调用。 | 待确认 | — |
| [0x16f10](0x16f10.c) | `ehci_usb_logo_test` | 功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x17174](0x17174.c) | `ehci_platform_probe` | 功能未能确认；可见对 software\_udf、usb\_disabled 的调用。 | 待确认 | — |
| [0x17388](0x17388.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x17408](0x17408.c) | `cleanup_module` | 调用 disableIRQinterrupts 关闭 IRQ 中断。 | 已注释 | — |
