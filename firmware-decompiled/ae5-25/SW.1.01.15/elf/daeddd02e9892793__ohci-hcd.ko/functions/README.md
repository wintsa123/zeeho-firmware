<!-- index_readmes.py -->

# ohci-hcd.ko · ARM:LE:32:v8 · daeddd02e989 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 64 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10254 → 0x102b0 → 0x106a0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x1470c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `FUN_00010024` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、\_\_aeabi\_uidiv，操作全局量 LAB\_0001008c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10148](0x10148.c) | `FUN_00010148` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x1018c](0x1018c.c) | `FUN_0001018c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10248](0x10248.c) | `ohci_get_frame` | 返回表达式 \*(undefined2 \*)(\*(int \*)(param\_1 + 0x18c) + 0x80) 的值。 | 已注释 | — |
| [0x10254](0x10254.c) | `ohci_shutdown` | 实现 ohci\_shutdown：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、DataSynchronizationBarrier，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102b0](0x102b0.c) | `ohci_init_driver` | 实现 ohci\_init\_driver：初始化、分配或创建对象并建立所需关联；调用 memset，使用字符串 "ohci\_hcd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10374](0x10374.c) | `show_eanble_psu` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x10378](0x10378.c) | `ohci_platform_suspend` | 直接返回常量 0。 | 已注释 | — |
| [0x1037c](0x1037c.c) | `FUN_0001037c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dma\_pool\_free，操作全局量 LAB\_000103a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x103c8](0x103c8.c) | `FUN_000103c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001037c、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10410](0x10410.c) | `FUN_00010410` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_000103c8、usb\_hcd\_unlink\_urb\_from\_ep、usb\_hcd\_giveback\_urb、DataSynchronizationBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104b0](0x104b0.c) | `FUN_000104b0` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、warn\_slowpath\_null、\_\_aeabi\_uidiv，使用字符串 "drivers/usb/host/ohci-q.c"，并访问全局量 LAB\_000104f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x106a0](0x106a0.c) | `ohci_hub_control` | 实现 ohci\_hub\_control：处理相关业务逻辑；调用 DataSynchronizationBarrier、msleep，操作全局量 LAB\_00010798，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109ac](0x109ac.c) | `debug_close` | 实现 debug\_close：清理、释放相关资源或注销对象；调用 free\_pages、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109c8](0x109c8.c) | `fill_periodic_buffer` | 实现 fill\_periodic\_buffer：处理相关业务逻辑；调用 kmem\_cache\_alloc、scnprintf、disableIRQinterrupts、kfree，使用字符串 "size = %d "，并访问全局量 LAB\_00010aa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b9c](0x10b9c.c) | `FUN_00010b9c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 kmem\_cache\_alloc、\_\_mutex\_init，使用字符串 "&amp;buf-&gt;mutex"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bdc](0x10bdc.c) | `debug_registers_open` | 实现 debug\_registers\_open：输出日志或调试信息；调用 FUN\_00010b9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c00](0x10c00.c) | `debug_periodic_open` | 实现 debug\_periodic\_open：输出日志或调试信息；调用 FUN\_00010b9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c24](0x10c24.c) | `debug_async_open` | 实现 debug\_async\_open：输出日志或调试信息；调用 FUN\_00010b9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c48](0x10c48.c) | `debug_output` | 实现 debug\_output：输出日志或调试信息；调用 mutex\_lock、get\_zeroed\_page、mutex\_unlock、simple\_read\_from\_buffer，操作全局量 LAB\_00010c76，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10cbc](0x10cbc.c) | `ohci_get_port_status_from_register` | 调用 DataSynchronizationBarrier 执行数据同步屏障。 | 已注释 | — |
| [0x10cdc](0x10cdc.c) | `FUN_00010cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 dma\_pool\_alloc、\_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d00](0x10d00.c) | `ohci_notifier_call` | 实现 ohci\_notifier\_call：处理相关业务逻辑；调用 \_\_wake\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d70](0x10d70.c) | `store_eanble_psu` | 实现 store\_eanble\_psu：设置、写入或发送数据；调用 kstrtouint、printk、\_\_wake\_up，使用字符串 "store\_eanble\_psu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dcc](0x10dcc.c) | `ohci_irq_tasklet` | 实现 ohci\_irq\_tasklet：处理相关业务逻辑；调用 DataSynchronizationBarrier、printk、complete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e28](0x10e28.c) | `FUN_00010e28` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a8、0x1a4。 | 已确认（静态）、重点复核 | — |
| [0x10e7c](0x10e7c.c) | `FUN_00010e7c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 scnprintf，使用字符串 "%s %08x "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ea8](0x10ea8.c) | `FUN_00010ea8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 scnprintf、p，使用字符串 "in"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11034](0x11034.c) | `fill_async_buffer` | 实现 fill\_async\_buffer：处理相关业务逻辑；调用 disableIRQinterrupts、FUN\_00010ea8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11078](0x11078.c) | `ohci_urb_enqueue` | 实现 ohci\_urb\_enqueue：设置、写入或发送数据；调用 disableIRQinterrupts、dma\_pool\_alloc、\_\_memzero、FUN\_00010cdc、dma\_pool\_free，操作全局量 LAB\_000110f4、LAB\_00011120，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x117c0](0x117c0.c) | `FUN_000117c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、scnprintf，使用字符串 "%s 0x%08x%s%s%s%s%s%s%s%s%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118b0](0x118b0.c) | `FUN_000118b0` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、scnprintf、FUN\_000117c0、FUN\_00010e7c，使用字符串 "OHCI %d.%d, %s legacy support registers, rh s…"，并访问全局量 PTR\_s\_halted\_00015498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11bc8](0x11bc8.c) | `fill_registers_buffer` | 实现 fill\_registers\_buffer：处理相关业务逻辑；调用 disableIRQinterrupts、scnprintf、SUSPENDED、FUN\_000118b0、DataSynchronizationBarrier，使用字符串 "ohci\_hcd"，并访问全局量 LAB\_00011fc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12158](0x12158.c) | `FUN_00012158` | 内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、dev\_err、FUN\_00010e28，使用字符串 "bad entry %8x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1223c](0x1223c.c) | `FUN_0001223c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000154a4，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200、0xf0000000。 | 已确认（静态）、重点复核 | — |
| [0x12344](0x12344.c) | `FUN_00012344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001223c、FUN\_00010410、DataSynchronizationBarrier、FUN\_000104b0、FUN\_00010148，操作全局量 LAB\_0001236c、LAB\_00012384，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x126a8](0x126a8.c) | `FUN_000126a8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、enableIRQinterrupts、msleep、disableIRQinterrupts、FUN\_00012158，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12804](0x12804.c) | `ohci_bus_suspend` | 实现 ohci\_bus\_suspend：处理相关业务逻辑；调用 disableIRQinterrupts、enableIRQinterrupts、FUN\_000126a8、del\_timer，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12844](0x12844.c) | `ohci_endpoint_disable` | 实现 ohci\_endpoint\_disable：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN\_00012344、FUN\_0001037c、dma\_pool\_free、dev\_err，使用字符串 "(has tds)"，并访问全局量 LAB\_00012868，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1292c](0x1292c.c) | `ohci_urb_dequeue` | 实现 ohci\_urb\_dequeue：处理相关业务逻辑；调用 disableIRQinterrupts、usb\_hcd\_check\_unlink\_urb、FUN\_00010148、FUN\_00012344，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12988](0x12988.c) | `FUN_00012988` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000118b0、DataSynchronizationBarrier，操作全局量 LAB\_000129d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12a38](0x12a38.c) | `io_watchdog_func` | 实现 io\_watchdog\_func：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、dev\_err、usb\_hc\_died、FUN\_00012988，使用字符串 "HcDoneHead not written back; disabled "，并访问全局量 LAB\_00012a5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12cb4](0x12cb4.c) | `ohci_stop` | 实现 ohci\_stop：清理、释放相关资源或注销对象；调用 block、FUN\_00012988、del\_timer、DataSynchronizationBarrier、free\_irq，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12db8](0x12db8.c) | `FUN_00012db8` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 block、DataSynchronizationBarrier、msleep、dev\_err、init\_timer\_key，使用字符串 "USB HC takeover failed! (BIOS/SMM bug) "，并访问全局量 DAT\_00017478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1307c](0x1307c.c) | `ohci_setup` | 实现 ohci\_setup：处理相关业务逻辑；调用 FUN\_00012db8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130b0](0x130b0.c) | `ohci_platform_reset` | 实现 ohci\_platform\_reset：清理、释放相关资源或注销对象；调用 FUN\_00012db8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13120](0x13120.c) | `FUN_00013120` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataSynchronizationBarrier、msleep、\_\_memzero、disableIRQinterrupts、enableIRQinterrupts，使用字符串 "USB HC reset timed out! "，并访问全局量 LAB\_000133be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13458](0x13458.c) | `ohci_restart` | 实现 ohci\_restart：处理相关业务逻辑；调用 FUN\_00012db8、disableIRQinterrupts、FUN\_00010024、FUN\_00012344、enableIRQinterrupts，使用字符串 "can\\'t restart, %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13538](0x13538.c) | `FUN_00013538` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、enableIRQinterrupts、ohci\_restart、usb\_root\_hub\_lost\_power、disableIRQinterrupts，使用字符串 "controller won\\'t resume "，并访问全局量 LAB\_0001356a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13790](0x13790.c) | `ohci_hub_status_data` | 实现 ohci\_hub\_status\_data：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、dev\_warn、FUN\_000126a8、FUN\_00013538，使用字符串 "bogus NDP, rereads as NDP=%d "，并访问全局量 LAB\_00013930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13a5c](0x13a5c.c) | `ohci_resume` | 实现 ohci\_resume：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、FUN\_00013538、FUN\_000126a8、enableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b24](0x13b24.c) | `ohci_suspend` | 实现 ohci\_suspend：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、synchronize\_irq、ohci\_resume，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b88](0x13b88.c) | `ohci_platform_resume` | 实现 ohci\_platform\_resume：处理相关业务逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、FUN\_00013538、FUN\_000126a8、enableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c18](0x13c18.c) | `ohci_bus_resume` | 实现 ohci\_bus\_resume：处理相关业务逻辑；调用 msleep、disableIRQinterrupts、enableIRQinterrupts、FUN\_00013538、usb\_hcd\_poll\_rh\_status，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13c70](0x13c70.c) | `ohci_reset_thread` | 实现 ohci\_reset\_thread：清理、释放相关资源或注销对象；调用 msleep、kthread\_should\_stop、init\_wait\_entry、prepare\_to\_wait\_event、schedule，使用字符串 "### %s devicemap=%lx + "，并访问全局量 LAB\_00013d28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1416c](0x1416c.c) | `ohci_start` | 实现 ohci\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_00013120、dev\_err、ohci\_stop，使用字符串 "can\\'t start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14198](0x14198.c) | `ohci_platform_start` | 实现 ohci\_platform\_start：初始化、分配或创建对象并建立所需关联；调用 FUN\_00013120、dev\_err、ohci\_stop，使用字符串 "can\\'t start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141c4](0x141c4.c) | `ohci_irq` | 实现 ohci\_irq：处理相关业务逻辑；调用 DataSynchronizationBarrier、usb\_hc\_died、dev\_err、FUN\_00012988、disableIRQinterrupts，使用字符串 "OHCI Unrecoverable Error, disabled "，并访问全局量 LAB\_000142d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1436c](0x1436c.c) | `ohci_platform_remove` | 实现 ohci\_platform\_remove：清理、释放相关资源或注销对象；调用 device\_remove\_file、kthread\_stop、usb\_unregister\_notify、usb\_remove\_hcd、iounmap，操作全局量 DAT\_00017464，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x143ca](0x143ca.c) | `store_get_td_retry_time` | 实现 store\_get\_td\_retry\_time：设置、写入或发送数据；调用 printk、kstrtouint，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14412](0x14412.c) | `show_get_td_retry_time` | 显示 get\_td\_retry\_time。 | 已注释 | — |
| [0x1443c](0x1443c.c) | `ohci_platform_probe` | 实现 ohci\_platform\_probe：处理相关业务逻辑；调用 software\_udf、usb\_disabled、platform\_get\_irq、printk、platform\_get\_resource，使用字符串 "ohci\_hcd"，并访问全局量 PTR\_\_LANCHOR0\_000153d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14634](0x14634.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x1470c](0x1470c.c) | `cleanup_module` | 调用 disableIRQinterrupts 关闭 IRQ 中断。 | 已注释 | — |
