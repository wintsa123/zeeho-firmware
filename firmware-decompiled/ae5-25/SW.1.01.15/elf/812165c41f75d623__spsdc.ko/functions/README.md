<!-- index_readmes.py -->

# spsdc.ko · ARM:LE:32:v8 · 812165c41f75 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 40 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1005c → 0x1079c → 0x107b8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x11bd0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `spsdc_enable_sdio_irq` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x1005c](0x1005c.c) | `spsdc_drv_resume` | 直接返回常量 0。 | 已注释 | — |
| [0x10060](0x10060.c) | `spsdc_irq` | 功能未能确认；可见对 DataSynchronizationBarrier、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x100e0](0x100e0.c) | `FUN_000100e0` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x10248](0x10248.c) | `FUN_00010248` | 功能未能确认；可见使用数据同步屏障的操作。 | 待确认 | — |
| [0x10320](0x10320.c) | `FUN_00010320` | 功能未能确认；可见对 printk、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x103a8](0x103a8.c) | `FUN_000103a8` | 功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。 | 待确认 | — |
| [0x10650](0x10650.c) | `spsdc_drv_suspend` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x10668](0x10668.c) | `spsdc_drv_remove` | 功能未能确认；可见对 printk、iounmap 的调用。 | 待确认 | — |
| [0x106e4](0x106e4.c) | `config_bus_clock_store` | 功能未能确认；可见对 \_kstrtoul 的调用。 | 待确认 | — |
| [0x10720](0x10720.c) | `config_dma_int_threshold_store` | 功能未能确认；可见对 \_kstrtoul 的调用。 | 待确认 | — |
| [0x10740](0x10740.c) | `config_timeout_factor_store` | 功能未能确认；可见对 \_kstrtoul 的调用。 | 待确认 | — |
| [0x10764](0x10764.c) | `loglevel_store` | 功能未能确认；可见对 \_kstrtoul、printk 的调用。 | 待确认 | — |
| [0x1079c](0x1079c.c) | `loglevel_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107b8](0x107b8.c) | `config_timeout_factor_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107d0](0x107d0.c) | `config_timeout_counter_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `config_dma_int_threshold_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x10800](0x10800.c) | `config_dmapio_mode_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x1083c](0x1083c.c) | `config_bus_width_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x10868](0x10868.c) | `config_mode_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x10890](0x10890.c) | `config_bus_clock_show` | 功能未能确认；可见对 DataSynchronizationBarrier、sp\_clk\_get 的调用。 | 待确认 | — |
| [0x108cc](0x108cc.c) | `config_controller_clock_show` | 功能未能确认；可见对 sp\_clk\_get、sprintf 的调用。 | 待确认 | — |
| [0x108e8](0x108e8.c) | `FUN_000108e8` | 功能未能确认；可见对 DataSynchronizationBarrier、pm\_runtime\_allow 的调用。 | 待确认 | — |
| [0x10a20](0x10a20.c) | `config_show` | 功能未能确认；可见对 printk、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x10b24](0x10b24.c) | `config_store` | 功能未能确认；可见对 printk、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x10c9c](0x10c9c.c) | `FUN_00010c9c` | 功能未能确认；可见对 del\_timer、mutex\_unlock 的调用。 | 待确认 | — |
| [0x10d74](0x10d74.c) | `tsklet_func_finish_req` | 将调用转交给 FUN\_00010c9c。 | 已注释 | — |
| [0x10d80](0x10d80.c) | `spsdc_get_cd` | 功能未能确认；可见对 gpio\_in\_val 的调用。 | 待确认 | — |
| [0x10d94](0x10d94.c) | `spsdc_request` | 功能未能确认；可见对 mutex\_lock\_interruptible、printk 的调用。 | 待确认 | — |
| [0x1131c](0x1131c.c) | `config_bus_width_store` | 功能未能确认；可见对 \_kstrtoul 的调用。 | 待确认 | — |
| [0x11398](0x11398.c) | `timeout_timer_func` | 功能未能确认；可见对 disableIRQinterrupts、DataSynchronizationBarrier 的调用。 | 待确认 | — |
| [0x11514](0x11514.c) | `config_dmapio_mode_store` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x11548](0x11548.c) | `config_mode_store` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x115a8](0x115a8.c) | `spsdc_pm_runtime_resume` | 直接返回常量 0。 | 已注释 | — |
| [0x115ac](0x115ac.c) | `spsdc_pm_runtime_suspend` | 直接返回常量 0。 | 已注释 | — |
| [0x115b0](0x115b0.c) | `FUN_000115b0` | 功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。 | 待确认 | — |
| [0x1163c](0x1163c.c) | `spsdc_set_ios` | 功能未能确认；可见对 mutex\_lock、printk 的调用。 | 待确认 | — |
| [0x118b4](0x118b4.c) | `spsdc_drv_probe` | 功能未能确认；可见对 device\_create\_file、device\_remove\_file 的调用。 | 待确认 | — |
| [0x11b00](0x11b00.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x11bd0](0x11bd0.c) | `cleanup_module` | 功能未能确认；可见对 printk、platform\_device\_unregister 的调用。 | 待确认 | — |
