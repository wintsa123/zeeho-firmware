<!-- index_readmes.py -->

# cfg80211.ko · ARM:LE:32:v8 · e0ed2ceca31a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 518 · 未确认 482 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1eb9c → 0x242a4 → 0x1e890 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x2d0fe](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `cfg80211_rfkill_poll` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | — |
| [0x10034](0x10034.c) | `cfg80211_rfkill_sync_work` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10038](0x10038.c) | `FUN_00010038` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x10110](0x10110.c) | `cfg80211_event_work` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_process\_rdev\_events 的调用。 | 待确认 | — |
| [0x10128](0x10128.c) | `cfg80211_sched_scan_stop_wk` | 功能未能确认；可见对 rtnl\_lock、\_\_cfg80211\_stop\_sched\_scan 的调用。 | 待确认 | — |
| [0x10140](0x10140.c) | `wiphy_new_nm` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x1060c](0x1060c.c) | `wiphy_unregister` | 功能未能确认；可见对 software\_udf、rtnl\_lock 的调用。 | 待确认 | — |
| [0x10780](0x10780.c) | `wiphy_register` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x10dec](0x10dec.c) | `wiphy_free` | 将调用转交给 put\_device。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `wiphy_rfkill_start_polling` | 功能未能确认；可见对 func\_0x00010df8 的调用。 | 待确认 | — |
| [0x10e1c](0x10e1c.c) | `wiphy_rfkill_stop_polling` | 功能未能确认；可见对 func\_0x00010df8 的调用。 | 待确认 | — |
| [0x10e28](0x10e28.c) | `wiphy_rfkill_set_hw_state` | 功能未能确认；可见对 func\_0x00010df8、queue\_work\_on 的调用。 | 待确认 | — |
| [0x10e4c](0x10e4c.c) | `cfg80211_stop_iface` | 功能未能确认；可见对 func\_0x00010df8、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x10eb0](0x10eb0.c) | `cfg80211_rdev_by_wiphy_idx` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x10f00](0x10f00.c) | `get_wiphy_idx` | 读取 wiphy\_idx。 | 已注释 | — |
| [0x10f10](0x10f10.c) | `wiphy_idx_to_wiphy` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x10f44](0x10f44.c) | `cfg80211_dev_rename` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x10fd0](0x10fd0.c) | `cfg80211_switch_netns` | 功能未能确认；可见对 dev\_change\_net\_namespace、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x110d0](0x110d0.c) | `cfg80211_stop_p2p_device` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x11168](0x11168.c) | `cfg80211_stop_nan` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x111c8](0x111c8.c) | `cfg80211_shutdown_all_interfaces` | 功能未能确认；可见对 software\_udf、rtnl\_is\_locked 的调用。 | 待确认 | — |
| [0x11244](0x11244.c) | `cfg80211_rfkill_set_block` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_shutdown\_all\_interfaces 的调用。 | 待确认 | — |
| [0x11264](0x11264.c) | `cfg80211_unregister_wdev` | 功能未能确认；可见对 software\_udf、rtnl\_is\_locked 的调用。 | 待确认 | — |
| [0x11314](0x11314.c) | `cfg80211_destroy_ifaces` | 功能未能确认；可见关闭和开启 IRQ 中断的操作。 | 待确认 | — |
| [0x113c4](0x113c4.c) | `cfg80211_destroy_iface_wk` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_destroy\_ifaces 的调用。 | 待确认 | — |
| [0x113dc](0x113dc.c) | `cfg80211_dev_free` | 功能未能确认；可见对 kfree、cfg80211\_put\_bss 的调用。 | 待确认 | — |
| [0x1143c](0x1143c.c) | `cfg80211_update_iface_num` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x1147c](0x1147c.c) | `__cfg80211_leave` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x11528](0x11528.c) | `cfg80211_leave` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_leave 的调用。 | 待确认 | — |
| [0x11548](0x11548.c) | `cfg80211_netdev_notifier_call` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x11894](0x11894.c) | `wiphy_uevent` | 直接返回常量 0。 | 已注释 | — |
| [0x11898](0x11898.c) | `wiphy_namespace` | 功能未能确认。 | 待确认 | — |
| [0x118a4](0x118a4.c) | `wiphy_dev_release` | 将调用转交给 cfg80211\_dev\_free。 | 已注释 | — |
| [0x118b0](0x118b0.c) | `name_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x118cc](0x118cc.c) | `address_mask_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x118e4](0x118e4.c) | `macaddress_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x118fc](0x118fc.c) | `index_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x11914](0x11914.c) | `addresses_show` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x11970](0x11970.c) | `wiphy_sysfs_init` | 将调用转交给 \_\_class\_register。 | 已注释 | — |
| [0x11988](0x11988.c) | `wiphy_sysfs_exit` | 将调用转交给 class\_unregister。 | 已注释 | — |
| [0x11998](0x11998.c) | `ieee80211_radiotap_iterator_init` | 功能未能确认；检查条件 param\_3 &lt; 8。 | 待确认 | — |
| [0x11a04](0x11a04.c) | `ieee80211_radiotap_iterator_next` | 功能未能确认；检查 bVar1 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x11bf0](0x11bf0.c) | `ieee80211_get_response_rate` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x11c20](0x11c20.c) | `__ieee80211_get_channel` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x11c5c](0x11c5c.c) | `ieee80211_get_mesh_hdrlen` | 功能未能确认。 | 待确认 | — |
| [0x11c74](0x11c74.c) | `ieee80211_ie_split_ric` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x11cf8](0x11cf8.c) | `ieee80211_operating_class_to_band` | 功能未能确认；检查条件 param\_1 &lt; 0x83。 | 待确认 | — |
| [0x11d2c](0x11d2c.c) | `ieee80211_chandef_to_operating_class` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x11edc](0x11edc.c) | `cfg80211_iter_sum_ifcombs` | 将 \*param\_2 + 1 写入 \*param\_2。 | 已注释 | — |
| [0x11ee4](0x11ee4.c) | `ieee80211_get_num_supported_channels` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x11f00](0x11f00.c) | `ieee80211_mandatory_rates` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x11f50](0x11f50.c) | `cfg80211_get_p2p_attr` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x120d8](0x120d8.c) | `ieee80211_data_from_8023` | 功能未能确认；可见对 skb\_pull、software\_udf 的调用。 | 待确认 | — |
| [0x12310](0x12310.c) | `FUN_00012310` | 功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x12374](0x12374.c) | `ieee80211_amsdu_to_8023s` | 功能未能确认；可见对 skb\_copy\_bits、\_\_netdev\_alloc\_skb 的调用。 | 待确认 | — |
| [0x12698](0x12698.c) | `ieee80211_bss_get_ie` | 功能未能确认；可见对 cfg80211\_find\_ie\_match 的调用。 | 待确认 | — |
| [0x126bc](0x126bc.c) | `cfg80211_iter_combinations` | 功能未能确认；可见对 kmemdup、kfree 的调用。 | 待确认 | — |
| [0x12814](0x12814.c) | `cfg80211_check_combinations` | 功能未能确认；可见对 cfg80211\_iter\_combinations 的调用。 | 待确认 | — |
| [0x12840](0x12840.c) | `cfg80211_is_gratuitous_arp_unsolicited_na` | 功能未能确认；可见对 \_\_pskb\_pull\_tail、memcmp 的调用。 | 待确认 | — |
| [0x128f4](0x128f4.c) | `cfg80211_send_layer2_update` | 功能未能确认；可见对 \_\_netdev\_alloc\_skb、skb\_put 的调用。 | 待确认 | — |
| [0x12960](0x12960.c) | `ieee80211_channel_to_frequency` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x129b4](0x129b4.c) | `ieee80211_frequency_to_channel` | 功能未能确认；检查条件 param\_1 == 0x9b4。 | 待确认 | — |
| [0x12a48](0x12a48.c) | `ieee80211_hdrlen` | 功能未能确认；检查 param\_1 与掩码 0x8000 按位与的结果是否为零。 | 待确认 | — |
| [0x12a98](0x12a98.c) | `ieee80211_get_hdrlen_from_skb` | 功能未能确认；可见对 ieee80211\_hdrlen 的调用。 | 待确认 | — |
| [0x12ab8](0x12ab8.c) | `ieee80211_data_to_8023_exthdr` | 功能未能确认；可见对 ieee80211\_hdrlen、skb\_copy\_bits 的调用。 | 待确认 | — |
| [0x12d44](0x12d44.c) | `cfg80211_get_station` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x12d70](0x12d70.c) | `cfg80211_calculate_bitrate` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x12ef8](0x12ef8.c) | `cfg80211_classify8021d` | 功能未能确认；可见对 skb\_copy\_bits 的调用。 | 待确认 | — |
| [0x12ffc](0x12ffc.c) | `cfg80211_free_nan_func` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x13064](0x13064.c) | `ieee80211_set_bitrate_flags` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x13200](0x13200.c) | `cfg80211_supported_cipher_suite` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1322c](0x1322c.c) | `cfg80211_validate_key_settings` | 功能未能确认；根据 iVar4 分派处理分支。 | 待确认 | — |
| [0x13398](0x13398.c) | `cfg80211_upload_connect_keys` | 功能未能确认；可见对 software\_udf、netdev\_err 的调用。 | 待确认 | — |
| [0x13444](0x13444.c) | `cfg80211_process_wdev_events` | 功能未能确认；可见对 disableIRQinterrupts、mutex\_lock 的调用。 | 待确认 | — |
| [0x13530](0x13530.c) | `cfg80211_process_rdev_events` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x1357c](0x1357c.c) | `cfg80211_change_iface` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x1376c](0x1376c.c) | `cfg80211_validate_beacon_int` | 功能未能确认。 | 待确认 | — |
| [0x137a8](0x137a8.c) | `ieee80211_get_ratemask` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x13808](0x13808.c) | `FUN_00013808` | 功能未能确认；检查 param\_1 与掩码 0x180 按位与的结果是否为零。 | 待确认 | — |
| [0x13854](0x13854.c) | `FUN_00013854` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x138c0](0x138c0.c) | `FUN_000138c0` | 功能未能确认；可见对 \_\_kmalloc 的调用。 | 待确认 | — |
| [0x1392c](0x1392c.c) | `FUN_0001392c` | 功能未能确认；可见对 call\_rcu\_sched 的调用。 | 待确认 | — |
| [0x13958](0x13958.c) | `FUN_00013958` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x139e8](0x139e8.c) | `FUN_000139e8` | 功能未能确认；可见对 nl80211\_send\_beacon\_hint\_event 的调用。 | 待确认 | — |
| [0x13a8c](0x13a8c.c) | `reg_check_chans_work` | 功能未能确认；可见对 rtnl\_lock、software\_udf 的调用。 | 待确认 | — |
| [0x13c0c](0x13c0c.c) | `FUN_00013c0c` | 功能未能确认；可见对 queue\_work\_on 的调用。 | 待确认 | — |
| [0x13c64](0x13c64.c) | `regulatory_hint_core` | 功能未能确认；可见对 kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x13ca0](0x13ca0.c) | `regulatory_hint_user` | 功能未能确认；可见对 warn\_slowpath\_null、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x13d08](0x13d08.c) | `regulatory_hint` | 功能未能确认；可见对 warn\_slowpath\_null、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x13d84](0x13d84.c) | `FUN_00013d84` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x14060](0x14060.c) | `crda_timeout_work` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x14080](0x14080.c) | `FUN_00014080` | 功能未能确认；检查条件 param\_1 &lt; 0x2aea541。 | 待确认 | — |
| [0x1414c](0x1414c.c) | `FUN_0001414c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x14228](0x14228.c) | `FUN_00014228` | 功能未能确认；可见对 cancel\_delayed\_work、queue\_work\_on 的调用。 | 待确认 | — |
| [0x1426c](0x1426c.c) | `reg_initiator_name` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x142a0](0x142a0.c) | `FUN_000142a0` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x142fc](0x142fc.c) | `FUN_000142fc` | 功能未能确认；可见调用方 freq\_reg\_info。 | 待确认 | — |
| [0x1433c](0x1433c.c) | `freq_reg_info` | 将调用转交给 FUN\_000142fc，不传入参数。 | 已注释 | — |
| [0x14344](0x14344.c) | `FUN_00014344` | 功能未能确认；可见对 kmem\_cache\_alloc、mutex\_lock 的调用。 | 待确认 | — |
| [0x14480](0x14480.c) | `FUN_00014480` | 功能未能确认；可见调用方 reg\_todo。 | 待确认 | — |
| [0x144bc](0x144bc.c) | `get_wiphy_regdom` | 读取 wiphy\_regdom。 | 已注释 | — |
| [0x144c4](0x144c4.c) | `reg_get_dfs_region` | 功能未能确认。 | 待确认 | — |
| [0x144d4](0x144d4.c) | `is_world_regdom` | 判断是否为 world\_regdom。 | 已注释 | — |
| [0x144f0](0x144f0.c) | `reg_is_valid_request` | 功能未能确认。 | 待确认 | — |
| [0x14538](0x14538.c) | `reg_get_max_bandwidth` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1464c](0x1464c.c) | `FUN_0001464c` | 功能未能确认；可见对 reg\_get\_max\_bandwidth 的调用。 | 待确认 | — |
| [0x146f4](0x146f4.c) | `FUN_000146f4` | 功能未能确认；可见对 wiphy\_idx\_to\_wiphy 的调用。 | 待确认 | — |
| [0x149f4](0x149f4.c) | `FUN_000149f4` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x14ab0](0x14ab0.c) | `wiphy_apply_custom_regulatory` | 功能未能确认；可见对 warn\_slowpath\_fmt、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x14b38](0x14b38.c) | `FUN_00014b38` | 功能未能确认；可见对 call\_rcu\_sched、get\_wiphy\_idx 的调用。 | 待确认 | — |
| [0x14c04](0x14c04.c) | `reg_todo` | 功能未能确认；可见对 rtnl\_lock、rtnl\_is\_locked 的调用。 | 待确认 | — |
| [0x15014](0x15014.c) | `FUN_00015014` | 功能未能确认；可见对 reg\_get\_max\_bandwidth、snprintf 的调用。 | 待确认 | — |
| [0x150bc](0x150bc.c) | `FUN_000150bc` | 功能未能确认；可见对 warn\_slowpath\_null、warn\_slowpath\_fmt 的调用。 | 待确认 | — |
| [0x1515c](0x1515c.c) | `regulatory_set_wiphy_regd` | 功能未能确认；可见对 queue\_work\_on 的调用。 | 待确认 | — |
| [0x15180](0x15180.c) | `regulatory_set_wiphy_regd_sync_rtnl` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x151c0](0x151c0.c) | `FUN_000151c0` | 功能未能确认；可见对 reg\_get\_max\_bandwidth 的调用。 | 待确认 | — |
| [0x152b0](0x152b0.c) | `FUN_000152b0` | 功能未能确认；可见对 \_\_kmalloc 的调用。 | 待确认 | — |
| [0x1548c](0x1548c.c) | `reg_last_request_cell_base` | 功能未能确认。 | 待确认 | — |
| [0x154ac](0x154ac.c) | `regulatory_hint_indoor` | 功能未能确认；可见对 mod\_delayed\_work\_on 的调用。 | 待确认 | — |
| [0x154ec](0x154ec.c) | `regulatory_netlink_notify` | 功能未能确认；可见对 mod\_delayed\_work\_on 的调用。 | 待确认 | — |
| [0x15520](0x15520.c) | `regulatory_hint_country_ie` | 功能未能确认；可见对 kmem\_cache\_alloc、get\_wiphy\_idx 的调用。 | 待确认 | — |
| [0x155c4](0x155c4.c) | `regulatory_hint_disconnect` | 功能未能确认；可见对 kfree、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x15668](0x15668.c) | `regulatory_hint_found_beacon` | 功能未能确认；可见对 ieee80211\_channel\_to\_frequency、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x157ac](0x157ac.c) | `reg_supported_dfs_region` | 返回表达式 param\_1 &lt; 4 的值。 | 已注释 | — |
| [0x157b8](0x157b8.c) | `set_regdom` | 设置 regdom。 | 已注释 | — |
| [0x15b4c](0x15b4c.c) | `reg_regdb_apply` | 功能未能确认；可见对 rtnl\_lock、mutex\_lock 的调用。 | 待确认 | — |
| [0x15bb0](0x15bb0.c) | `wiphy_regulatory_register` | 功能未能确认；函数体调用了 FUN\_000146f4。 | 待确认 | — |
| [0x15bd0](0x15bd0.c) | `wiphy_regulatory_deregister` | 功能未能确认；可见对 call\_rcu\_sched、wiphy\_idx\_to\_wiphy 的调用。 | 待确认 | — |
| [0x15c18](0x15c18.c) | `cfg80211_get_unii` | 功能未能确认。 | 待确认 | — |
| [0x15c64](0x15c64.c) | `regulatory_indoor_allowed` | 返回全局数据 DAT\_00038914。 | 已注释 | — |
| [0x15c70](0x15c70.c) | `regulatory_exit` | 功能未能确认；可见对 cancel\_work\_sync、cancel\_delayed\_work\_sync 的调用。 | 待确认 | — |
| [0x15d5c](0x15d5c.c) | `FUN_00015d5c` | 功能未能确认；可见对 warn\_slowpath\_null、call\_rcu\_sched 的调用。 | 待确认 | — |
| [0x15db8](0x15db8.c) | `FUN_00015db8` | 功能未能确认；可见对 rb\_erase、warn\_slowpath\_fmt 的调用。 | 待确认 | — |
| [0x15e7c](0x15e7c.c) | `FUN_00015e7c` | 功能未能确认；可见调用方 \_\_\_cfg80211\_scan\_done。 | 待确认 | — |
| [0x15ed0](0x15ed0.c) | `cfg80211_sched_scan_results` | 功能未能确认；可见对 func\_0x00015ecc、queue\_work\_on 的调用。 | 待确认 | — |
| [0x15ef8](0x15ef8.c) | `cfg80211_ref_bss` | 功能未能确认；可见对 func\_0x00015ecc、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x15f3c](0x15f3c.c) | `cfg80211_put_bss` | 功能未能确认；可见对 func\_0x00015ecc、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x15fb0](0x15fb0.c) | `cfg80211_scan_done` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x16028](0x16028.c) | `cfg80211_unlink_bss` | 功能未能确认；可见对 func\_0x00015ecc、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x16084](0x16084.c) | `cfg80211_find_ie_match` | 功能未能确认；可见对 memcmp、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x16124](0x16124.c) | `cfg80211_find_vendor_ie` | 功能未能确认；可见对 warn\_slowpath\_null、cfg80211\_find\_ie\_match 的调用。 | 待确认 | — |
| [0x16188](0x16188.c) | `cfg80211_get_bss` | 功能未能确认；可见对 software\_udf、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x162e8](0x162e8.c) | `FUN_000162e8` | 功能未能确认；可见对 cfg80211\_find\_ie\_match、ieee80211\_channel\_to\_frequency 的调用。 | 待确认 | — |
| [0x16354](0x16354.c) | `FUN_00016354` | 功能未能确认；可见对 cfg80211\_find\_ie\_match、memcmp 的调用。 | 待确认 | — |
| [0x164dc](0x164dc.c) | `FUN_000164dc` | 功能未能确认；函数体调用了 FUN\_00016354。 | 待确认 | — |
| [0x1652c](0x1652c.c) | `FUN_0001652c` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x16a14](0x16a14.c) | `cfg80211_inform_bss_data` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x16b64](0x16b64.c) | `cfg80211_inform_bss_frame_data` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x16d10](0x16d10.c) | `FUN_00016d10` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x16d80](0x16d80.c) | `___cfg80211_scan_done` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x16e84](0x16e84.c) | `__cfg80211_scan_done` | 功能未能确认；可见对 rtnl\_lock、\_\_\_cfg80211\_scan\_done 的调用。 | 待确认 | — |
| [0x16e9c](0x16e9c.c) | `__cfg80211_sched_scan_results` | 功能未能确认；可见对 rtnl\_lock、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x16ef8](0x16ef8.c) | `__cfg80211_stop_sched_scan` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x16f60](0x16f60.c) | `cfg80211_sched_scan_stopped_rtnl` | 功能未能确认；可见对 func\_0x00015ecc、rtnl\_is\_locked 的调用。 | 待确认 | — |
| [0x16f9c](0x16f9c.c) | `cfg80211_sched_scan_stopped` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_sched\_scan\_stopped\_rtnl 的调用。 | 待确认 | — |
| [0x16fb0](0x16fb0.c) | `cfg80211_bss_age` | 功能未能确认；可见对 \_\_msecs\_to\_jiffies、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x16ff8](0x16ff8.c) | `cfg80211_bss_expire` | 将调用转交给 FUN\_00015e7c。 | 已注释 | — |
| [0x17010](0x17010.c) | `cfg80211_wext_siwscan` | 功能未能确认；可见对 ieee80211\_get\_num\_supported\_channels、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x17224](0x17224.c) | `cfg80211_wext_giwscan` | 功能未能确认；可见对 \_\_local\_bh\_enable\_ip、\_\_memzero 的调用。 | 待确认 | — |
| [0x17ba4](0x17ba4.c) | `nl80211_set_wds_peer` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17be8](0x17be8.c) | `nl80211_del_interface` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x17c18](0x17c18.c) | `nl80211_set_noack_map` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17c44](0x17c44.c) | `cfg80211_check_station_change` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x17d5c](0x17d5c.c) | `FUN_00017d5c` | 功能未能确认；可见调用方 nl80211\_set\_station。 | 待确认 | — |
| [0x17db0](0x17db0.c) | `nl80211_set_mpath` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17de8](0x17de8.c) | `nl80211_new_mpath` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17e20](0x17e20.c) | `nl80211_del_mpath` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17e54](0x17e54.c) | `FUN_00017e54` | 功能未能确认；可见调用方 nl80211\_trigger\_scan。 | 待确认 | — |
| [0x17eec](0x17eec.c) | `nl80211_abort_scan` | 功能未能确认；通过 \*piVar1 + 0x94 处的函数指针间接调用。 | 待确认 | — |
| [0x17f20](0x17f20.c) | `FUN_00017f20` | 功能未能确认；可见调用方 nl80211\_set\_mcast\_rate。 | 待确认 | — |
| [0x17f5c](0x17f5c.c) | `nl80211_flush_pmksa` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17f88](0x17f88.c) | `nl80211_tdls_mgmt` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18028](0x18028.c) | `nl80211_tdls_oper` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18064](0x18064.c) | `nl80211_set_power_save` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x180bc](0x180bc.c) | `nl80211_register_unexpected_frame` | 功能未能确认。 | 待确认 | — |
| [0x180e8](0x180e8.c) | `nl80211_start_p2p_device` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x2d 处的操作。 | 待确认 | — |
| [0x18124](0x18124.c) | `nl80211_start_nan` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x2e 处的操作。 | 待确认 | — |
| [0x18190](0x18190.c) | `nl80211_nan_change_config` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18210](0x18210.c) | `nl80211_crit_protocol_stop` | 功能未能确认；通过 \*piVar2 + 0x150 处的函数指针间接调用。 | 待确认 | — |
| [0x18240](0x18240.c) | `nl80211_set_multicast_to_unicast` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18284](0x18284.c) | `nl80211_crit_protocol_start` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x182fc](0x182fc.c) | `nl80211_update_ft_ies` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x18384](0x18384.c) | `nl80211_set_mcast_rate` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x183f4](0x183f4.c) | `nl80211_setdel_pmksa` | 功能未能确认；可见对 \_\_memzero、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x18484](0x18484.c) | `nl80211_del_station` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x18514](0x18514.c) | `nl80211_cancel_remain_on_channel` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 待确认 | — |
| [0x18558](0x18558.c) | `nl80211_tx_mgmt_cancel_wait` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 待确认 | — |
| [0x185ac](0x185ac.c) | `nl80211_nan_del_func` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 待确认 | — |
| [0x18608](0x18608.c) | `nl80211_update_owe_info` | 功能未能确认；可见对 \_\_memzero、nla\_memcpy 的调用。 | 待确认 | — |
| [0x18678](0x18678.c) | `FUN_00018678` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x186c8](0x186c8.c) | `FUN_000186c8` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x187d0](0x187d0.c) | `__cfg80211_alloc_event_skb` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1885c](0x1885c.c) | `FUN_0001885c` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x18918](0x18918.c) | `get_key_callback` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x189d8](0x189d8.c) | `__cfg80211_send_event_skb` | 功能未能确认；可见对 \_\_memzero、netlink\_broadcast 的调用。 | 待确认 | — |
| [0x18a60](0x18a60.c) | `FUN_00018a60` | 功能未能确认；可见对 \_\_memzero、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x18adc](0x18adc.c) | `cfg80211_cqm_rssi_notify` | 功能未能确认；可见对 warn\_slowpath\_null、nla\_put 的调用。 | 待确认 | — |
| [0x18b2c](0x18b2c.c) | `cfg80211_cqm_txe_notify` | 功能未能确认；可见对 nla\_put、kfree\_skb 的调用。 | 待确认 | — |
| [0x18b88](0x18b88.c) | `cfg80211_cqm_pktloss_notify` | 功能未能确认；可见对 nla\_put、kfree\_skb 的调用。 | 待确认 | — |
| [0x18bc0](0x18bc0.c) | `cfg80211_cqm_beacon_loss_notify` | 功能未能确认；可见对 nla\_put、kfree\_skb 的调用。 | 待确认 | — |
| [0x18bf0](0x18bf0.c) | `cfg80211_ft_event` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x18d10](0x18d10.c) | `nl80211_dump_wiphy_done` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x18d1c](0x18d1c.c) | `nl80211_get_power_save` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x18dc0](0x18dc0.c) | `nl80211_probe_client` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x18eb4](0x18eb4.c) | `cfg80211_nan_func_terminated` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x19054](0x19054.c) | `nl80211_get_protocol_features` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x190e0](0x190e0.c) | `cfg80211_vendor_cmd_reply` | 功能未能确认；可见对 \_\_memzero、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1914c](0x1914c.c) | `cfg80211_nan_match` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x19390](0x19390.c) | `cfg80211_external_auth_request` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x194a4](0x194a4.c) | `nl80211_get_coalesce` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x196c8](0x196c8.c) | `nl80211_get_wowlan` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x19ccc](0x19ccc.c) | `nl80211_get_key` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x19e50](0x19e50.c) | `FUN_00019e50` | 功能未能确认；可见对 nla\_put、jiffies\_to\_msecs 的调用。 | 待确认 | — |
| [0x1a040](0x1a040.c) | `FUN_0001a040` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x1a1d0](0x1a1d0.c) | `cfg80211_crit_proto_stopped` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1a2bc](0x1a2bc.c) | `FUN_0001a2bc` | 功能未能确认；可见对 genlmsg\_put、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1bb84](0x1bb84.c) | `nl80211_get_wiphy` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x1bbfc](0x1bbfc.c) | `FUN_0001bbfc` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x1bd4c](0x1bd4c.c) | `FUN_0001bd4c` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x1be64](0x1be64.c) | `cfg80211_notify_new_peer_candidate` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1bfb8](0x1bfb8.c) | `cfg80211_conn_failed` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1c0cc](0x1c0cc.c) | `FUN_0001c0cc` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1c1cc](0x1c1cc.c) | `cfg80211_rx_spurious_frame` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1c1fc](0x1c1fc.c) | `cfg80211_rx_unexpected_4addr_frame` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1c230](0x1c230.c) | `cfg80211_mgmt_tx_status` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x1c3b8](0x1c3b8.c) | `cfg80211_probe_status` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1c50c](0x1c50c.c) | `cfg80211_report_wowlan_wakeup` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1c944](0x1c944.c) | `cfg80211_tdls_oper_request` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1ca90](0x1ca90.c) | `cfg80211_update_owe_info_event` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1cbbc](0x1cbbc.c) | `FUN_0001cbbc` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x1cd98](0x1cd98.c) | `nl80211_get_mpp` | 功能未能确认；可见对 \_\_memzero、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1ce60](0x1ce60.c) | `nl80211_get_mpath` | 功能未能确认；可见对 \_\_memzero、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1cf28](0x1cf28.c) | `FUN_0001cf28` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x1cfe4](0x1cfe4.c) | `FUN_0001cfe4` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x1d1c4](0x1d1c4.c) | `nl80211_get_interface` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x1d22c](0x1d22c.c) | `FUN_0001d22c` | 功能未能确认；可见对 nla\_put、cfg80211\_calculate\_bitrate 的调用。 | 待确认 | — |
| [0x1d360](0x1d360.c) | `cfg80211_report_obss_beacon` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x1d4d0](0x1d4d0.c) | `nl80211_register_beacons` | 功能未能确认；可见对 kmem\_cache\_alloc、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x1d568](0x1d568.c) | `nl80211_external_auth` | 功能未能确认；可见对 \_\_memzero、memcpy 的调用。 | 待确认 | — |
| [0x1d614](0x1d614.c) | `FUN_0001d614` | 功能未能确认；可见对 \_\_kmalloc 的调用。 | 待确认 | — |
| [0x1d6ec](0x1d6ec.c) | `nl80211_set_mac_acl` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x1d740](0x1d740.c) | `FUN_0001d740` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x1d7b8](0x1d7b8.c) | `nl80211_get_mesh_config` | 功能未能确认；可见对 mutex\_lock、memcpy 的调用。 | 待确认 | — |
| [0x1dbcc](0x1dbcc.c) | `nl80211_update_connect_params` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1dc7c](0x1dc7c.c) | `nl80211_add_tx_ts` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1dd34](0x1dd34.c) | `nl80211_del_tx_ts` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1dd88](0x1dd88.c) | `nl80211_tdls_cancel_channel_switch` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1dde8](0x1dde8.c) | `nl80211_set_bss` | 功能未能确认；可见对 \_\_memzero、mutex\_lock 的调用。 | 待确认 | — |
| [0x1deec](0x1deec.c) | `nl80211_set_qos_map` | 功能未能确认；可见对 kmem\_cache\_alloc、memcpy 的调用。 | 待确认 | — |
| [0x1e018](0x1e018.c) | `FUN_0001e018` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x1e034](0x1e034.c) | `FUN_0001e034` | 功能未能确认；可见对 \_\_memzero、\_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x1e0e4](0x1e0e4.c) | `nl80211_tdls_channel_switch` | 功能未能确认；可见对 cfg80211\_reg\_can\_beacon\_relax、cfg80211\_chandef\_dfs\_required 的调用。 | 待确认 | — |
| [0x1e1a8](0x1e1a8.c) | `nl80211_remain_on_channel` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x1e2bc](0x1e2bc.c) | `FUN_0001e2bc` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x1e374](0x1e374.c) | `FUN_0001e374` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x1e3c8](0x1e3c8.c) | `FUN_0001e3c8` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x1e478](0x1e478.c) | `nl80211_set_cqm` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x1e534](0x1e534.c) | `nl80211_set_rekey_data` | 功能未能确认；可见对 nla\_parse、mutex\_lock 的调用。 | 待确认 | — |
| [0x1e5d8](0x1e5d8.c) | `FUN_0001e5d8` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x1e824](0x1e824.c) | `nl80211_update_mesh_config` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1e890](0x1e890.c) | `FUN_0001e890` | 构造按频段划分的发送速率掩码，核对传统速率和 HT、VHT 选择，超出设备能力的索引返回 -22。 | 已确认（静态）、重点复核 | — |
| [0x1eb9c](0x1eb9c.c) | `nl80211_set_tx_bitrate_mask` | 构造 108 字节的发送速率掩码，解析成功后调用驱动表的设置回调，缺少回调返回 -95。 | 已确认（静态）、重点复核 | — |
| [0x1ebd4](0x1ebd4.c) | `FUN_0001ebd4` | 功能未能确认；可见对 \_\_memzero、ieee80211\_hdrlen 的调用。 | 待确认 | — |
| [0x1ed58](0x1ed58.c) | `nl80211_channel_switch` | 功能未能确认；可见对 \_\_memzero、nla\_parse 的调用。 | 待确认 | — |
| [0x1ef50](0x1ef50.c) | `nl80211_set_beacon` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x1efb4](0x1efb4.c) | `FUN_0001efb4` | 功能未能确认；可见对 \_\_kmalloc、kmemdup 的调用。 | 待确认 | — |
| [0x1f0a8](0x1f0a8.c) | `nl80211_start_radar_detection` | 功能未能确认；可见对 reg\_get\_dfs\_region、cfg80211\_chandef\_dfs\_required 的调用。 | 待确认 | — |
| [0x1f190](0x1f190.c) | `nl80211_nan_add_func` | 功能未能确认；可见对 nla\_parse、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x1f564](0x1f564.c) | `nl80211_stop_nan` | 功能未能确认；可见对 cfg80211\_stop\_nan 的调用。 | 待确认 | — |
| [0x1f580](0x1f580.c) | `nl80211_stop_p2p_device` | 功能未能确认；可见对 cfg80211\_stop\_p2p\_device 的调用。 | 待确认 | — |
| [0x1f5a4](0x1f5a4.c) | `FUN_0001f5a4` | 功能未能确认；可见对 ieee80211\_get\_num\_supported\_channels、nla\_parse 的调用。 | 待确认 | — |
| [0x1fc54](0x1fc54.c) | `nl80211_set_wowlan` | 功能未能确认；可见对 kfree、sock\_release 的调用。 | 待确认 | — |
| [0x20318](0x20318.c) | `nl80211_leave_ocb` | 将调用转交给 cfg80211\_leave\_ocb。 | 已注释 | — |
| [0x20324](0x20324.c) | `nl80211_join_ocb` | 功能未能确认；可见对 cfg80211\_join\_ocb 的调用。 | 待确认 | — |
| [0x20350](0x20350.c) | `nl80211_leave_mesh` | 将调用转交给 cfg80211\_leave\_mesh。 | 已注释 | — |
| [0x2035c](0x2035c.c) | `FUN_0002035c` | 功能未能确认；可见对 \_\_sw\_hweight32、\_\_sw\_hweight8 的调用。 | 待确认 | — |
| [0x2041c](0x2041c.c) | `nl80211_join_mesh` | 功能未能确认；可见对 memcpy、cfg80211\_validate\_beacon\_int 的调用。 | 待确认 | — |
| [0x20648](0x20648.c) | `FUN_00020648` | 功能未能确认；可见对 cfg80211\_set\_monitor\_channel、cfg80211\_reg\_can\_beacon\_relax 的调用。 | 待确认 | — |
| [0x20740](0x20740.c) | `nl80211_set_channel` | 将调用转交给 FUN\_00020648。 | 已注释 | — |
| [0x20750](0x20750.c) | `nl80211_tx_mgmt` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x20950](0x20950.c) | `nl80211_register_mgmt` | 功能未能确认；可见对 cfg80211\_mlme\_register\_mgmt 的调用。 | 待确认 | — |
| [0x209a4](0x209a4.c) | `nl80211_wiphy_netns` | 功能未能确认；可见对 get\_net\_ns\_by\_fd、get\_net\_ns\_by\_pid 的调用。 | 待确认 | — |
| [0x209d4](0x209d4.c) | `nl80211_disconnect` | 功能未能确认；可见对 mutex\_lock、cfg80211\_disconnect 的调用。 | 待确认 | — |
| [0x20a28](0x20a28.c) | `FUN_00020a28` | 功能未能确认；可见对 \_\_memzero、memcpy 的调用。 | 待确认 | — |
| [0x20b50](0x20b50.c) | `nl80211_start_ap` | 功能未能确认；可见对 \_\_memzero、cfg80211\_validate\_beacon\_int 的调用。 | 待确认 | — |
| [0x20e60](0x20e60.c) | `nl80211_leave_ibss` | 功能未能确认；可见对 cfg80211\_leave\_ibss 的调用。 | 待确认 | — |
| [0x20e88](0x20e88.c) | `nl80211_disassociate` | 功能未能确认；可见对 mutex\_lock、cfg80211\_mlme\_disassoc 的调用。 | 待确认 | — |
| [0x20f4c](0x20f4c.c) | `nl80211_deauthenticate` | 功能未能确认；可见对 mutex\_lock、cfg80211\_mlme\_deauth 的调用。 | 待确认 | — |
| [0x21010](0x21010.c) | `nl80211_associate` | 功能未能确认；可见对 mutex\_lock、cfg80211\_mlme\_assoc 的调用。 | 待确认 | — |
| [0x21248](0x21248.c) | `nl80211_stop_sched_scan` | 功能未能确认；可见对 \_\_cfg80211\_stop\_sched\_scan 的调用。 | 待确认 | — |
| [0x2126c](0x2126c.c) | `nl80211_req_set_reg` | 功能未能确认；可见对 regulatory\_hint\_user、regulatory\_hint\_indoor 的调用。 | 待确认 | — |
| [0x212c4](0x212c4.c) | `nl80211_set_reg` | 功能未能确认；可见对 reg\_is\_valid\_request、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x21444](0x21444.c) | `FUN_00021444` | 功能未能确认；可见对 strlen、nla\_put 的调用。 | 待确认 | — |
| [0x215a0](0x215a0.c) | `FUN_000215a0` | 功能未能确认；可见对 dev\_get\_by\_index、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x21608](0x21608.c) | `nl80211_stop_ap` | 将调用转交给 cfg80211\_stop\_ap。 | 已注释 | — |
| [0x21618](0x21618.c) | `nl80211_set_interface` | 功能未能确认；可见对 \_\_memzero、mutex\_lock 的调用。 | 待确认 | — |
| [0x217e0](0x217e0.c) | `FUN_000217e0` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x21850](0x21850.c) | `FUN_00021850` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x220cc](0x220cc.c) | `cfg80211_new_sta` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x2217c](0x2217c.c) | `cfg80211_del_sta_sinfo` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x22244](0x22244.c) | `nl80211_get_station` | 功能未能确认；可见对 \_\_memzero、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x222fc](0x222fc.c) | `FUN_000222fc` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x22364](0x22364.c) | `nl80211_set_station` | 功能未能确认；可见对 \_\_memzero、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x224e8](0x224e8.c) | `nl80211_new_station` | 功能未能确认；可见对 \_\_memzero、disableIRQinterrupts 的调用。 | 待确认 | — |
| [0x22720](0x22720.c) | `cfg80211_ready_on_channel` | 功能未能确认；可见对 func\_0x0002271c 的调用。 | 待确认 | — |
| [0x22750](0x22750.c) | `cfg80211_remain_on_channel_expired` | 功能未能确认；可见对 func\_0x0002271c 的调用。 | 待确认 | — |
| [0x22780](0x22780.c) | `__cfg80211_alloc_reply_skb` | 功能未能确认；可见对 func\_0x0002271c、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x227d0](0x227d0.c) | `nl80211_post_doit` | 功能未能确认；可见对 disableIRQinterrupts、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x22824](0x22824.c) | `FUN_00022824` | 功能未能确认；可见对 \_\_memzero、nla\_parse 的调用。 | 待确认 | — |
| [0x22950](0x22950.c) | `nl80211_del_key` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x22aa4](0x22aa4.c) | `nl80211_set_key` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x22be4](0x22be4.c) | `nl80211_new_key` | 功能未能确认；可见对 cfg80211\_validate\_key\_settings、mutex\_lock 的调用。 | 待确认 | — |
| [0x22cc4](0x22cc4.c) | `nl80211_authenticate` | 功能未能确认；可见对 mutex\_lock、cfg80211\_mlme\_auth 的调用。 | 待确认 | — |
| [0x22e98](0x22e98.c) | `cfg80211_rx_unprot_mlme_mgmt` | 功能未能确认；可见对 func\_0x0002271c、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x22ef4](0x22ef4.c) | `cfg80211_gtk_rekey_notify` | 功能未能确认；可见对 func\_0x0002271c、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x23040](0x23040.c) | `cfg80211_pmksa_candidate_notify` | 功能未能确认；可见对 func\_0x0002271c、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x231b0](0x231b0.c) | `nl80211_netlink_notify` | 功能未能确认；可见对 queue\_work\_on、cfg80211\_mlme\_unregister\_socket 的调用。 | 待确认 | — |
| [0x23338](0x23338.c) | `FUN_00023338` | 功能未能确认；可见对 kmem\_cache\_alloc、\_\_memzero 的调用。 | 待确认 | — |
| [0x23458](0x23458.c) | `nl80211_join_ibss` | 功能未能确认；可见对 \_\_memzero、cfg80211\_validate\_beacon\_int 的调用。 | 待确认 | — |
| [0x236e0](0x236e0.c) | `FUN_000236e0` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x237f8](0x237f8.c) | `cfg80211_ch_switch_started_notify` | 功能未能确认；可见对 func\_0x0002271c 的调用。 | 待确认 | — |
| [0x23810](0x23810.c) | `cfg80211_ch_switch_notify` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2386c](0x2386c.c) | `FUN_0002386c` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x23a74](0x23a74.c) | `FUN_00023a74` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x23b10](0x23b10.c) | `FUN_00023b10` | 功能未能确认；可见对 genlmsg\_put、nla\_put 的调用。 | 待确认 | — |
| [0x23d20](0x23d20.c) | `FUN_00023d20` | 功能未能确认；可见对 genlmsg\_put、reg\_last\_request\_cell\_base 的调用。 | 待确认 | — |
| [0x23e24](0x23e24.c) | `nl80211_get_reg_dump` | 功能未能确认；可见对 rtnl\_lock、get\_wiphy\_regdom 的调用。 | 待确认 | — |
| [0x23ecc](0x23ecc.c) | `FUN_00023ecc` | 功能未能确认；可见对 nla\_parse、nla\_memcpy 的调用。 | 待确认 | — |
| [0x23f7c](0x23f7c.c) | `nl80211_dump_interface` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x24094](0x24094.c) | `nl80211_dump_wiphy` | 功能未能确认；可见对 rtnl\_lock、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x241b0](0x241b0.c) | `FUN_000241b0` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x242a4](0x242a4.c) | `nl80211_set_wiphy` | 处理 nl80211 无线设备配置，解析队列参数并按四字节对齐逐项调用驱动，任一项出错即返回。 | 已确认（静态）、重点复核 | — |
| [0x2461c](0x2461c.c) | `nl80211_get_reg_do` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x24788](0x24788.c) | `nl80211_testmode_dump` | 功能未能确认；可见对 rtnl\_lock、nla\_parse 的调用。 | 待确认 | — |
| [0x24968](0x24968.c) | `FUN_00024968` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x24a30](0x24a30.c) | `nl80211_vendor_cmd_dump` | 功能未能确认；可见对 rtnl\_lock、nla\_parse 的调用。 | 待确认 | — |
| [0x24d78](0x24d78.c) | `FUN_00024d78` | 功能未能确认；可见对 nla\_parse、software\_udf 的调用。 | 待确认 | — |
| [0x24e60](0x24e60.c) | `nl80211_dump_scan` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x2529c](0x2529c.c) | `nl80211_dump_station` | 功能未能确认；可见对 rtnl\_lock、\_\_memzero 的调用。 | 待确认 | — |
| [0x25350](0x25350.c) | `nl80211_dump_mpath` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x253ec](0x253ec.c) | `nl80211_dump_mpp` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x25488](0x25488.c) | `nl80211_dump_survey` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x25538](0x25538.c) | `nl80211_pre_doit` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x2563c](0x2563c.c) | `nl80211_testmode_do` | 功能未能确认；通过 \*piVar3 + 0xd4 处的函数指针间接调用。 | 待确认 | — |
| [0x256a4](0x256a4.c) | `nl80211_vendor_cmd` | 功能未能确认；可见将 param\_2 写入 iVar7 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x25778](0x25778.c) | `nl80211_connect` | 功能未能确认；可见对 \_\_memzero、kzfree 的调用。 | 待确认 | — |
| [0x25bcc](0x25bcc.c) | `cfg80211_rdev_free_coalesce` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x25c24](0x25c24.c) | `nl80211_set_coalesce` | 功能未能确认；可见对 cfg80211\_rdev\_free\_coalesce、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x25f88](0x25f88.c) | `nl80211_notify_wiphy` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x26048](0x26048.c) | `nl80211_notify_iface` | 功能未能确认；可见对 warn\_slowpath\_null、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x26104](0x26104.c) | `nl80211_new_interface` | 功能未能确认；可见对 cfg80211\_destroy\_ifaces、\_\_memzero 的调用。 | 待确认 | — |
| [0x2639c](0x2639c.c) | `nl80211_send_scan_start` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x26428](0x26428.c) | `nl80211_trigger_scan` | 功能未能确认；可见对 ieee80211\_get\_num\_supported\_channels、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x2688c](0x2688c.c) | `nl80211_build_scan_msg` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x268d0](0x268d0.c) | `nl80211_send_scan_result` | 功能未能确认；可见对 warn\_slowpath\_null、netlink\_broadcast 的调用。 | 待确认 | — |
| [0x26930](0x26930.c) | `nl80211_send_sched_scan_results` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x269bc](0x269bc.c) | `nl80211_send_sched_scan` | 功能未能确认；可见对 \_\_alloc\_skb、kfree\_skb 的调用。 | 待确认 | — |
| [0x26a54](0x26a54.c) | `nl80211_start_sched_scan` | 功能未能确认；可见对 kfree、nl80211\_send\_sched\_scan 的调用。 | 待确认 | — |
| [0x26ae4](0x26ae4.c) | `nl80211_common_reg_change_event` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x26c5c](0x26c5c.c) | `nl80211_send_rx_auth` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26c78](0x26c78.c) | `nl80211_send_rx_assoc` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26c90](0x26c90.c) | `nl80211_send_deauth` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26cac](0x26cac.c) | `nl80211_send_disassoc` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26cc8](0x26cc8.c) | `nl80211_send_auth_timeout` | 将调用转交给 FUN\_0001bd4c。 | 已注释 | — |
| [0x26cdc](0x26cdc.c) | `nl80211_send_assoc_timeout` | 将调用转交给 FUN\_0001bd4c。 | 已注释 | — |
| [0x26cf0](0x26cf0.c) | `nl80211_send_connect_result` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x26e84](0x26e84.c) | `nl80211_send_roamed` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x26fc8](0x26fc8.c) | `nl80211_send_disconnected` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x27128](0x27128.c) | `nl80211_send_ibss_bssid` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x27230](0x27230.c) | `nl80211_michael_mic_failure` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x27384](0x27384.c) | `nl80211_send_beacon_hint_event` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x2749c](0x2749c.c) | `nl80211_send_mgmt` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x27608](0x27608.c) | `nl80211_radar_notify` | 功能未能确认；可见对 \_\_alloc\_skb、genlmsg\_put 的调用。 | 待确认 | — |
| [0x27750](0x27750.c) | `nl80211_send_ap_stopped` | 功能未能确认；可见对 software\_udf、\_\_alloc\_skb 的调用。 | 待确认 | — |
| [0x27854](0x27854.c) | `nl80211_init` | 功能未能确认；可见对 \_\_genl\_register\_family、netlink\_register\_notifier 的调用。 | 待确认 | — |
| [0x278a4](0x278a4.c) | `nl80211_exit` | 功能未能确认；可见对 netlink\_unregister\_notifier、genl\_unregister\_family 的调用。 | 待确认 | — |
| [0x278c0](0x278c0.c) | `cfg80211_rx_assoc_resp` | 功能未能确认；可见对 software\_udf、cfg80211\_sme\_rx\_assoc\_resp 的调用。 | 待确认 | — |
| [0x27970](0x27970.c) | `FUN_00027970` | 功能未能确认；可见对 software\_udf、nl80211\_send\_deauth 的调用。 | 待确认 | — |
| [0x279f8](0x279f8.c) | `FUN_000279f8` | 功能未能确认；可见对 software\_udf、nl80211\_send\_disassoc 的调用。 | 待确认 | — |
| [0x27a88](0x27a88.c) | `cfg80211_rx_mlme_mgmt` | 功能未能确认；可见对 warn\_slowpath\_null、software\_udf 的调用。 | 待确认 | — |
| [0x27b00](0x27b00.c) | `cfg80211_tx_mlme_mgmt` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x27b30](0x27b30.c) | `cfg80211_abandon_assoc` | 功能未能确认；可见对 cfg80211\_sme\_abandon\_assoc、HintPreloadData 的调用。 | 待确认 | — |
| [0x27b80](0x27b80.c) | `cfg80211_michael_mic_failure` | 功能未能确认；可见对 software\_udf、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x27c38](0x27c38.c) | `FUN_00027c38` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x27cf0](0x27cf0.c) | `cfg80211_rx_mgmt` | 功能未能确认；可见对 software\_udf、ieee80211\_hdrlen 的调用。 | 待确认 | — |
| [0x27dbc](0x27dbc.c) | `cfg80211_cac_event` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x27e84](0x27e84.c) | `cfg80211_auth_timeout` | 功能未能确认；可见对 nl80211\_send\_auth\_timeout、cfg80211\_sme\_auth\_timeout 的调用。 | 待确认 | — |
| [0x27eac](0x27eac.c) | `cfg80211_assoc_timeout` | 功能未能确认；可见对 func\_0x00027e80、nl80211\_send\_assoc\_timeout 的调用。 | 待确认 | — |
| [0x27f10](0x27f10.c) | `cfg80211_radar_event` | 功能未能确认；可见对 cfg80211\_set\_dfs\_state、queue\_delayed\_work\_on 的调用。 | 待确认 | — |
| [0x27f58](0x27f58.c) | `cfg80211_mlme_auth` | 功能未能确认；可见对 cfg80211\_get\_bss、cfg80211\_put\_bss 的调用。 | 待确认 | — |
| [0x2800c](0x2800c.c) | `cfg80211_oper_and_ht_capa` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x28034](0x28034.c) | `cfg80211_oper_and_vht_capa` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x2805c](0x2805c.c) | `cfg80211_mlme_assoc` | 功能未能确认；可见对 cfg80211\_oper\_and\_ht\_capa、cfg80211\_oper\_and\_vht\_capa 的调用。 | 待确认 | — |
| [0x2811c](0x2811c.c) | `cfg80211_mlme_deauth` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x68 处的操作。 | 待确认 | — |
| [0x281a0](0x281a0.c) | `cfg80211_mlme_disassoc` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x28218](0x28218.c) | `cfg80211_mlme_down` | 功能未能确认；可见对 cfg80211\_mlme\_deauth 的调用。 | 待确认 | — |
| [0x28254](0x28254.c) | `cfg80211_mlme_unreg_wk` | 功能未能确认；可见对 rtnl\_lock、rtnl\_unlock 的调用。 | 待确认 | — |
| [0x2826c](0x2826c.c) | `cfg80211_mlme_register_mgmt` | 功能未能确认；可见对 software\_udf、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x28398](0x28398.c) | `cfg80211_mlme_unregister_socket` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x2845c](0x2845c.c) | `cfg80211_mlme_purge_registrations` | 功能未能确认；可见对 software\_udf、\_\_local\_bh\_enable\_ip 的调用。 | 待确认 | — |
| [0x284b4](0x284b4.c) | `cfg80211_mlme_mgmt_tx` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x2862c](0x2862c.c) | `cfg80211_dfs_channels_update_work` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_chandef\_create 的调用。 | 待确认 | — |
| [0x28710](0x28710.c) | `cfg80211_ibss_joined` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x28798](0x28798.c) | `FUN_00028798` | 功能未能确认；可见对 warn\_slowpath\_null、kzfree 的调用。 | 待确认 | — |
| [0x288b4](0x288b4.c) | `FUN_000288b4` | 功能未能确认；可见对 software\_udf、kzfree 的调用。 | 待确认 | — |
| [0x28978](0x28978.c) | `__cfg80211_ibss_joined` | 功能未能确认；可见对 warn\_slowpath\_null、cfg80211\_get\_bss 的调用。 | 待确认 | — |
| [0x28a80](0x28a80.c) | `cfg80211_join_ibss` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x28ad4](0x28ad4.c) | `cfg80211_clear_ibss` | 功能未能确认；可见对 mutex\_lock、mutex\_unlock 的调用。 | 待确认 | — |
| [0x28af8](0x28af8.c) | `__cfg80211_leave_ibss` | 功能未能确认；通过 \*param\_1 + 0xb8 处的函数指针间接调用。 | 待确认 | — |
| [0x28b2c](0x28b2c.c) | `cfg80211_leave_ibss` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_leave\_ibss 的调用。 | 待确认 | — |
| [0x28b58](0x28b58.c) | `cfg80211_ibss_wext_join` | 功能未能确认；可见对 cfg80211\_chandef\_create、kmemdup 的调用。 | 待确认 | — |
| [0x28c58](0x28c58.c) | `cfg80211_ibss_wext_siwfreq` | 功能未能确认；可见对 software\_udf、cfg80211\_wext\_freq 的调用。 | 待确认 | — |
| [0x28d38](0x28d38.c) | `cfg80211_ibss_wext_giwfreq` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x28d94](0x28d94.c) | `cfg80211_ibss_wext_siwessid` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x28e60](0x28e60.c) | `cfg80211_ibss_wext_giwessid` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x28ee0](0x28ee0.c) | `cfg80211_ibss_wext_siwap` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x28ff8](0x28ff8.c) | `cfg80211_ibss_wext_giwap` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x29060](0x29060.c) | `FUN_00029060` | 功能未能确认；可见对 kfree 的调用。 | 待确认 | — |
| [0x29080](0x29080.c) | `FUN_00029080` | 功能未能确认；可见对 software\_udf、rtnl\_is\_locked 的调用。 | 待确认 | — |
| [0x29254](0x29254.c) | `FUN_00029254` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x29464](0x29464.c) | `cfg80211_disconnected` | 功能未能确认；可见对 software\_udf、\_\_kmalloc 的调用。 | 待确认 | — |
| [0x294e0](0x294e0.c) | `cfg80211_roamed_bss` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x29598](0x29598.c) | `cfg80211_roamed` | 功能未能确认；可见对 cfg80211\_get\_bss、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x295f0](0x295f0.c) | `FUN_000295f0` | 功能未能确认；可见对 software\_udf、cfg80211\_get\_bss 的调用。 | 待确认 | — |
| [0x29668](0x29668.c) | `cfg80211_connect_bss` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x29770](0x29770.c) | `disconnect_work` | 功能未能确认；可见对 rtnl\_lock、mutex\_lock 的调用。 | 待确认 | — |
| [0x297ec](0x297ec.c) | `cfg80211_sme_scan_done` | 功能未能确认；可见对 mutex\_lock、software\_udf 的调用。 | 待确认 | — |
| [0x29848](0x29848.c) | `cfg80211_sme_rx_assoc_resp` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x298ac](0x298ac.c) | `cfg80211_sme_deauth` | 将调用转交给 FUN\_00029060，不传入参数。 | 已注释 | — |
| [0x298b4](0x298b4.c) | `cfg80211_sme_auth_timeout` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x298dc](0x298dc.c) | `cfg80211_sme_disassoc` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x29904](0x29904.c) | `cfg80211_sme_assoc_timeout` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x2992c](0x2992c.c) | `cfg80211_sme_abandon_assoc` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x29954](0x29954.c) | `__cfg80211_connect_result` | 功能未能确认；可见对 warn\_slowpath\_null、cfg80211\_put\_bss 的调用。 | 待确认 | — |
| [0x29c2c](0x29c2c.c) | `cfg80211_conn_work` | 功能未能确认；可见对 rtnl\_lock、mutex\_lock 的调用。 | 待确认 | — |
| [0x29ccc](0x29ccc.c) | `cfg80211_sme_rx_auth` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x29d70](0x29d70.c) | `__cfg80211_roamed` | 功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x29ed4](0x29ed4.c) | `__cfg80211_disconnected` | 功能未能确认；可见对 software\_udf、HintPreloadData 的调用。 | 待确认 | — |
| [0x2a00c](0x2a00c.c) | `cfg80211_connect` | 功能未能确认；可见对 memcmp、cfg80211\_oper\_and\_ht\_capa 的调用。 | 待确认 | — |
| [0x2a3b8](0x2a3b8.c) | `cfg80211_disconnect` | 功能未能确认；可见对 kzfree、cfg80211\_mlme\_down 的调用。 | 待确认 | — |
| [0x2a46c](0x2a46c.c) | `cfg80211_autodisconnect_wk` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x2a4c8](0x2a4c8.c) | `cfg80211_chandef_valid` | 功能未能确认；根据 param\_1\[1\] 分派处理分支。 | 待确认 | — |
| [0x2a5a0](0x2a5a0.c) | `FUN_0002a5a0` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a5e4](0x2a5e4.c) | `FUN_0002a5e4` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a630](0x2a630.c) | `FUN_0002a630` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a684](0x2a684.c) | `FUN_0002a684` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a6dc](0x2a6dc.c) | `FUN_0002a6dc` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a728](0x2a728.c) | `FUN_0002a728` | 功能未能确认；可见对 \_\_ieee80211\_get\_channel 的调用。 | 待确认 | — |
| [0x2a784](0x2a784.c) | `cfg80211_chandef_usable` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2a8c4](0x2a8c4.c) | `cfg80211_chandef_create` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2a928](0x2a928.c) | `FUN_0002a928` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2a9c4](0x2a9c4.c) | `cfg80211_chandef_compatible` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2aa5c](0x2aa5c.c) | `FUN_0002aa5c` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2aa80](0x2aa80.c) | `cfg80211_chandef_dfs_required` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2ab48](0x2ab48.c) | `FUN_0002ab48` | 功能未能确认；可见对 cfg80211\_chandef\_dfs\_required、cfg80211\_chandef\_valid 的调用。 | 待确认 | — |
| [0x2ac08](0x2ac08.c) | `cfg80211_reg_can_beacon` | 将调用转交给 FUN\_0002ab48，不传入参数。 | 已注释 | — |
| [0x2ac14](0x2ac14.c) | `cfg80211_reg_can_beacon_relax` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x2ac78](0x2ac78.c) | `cfg80211_set_dfs_state` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2ace4](0x2ace4.c) | `cfg80211_chandef_dfs_usable` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2ad98](0x2ad98.c) | `cfg80211_chandef_dfs_cac_time` | 功能未能确认；可见对 cfg80211\_chandef\_valid、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2ae10](0x2ae10.c) | `cfg80211_set_monitor_channel` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x2ae74](0x2ae74.c) | `cfg80211_get_chan_state` | 功能未能确认；可见对 warn\_slowpath\_null、cfg80211\_chandef\_dfs\_required 的调用。 | 待确认 | — |
| [0x2afc8](0x2afc8.c) | `cfg80211_get_drvinfo` | 功能未能确认；可见对 strlcpy 的调用。 | 待确认 | — |
| [0x2b048](0x2b048.c) | `__cfg80211_join_mesh` | 功能未能确认；可见对 LZCOUNT、ieee80211\_mandatory\_rates 的调用。 | 待确认 | — |
| [0x2b170](0x2b170.c) | `cfg80211_join_mesh` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_join\_mesh 的调用。 | 待确认 | — |
| [0x2b1a4](0x2b1a4.c) | `cfg80211_set_mesh_channel` | 功能未能确认；检查条件 param\_3\[1\] == 0。 | 待确认 | — |
| [0x2b1fc](0x2b1fc.c) | `__cfg80211_leave_mesh` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x2b260](0x2b260.c) | `cfg80211_leave_mesh` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_leave\_mesh 的调用。 | 待确认 | — |
| [0x2b288](0x2b288.c) | `__cfg80211_stop_ap` | 功能未能确认；可见对 \_\_memzero、nl80211\_send\_ap\_stopped 的调用。 | 待确认 | — |
| [0x2b300](0x2b300.c) | `cfg80211_stop_ap` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_stop\_ap 的调用。 | 待确认 | — |
| [0x2b32c](0x2b32c.c) | `__cfg80211_join_ocb` | 功能未能确认；可见对 warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2b378](0x2b378.c) | `cfg80211_join_ocb` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_join\_ocb 的调用。 | 待确认 | — |
| [0x2b3a4](0x2b3a4.c) | `__cfg80211_leave_ocb` | 功能未能确认；可见对 \_\_memzero 的调用。 | 待确认 | — |
| [0x2b3d8](0x2b3d8.c) | `cfg80211_leave_ocb` | 功能未能确认；可见对 mutex\_lock、\_\_cfg80211\_leave\_ocb 的调用。 | 待确认 | — |
| [0x2b400](0x2b400.c) | `cfg80211_wext_giwmode` | 功能未能确认；根据 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x1cc) + 4) 分派处理分支。 | 待确认 | — |
| [0x2b454](0x2b454.c) | `cfg80211_wext_giwrts` | 功能未能确认；可见将 1 写入 param\_3 偏移 1 处的操作。 | 待确认 | — |
| [0x2b474](0x2b474.c) | `cfg80211_wext_giwfrag` | 功能未能确认；可见将 1 写入 param\_3 偏移 1 处的操作。 | 待确认 | — |
| [0x2b494](0x2b494.c) | `cfg80211_wext_giwretry` | 功能未能确认。 | 待确认 | — |
| [0x2b4e8](0x2b4e8.c) | `cfg80211_wext_siwauth` | 功能未能确认；根据 \*(ushort \*)((int)param\_3 + 6) &amp; 0xfff 分派处理分支。 | 待确认 | — |
| [0x2b6d4](0x2b6d4.c) | `cfg80211_wext_giwauth` | 直接返回常量 0xffffffa1。 | 已注释 | — |
| [0x2b6dc](0x2b6dc.c) | `cfg80211_wext_giwpower` | 功能未能确认。 | 待确认 | — |
| [0x2b6f0](0x2b6f0.c) | `cfg80211_wext_giwname` | 功能未能确认。 | 待确认 | — |
| [0x2b70c](0x2b70c.c) | `cfg80211_wext_siwretry` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x2b78c](0x2b78c.c) | `cfg80211_wext_siwpower` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x2b814](0x2b814.c) | `cfg80211_wext_siwpmksa` | 功能未能确认；可见对 software\_udf、\_\_memzero 的调用。 | 待确认 | — |
| [0x2b89c](0x2b89c.c) | `cfg80211_wext_siwrate` | 功能未能确认；可见对 software\_udf、\_\_memzero 的调用。 | 待确认 | — |
| [0x2b9a4](0x2b9a4.c) | `cfg80211_wext_giwrange` | 功能未能确认；可见对 \_\_memzero、ieee80211\_frequency\_to\_channel 的调用。 | 待确认 | — |
| [0x2bbac](0x2bbac.c) | `cfg80211_wireless_stats` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x2bce4](0x2bce4.c) | `cfg80211_wext_giwencode` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2bd58](0x2bd58.c) | `FUN_0002bd58` | 功能未能确认；可见对 kmem\_cache\_alloc、\_\_cfg80211\_leave\_ibss 的调用。 | 待确认 | — |
| [0x2c130](0x2c130.c) | `cfg80211_wext_siwencodeext` | 功能未能确认；可见对 software\_udf、\_\_memzero 的调用。 | 待确认 | — |
| [0x2c30c](0x2c30c.c) | `cfg80211_wext_siwtxpower` | 功能未能确认；可见对 software\_udf、queue\_work\_on 的调用。 | 待确认 | — |
| [0x2c37c](0x2c37c.c) | `cfg80211_wext_giwrate` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x2c42c](0x2c42c.c) | `cfg80211_wext_giwessid` | 功能未能确认；可见对 cfg80211\_ibss\_wext\_giwessid、cfg80211\_mgd\_wext\_giwessid 的调用。 | 待确认 | — |
| [0x2c454](0x2c454.c) | `cfg80211_wext_siwessid` | 功能未能确认；可见对 cfg80211\_ibss\_wext\_siwessid、cfg80211\_mgd\_wext\_siwessid 的调用。 | 待确认 | — |
| [0x2c478](0x2c478.c) | `cfg80211_wext_giwfreq` | 功能未能确认；可见对 software\_udf、cfg80211\_mgd\_wext\_giwfreq 的调用。 | 待确认 | — |
| [0x2c4e4](0x2c4e4.c) | `cfg80211_wext_siwrts` | 功能未能确认；可见对 func\_0x0002c4e0 的调用。 | 待确认 | — |
| [0x2c534](0x2c534.c) | `cfg80211_wext_siwfrag` | 功能未能确认；可见对 func\_0x0002c4e0 的调用。 | 待确认 | — |
| [0x2c588](0x2c588.c) | `cfg80211_wext_giwtxpower` | 功能未能确认；可见对 func\_0x0002c4e0 的调用。 | 待确认 | — |
| [0x2c5d0](0x2c5d0.c) | `cfg80211_wext_siwmode` | 功能未能确认；可见对 \_\_memzero、cfg80211\_change\_iface 的调用。 | 待确认 | — |
| [0x2c628](0x2c628.c) | `cfg80211_wext_giwap` | 功能未能确认；可见对 cfg80211\_mgd\_wext\_giwap、cfg80211\_ibss\_wext\_giwap 的调用。 | 待确认 | — |
| [0x2c66c](0x2c66c.c) | `cfg80211_wext_siwap` | 功能未能确认；可见对 cfg80211\_mgd\_wext\_siwap、software\_udf 的调用。 | 待确认 | — |
| [0x2c6dc](0x2c6dc.c) | `cfg80211_wext_siwencode` | 功能未能确认；可见对 software\_udf、\_\_memzero 的调用。 | 待确认 | — |
| [0x2c814](0x2c814.c) | `cfg80211_wext_freq` | 功能未能确认；可见对 ieee80211\_channel\_to\_frequency、\_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x2c878](0x2c878.c) | `cfg80211_wext_siwfreq` | 功能未能确认；可见对 software\_udf、cfg80211\_ibss\_wext\_siwfreq 的调用。 | 待确认 | — |
| [0x2c924](0x2c924.c) | `cfg80211_mgd_wext_connect` | 功能未能确认；可见对 rtnl\_is\_locked、printk 的调用。 | 待确认 | — |
| [0x2ca10](0x2ca10.c) | `cfg80211_mgd_wext_siwfreq` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2cb08](0x2cb08.c) | `cfg80211_mgd_wext_giwfreq` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x2cb64](0x2cb64.c) | `cfg80211_mgd_wext_siwessid` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2cc50](0x2cc50.c) | `cfg80211_mgd_wext_giwessid` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x2ccf4](0x2ccf4.c) | `cfg80211_mgd_wext_siwap` | 功能未能确认；可见对 software\_udf、warn\_slowpath\_null 的调用。 | 待确认 | — |
| [0x2cdf4](0x2cdf4.c) | `cfg80211_mgd_wext_giwap` | 功能未能确认；可见对 warn\_slowpath\_null、mutex\_lock 的调用。 | 待确认 | — |
| [0x2ce4c](0x2ce4c.c) | `cfg80211_wext_siwgenie` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x2cef4](0x2cef4.c) | `cfg80211_wext_siwmlme` | 功能未能确认；可见对 software\_udf、mutex\_lock 的调用。 | 待确认 | — |
| [0x2cf58](0x2cf58.c) | `cfg80211_pernet_exit` | 功能未能确认；可见对 rtnl\_lock、cfg80211\_switch\_netns 的调用。 | 待确认 | — |
| [0x2cfa4](0x2cfa4.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x2d038](0x2d038.c) | `regulatory_init` | 功能未能确认；可见对 platform\_device\_register\_full、warn\_slowpath\_fmt 的调用。 | 待确认 | — |
| [0x2d0fe](0x2d0fe.c) | `cleanup_module` | 功能未能确认；可见对 debugfs\_remove、nl80211\_exit 的调用。 | 待确认 | — |
