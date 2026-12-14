<!-- index_readmes.py -->

# mmc_core.ko · ARM:LE:32:v8 · 37f5185121eb 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 315 · 未确认 260 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10148 → 0x10254 → 0x10558 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x1a1c6](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `mmc_set_data_timeout` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x10148](0x10148.c) | `mmc_align_data_size` | 返回表达式 param\_2 + 3U &amp; 0xfffffffc 的值。 | 已注释 | — |
| [0x10150](0x10150.c) | `mmc_regulator_get_supply` | 功能未能确认；可见将 0xffffffed 写入 param\_1 偏移 0x24c 处的操作。 | 待确认 | — |
| [0x10160](0x10160.c) | `FUN_00010160` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x10254](0x10254.c) | `mmc_can_discard` | 返回表达式 \*(uint \*)(param\_1 + 0x2b4) &amp; 1 的值。 | 已注释 | — |
| [0x10260](0x10260.c) | `mmc_erase_group_aligned` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x10288](0x10288.c) | `mmc_is_req_done` | 功能未能确认；可见对 completion\_done 的调用。 | 待确认 | — |
| [0x102a0](0x102a0.c) | `mmc_request_done` | 功能未能确认；可见对 completion\_done、complete\_all 的调用。 | 待确认 | — |
| [0x10348](0x10348.c) | `FUN_00010348` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x10360](0x10360.c) | `mmc_hw_reset` | 功能未能确认；可见对 disableIRQinterrupts、printk 的调用。 | 待确认 | — |
| [0x10404](0x10404.c) | `FUN_00010404` | 功能未能确认；可见对 mmc\_retune、mmc\_request\_done 的调用。 | 待确认 | — |
| [0x104a8](0x104a8.c) | `FUN_000104a8` | 功能未能确认；可见对 mmc\_retune\_hold、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x10540](0x10540.c) | `mmc_wait_data_done` | 功能未能确认；可见对 \_\_wake\_up 的调用。 | 待确认 | — |
| [0x10558](0x10558.c) | `mmc_wait_done` | 将调用转交给 complete。 | 已注释 | — |
| [0x10564](0x10564.c) | `__mmc_claim_host` | 功能未能确认；可见对 add\_wait\_queue、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x1068c](0x1068c.c) | `mmc_get_card` | 功能未能确认；可见对 \_\_pm\_runtime\_resume、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x106a4](0x106a4.c) | `mmc_release_host` | 功能未能确认；可见对 warn\_slowpath\_null、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x10714](0x10714.c) | `mmc_interrupt_hpi` | 功能未能确认；可见对 software\_udf、printk 的调用。 | 待确认 | — |
| [0x107e8](0x107e8.c) | `mmc_wait_for_req_done` | 功能未能确认；可见对 wait\_for\_completion、mmc\_interrupt\_hpi 的调用。 | 待确认 | — |
| [0x108b8](0x108b8.c) | `mmc_wait_for_req` | 功能未能确认；可见对 completion\_done、wait\_for\_completion 的调用。 | 待确认 | — |
| [0x1095c](0x1095c.c) | `mmc_wait_for_cmd` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_memzero 的调用。 | 待确认 | — |
| [0x109ac](0x109ac.c) | `mmc_set_blocklen` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x10a00](0x10a00.c) | `mmc_set_blockcount` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x10a34](0x10a34.c) | `mmc_read_bkops_status` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_get\_ext\_csd 的调用。 | 待确认 | — |
| [0x10a70](0x10a70.c) | `mmc_put_card` | 功能未能确认；可见对 mmc\_release\_host、\_\_pm\_runtime\_suspend 的调用。 | 待确认 | — |
| [0x10a94](0x10a94.c) | `mmc_detect_change` | 功能未能确认；可见对 queue\_delayed\_work\_on 的调用。 | 待确认 | — |
| [0x10ab4](0x10ab4.c) | `mmc_command_done` | 功能未能确认；可见对 completion\_done、complete\_all 的调用。 | 待确认 | — |
| [0x10ad4](0x10ad4.c) | `mmc_vddrange_to_ocrmask` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x10b60](0x10b60.c) | `FUN_00010b60` | 功能未能确认；可见对 mmc\_retune\_hold、\_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x10dcc](0x10dcc.c) | `mmc_erase` | 功能未能确认；可见对 \_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x10f1c](0x10f1c.c) | `mmc_can_secure_erase_trim` | 功能未能确认。 | 待确认 | — |
| [0x10f38](0x10f38.c) | `mmc_stop_bkops` | 功能未能确认；可见对 software\_udf、mmc\_interrupt\_hpi 的调用。 | 待确认 | — |
| [0x10f68](0x10f68.c) | `mmc_start_bkops` | 功能未能确认；可见对 software\_udf、mmc\_read\_bkops\_status 的调用。 | 待确认 | — |
| [0x11050](0x11050.c) | `mmc_start_req` | 功能未能确认；可见对 completion\_done、wait\_for\_completion 的调用。 | 待确认 | — |
| [0x1136c](0x1136c.c) | `mmc_flush_cache` | 功能未能确认；可见对 mmc\_switch、printk 的调用。 | 待确认 | — |
| [0x113bc](0x113bc.c) | `FUN_000113bc` | 功能未能确认；可见对 queue\_delayed\_work\_on 的调用。 | 待确认 | — |
| [0x11410](0x11410.c) | `mmc_detect_card_removed` | 功能未能确认；可见对 warn\_slowpath\_null、cancel\_delayed\_work 的调用。 | 待确认 | — |
| [0x114c8](0x114c8.c) | `FUN_000114c8` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x11638](0x11638.c) | `mmc_calc_max_discard` | 功能未能确认；函数体调用了 FUN\_000114c8。 | 待确认 | — |
| [0x1168c](0x1168c.c) | `mmc_can_trim` | 功能未能确认。 | 待确认 | — |
| [0x116a8](0x116a8.c) | `mmc_can_sanitize` | 功能未能确认。 | 待确认 | — |
| [0x116e0](0x116e0.c) | `mmc_can_erase` | 功能未能确认。 | 待确认 | — |
| [0x11708](0x11708.c) | `mmc_set_chip_select` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x19f 处的操作。 | 待确认 | — |
| [0x11720](0x11720.c) | `mmc_set_clock` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x11760](0x11760.c) | `mmc_execute_tuning` | 功能未能确认；可见对 mmc\_retune\_enable、printk 的调用。 | 待确认 | — |
| [0x117a4](0x117a4.c) | `mmc_set_bus_mode` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x19e 处的操作。 | 待确认 | — |
| [0x117bc](0x117bc.c) | `mmc_set_bus_width` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a1 处的操作。 | 待确认 | — |
| [0x117d4](0x117d4.c) | `mmc_set_initial_state` | 功能未能确认；可见对 mmc\_retune\_disable 的调用。 | 待确认 | — |
| [0x11838](0x11838.c) | `FUN_00011838` | 功能未能确认；可见对 mmc\_set\_initial\_state、\_cond\_resched 的调用。 | 待确认 | — |
| [0x11868](0x11868.c) | `mmc_power_save_host` | 功能未能确认；可见关闭 IRQ 中断的操作。 | 待确认 | — |
| [0x118f4](0x118f4.c) | `mmc_of_find_child_device` | 直接返回常量 0。 | 已注释 | — |
| [0x118f8](0x118f8.c) | `__mmc_set_signal_voltage` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a3 处的操作。 | 待确认 | — |
| [0x11920](0x11920.c) | `mmc_set_timing` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a2 处的操作。 | 待确认 | — |
| [0x11938](0x11938.c) | `mmc_set_driver_type` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a4 处的操作。 | 待确认 | — |
| [0x11950](0x11950.c) | `mmc_select_drive_strength` | 功能未能确认；检查 uVar5 与掩码 0x800000 按位与的结果是否为零。 | 待确认 | — |
| [0x11994](0x11994.c) | `mmc_power_up` | 功能未能确认；可见对 LZCOUNT、mmc\_set\_initial\_state 的调用。 | 待确认 | — |
| [0x11a2c](0x11a2c.c) | `mmc_power_restore_host` | 功能未能确认；可见对 disableIRQinterrupts、mmc\_power\_up 的调用。 | 待确认 | — |
| [0x11ab8](0x11ab8.c) | `mmc_power_off` | 功能未能确认；函数体调用了 FUN\_00011838。 | 待确认 | — |
| [0x11ac8](0x11ac8.c) | `mmc_power_cycle` | 功能未能确认；可见对 \_cond\_resched、mmc\_power\_up 的调用。 | 待确认 | — |
| [0x11afc](0x11afc.c) | `mmc_select_voltage` | 功能未能确认；可见对 dev\_warn、LZCOUNT 的调用。 | 待确认 | — |
| [0x11b90](0x11b90.c) | `mmc_set_signal_voltage` | 功能未能确认；可见对 software\_udf、printk 的调用。 | 待确认 | — |
| [0x11cd8](0x11cd8.c) | `mmc_attach_bus` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x11d34](0x11d34.c) | `mmc_detach_bus` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x11da8](0x11da8.c) | `mmc_init_erase` | 功能未能确认；可见对 LZCOUNT、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x11e78](0x11e78.c) | `_mmc_detect_card_removed` | 功能未能确认；函数体调用了 FUN\_000113bc。 | 待确认 | — |
| [0x11e94](0x11e94.c) | `mmc_rescan` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_release\_host 的调用。 | 待确认 | — |
| [0x120c4](0x120c4.c) | `mmc_start_host` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_power\_up 的调用。 | 待确认 | — |
| [0x12138](0x12138.c) | `mmc_stop_host` | 功能未能确认；可见对 disable\_irq、cancel\_delayed\_work\_sync 的调用。 | 待确认 | — |
| [0x12218](0x12218.c) | `mmc_init_context_info` | 功能未能确认；可见对 \_\_init\_waitqueue\_head 的调用。 | 待确认 | — |
| [0x12240](0x12240.c) | `mmc_bus_match` | 直接返回常量 1。 | 已注释 | — |
| [0x12244](0x12244.c) | `mmc_bus_probe` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x12254](0x12254.c) | `mmc_bus_remove` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x12264](0x12264.c) | `mmc_runtime_suspend` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | — |
| [0x12274](0x12274.c) | `mmc_runtime_resume` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x12284](0x12284.c) | `mmc_bus_shutdown` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x122c0](0x122c0.c) | `mmc_register_driver` | 功能未能确认；可见对 driver\_register 的调用。 | 待确认 | — |
| [0x122d4](0x122d4.c) | `mmc_unregister_driver` | 功能未能确认；可见对 driver\_unregister 的调用。 | 待确认 | — |
| [0x122e8](0x122e8.c) | `mmc_release_card` | 功能未能确认；可见对 sdio\_free\_common\_cis、kfree 的调用。 | 待确认 | — |
| [0x12308](0x12308.c) | `mmc_bus_uevent` | 功能未能确认；可见对 add\_uevent\_var 的调用。 | 待确认 | — |
| [0x12358](0x12358.c) | `type_show` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x123c8](0x123c8.c) | `mmc_register_bus` | 将调用转交给 bus\_register。 | 已注释 | — |
| [0x123d8](0x123d8.c) | `mmc_unregister_bus` | 将调用转交给 bus\_unregister。 | 已注释 | — |
| [0x123e8](0x123e8.c) | `mmc_alloc_card` | 功能未能确认；可见对 kmem\_cache\_alloc、device\_initialize 的调用。 | 待确认 | — |
| [0x12438](0x12438.c) | `mmc_add_card` | 功能未能确认；可见对 dev\_set\_name、printk 的调用。 | 待确认 | — |
| [0x12690](0x12690.c) | `mmc_remove_card` | 功能未能确认；可见对 mmc\_remove\_card\_debugfs、printk 的调用。 | 待确认 | — |
| [0x126f4](0x126f4.c) | `mmc_retune_timer` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1b4 处的操作。 | 待确认 | — |
| [0x12704](0x12704.c) | `mmc_host_classdev_release` | 功能未能确认；可见对 ida\_remove、kfree 的调用。 | 待确认 | — |
| [0x12724](0x12724.c) | `mmc_retune_timer_stop` | 将调用转交给 del\_timer。 | 已注释 | — |
| [0x12730](0x12730.c) | `mmc_of_parse` | 功能未能确认；可见对 dev\_fwnode、device\_property\_read\_u32\_array 的调用。 | 待确认 | — |
| [0x12be8](0x12be8.c) | `mmc_free_host` | 将调用转交给 put\_device。 | 已注释 | — |
| [0x12bf4](0x12bf4.c) | `mmc_alloc_host` | 功能未能确认；可见对 \_\_kmalloc、ida\_pre\_get 的调用。 | 待确认 | — |
| [0x12d48](0x12d48.c) | `mmc_remove_host` | 功能未能确认；可见对 mmc\_stop\_host、mmc\_remove\_host\_debugfs 的调用。 | 待确认 | — |
| [0x12d60](0x12d60.c) | `mmc_add_host` | 功能未能确认；可见对 warn\_slowpath\_null、device\_add 的调用。 | 待确认 | — |
| [0x12da4](0x12da4.c) | `mmc_retune_pause` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1b4 处的操作。 | 待确认 | — |
| [0x12ddc](0x12ddc.c) | `mmc_retune_unpause` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x12e0c](0x12e0c.c) | `mmc_register_host_class` | 将调用转交给 \_\_class\_register。 | 已注释 | — |
| [0x12e24](0x12e24.c) | `mmc_unregister_host_class` | 将调用转交给 class\_unregister。 | 已注释 | — |
| [0x12e34](0x12e34.c) | `mmc_retune_enable` | 功能未能确认；可见对 mod\_timer 的调用。 | 待确认 | — |
| [0x12e64](0x12e64.c) | `mmc_retune_disable` | 功能未能确认；可见对 warn\_slowpath\_null、del\_timer 的调用。 | 待确认 | — |
| [0x12ebc](0x12ebc.c) | `mmc_retune_hold` | 功能未能确认。 | 待确认 | — |
| [0x12ed8](0x12ed8.c) | `mmc_retune_release` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x12ef8](0x12ef8.c) | `mmc_retune` | 功能未能确认；可见对 mmc\_hs400\_to\_hs200、mmc\_execute\_tuning 的调用。 | 待确认 | — |
| [0x12f7c](0x12f7c.c) | `add_quirk` | 添加 quirk。 | 已注释 | — |
| [0x12f88](0x12f88.c) | `mmc_can_reset` | 返回表达式 (\*(byte \*)(param\_1 + 0x21f) &amp; 3) == 1 的值。 | 已注释 | — |
| [0x12f9c](0x12f9c.c) | `FUN_00012f9c` | 功能未能确认；可见对 mmc\_set\_clock 的调用。 | 待确认 | — |
| [0x12fd4](0x12fd4.c) | `mmc_alive` | 将调用转交给 mmc\_send\_status。 | 已注释 | — |
| [0x12fe4](0x12fe4.c) | `FUN_00012fe4` | 功能未能确认；可见对 mmc\_send\_status、mmc\_switch\_status\_error 的调用。 | 待确认 | — |
| [0x13000](0x13000.c) | `FUN_00013000` | 功能未能确认；可见对 \_\_mmc\_switch、printk 的调用。 | 待确认 | — |
| [0x13124](0x13124.c) | `FUN_00013124` | 功能未能确认；可见对 \_\_mmc\_switch、mmc\_set\_timing 的调用。 | 待确认 | — |
| [0x1317c](0x1317c.c) | `mmc_resume` | 功能未能确认；可见对 pm\_runtime\_enable 的调用。 | 待确认 | — |
| [0x1318c](0x1318c.c) | `mmc_dsr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x131cc](0x131cc.c) | `mmc_ocr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x131e8](0x131e8.c) | `mmc_rel_sectors_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13200](0x13200.c) | `mmc_raw_rpmb_size_mult_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13218](0x13218.c) | `mmc_enhanced_area_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13230](0x13230.c) | `mmc_enhanced_area_offset_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13248](0x13248.c) | `mmc_serial_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x13264](0x13264.c) | `mmc_prv_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1327c](0x1327c.c) | `mmc_oemid_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x13298](0x13298.c) | `mmc_name_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132b0](0x132b0.c) | `mmc_manfid_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132c8](0x132c8.c) | `mmc_hwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132e0](0x132e0.c) | `mmc_ffu_capable_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x132fc](0x132fc.c) | `mmc_preferred_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13314](0x13314.c) | `mmc_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1332c](0x1332c.c) | `mmc_date_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x13348](0x13348.c) | `mmc_csd_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x13378](0x13378.c) | `mmc_cid_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x133a8](0x133a8.c) | `FUN_000133a8` | 功能未能确认；可见对 mmc\_select\_drive\_strength、mmc\_set\_driver\_type 的调用。 | 待确认 | — |
| [0x133d8](0x133d8.c) | `FUN_000133d8` | 功能未能确认；可见对 mmc\_can\_ext\_csd、mmc\_switch 的调用。 | 待确认 | — |
| [0x135f8](0x135f8.c) | `FUN_000135f8` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x14924](0x14924.c) | `mmc_reset` | 功能未能确认；可见对 mmc\_flush\_cache、mmc\_set\_clock 的调用。 | 待确认 | — |
| [0x14990](0x14990.c) | `FUN_00014990` | 功能未能确认；可见对 software\_udf、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x14b80](0x14b80.c) | `mmc_remove` | 功能未能确认；可见对 software\_udf、func\_0x00014b7c 的调用。 | 待确认 | — |
| [0x14ba0](0x14ba0.c) | `mmc_runtime_suspend` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x14bd8](0x14bd8.c) | `mmc_suspend` | 功能未能确认；可见对 \_\_pm\_runtime\_disable、\_\_pm\_runtime\_set\_status 的调用。 | 待确认 | — |
| [0x14c08](0x14c08.c) | `mmc_detect` | 功能未能确认；可见对 software\_udf、func\_0x00014b7c 的调用。 | 待确认 | — |
| [0x14c54](0x14c54.c) | `mmc_fwrev_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x14c88](0x14c88.c) | `FUN_00014c88` | 功能未能确认；可见对 software\_udf、func\_0x00014b7c 的调用。 | 待确认 | — |
| [0x14cec](0x14cec.c) | `mmc_shutdown` | 功能未能确认；函数体调用了 FUN\_00014c88、FUN\_00014990。 | 待确认 | — |
| [0x14d20](0x14d20.c) | `mmc_runtime_resume` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x14d50](0x14d50.c) | `mmc_hs200_to_hs400` | 将调用转交给 FUN\_00013000，不传入参数。 | 已注释 | — |
| [0x14d58](0x14d58.c) | `mmc_hs400_to_hs200` | 功能未能确认；可见对 mmc\_set\_clock、\_\_mmc\_switch 的调用。 | 待确认 | — |
| [0x14e3c](0x14e3c.c) | `mmc_attach_mmc` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x14f28](0x14f28.c) | `FUN_00014f28` | 功能未能确认；可见对 sg\_init\_one、mmc\_set\_data\_timeout 的调用。 | 待确认 | — |
| [0x14fb8](0x14fb8.c) | `FUN_00014fb8` | 功能未能确认；可见对 \_\_kmalloc、mmc\_set\_data\_timeout 的调用。 | 待确认 | — |
| [0x15134](0x15134.c) | `mmc_send_tuning` | 功能未能确认；可见对 kmem\_cache\_alloc、sg\_init\_one 的调用。 | 待确认 | — |
| [0x15220](0x15220.c) | `FUN_00015220` | 功能未能确认；可见对 mmc\_wait\_for\_cmd、func\_0x0001521c 的调用。 | 待确认 | — |
| [0x15260](0x15260.c) | `FUN_00015260` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x152b0](0x152b0.c) | `FUN_000152b0` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x152e8](0x152e8.c) | `mmc_get_ext_csd` | 功能未能确认；可见对 kmem\_cache\_alloc、kfree 的调用。 | 待确认 | — |
| [0x15358](0x15358.c) | `mmc_send_status` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x153a4](0x153a4.c) | `mmc_select_card` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x153b4](0x153b4.c) | `mmc_deselect_cards` | 将调用转交给 FUN\_00015220。 | 已注释 | — |
| [0x153c0](0x153c0.c) | `mmc_set_dsr` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x153f0](0x153f0.c) | `mmc_go_idle` | 功能未能确认；可见对 mmc\_set\_chip\_select、\_cond\_resched 的调用。 | 待确认 | — |
| [0x1548c](0x1548c.c) | `mmc_send_op_cond` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x1550c](0x1550c.c) | `mmc_all_send_cid` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x15558](0x15558.c) | `mmc_set_relative_addr` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x1558c](0x1558c.c) | `mmc_send_csd` | 功能未能确认；可见对 kmem\_cache\_alloc、kfree 的调用。 | 待确认 | — |
| [0x1560c](0x1560c.c) | `mmc_send_cid` | 功能未能确认；可见对 kmem\_cache\_alloc、kfree 的调用。 | 待确认 | — |
| [0x15694](0x15694.c) | `mmc_spi_read_ocr` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x156d4](0x156d4.c) | `mmc_spi_set_crc` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x1570c](0x1570c.c) | `mmc_switch_status_error` | 功能未能确认；检查 param\_2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x1572c](0x1572c.c) | `__mmc_switch` | 功能未能确认；可见对 mmc\_retune\_hold、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x159a4](0x159a4.c) | `mmc_switch` | 将调用转交给 \_\_mmc\_switch，不传入参数。 | 已注释 | — |
| [0x159c0](0x159c0.c) | `mmc_bus_test` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x159f8](0x159f8.c) | `mmc_send_hpi_cmd` | 功能未能确认；可见对 printk、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x15a88](0x15a88.c) | `mmc_can_ext_csd` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x15a98](0x15a98.c) | `mmc_dsr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15ad8](0x15ad8.c) | `mmc_ocr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15af4](0x15af4.c) | `mmc_serial_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15b10](0x15b10.c) | `mmc_oemid_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15b2c](0x15b2c.c) | `mmc_name_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b44](0x15b44.c) | `mmc_manfid_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b5c](0x15b5c.c) | `mmc_hwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b74](0x15b74.c) | `mmc_fwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b8c](0x15b8c.c) | `mmc_preferred_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15ba4](0x15ba4.c) | `mmc_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15bbc](0x15bbc.c) | `mmc_date_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15bd8](0x15bd8.c) | `mmc_ssr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15c48](0x15c48.c) | `mmc_scr_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15c68](0x15c68.c) | `mmc_csd_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15c98](0x15c98.c) | `mmc_cid_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x15cc8](0x15cc8.c) | `mmc_sd_alive` | 将调用转交给 mmc\_send\_status。 | 已注释 | — |
| [0x15cd8](0x15cd8.c) | `mmc_sd_resume` | 功能未能确认；可见对 pm\_runtime\_enable 的调用。 | 待确认 | — |
| [0x15cec](0x15cec.c) | `mmc_sd_remove` | 功能未能确认；可见对 software\_udf、func\_0x00015ce8 的调用。 | 待确认 | — |
| [0x15d0c](0x15d0c.c) | `FUN_00015d0c` | 功能未能确认；可见对 software\_udf、func\_0x00015ce8 的调用。 | 待确认 | — |
| [0x15d68](0x15d68.c) | `mmc_sd_runtime_suspend` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x15d9c](0x15d9c.c) | `mmc_sd_suspend` | 功能未能确认；可见对 \_\_pm\_runtime\_disable、\_\_pm\_runtime\_set\_status 的调用。 | 待确认 | — |
| [0x15dc8](0x15dc8.c) | `mmc_sd_detect` | 功能未能确认；可见对 software\_udf、func\_0x00015ce8 的调用。 | 待确认 | — |
| [0x15e14](0x15e14.c) | `mmc_decode_cid` | 功能未能确认。 | 待确认 | — |
| [0x15e78](0x15e78.c) | `mmc_sd_switch_hs` | 功能未能确认；可见对 kmem\_cache\_alloc、mmc\_sd\_switch 的调用。 | 待确认 | — |
| [0x15f28](0x15f28.c) | `mmc_sd_get_cid` | 功能未能确认；可见对 mmc\_go\_idle、mmc\_send\_if\_cond 的调用。 | 待确认 | — |
| [0x16044](0x16044.c) | `mmc_sd_get_csd` | 功能未能确认；可见对 mmc\_send\_csd、printk 的调用。 | 待确认 | — |
| [0x16238](0x16238.c) | `mmc_sd_setup_card` | 功能未能确认；可见对 mmc\_app\_send\_scr、printk 的调用。 | 待确认 | — |
| [0x16564](0x16564.c) | `FUN_00016564` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x16a7c](0x16a7c.c) | `mmc_sd_reset` | 功能未能确认；可见对 mmc\_power\_cycle 的调用。 | 待确认 | — |
| [0x16a9c](0x16a9c.c) | `mmc_sd_runtime_resume` | 功能未能确认；可见对 software\_udf、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x16b1c](0x16b1c.c) | `mmc_sd_get_max_clock` | 功能未能确认。 | 待确认 | — |
| [0x16b34](0x16b34.c) | `mmc_attach_sd` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x16c1c](0x16c1c.c) | `mmc_app_cmd` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x16c7c](0x16c7c.c) | `mmc_wait_for_app_cmd` | 功能未能确认；可见对 software\_udf、mmc\_app\_cmd 的调用。 | 待确认 | — |
| [0x16d04](0x16d04.c) | `mmc_app_set_bus_width` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_app\_cmd 的调用。 | 待确认 | — |
| [0x16d44](0x16d44.c) | `mmc_send_app_op_cond` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_app\_cmd 的调用。 | 待确认 | — |
| [0x16dd8](0x16dd8.c) | `mmc_send_if_cond` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x16e34](0x16e34.c) | `mmc_send_relative_addr` | 功能未能确认；可见对 software\_udf、mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x16e6c](0x16e6c.c) | `mmc_app_send_scr` | 功能未能确认；可见对 software\_udf、mmc\_app\_cmd 的调用。 | 待确认 | — |
| [0x16f3c](0x16f3c.c) | `mmc_sd_switch` | 功能未能确认；可见对 software\_udf、sg\_init\_one 的调用。 | 待确认 | — |
| [0x16fdc](0x16fdc.c) | `mmc_app_sd_status` | 功能未能确认；可见对 software\_udf、mmc\_app\_cmd 的调用。 | 待确认 | — |
| [0x17070](0x17070.c) | `mmc_sdio_pre_suspend` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x170cc](0x170cc.c) | `mmc_sdio_alive` | 将调用转交给 mmc\_select\_card。 | 已注释 | — |
| [0x170d8](0x170d8.c) | `mmc_sdio_runtime_suspend` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_power\_off 的调用。 | 待确认 | — |
| [0x170f4](0x170f4.c) | `mmc_sdio_suspend` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x171b8](0x171b8.c) | `FUN_000171b8` | 功能未能确认；可见对 mmc\_io\_rw\_direct、printk 的调用。 | 待确认 | — |
| [0x17244](0x17244.c) | `FUN_00017244` | 功能未能确认；可见对 mmc\_set\_bus\_width、mmc\_app\_set\_bus\_width 的调用。 | 待确认 | — |
| [0x172a4](0x172a4.c) | `FUN_000172a4` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x17318](0x17318.c) | `FUN_00017318` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x17af8](0x17af8.c) | `mmc_sdio_power_restore` | 功能未能确认；可见对 software\_udf、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x17b88](0x17b88.c) | `mmc_sdio_reset` | 功能未能确认；可见对 mmc\_power\_cycle、mmc\_sdio\_power\_restore 的调用。 | 待确认 | — |
| [0x17ba0](0x17ba0.c) | `mmc_sdio_runtime_resume` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_power\_up 的调用。 | 待确认 | — |
| [0x17bcc](0x17bcc.c) | `mmc_sdio_resume` | 功能未能确认；可见对 software\_udf、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x17cec](0x17cec.c) | `sdio_reset_comm` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_go\_idle 的调用。 | 待确认 | — |
| [0x17d5c](0x17d5c.c) | `mmc_sdio_remove` | 功能未能确认；可见对 software\_udf、sdio\_remove\_func 的调用。 | 待确认 | — |
| [0x17da8](0x17da8.c) | `mmc_sdio_detect` | 功能未能确认；可见对 software\_udf、\_\_pm\_runtime\_resume 的调用。 | 待确认 | — |
| [0x17e54](0x17e54.c) | `mmc_attach_sdio` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x180b8](0x180b8.c) | `FUN_000180b8` | 功能未能确认；可见对 mmc\_wait\_for\_cmd 的调用。 | 待确认 | — |
| [0x18168](0x18168.c) | `mmc_send_io_op_cond` | 功能未能确认；可见对 mmc\_wait\_for\_cmd、msleep 的调用。 | 待确认 | — |
| [0x181e8](0x181e8.c) | `mmc_io_rw_direct` | 将调用转交给 FUN\_000180b8。 | 已注释 | — |
| [0x18200](0x18200.c) | `mmc_io_rw_extended` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x183e4](0x183e4.c) | `sdio_reset` | 功能未能确认；函数体调用了 FUN\_000180b8。 | 待确认 | — |
| [0x18420](0x18420.c) | `FUN_00018420` | 功能未能确认；可见调用方 sdio\_bus\_match。 | 待确认 | — |
| [0x18484](0x18484.c) | `sdio_bus_match` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x18498](0x18498.c) | `sdio_bus_remove` | 功能未能确认；可见对 \_\_pm\_runtime\_resume、printk 的调用。 | 待确认 | — |
| [0x18544](0x18544.c) | `sdio_bus_probe` | 功能未能确认；可见对 dev\_pm\_domain\_attach、\_\_pm\_runtime\_resume 的调用。 | 待确认 | — |
| [0x18608](0x18608.c) | `sdio_bus_uevent` | 功能未能确认；可见对 add\_uevent\_var 的调用。 | 待确认 | — |
| [0x18664](0x18664.c) | `modalias_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x1868c](0x1868c.c) | `device_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x186a8](0x186a8.c) | `vendor_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x186c4](0x186c4.c) | `class_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x186e0](0x186e0.c) | `sdio_register_driver` | 功能未能确认；可见对 driver\_register 的调用。 | 待确认 | — |
| [0x186fc](0x186fc.c) | `sdio_unregister_driver` | 功能未能确认；可见对 driver\_unregister 的调用。 | 待确认 | — |
| [0x18714](0x18714.c) | `sdio_release_func` | 功能未能确认；可见对 sdio\_free\_func\_cis、kfree 的调用。 | 待确认 | — |
| [0x1873c](0x1873c.c) | `sdio_register_bus` | 将调用转交给 bus\_register。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `sdio_unregister_bus` | 将调用转交给 bus\_unregister。 | 已注释 | — |
| [0x1875c](0x1875c.c) | `sdio_alloc_func` | 功能未能确认；可见对 kmem\_cache\_alloc、kfree 的调用。 | 待确认 | — |
| [0x187c8](0x187c8.c) | `sdio_add_func` | 功能未能确认；可见对 dev\_set\_name、mmc\_of\_find\_child\_device 的调用。 | 待确认 | — |
| [0x18820](0x18820.c) | `sdio_remove_func` | 功能未能确认；可见对 device\_del、put\_device 的调用。 | 待确认 | — |
| [0x18840](0x18840.c) | `cistpl_manfid` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x18864](0x18864.c) | `cistpl_funce_common` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x188a4](0x188a4.c) | `FUN_000188a4` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x18928](0x18928.c) | `cistpl_funce` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x18958](0x18958.c) | `FUN_00018958` | 功能未能确认；可见对 mmc\_io\_rw\_direct、software\_udf 的调用。 | 待确认 | — |
| [0x18b48](0x18b48.c) | `cistpl_vers_1` | 功能未能确认；可见对 \_\_kmalloc、strcpy 的调用。 | 待确认 | — |
| [0x18be4](0x18be4.c) | `cistpl_funce_func` | 功能未能确认；可见对 printk、jiffies\_to\_msecs 的调用。 | 待确认 | — |
| [0x18c64](0x18c64.c) | `sdio_read_common_cis` | 将调用转交给 FUN\_00018958。 | 已注释 | — |
| [0x18c70](0x18c70.c) | `sdio_free_common_cis` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x18c90](0x18c90.c) | `sdio_read_func_cis` | 功能未能确认；可见对 get\_device 的调用。 | 待确认 | — |
| [0x18ccc](0x18ccc.c) | `sdio_free_func_cis` | 功能未能确认；可见对 kfree、put\_device 的调用。 | 待确认 | — |
| [0x18d04](0x18d04.c) | `sdio_get_host_pm_caps` | 功能未能确认。 | 待确认 | — |
| [0x18d10](0x18d10.c) | `sdio_set_host_pm_flags` | 功能未能确认。 | 待确认 | — |
| [0x18d34](0x18d34.c) | `sdio_claim_host` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x18d54](0x18d54.c) | `sdio_release_host` | 功能未能确认；可见对 warn\_slowpath\_null、mmc\_release\_host 的调用。 | 待确认 | — |
| [0x18d74](0x18d74.c) | `sdio_disable_func` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x18dc8](0x18dc8.c) | `sdio_set_block_size` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x18e3c](0x18e3c.c) | `sdio_readb` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x18e98](0x18e98.c) | `sdio_writeb_readb` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x18ec8](0x18ec8.c) | `sdio_f0_readb` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x18f20](0x18f20.c) | `sdio_enable_func` | 功能未能确认；可见对 mmc\_io\_rw\_direct、\_\_msecs\_to\_jiffies 的调用。 | 待确认 | — |
| [0x18fcc](0x18fcc.c) | `sdio_align_size` | 功能未能确认；可见对 mmc\_align\_data\_size、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x19124](0x19124.c) | `FUN_00019124` | 功能未能确认；可见对 \_\_aeabi\_uidiv、mmc\_io\_rw\_extended 的调用。 | 待确认 | — |
| [0x192c0](0x192c0.c) | `sdio_memcpy_fromio` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x192d8](0x192d8.c) | `sdio_readw` | 功能未能确认；函数体调用了 FUN\_00019124。 | 待确认 | — |
| [0x19330](0x19330.c) | `sdio_readl` | 功能未能确认；函数体调用了 FUN\_00019124。 | 待确认 | — |
| [0x19388](0x19388.c) | `sdio_memcpy_toio` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x193a4](0x193a4.c) | `sdio_writew` | 功能未能确认；函数体调用了 FUN\_00019124。 | 待确认 | — |
| [0x193cc](0x193cc.c) | `sdio_writel` | 功能未能确认；函数体调用了 FUN\_00019124。 | 待确认 | — |
| [0x193f4](0x193f4.c) | `sdio_readsb` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x1940c](0x1940c.c) | `sdio_writesb` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x19424](0x19424.c) | `sdio_writeb` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x19454](0x19454.c) | `sdio_f0_writeb` | 功能未能确认；可见对 mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x19494](0x19494.c) | `FUN_00019494` | 功能未能确认；可见对 mmc\_io\_rw\_direct、printk 的调用。 | 待确认 | — |
| [0x19580](0x19580.c) | `sdio_run_irqs` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_release\_host 的调用。 | 待确认 | — |
| [0x195a0](0x195a0.c) | `sdio_irq_thread` | 功能未能确认；可见对 sched\_setscheduler、\_\_mmc\_claim\_host 的调用。 | 待确认 | — |
| [0x19680](0x19680.c) | `FUN_00019680` | 功能未能确认；检查条件 param\_1\[0xb7\] != 0。 | 待确认 | — |
| [0x196c4](0x196c4.c) | `sdio_claim_irq` | 功能未能确认；可见对 software\_udf、mmc\_io\_rw\_direct 的调用。 | 待确认 | — |
| [0x197dc](0x197dc.c) | `sdio_release_irq` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x198a4](0x198a4.c) | `add_quirk` | 添加 quirk。 | 已注释 | — |
| [0x198b0](0x198b0.c) | `mmc_fixup_device` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x19980](0x19980.c) | `mmc_gpio_get_ro` | 功能未能确认；可见对 gpiod\_get\_value\_cansleep、gpiod\_get\_raw\_value\_cansleep 的调用。 | 待确认 | — |
| [0x199bc](0x199bc.c) | `mmc_gpio_get_cd` | 功能未能确认；可见对 gpiod\_get\_value\_cansleep、gpiod\_get\_raw\_value\_cansleep 的调用。 | 待确认 | — |
| [0x199f8](0x199f8.c) | `mmc_gpio_request_ro` | 功能未能确认；可见对 devm\_gpio\_request\_one、gpio\_to\_desc 的调用。 | 待确认 | — |
| [0x19a2c](0x19a2c.c) | `mmc_gpiod_request_cd_irq` | 功能未能确认；可见对 gpiod\_to\_irq、devm\_request\_threaded\_irq 的调用。 | 待确认 | — |
| [0x19aa8](0x19aa8.c) | `mmc_gpio_cd_irqt` | 功能未能确认；可见对 mmc\_detect\_change 的调用。 | 待确认 | — |
| [0x19abc](0x19abc.c) | `mmc_gpio_set_cd_isr` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x19ae0](0x19ae0.c) | `mmc_gpio_request_cd` | 功能未能确认；可见对 devm\_gpio\_request\_one、gpio\_to\_desc 的调用。 | 待确认 | — |
| [0x19b20](0x19b20.c) | `mmc_gpiod_request_cd` | 功能未能确认；可见对 devm\_gpiod\_get\_index、gpiod\_set\_debounce 的调用。 | 待确认 | — |
| [0x19b78](0x19b78.c) | `mmc_gpiod_request_ro` | 功能未能确认；可见对 devm\_gpiod\_get\_index、gpiod\_set\_debounce 的调用。 | 待确认 | — |
| [0x19bd0](0x19bd0.c) | `mmc_gpio_alloc` | 功能未能确认；可见对 strlen、devm\_kmalloc 的调用。 | 待确认 | — |
| [0x19c48](0x19c48.c) | `mmc_clock_opt_get` | 功能未能确认。 | 待确认 | — |
| [0x19c54](0x19c54.c) | `mmc_clock_fops_open` | 将调用转交给 simple\_attr\_open。 | 已注释 | — |
| [0x19c7c](0x19c7c.c) | `mmc_dbg_card_status_fops_open` | 将调用转交给 simple\_attr\_open。 | 已注释 | — |
| [0x19ca0](0x19ca0.c) | `mmc_clock_opt_set` | 功能未能确认；可见对 \_\_mmc\_claim\_host、mmc\_set\_clock 的调用。 | 待确认 | — |
| [0x19cec](0x19cec.c) | `mmc_ios_open` | 将调用转交给 single\_open。 | 已注释 | — |
| [0x19d04](0x19d04.c) | `mmc_ios_show` | 功能未能确认；可见对 seq\_printf 的调用。 | 待确认 | — |
| [0x19f5c](0x19f5c.c) | `mmc_ext_csd_release` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x19f68](0x19f68.c) | `mmc_ext_csd_open` | 功能未能确认；可见对 kmem\_cache\_alloc、mmc\_get\_card 的调用。 | 待确认 | — |
| [0x1a010](0x1a010.c) | `mmc_ext_csd_read` | 将调用转交给 simple\_read\_from\_buffer。 | 已注释 | — |
| [0x1a02c](0x1a02c.c) | `mmc_dbg_card_status_get` | 功能未能确认；可见对 mmc\_get\_card、mmc\_send\_status 的调用。 | 待确认 | — |
| [0x1a058](0x1a058.c) | `mmc_add_host_debugfs` | 功能未能确认；可见对 debugfs\_create\_dir、debugfs\_create\_file 的调用。 | 待确认 | — |
| [0x1a0d4](0x1a0d4.c) | `mmc_remove_host_debugfs` | 将调用转交给 debugfs\_remove\_recursive。 | 已注释 | — |
| [0x1a0e0](0x1a0e0.c) | `mmc_add_card_debugfs` | 功能未能确认；可见对 debugfs\_create\_dir、debugfs\_create\_x32 的调用。 | 待确认 | — |
| [0x1a194](0x1a194.c) | `mmc_remove_card_debugfs` | 将调用转交给 debugfs\_remove\_recursive。 | 已注释 | — |
| [0x1a1a0](0x1a1a0.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x1a1c6](0x1a1c6.c) | `cleanup_module` | 功能未能确认；可见对 sdio\_unregister\_bus、mmc\_unregister\_host\_class 的调用。 | 待确认 | — |
