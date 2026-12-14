<!-- index_readmes.py -->

# ohci-hcd.ko · ARM:LE:32:v8 · daeddd02e989 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 64 · 未确认 56 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10248 → 0x10374 → 0x10378 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x1470c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `FUN_00010024` | 功能未能确认；可见对 DataSynchronizationBarrier、\_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x10148](0x10148.c) | `FUN_00010148` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x1018c](0x1018c.c) | `FUN_0001018c` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x10248](0x10248.c) | `ohci_get_frame` | 返回表达式 \*(undefined2 \*)(\*(int \*)(param\_1 + 0x18c) + 0x80) 的值。 | 已注释 | — |
| [0x10254](0x10254.c) | `ohci_shutdown` | 功能未能确认；可见关闭 IRQ 中断、执行数据同步屏障的操作。 | 待确认 | — |
| [0x102b0](0x102b0.c) | `ohci_init_driver` | 功能未能确认；检查条件 param\_2\[2\] != 0。 | 待确认 | — |
| [0x10374](0x10374.c) | `show_eanble_psu` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x10378](0x10378.c) | `ohci_platform_suspend` | 直接返回常量 0。 | 已注释 | — |
| [0x1037c](0x1037c.c) | `FUN_0001037c` | 功能未能确认；可见对 dma\_pool\_free 的调用。 | 待确认 | — |
| [0x103c8](0x103c8.c) | `FUN_000103c8` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x10410](0x10410.c) | `FUN_00010410` | 功能未能确认；可见对 usb\_hcd\_unlink\_urb\_from\_ep、usb\_hcd\_giveback\_urb 的调用。 | 待确认 | — |
| [0x104b0](0x104b0.c) | `FUN_000104b0` | 功能未能确认；可见对 DataSynchronizationBarrier、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x106a0](0x106a0.c) | `ohci_hub_control` | 功能未能确认；可见对 DataSynchronizationBarrier、msleep 的调用。 | 待确认 | — |
| [0x109ac](0x109ac.c) | `debug_close` | 功能未能确认；可见对 free\_pages、kfree 的调用。 | 待确认 | — |
| [0x109c8](0x109c8.c) | `fill_periodic_buffer` | 功能未能确认；可见对 kmem\_cache\_alloc、scnprintf 的调用。 | 待确认 | — |
| [0x10b9c](0x10b9c.c) | `FUN_00010b9c` | 功能未能确认；可见对 kmem\_cache\_alloc、\_\_mutex\_init 的调用。 | 待确认 | — |
| [0x10bdc](0x10bdc.c) | `debug_registers_open` | 功能未能确认；函数体调用了 FUN\_00010b9c。 | 待确认 | — |
| [0x10c00](0x10c00.c) | `debug_periodic_open` | 功能未能确认；函数体调用了 FUN\_00010b9c。 | 待确认 | — |
| [0x10c24](0x10c24.c) | `debug_async_open` | 功能未能确认；函数体调用了 FUN\_00010b9c。 | 待确认 | — |
| [0x10c48](0x10c48.c) | `debug_output` | 功能未能确认；可见对 mutex\_lock、get\_zeroed\_page 的调用。 | 待确认 | — |
| [0x10cbc](0x10cbc.c) | `ohci_get_port_status_from_register` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x10cdc](0x10cdc.c) | `FUN_00010cdc` | 功能未能确认；可见对 dma\_pool\_alloc、\_\_memzero 的调用。 | 待确认 | — |
| [0x10d00](0x10d00.c) | `ohci_notifier_call` | 功能未能确认；可见对 \_\_wake\_up 的调用。 | 待确认 | — |
| [0x10d70](0x10d70.c) | `store_eanble_psu` | 功能未能确认；可见对 kstrtouint、printk 的调用。 | 待确认 | — |
| [0x10dcc](0x10dcc.c) | `ohci_irq_tasklet` | 功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。 | 待确认 | — |
| [0x10e28](0x10e28.c) | `FUN_00010e28` | 功能未能确认；可见将 param\_2 写入 param\_2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x10e7c](0x10e7c.c) | `FUN_00010e7c` | 功能未能确认；可见对 scnprintf 的调用。 | 待确认 | — |
| [0x10ea8](0x10ea8.c) | `FUN_00010ea8` | 功能未能确认；可见对 scnprintf 的调用。 | 待确认 | — |
| [0x11034](0x11034.c) | `fill_async_buffer` | 功能未能确认；可见关闭 IRQ 中断的操作。 | 待确认 | — |
| [0x11078](0x11078.c) | `ohci_urb_enqueue` | 功能未能确认；可见对 disableIRQinterrupts、dma\_pool\_alloc 的调用。 | 待确认 | — |
| [0x117c0](0x117c0.c) | `FUN_000117c0` | 功能未能确认；可见对 scnprintf 的调用。 | 待确认 | — |
| [0x118b0](0x118b0.c) | `FUN_000118b0` | 功能未能确认；可见对 DataSynchronizationBarrier、scnprintf 的调用。 | 待确认 | — |
| [0x11bc8](0x11bc8.c) | `fill_registers_buffer` | 功能未能确认；可见对 disableIRQinterrupts、scnprintf 的调用。 | 待确认 | — |
| [0x12158](0x12158.c) | `FUN_00012158` | 功能未能确认；可见对 DataSynchronizationBarrier、dev\_err 的调用。 | 待确认 | — |
| [0x1223c](0x1223c.c) | `FUN_0001223c` | 功能未能确认；检查 uVar3 与掩码 0xf0000000 按位与的结果是否为零。 | 待确认 | — |
| [0x12344](0x12344.c) | `FUN_00012344` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x126a8](0x126a8.c) | `FUN_000126a8` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12804](0x12804.c) | `ohci_bus_suspend` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x12844](0x12844.c) | `ohci_endpoint_disable` | 功能未能确认；可见对 disableIRQinterrupts、dma\_pool\_free 的调用。 | 待确认 | — |
| [0x1292c](0x1292c.c) | `ohci_urb_dequeue` | 功能未能确认；可见对 disableIRQinterrupts、usb\_hcd\_check\_unlink\_urb 的调用。 | 待确认 | — |
| [0x12988](0x12988.c) | `FUN_00012988` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x12a38](0x12a38.c) | `io_watchdog_func` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x12cb4](0x12cb4.c) | `ohci_stop` | 功能未能确认；可见对 del\_timer、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x12db8](0x12db8.c) | `FUN_00012db8` | 功能未能确认；可见对 DataSynchronizationBarrier、msleep 的调用。 | 待确认 | — |
| [0x1307c](0x1307c.c) | `ohci_setup` | 功能未能确认；函数体调用了 FUN\_00012db8。 | 待确认 | — |
| [0x130b0](0x130b0.c) | `ohci_platform_reset` | 功能未能确认；函数体调用了 FUN\_00012db8。 | 待确认 | — |
| [0x13120](0x13120.c) | `FUN_00013120` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13458](0x13458.c) | `ohci_restart` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13538](0x13538.c) | `FUN_00013538` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13790](0x13790.c) | `ohci_hub_status_data` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x13a5c](0x13a5c.c) | `ohci_resume` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13b24](0x13b24.c) | `ohci_suspend` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x13b88](0x13b88.c) | `ohci_platform_resume` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13c18](0x13c18.c) | `ohci_bus_resume` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x13c70](0x13c70.c) | `ohci_reset_thread` | 功能未能确认；可见对 msleep、kthread\_should\_stop 的调用。 | 待确认 | — |
| [0x1416c](0x1416c.c) | `ohci_start` | 功能未能确认；可见对 dev\_err、ohci\_stop 的调用。 | 待确认 | — |
| [0x14198](0x14198.c) | `ohci_platform_start` | 功能未能确认；可见对 dev\_err、ohci\_stop 的调用。 | 待确认 | — |
| [0x141c4](0x141c4.c) | `ohci_irq` | 功能未能确认；可见对 DataSynchronizationBarrier、usb\_hc\_died 的调用。 | 待确认 | — |
| [0x1436c](0x1436c.c) | `ohci_platform_remove` | 功能未能确认；可见对 device\_remove\_file、kthread\_stop 的调用。 | 待确认 | — |
| [0x143ca](0x143ca.c) | `store_get_td_retry_time` | 功能未能确认；可见对 printk、kstrtouint 的调用。 | 待确认 | — |
| [0x14412](0x14412.c) | `show_get_td_retry_time` | 显示 get\_td\_retry\_time。 | 已注释 | — |
| [0x1443c](0x1443c.c) | `ohci_platform_probe` | 功能未能确认；可见对 software\_udf、usb\_disabled 的调用。 | 待确认 | — |
| [0x14634](0x14634.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x1470c](0x1470c.c) | `cleanup_module` | 调用 disableIRQinterrupts 关闭 IRQ 中断。 | 已注释 | — |
