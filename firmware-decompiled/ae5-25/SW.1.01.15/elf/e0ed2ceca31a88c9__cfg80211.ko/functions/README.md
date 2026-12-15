<!-- index_readmes.py -->

# cfg80211.ko · ARM:LE:32:v8 · e0ed2ceca31a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 518 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10110 → 0x10128 → 0x10140 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x2d0fe](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `cfg80211_rfkill_poll` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | — |
| [0x10034](0x10034.c) | `cfg80211_rfkill_sync_work` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10038](0x10038.c) | `FUN_00010038` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、strlen、sscanf，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10110](0x10110.c) | `cfg80211_event_work` | 实现 cfg80211\_event\_work：处理相关业务逻辑；调用 rtnl\_lock、cfg80211\_process\_rdev\_events、rtnl\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10128](0x10128.c) | `cfg80211_sched_scan_stop_wk` | 实现 cfg80211\_sched\_scan\_stop\_wk：清理、释放相关资源或注销对象；调用 rtnl\_lock、\_\_cfg80211\_stop\_sched\_scan、rtnl\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10140](0x10140.c) | `wiphy_new_nm` | 实现 wiphy\_new\_nm：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、\_\_kmalloc、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/core.c"，并访问全局量 LAB\_000102aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1060c](0x1060c.c) | `wiphy_unregister` | 实现 wiphy\_unregister：清理、释放相关资源或注销对象；调用 software\_udf、rtnl\_lock、rtnl\_unlock、init\_wait\_entry、prepare\_to\_wait\_event，使用字符串 "net/wireless/core.c"，并访问全局量 LAB\_0001072c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10780](0x10780.c) | `wiphy_register` | 实现 wiphy\_register：初始化、分配或创建对象并建立所需关联；调用 software\_udf、warn\_slowpath\_null、memcmp、ieee80211\_set\_bitrate\_flags、rtnl\_lock，使用字符串 "net/wireless/core.c"，并访问全局量 DAT\_00038904，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10dec](0x10dec.c) | `wiphy_free` | 将调用转交给 put\_device。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `wiphy_rfkill_start_polling` | 实现 wiphy\_rfkill\_start\_polling：初始化、分配或创建对象并建立所需关联；调用 func\_0x00010df8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e1c](0x10e1c.c) | `wiphy_rfkill_stop_polling` | 实现 wiphy\_rfkill\_stop\_polling：清理、释放相关资源或注销对象；调用 func\_0x00010df8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e28](0x10e28.c) | `wiphy_rfkill_set_hw_state` | 实现 wiphy\_rfkill\_set\_hw\_state：设置、写入或发送数据；调用 func\_0x00010df8、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e4c](0x10e4c.c) | `cfg80211_stop_iface` | 实现 cfg80211\_stop\_iface：清理、释放相关资源或注销对象；调用 func\_0x00010df8、\_\_kmalloc、kmem\_cache\_alloc、disableIRQinterrupts、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10eb0](0x10eb0.c) | `cfg80211_rdev_by_wiphy_idx` | 实现 cfg80211\_rdev\_by\_wiphy\_idx：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10f00](0x10f00.c) | `get_wiphy_idx` | 读取 wiphy\_idx。 | 已注释 | — |
| [0x10f10](0x10f10.c) | `wiphy_idx_to_wiphy` | 实现 wiphy\_idx\_to\_wiphy：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、cfg80211\_rdev\_by\_wiphy\_idx，使用字符串 "net/wireless/core.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f44](0x10f44.c) | `cfg80211_dev_rename` | 实现 cfg80211\_dev\_rename：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、strcmp、FUN\_00010038，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fd0](0x10fd0.c) | `cfg80211_switch_netns` | 实现 cfg80211\_switch\_netns：处理相关业务逻辑；调用 dev\_change\_net\_namespace、warn\_slowpath\_null、device\_rename，使用字符串 "wlan%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x110d0](0x110d0.c) | `cfg80211_stop_p2p_device` | 实现 cfg80211\_stop\_p2p\_device：清理、释放相关资源或注销对象；调用 rtnl\_is\_locked、printk、dump\_stack、warn\_slowpath\_null、\_\_\_cfg80211\_scan\_done，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11168](0x11168.c) | `cfg80211_stop_nan` | 实现 cfg80211\_stop\_nan：清理、释放相关资源或注销对象；调用 rtnl\_is\_locked、printk、dump\_stack、warn\_slowpath\_null，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111c8](0x111c8.c) | `cfg80211_shutdown_all_interfaces` | 实现 cfg80211\_shutdown\_all\_interfaces：清理、释放相关资源或注销对象；调用 software\_udf、rtnl\_is\_locked、printk、dump\_stack、cfg80211\_stop\_p2p\_device，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11244](0x11244.c) | `cfg80211_rfkill_set_block` | 实现 cfg80211\_rfkill\_set\_block：设置、写入或发送数据；调用 rtnl\_lock、cfg80211\_shutdown\_all\_interfaces、rtnl\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11264](0x11264.c) | `cfg80211_unregister_wdev` | 实现 cfg80211\_unregister\_wdev：清理、释放相关资源或注销对象；调用 software\_udf、rtnl\_is\_locked、printk、dump\_stack、warn\_slowpath\_null，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11314](0x11314.c) | `cfg80211_destroy_ifaces` | 实现 cfg80211\_destroy\_ifaces：清理、释放相关资源或注销对象；调用 rtnl\_is\_locked、printk、dump\_stack、disableIRQinterrupts、kfree，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x113c4](0x113c4.c) | `cfg80211_destroy_iface_wk` | 实现 cfg80211\_destroy\_iface\_wk：清理、释放相关资源或注销对象；调用 rtnl\_lock、cfg80211\_destroy\_ifaces、rtnl\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113dc](0x113dc.c) | `cfg80211_dev_free` | 实现 cfg80211\_dev\_free：清理、释放相关资源或注销对象；调用 kfree、cfg80211\_put\_bss，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1143c](0x1143c.c) | `cfg80211_update_iface_num` | 实现 cfg80211\_update\_iface\_num：设置、写入或发送数据；调用 rtnl\_is\_locked、printk、dump\_stack，使用字符串 "net/wireless/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1147c](0x1147c.c) | `__cfg80211_leave` | 实现 \_\_cfg80211\_leave：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、\_\_cfg80211\_leave\_ibss、\_\_cfg80211\_stop\_sched\_scan，使用字符串 "net/wireless/core.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11528](0x11528.c) | `cfg80211_leave` | 实现 cfg80211\_leave：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_leave、mutex\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11548](0x11548.c) | `cfg80211_netdev_notifier_call` | 实现 cfg80211\_netdev\_notifier\_call：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、cfg80211\_update\_iface\_num、mutex\_lock、cfg80211\_ibss\_wext\_join，使用字符串 "net/wireless/core.c"，并访问全局量 LAB\_00011596，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11894](0x11894.c) | `wiphy_uevent` | 直接返回常量 0。 | 已注释 | — |
| [0x11898](0x11898.c) | `wiphy_namespace` | 实现 wiphy\_namespace：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118a4](0x118a4.c) | `wiphy_dev_release` | 将调用转交给 cfg80211\_dev\_free。 | 已注释 | — |
| [0x118b0](0x118b0.c) | `name_show` | 实现 name\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118cc](0x118cc.c) | `address_mask_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x118e4](0x118e4.c) | `macaddress_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x118fc](0x118fc.c) | `index_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x11914](0x11914.c) | `addresses_show` | 实现 addresses\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%pM "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11970](0x11970.c) | `wiphy_sysfs_init` | 将调用转交给 \_\_class\_register。 | 已注释 | — |
| [0x11988](0x11988.c) | `wiphy_sysfs_exit` | 将调用转交给 class\_unregister。 | 已注释 | — |
| [0x11998](0x11998.c) | `ieee80211_radiotap_iterator_init` | 实现 ieee80211\_radiotap\_iterator\_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000119d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a04](0x11a04.c) | `ieee80211_radiotap_iterator_next` | 实现 ieee80211\_radiotap\_iterator\_next：处理相关业务逻辑；操作全局量 LAB\_00011b54、LAB\_00011a44，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11bf0](0x11bf0.c) | `ieee80211_get_response_rate` | 实现 ieee80211\_get\_response\_rate：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11c20](0x11c20.c) | `__ieee80211_get_channel` | 实现 \_\_ieee80211\_get\_channel：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11c5c](0x11c5c.c) | `ieee80211_get_mesh_hdrlen` | 实现 ieee80211\_get\_mesh\_hdrlen：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11c74](0x11c74.c) | `ieee80211_ie_split_ric` | 实现 ieee80211\_ie\_split\_ric：复制、移动或整理数据；操作全局量 LAB\_00011cbc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11cf8](0x11cf8.c) | `ieee80211_operating_class_to_band` | 实现 ieee80211\_operating\_class\_to\_band：处理相关业务逻辑；操作全局量 LAB\_00011d24，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d2c](0x11d2c.c) | `ieee80211_chandef_to_operating_class` | 实现 ieee80211\_chandef\_to\_operating\_class：处理相关业务逻辑；操作全局量 LAB\_00011e0a，按多分支选择处理路径，读写参数对象字段，使用常量 0x96c、0x9b4、0x143c。 | 已确认（静态）、重点复核 | — |
| [0x11edc](0x11edc.c) | `cfg80211_iter_sum_ifcombs` | 将 \*param\_2 + 1 写入 \*param\_2。 | 已注释 | — |
| [0x11ee4](0x11ee4.c) | `ieee80211_get_num_supported_channels` | 实现 ieee80211\_get\_num\_supported\_channels：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f00](0x11f00.c) | `ieee80211_mandatory_rates` | 实现 ieee80211\_mandatory\_rates：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "net/wireless/util.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11f50](0x11f50.c) | `cfg80211_get_p2p_attr` | 实现 cfg80211\_get\_p2p\_attr：查询、读取或获取所需数据；调用 memcpy，操作全局量 LAB\_00011f74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x120d8](0x120d8.c) | `ieee80211_data_from_8023` | 实现 ieee80211\_data\_from\_8023：处理相关业务逻辑；调用 skb\_pull、software\_udf、pskb\_expand\_head、skb\_push、memcpy，操作全局量 LAB\_000121f6，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12310](0x12310.c) | `FUN_00012310` | 内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、skb\_add\_rx\_frag，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12374](0x12374.c) | `ieee80211_amsdu_to_8023s` | 实现 ieee80211\_amsdu\_to\_8023s：处理相关业务逻辑；调用 skb\_copy\_bits、\_\_netdev\_alloc\_skb、skb\_put、FUN\_00012310、kfree\_skb，操作全局量 LAB\_0001264e、LAB\_0001246a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12698](0x12698.c) | `ieee80211_bss_get_ie` | 实现 ieee80211\_bss\_get\_ie：查询、读取或获取所需数据；调用 cfg80211\_find\_ie\_match，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126bc](0x126bc.c) | `cfg80211_iter_combinations` | 实现 cfg80211\_iter\_combinations：处理相关业务逻辑；调用 kmemdup、kfree，操作全局量 LAB\_00012792，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12814](0x12814.c) | `cfg80211_check_combinations` | 实现 cfg80211\_check\_combinations：检查条件或比较数据并返回判断结果；调用 cfg80211\_iter\_combinations，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12840](0x12840.c) | `cfg80211_is_gratuitous_arp_unsolicited_na` | 实现 cfg80211\_is\_gratuitous\_arp\_unsolicited\_na：检查条件或比较数据并返回判断结果；调用 \_\_pskb\_pull\_tail、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128f4](0x128f4.c) | `cfg80211_send_layer2_update` | 实现 cfg80211\_send\_layer2\_update：设置、写入或发送数据；调用 \_\_netdev\_alloc\_skb、skb\_put、eth\_type\_trans、\_\_memzero、netif\_rx\_ni，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12960](0x12960.c) | `ieee80211_channel_to_frequency` | 实现 ieee80211\_channel\_to\_frequency：处理相关业务逻辑；根据条件分支处理，使用常量 0x870、0xdb60、0x9b4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129b4](0x129b4.c) | `ieee80211_frequency_to_channel` | 实现 ieee80211\_frequency\_to\_channel：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9b4、0x967、0xafc9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a48](0x12a48.c) | `ieee80211_hdrlen` | 实现 ieee80211\_hdrlen：处理相关业务逻辑；根据条件分支处理，使用常量 0x300、0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a98](0x12a98.c) | `ieee80211_get_hdrlen_from_skb` | 实现 ieee80211\_get\_hdrlen\_from\_skb：查询、读取或获取所需数据；调用 ieee80211\_hdrlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ab8](0x12ab8.c) | `ieee80211_data_to_8023_exthdr` | 实现 ieee80211\_data\_to\_8023\_exthdr：处理相关业务逻辑；调用 ieee80211\_hdrlen、skb\_copy\_bits、\_\_pskb\_pull\_tail、skb\_push，操作全局量 LAB\_00012b5a、LAB\_00012d22，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12d44](0x12d44.c) | `cfg80211_get_station` | 实现 cfg80211\_get\_station：查询、读取或获取所需数据；调用 software\_udf，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12d70](0x12d70.c) | `cfg80211_calculate_bitrate` | 实现 cfg80211\_calculate\_bitrate：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "net/wireless/util.c"，并访问全局量 DAT\_0002d7b4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12ef8](0x12ef8.c) | `cfg80211_classify8021d` | 实现 cfg80211\_classify8021d：处理相关业务逻辑；调用 skb\_copy\_bits，操作全局量 LAB\_00012fba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12ffc](0x12ffc.c) | `cfg80211_free_nan_func` | 实现 cfg80211\_free\_nan\_func：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13064](0x13064.c) | `ieee80211_set_bitrate_flags` | 实现 ieee80211\_set\_bitrate\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "net/wireless/util.c"，并访问全局量 LAB\_000130a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13200](0x13200.c) | `cfg80211_supported_cipher_suite` | 实现 cfg80211\_supported\_cipher\_suite：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1322c](0x1322c.c) | `cfg80211_validate_key_settings` | 实现 cfg80211\_validate\_key\_settings：检查条件或比较数据并返回判断结果；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xffffffea、0xfa000、0xfac01。 | 已确认（静态）、重点复核 | — |
| [0x13398](0x13398.c) | `cfg80211_upload_connect_keys` | 实现 cfg80211\_upload\_connect\_keys：初始化、分配或创建对象并建立所需关联；调用 software\_udf、netdev\_err、kzfree，使用字符串 "failed to set defkey %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13444](0x13444.c) | `cfg80211_process_wdev_events` | 实现 cfg80211\_process\_wdev\_events：解析输入并执行相应处理流程；调用 disableIRQinterrupts、mutex\_lock、SBORROW4、LZCOUNT、\_\_cfg80211\_connect\_result，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13530](0x13530.c) | `cfg80211_process_rdev_events` | 实现 cfg80211\_process\_rdev\_events：解析输入并执行相应处理流程；调用 rtnl\_is\_locked、printk、dump\_stack、cfg80211\_process\_wdev\_events，使用字符串 "net/wireless/util.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1357c](0x1357c.c) | `cfg80211_change_iface` | 实现 cfg80211\_change\_iface：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、mutex\_lock、mutex\_unlock，使用字符串 "net/wireless/util.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1376c](0x1376c.c) | `cfg80211_validate_beacon_int` | 实现 cfg80211\_validate\_beacon\_int：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2707、0x360、0xffffffea。 | 已确认（静态）、重点复核 | — |
| [0x137a8](0x137a8.c) | `ieee80211_get_ratemask` | 实现 ieee80211\_get\_ratemask：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffea。 | 已确认（静态）、重点复核 | — |
| [0x13808](0x13808.c) | `FUN_00013808` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x180、0x200、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13854](0x13854.c) | `FUN_00013854` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 mutex\_lock、mutex\_unlock，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138c0](0x138c0.c) | `FUN_000138c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_kmalloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1392c](0x1392c.c) | `FUN_0001392c` | 内部函数：作为内部辅助例程执行数据处理；调用 call\_rcu\_sched，操作全局量 DAT\_000352e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13958](0x13958.c) | `FUN_00013958` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_is\_locked、printk、dump\_stack、call\_rcu\_sched、FUN\_0001392c，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT\_00035310，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x139e8](0x139e8.c) | `FUN_000139e8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl80211\_send\_beacon\_hint\_event，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13a8c](0x13a8c.c) | `reg_check_chans_work` | 实现 reg\_check\_chans\_work：检查条件或比较数据并返回判断结果；调用 rtnl\_lock、software\_udf、rtnl\_is\_locked、printk、dump\_stack，使用字符串 "net/wireless/reg.c"，并访问全局量 LAB\_00013bb0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x13c0c](0x13c0c.c) | `FUN_00013c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 queue\_work\_on，操作全局量 DAT\_00035318、DAT\_00035314，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c64](0x13c64.c) | `regulatory_hint_core` | 实现 regulatory\_hint\_core：处理相关业务逻辑；调用 kmem\_cache\_alloc、FUN\_00013c0c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13ca0](0x13ca0.c) | `regulatory_hint_user` | 实现 regulatory\_hint\_user：处理相关业务逻辑；调用 warn\_slowpath\_null、kmem\_cache\_alloc、FUN\_00013c0c，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT\_00038910，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d08](0x13d08.c) | `regulatory_hint` | 实现 regulatory\_hint：处理相关业务逻辑；调用 warn\_slowpath\_null、kmem\_cache\_alloc、get\_wiphy\_idx、FUN\_00013c0c，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT\_00038910，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d84](0x13d84.c) | `FUN_00013d84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、mod\_delayed\_work\_on、FUN\_00013958，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT\_00038914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14060](0x14060.c) | `crda_timeout_work` | 实现 crda\_timeout\_work：执行同步、等待或加解锁操作；调用 rtnl\_lock、FUN\_00013d84、rtnl\_unlock，操作全局量 DAT\_00038910。 | 已确认（静态）、重点复核 | — |
| [0x14080](0x14080.c) | `FUN_00014080` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001411a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1414c](0x1414c.c) | `FUN_0001414c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000141f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14228](0x14228.c) | `FUN_00014228` | 内部函数：作为内部辅助例程执行数据处理；调用 cancel\_delayed\_work、queue\_work\_on，操作全局量 DAT\_00035314、DAT\_00035370，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1426c](0x1426c.c) | `reg_initiator_name` | 实现 reg\_initiator\_name：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "net/wireless/reg.c"，并访问全局量 PTR\_DAT\_0002d928，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x142a0](0x142a0.c) | `FUN_000142a0` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null，使用字符串 "net/wireless/reg.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x142fc](0x142fc.c) | `FUN_000142fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014080，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1433c](0x1433c.c) | `freq_reg_info` | 将调用转交给 FUN\_000142fc，不传入参数。 | 已注释 | — |
| [0x14344](0x14344.c) | `FUN_00014344` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 kmem\_cache\_alloc、FUN\_000138c0、mutex\_lock、mutex\_unlock、queue\_work\_on，使用字符串 "COUNTRY=%c%c"，并访问全局量 LAB\_00014476，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14480](0x14480.c) | `FUN_00014480` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144bc](0x144bc.c) | `get_wiphy_regdom` | 读取 wiphy\_regdom。 | 已注释 | — |
| [0x144c4](0x144c4.c) | `reg_get_dfs_region` | 实现 reg\_get\_dfs\_region：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144d4](0x144d4.c) | `is_world_regdom` | 判断是否为 world\_regdom。 | 已注释 | — |
| [0x144f0](0x144f0.c) | `reg_is_valid_request` | 实现 reg\_is\_valid\_request：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14538](0x14538.c) | `reg_get_max_bandwidth` | 实现 reg\_get\_max\_bandwidth：查询、读取或获取所需数据；调用 block，操作全局量 LAB\_0001457a、LAB\_000145be，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1464c](0x1464c.c) | `FUN_0001464c` | 内部函数：作为内部辅助例程执行数据处理；调用 reg\_get\_max\_bandwidth，操作全局量 LAB\_000146da、LAB\_000146de，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x146f4](0x146f4.c) | `FUN_000146f4` | 内部函数：作为内部辅助例程执行数据处理；调用 wiphy\_idx\_to\_wiphy、FUN\_000142fc、FUN\_0001464c、FUN\_00013808、FUN\_000139e8，操作全局量 LAB\_000148c0、LAB\_00014822，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x149f4](0x149f4.c) | `FUN_000149f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014080、FUN\_0001464c、FUN\_00013808，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ab0](0x14ab0.c) | `wiphy_apply_custom_regulatory` | 实现 wiphy\_apply\_custom\_regulatory：处理相关业务逻辑；调用 warn\_slowpath\_fmt、FUN\_000149f4、warn\_slowpath\_null，使用字符串 "net/wireless/reg.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14b38](0x14b38.c) | `FUN_00014b38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、call\_rcu\_sched、FUN\_000149f4、FUN\_0001414c、get\_wiphy\_idx，操作全局量 DAT\_0003532c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14c04](0x14c04.c) | `reg_todo` | 实现 reg\_todo：处理相关业务逻辑；调用 rtnl\_lock、rtnl\_is\_locked、printk、dump\_stack、kfree，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT\_00035314，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x15014](0x15014.c) | `FUN_00015014` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 reg\_get\_max\_bandwidth、snprintf、scnprintf，使用字符串 "%d KHz, %d KHz AUTO"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x150bc](0x150bc.c) | `FUN_000150bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 warn\_slowpath\_null、warn\_slowpath\_fmt、FUN\_000142a0、FUN\_00015014、FUN\_000138c0，使用字符串 "net/wireless/reg.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1515c](0x1515c.c) | `regulatory_set_wiphy_regd` | 实现 regulatory\_set\_wiphy\_regd：设置、写入或发送数据；调用 FUN\_000150bc、queue\_work\_on，操作全局量 DAT\_0003531c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15180](0x15180.c) | `regulatory_set_wiphy_regd_sync_rtnl` | 实现 regulatory\_set\_wiphy\_regd\_sync\_rtnl：执行同步、等待或加解锁操作；调用 rtnl\_is\_locked、printk、dump\_stack、FUN\_000150bc、FUN\_00014b38，使用字符串 "net/wireless/reg.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x151c0](0x151c0.c) | `FUN_000151c0` | 内部函数：作为内部辅助例程执行数据处理；调用 reg\_get\_max\_bandwidth，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152b0](0x152b0.c) | `FUN_000152b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000151c0、\_\_kmalloc，操作全局量 LAB\_0001537e、LAB\_000153ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1548c](0x1548c.c) | `reg_last_request_cell_base` | 实现 reg\_last\_request\_cell\_base：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154ac](0x154ac.c) | `regulatory_hint_indoor` | 实现 regulatory\_hint\_indoor：处理相关业务逻辑；调用 mod\_delayed\_work\_on，操作全局量 DAT\_00038914、DAT\_00038918，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154ec](0x154ec.c) | `regulatory_netlink_notify` | 实现 regulatory\_netlink\_notify：处理相关业务逻辑；调用 mod\_delayed\_work\_on，操作全局量 DAT\_00038918、DAT\_00038914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15520](0x15520.c) | `regulatory_hint_country_ie` | 实现 regulatory\_hint\_country\_ie：处理相关业务逻辑；调用 kmem\_cache\_alloc、get\_wiphy\_idx、FUN\_00013c0c、kfree，操作全局量 DAT\_00038910，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155c4](0x155c4.c) | `regulatory_hint_disconnect` | 实现 regulatory\_hint\_disconnect：清理、释放相关资源或注销对象；调用 FUN\_00013854、FUN\_00013d84、kfree、\_\_local\_bh\_enable\_ip，操作全局量 DAT\_00035360、DAT\_00035368，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15668](0x15668.c) | `regulatory_hint_found_beacon` | 实现 regulatory\_hint\_found\_beacon：处理相关业务逻辑；调用 ieee80211\_channel\_to\_frequency、\_\_local\_bh\_enable\_ip、\_\_kmalloc、kmem\_cache\_alloc、queue\_work\_on，操作全局量 LAB\_000156c0、DAT\_00035360，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x157ac](0x157ac.c) | `reg_supported_dfs_region` | 返回表达式 param\_1 &lt; 4 的值。 | 已注释 | — |
| [0x157b8](0x157b8.c) | `set_regdom` | 设置 regdom。 | 已注释 | — |
| [0x15b4c](0x15b4c.c) | `reg_regdb_apply` | 实现 reg\_regdb\_apply：处理相关业务逻辑；调用 rtnl\_lock、mutex\_lock、set\_regdom、kfree、mutex\_unlock，操作全局量 DAT\_000353a0、DAT\_000353ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15bb0](0x15bb0.c) | `wiphy_regulatory_register` | 实现 wiphy\_regulatory\_register：初始化、分配或创建对象并建立所需关联；调用 FUN\_000146f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15bd0](0x15bd0.c) | `wiphy_regulatory_deregister` | 实现 wiphy\_regulatory\_deregister：处理相关业务逻辑；调用 call\_rcu\_sched、wiphy\_idx\_to\_wiphy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c18](0x15c18.c) | `cfg80211_get_unii` | 实现 cfg80211\_get\_unii：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c64](0x15c64.c) | `regulatory_indoor_allowed` | 返回全局数据 DAT\_00038914。 | 已注释 | — |
| [0x15c70](0x15c70.c) | `regulatory_exit` | 实现 regulatory\_exit：处理相关业务逻辑；调用 cancel\_work\_sync、cancel\_delayed\_work\_sync、rtnl\_lock、FUN\_00013958、rtnl\_unlock，操作全局量 DAT\_0003531c、DAT\_00035370，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15d5c](0x15d5c.c) | `FUN_00015d5c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 warn\_slowpath\_null、call\_rcu\_sched、kfree，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15db8](0x15db8.c) | `FUN_00015db8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rb\_erase、warn\_slowpath\_fmt、FUN\_00015d5c，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e7c](0x15e7c.c) | `FUN_00015e7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00015db8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ed0](0x15ed0.c) | `cfg80211_sched_scan_results` | 实现 cfg80211\_sched\_scan\_results：解析输入并执行相应处理流程；调用 func\_0x00015ecc、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ef8](0x15ef8.c) | `cfg80211_ref_bss` | 实现 cfg80211\_ref\_bss：处理相关业务逻辑；调用 func\_0x00015ecc、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15f3c](0x15f3c.c) | `cfg80211_put_bss` | 实现 cfg80211\_put\_bss：设置、写入或发送数据；调用 func\_0x00015ecc、FUN\_00015d5c、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15fb0](0x15fb0.c) | `cfg80211_scan_done` | 实现 cfg80211\_scan\_done：解析输入并执行相应处理流程；调用 software\_udf、warn\_slowpath\_null、func\_0x00015ecc、queue\_work\_on，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16028](0x16028.c) | `cfg80211_unlink_bss` | 实现 cfg80211\_unlink\_bss：处理相关业务逻辑；调用 func\_0x00015ecc、warn\_slowpath\_null、FUN\_00015db8、\_\_local\_bh\_enable\_ip，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16084](0x16084.c) | `cfg80211_find_ie_match` | 实现 cfg80211\_find\_ie\_match：检查条件或比较数据并返回判断结果；调用 memcmp、warn\_slowpath\_null，使用字符串 "net/wireless/scan.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16124](0x16124.c) | `cfg80211_find_vendor_ie` | 实现 cfg80211\_find\_vendor\_ie：查询、读取或获取所需数据；调用 warn\_slowpath\_null、cfg80211\_find\_ie\_match，使用字符串 "net/wireless/scan.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16188](0x16188.c) | `cfg80211_get_bss` | 实现 cfg80211\_get\_bss：查询、读取或获取所需数据；调用 software\_udf、\_\_local\_bh\_enable\_ip、cfg80211\_find\_ie\_match、memcmp，操作全局量 LAB\_00016208、LAB\_0001629a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x162e8](0x162e8.c) | `FUN_000162e8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 cfg80211\_find\_ie\_match、ieee80211\_channel\_to\_frequency、\_\_ieee80211\_get\_channel，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16354](0x16354.c) | `FUN_00016354` | 内部函数：作为内部辅助例程执行数据处理；调用 cfg80211\_find\_ie\_match、memcmp，操作全局量 LAB\_00016472，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x164dc](0x164dc.c) | `FUN_000164dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00016354，操作全局量 LAB\_0001651c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1652c](0x1652c.c) | `FUN_0001652c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip、FUN\_000164dc、call\_rcu\_sched、\_\_kmalloc，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB\_00016932，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16a14](0x16a14.c) | `cfg80211_inform_bss_data` | 实现 cfg80211\_inform\_bss\_data：处理相关业务逻辑；调用 memset、warn\_slowpath\_null、FUN\_000162e8、\_\_kmalloc、memcpy，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB\_00016b06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b64](0x16b64.c) | `cfg80211_inform_bss_frame_data` | 实现 cfg80211\_inform\_bss\_frame\_data：处理相关业务逻辑；调用 memset、warn\_slowpath\_null、FUN\_000162e8、\_\_kmalloc、memcpy，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB\_00016c86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16d10](0x16d10.c) | `FUN_00016d10` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、dev\_get\_by\_index、func\_0x00015ecc，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d80](0x16d80.c) | `___cfg80211_scan_done` | 实现 \_\_\_cfg80211\_scan\_done：解析输入并执行相应处理流程；调用 rtnl\_is\_locked、printk、dump\_stack、nl80211\_send\_scan\_result、cfg80211\_sme\_scan\_done，使用字符串 "net/wireless/scan.c"，并访问全局量 LAB\_00016de0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16e84](0x16e84.c) | `__cfg80211_scan_done` | 实现 \_\_cfg80211\_scan\_done：解析输入并执行相应处理流程；调用 rtnl\_lock、\_\_\_cfg80211\_scan\_done、rtnl\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16e9c](0x16e9c.c) | `__cfg80211_sched_scan_results` | 实现 \_\_cfg80211\_sched\_scan\_results：解析输入并执行相应处理流程；调用 rtnl\_lock、FUN\_00015e7c、\_\_local\_bh\_enable\_ip、nl80211\_send\_sched\_scan\_results、rtnl\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16ef8](0x16ef8.c) | `__cfg80211_stop_sched_scan` | 实现 \_\_cfg80211\_stop\_sched\_scan：清理、释放相关资源或注销对象；调用 rtnl\_is\_locked、printk、dump\_stack、nl80211\_send\_sched\_scan、call\_rcu\_sched，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16f60](0x16f60.c) | `cfg80211_sched_scan_stopped_rtnl` | 实现 cfg80211\_sched\_scan\_stopped\_rtnl：解析输入并执行相应处理流程；调用 func\_0x00015ecc、rtnl\_is\_locked、printk、dump\_stack、\_\_cfg80211\_stop\_sched\_scan，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16f9c](0x16f9c.c) | `cfg80211_sched_scan_stopped` | 实现 cfg80211\_sched\_scan\_stopped：解析输入并执行相应处理流程；调用 rtnl\_lock、cfg80211\_sched\_scan\_stopped\_rtnl、rtnl\_unlock。 | 已确认（静态）、重点复核 | — |
| [0x16fb0](0x16fb0.c) | `cfg80211_bss_age` | 实现 cfg80211\_bss\_age：处理相关业务逻辑；调用 \_\_msecs\_to\_jiffies、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16ff8](0x16ff8.c) | `cfg80211_bss_expire` | 将调用转交给 FUN\_00015e7c。 | 已注释 | — |
| [0x17010](0x17010.c) | `cfg80211_wext_siwscan` | 实现 cfg80211\_wext\_siwscan：处理相关业务逻辑；调用 FUN\_00016d10、ieee80211\_get\_num\_supported\_channels、\_\_kmalloc、cfg80211\_wext\_freq、memcpy，操作全局量 LAB\_00017058、LAB\_000170fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17224](0x17224.c) | `cfg80211_wext_giwscan` | 实现 cfg80211\_wext\_giwscan：处理相关业务逻辑；调用 FUN\_00016d10、FUN\_00015e7c、\_\_local\_bh\_enable\_ip、\_\_memzero、ieee80211\_frequency\_to\_channel，使用字符串 "tsf=%016llx"，并访问全局量 LAB\_00017b32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17ba4](0x17ba4.c) | `nl80211_set_wds_peer` | 实现 nl80211\_set\_wds\_peer：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0xfffffff0、0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17be8](0x17be8.c) | `nl80211_del_interface` | 实现 nl80211\_del\_interface：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17c18](0x17c18.c) | `nl80211_set_noack_map` | 实现 nl80211\_set\_noack\_map：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x254、0xffffffea、0x130，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17c44](0x17c44.c) | `cfg80211_check_station_change` | 实现 cfg80211\_check\_station\_change：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00017c4e、LAB\_00017c6c，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffea、0xffffffbf、0xfffffffb。 | 已确认（静态）、重点复核 | — |
| [0x17d5c](0x17d5c.c) | `FUN_00017d5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0xffffffea、0x2f8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17db0](0x17db0.c) | `nl80211_set_mpath` | 实现 nl80211\_set\_mpath：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0x1cc、0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17de8](0x17de8.c) | `nl80211_new_mpath` | 实现 nl80211\_new\_mpath：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0x1cc、0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17e20](0x17e20.c) | `nl80211_del_mpath` | 实现 nl80211\_del\_mpath：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17e54](0x17e54.c) | `FUN_00017e54` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x17eec](0x17eec.c) | `nl80211_abort_scan` | 实现 nl80211\_abort\_scan：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0xfffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17f20](0x17f20.c) | `FUN_00017f20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x204。 | 已确认（静态）、重点复核 | — |
| [0x17f5c](0x17f5c.c) | `nl80211_flush_pmksa` | 实现 nl80211\_flush\_pmksa：复制、移动或整理数据；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17f88](0x17f88.c) | `nl80211_tdls_mgmt` | 实现 nl80211\_tdls\_mgmt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0x124、0x220，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18028](0x18028.c) | `nl80211_tdls_oper` | 实现 nl80211\_tdls\_oper：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0xffffffa1、0x228，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18064](0x18064.c) | `nl80211_set_power_save` | 实现 nl80211\_set\_power\_save：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x174、0x1cc、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x180bc](0x180bc.c) | `nl80211_register_unexpected_frame` | 实现 nl80211\_register\_unexpected\_frame：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0xffffffea、0xfffffff0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x180e8](0x180e8.c) | `nl80211_start_p2p_device` | 实现 nl80211\_start\_p2p\_device：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x138，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18124](0x18124.c) | `nl80211_start_nan` | 实现 nl80211\_start\_nan：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3b8、0x3bc、0x174，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18190](0x18190.c) | `nl80211_nan_change_config` | 实现 nl80211\_nan\_change\_config：处理相关业务逻辑；操作全局量 LAB\_000181d0，根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0xffffff95、0x3b8。 | 已确认（静态）、重点复核 | — |
| [0x18210](0x18210.c) | `nl80211_crit_protocol_stop` | 实现 nl80211\_crit\_protocol\_stop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x150、0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18240](0x18240.c) | `nl80211_set_multicast_to_unicast` | 实现 nl80211\_set\_multicast\_to\_unicast：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff0、0x188、0x1cc。 | 已确认（静态）、重点复核 | — |
| [0x18284](0x18284.c) | `nl80211_crit_protocol_start` | 实现 nl80211\_crit\_protocol\_start：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x182fc](0x182fc.c) | `nl80211_update_ft_ies` | 实现 nl80211\_update\_ft\_ies：设置、写入或发送数据；调用 \_\_memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18384](0x18384.c) | `nl80211_set_mcast_rate` | 实现 nl80211\_set\_mcast\_rate：设置、写入或发送数据；调用 \_\_memzero、FUN\_00017f20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x183f4](0x183f4.c) | `nl80211_setdel_pmksa` | 实现 nl80211\_setdel\_pmksa：处理相关业务逻辑；调用 \_\_memzero、warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18484](0x18484.c) | `nl80211_del_station` | 实现 nl80211\_del\_station：处理相关业务逻辑；调用 \_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18514](0x18514.c) | `nl80211_cancel_remain_on_channel` | 实现 nl80211\_cancel\_remain\_on\_channel：处理相关业务逻辑；调用 nla\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18558](0x18558.c) | `nl80211_tx_mgmt_cancel_wait` | 实现 nl80211\_tx\_mgmt\_cancel\_wait：执行同步、等待或加解锁操作；调用 nla\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x185ac](0x185ac.c) | `nl80211_nan_del_func` | 实现 nl80211\_nan\_del\_func：处理相关业务逻辑；调用 nla\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18608](0x18608.c) | `nl80211_update_owe_info` | 实现 nl80211\_update\_owe\_info：设置、写入或发送数据；调用 \_\_memzero、nla\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18678](0x18678.c) | `FUN_00018678` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x186c8](0x186c8.c) | `FUN_000186c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、software\_udf、nla\_put\_64bit，操作全局量 LAB\_000187be，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x187d0](0x187d0.c) | `__cfg80211_alloc_event_skb` | 实现 \_\_cfg80211\_alloc\_event\_skb：初始化、分配或创建对象并建立所需关联；调用 software\_udf、FUN\_000186c8、warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_0001881e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1885c](0x1885c.c) | `FUN_0001885c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18918](0x18918.c) | `get_key_callback` | 实现 get\_key\_callback：查询、读取或获取所需数据；调用 nla\_put，操作全局量 LAB\_000189ce，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x189d8](0x189d8.c) | `__cfg80211_send_event_skb` | 实现 \_\_cfg80211\_send\_event\_skb：设置、写入或发送数据；调用 \_\_memzero、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18a60](0x18a60.c) | `FUN_00018a60` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_memzero、warn\_slowpath\_null、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18adc](0x18adc.c) | `cfg80211_cqm_rssi_notify` | 实现 cfg80211\_cqm\_rssi\_notify：处理相关业务逻辑；调用 warn\_slowpath\_null、FUN\_0001885c、nla\_put、kfree\_skb、FUN\_00018a60，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b2c](0x18b2c.c) | `cfg80211_cqm_txe_notify` | 实现 cfg80211\_cqm\_txe\_notify：处理相关业务逻辑；调用 FUN\_0001885c、nla\_put、FUN\_00018a60、kfree\_skb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b88](0x18b88.c) | `cfg80211_cqm_pktloss_notify` | 实现 cfg80211\_cqm\_pktloss\_notify：处理相关业务逻辑；调用 FUN\_0001885c、nla\_put、kfree\_skb、FUN\_00018a60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18bc0](0x18bc0.c) | `cfg80211_cqm_beacon_loss_notify` | 实现 cfg80211\_cqm\_beacon\_loss\_notify：处理相关业务逻辑；调用 FUN\_0001885c、nla\_put、kfree\_skb、FUN\_00018a60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18bf0](0x18bf0.c) | `cfg80211_ft_event` | 实现 cfg80211\_ft\_event：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18d10](0x18d10.c) | `nl80211_dump_wiphy_done` | 实现 nl80211\_dump\_wiphy\_done：输出日志或调试信息；调用 kfree，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d1c](0x18d1c.c) | `nl80211_get_power_save` | 实现 nl80211\_get\_power\_save：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_unicast、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18dc0](0x18dc0.c) | `nl80211_probe_client` | 实现 nl80211\_probe\_client：处理相关业务逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put\_64bit、netlink\_unicast、kfree\_skb，操作全局量 LAB\_00018e44，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18eb4](0x18eb4.c) | `cfg80211_nan_func_terminated` | 实现 cfg80211\_nan\_func\_terminated：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、\_\_alloc\_skb、genlmsg\_put、nla\_put，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_00019006，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19054](0x19054.c) | `nl80211_get_protocol_features` | 实现 nl80211\_get\_protocol\_features：查询、读取或获取所需数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_unicast、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x190e0](0x190e0.c) | `cfg80211_vendor_cmd_reply` | 实现 cfg80211\_vendor\_cmd\_reply：处理相关业务逻辑；调用 \_\_memzero、warn\_slowpath\_null、kfree\_skb、netlink\_unicast，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1914c](0x1914c.c) | `cfg80211_nan_match` | 实现 cfg80211\_nan\_match：检查条件或比较数据并返回判断结果；调用 software\_udf、warn\_slowpath\_null、\_\_alloc\_skb、genlmsg\_put、nla\_put，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_00019344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19390](0x19390.c) | `cfg80211_external_auth_request` | 实现 cfg80211\_external\_auth\_request：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_unicast，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x194a4](0x194a4.c) | `nl80211_get_coalesce` | 实现 nl80211\_get\_coalesce：查询、读取或获取所需数据；调用 \_\_alloc\_skb、genlmsg\_put、kfree\_skb、nla\_put、netlink\_unicast，操作全局量 LAB\_000196aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x196c8](0x196c8.c) | `nl80211_get_wowlan` | 实现 nl80211\_get\_wowlan：查询、读取或获取所需数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、kfree\_skb、netlink\_unicast，操作全局量 LAB\_0001994c、LAB\_0001997c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19ccc](0x19ccc.c) | `nl80211_get_key` | 实现 nl80211\_get\_key：查询、读取或获取所需数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_unicast、kfree\_skb，操作全局量 LAB\_00019e28、LAB\_00019cfe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e50](0x19e50.c) | `FUN_00019e50` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put、jiffies\_to\_msecs，操作全局量 LAB\_00019ed6、LAB\_0001a03a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a040](0x1a040.c) | `FUN_0001a040` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、software\_udf、nla\_put\_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_0001a0ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a1d0](0x1a1d0.c) | `cfg80211_crit_proto_stopped` | 实现 cfg80211\_crit\_proto\_stopped：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、nla\_put\_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_0001a2a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a2bc](0x1a2bc.c) | `FUN_0001a2bc` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、warn\_slowpath\_null、nla\_put、strlen、FUN\_00018678，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_0001a326，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1bb84](0x1bb84.c) | `nl80211_get_wiphy` | 实现 nl80211\_get\_wiphy：查询、读取或获取所需数据；调用 memset、\_\_alloc\_skb、FUN\_0001a2bc、kfree\_skb、netlink\_unicast，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bbfc](0x1bbfc.c) | `FUN_0001bbfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_0001bc9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bd4c](0x1bd4c.c) | `FUN_0001bd4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1be64](0x1be64.c) | `cfg80211_notify_new_peer_candidate` | 实现 cfg80211\_notify\_new\_peer\_candidate：初始化、分配或创建对象并建立所需关联；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bfb8](0x1bfb8.c) | `cfg80211_conn_failed` | 实现 cfg80211\_conn\_failed：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c0cc](0x1c0cc.c) | `FUN_0001c0cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_unicast，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c1cc](0x1c1cc.c) | `cfg80211_rx_spurious_frame` | 实现 cfg80211\_rx\_spurious\_frame：处理相关业务逻辑；调用 FUN\_0001c0cc、warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c1fc](0x1c1fc.c) | `cfg80211_rx_unexpected_4addr_frame` | 实现 cfg80211\_rx\_unexpected\_4addr\_frame：处理相关业务逻辑；调用 warn\_slowpath\_null、FUN\_0001c0cc，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c230](0x1c230.c) | `cfg80211_mgmt_tx_status` | 实现 cfg80211\_mgmt\_tx\_status：处理相关业务逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、software\_udf、nla\_put\_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_0001c368，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c3b8](0x1c3b8.c) | `cfg80211_probe_status` | 实现 cfg80211\_probe\_status：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、nla\_put\_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c50c](0x1c50c.c) | `cfg80211_report_wowlan_wakeup` | 实现 cfg80211\_report\_wowlan\_wakeup：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、nla\_put\_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_0001c79e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c944](0x1c944.c) | `cfg80211_tdls_oper_request` | 实现 cfg80211\_tdls\_oper\_request：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_0001ca00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ca90](0x1ca90.c) | `cfg80211_update_owe_info_event` | 实现 cfg80211\_update\_owe\_info\_event：设置、写入或发送数据；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cbbc](0x1cbbc.c) | `FUN_0001cbbc` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、warn\_slowpath\_null、skb\_trim，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_0001cbf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cd98](0x1cd98.c) | `nl80211_get_mpp` | 实现 nl80211\_get\_mpp：查询、读取或获取所需数据；调用 \_\_memzero、\_\_alloc\_skb、FUN\_0001cbbc、netlink\_unicast、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce60](0x1ce60.c) | `nl80211_get_mpath` | 实现 nl80211\_get\_mpath：查询、读取或获取所需数据；调用 \_\_memzero、\_\_alloc\_skb、FUN\_0001cbbc、netlink\_unicast、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cf28](0x1cf28.c) | `FUN_0001cf28` | 内部函数：作为内部辅助例程执行数据处理；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、nla\_put，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cfe4](0x1cfe4.c) | `FUN_0001cfe4` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、strlen、software\_udf、nla\_put\_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_0001d032，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d1c4](0x1d1c4.c) | `nl80211_get_interface` | 实现 nl80211\_get\_interface：查询、读取或获取所需数据；调用 \_\_alloc\_skb、FUN\_0001cfe4、kfree\_skb、netlink\_unicast，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d22c](0x1d22c.c) | `FUN_0001d22c` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put、cfg80211\_calculate\_bitrate、warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_0001d2a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1d360](0x1d360.c) | `cfg80211_report_obss_beacon` | 实现 cfg80211\_report\_obss\_beacon：处理相关业务逻辑；调用 software\_udf、\_\_alloc\_skb、\_\_local\_bh\_enable\_ip、genlmsg\_put、warn\_slowpath\_null，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_0001d460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d4d0](0x1d4d0.c) | `nl80211_register_beacons` | 实现 nl80211\_register\_beacons：初始化、分配或创建对象并建立所需关联；调用 kmem\_cache\_alloc、\_\_local\_bh\_enable\_ip、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d568](0x1d568.c) | `nl80211_external_auth` | 实现 nl80211\_external\_auth：处理相关业务逻辑；调用 \_\_memzero、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d614](0x1d614.c) | `FUN_0001d614` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_kmalloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d6ec](0x1d6ec.c) | `nl80211_set_mac_acl` | 实现 nl80211\_set\_mac\_acl：设置、写入或发送数据；调用 FUN\_0001d614、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d740](0x1d740.c) | `FUN_0001d740` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d7b8](0x1d7b8.c) | `nl80211_get_mesh_config` | 实现 nl80211\_get\_mesh\_config：查询、读取或获取所需数据；调用 mutex\_lock、memcpy、mutex\_unlock、\_\_alloc\_skb、genlmsg\_put，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dbcc](0x1dbcc.c) | `nl80211_update_connect_params` | 实现 nl80211\_update\_connect\_params：初始化、分配或创建对象并建立所需关联；调用 memset、mutex\_lock、mutex\_unlock，操作全局量 LAB\_0001dc2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1dc7c](0x1dc7c.c) | `nl80211_add_tx_ts` | 实现 nl80211\_add\_tx\_ts：设置、写入或发送数据；调用 mutex\_lock、mutex\_unlock，操作全局量 LAB\_0001dd12，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dd34](0x1dd34.c) | `nl80211_del_tx_ts` | 实现 nl80211\_del\_tx\_ts：处理相关业务逻辑；调用 mutex\_lock、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dd88](0x1dd88.c) | `nl80211_tdls_cancel_channel_switch` | 实现 nl80211\_tdls\_cancel\_channel\_switch：处理相关业务逻辑；调用 mutex\_lock、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dde8](0x1dde8.c) | `nl80211_set_bss` | 实现 nl80211\_set\_bss：设置、写入或发送数据；调用 \_\_memzero、mutex\_lock、mutex\_unlock，操作全局量 LAB\_0001de90，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1deec](0x1deec.c) | `nl80211_set_qos_map` | 实现 nl80211\_set\_qos\_map：设置、写入或发送数据；调用 kmem\_cache\_alloc、memcpy、kfree、mutex\_lock、mutex\_unlock，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e018](0x1e018.c) | `FUN_0001e018` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e034](0x1e034.c) | `FUN_0001e034` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_memzero、\_\_ieee80211\_get\_channel、cfg80211\_chandef\_create、cfg80211\_chandef\_valid、cfg80211\_chandef\_usable，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e0e4](0x1e0e4.c) | `nl80211_tdls_channel_switch` | 实现 nl80211\_tdls\_channel\_switch：处理相关业务逻辑；调用 FUN\_0001e034、cfg80211\_reg\_can\_beacon\_relax、cfg80211\_chandef\_dfs\_required、mutex\_lock、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e1a8](0x1e1a8.c) | `nl80211_remain_on_channel` | 实现 nl80211\_remain\_on\_channel：处理相关业务逻辑；调用 FUN\_0001e034、\_\_alloc\_skb、genlmsg\_put、kfree\_skb、nla\_put\_64bit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e2bc](0x1e2bc.c) | `FUN_0001e2bc` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse，操作全局量 DAT\_0002d984，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e374](0x1e374.c) | `FUN_0001e374` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse，操作全局量 DAT\_0002d990，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e3c8](0x1e3c8.c) | `FUN_0001e3c8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse，操作全局量 DAT\_0002d9ac，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e478](0x1e478.c) | `nl80211_set_cqm` | 实现 nl80211\_set\_cqm：设置、写入或发送数据；调用 nla\_parse，操作全局量 DAT\_0002d9cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e534](0x1e534.c) | `nl80211_set_rekey_data` | 实现 nl80211\_set\_rekey\_data：设置、写入或发送数据；调用 nla\_parse、mutex\_lock、mutex\_unlock，操作全局量 DAT\_0002d9f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e5d8](0x1e5d8.c) | `FUN_0001e5d8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse，操作全局量 DAT\_0002da00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e824](0x1e824.c) | `nl80211_update_mesh_config` | 实现 nl80211\_update\_mesh\_config：设置、写入或发送数据；调用 FUN\_0001e5d8、mutex\_lock、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e890](0x1e890.c) | `FUN_0001e890` | 构造按频段划分的发送速率掩码，核对传统速率和 HT、VHT 选择，超出设备能力的索引返回 -22。 | 已确认（静态）、重点复核 | — |
| [0x1eb9c](0x1eb9c.c) | `nl80211_set_tx_bitrate_mask` | 构造 108 字节的发送速率掩码，解析成功后调用驱动表的设置回调，缺少回调返回 -95。 | 已确认（静态）、重点复核 | — |
| [0x1ebd4](0x1ebd4.c) | `FUN_0001ebd4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_memzero、ieee80211\_hdrlen，操作全局量 LAB\_0001ecde，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ed58](0x1ed58.c) | `nl80211_channel_switch` | 实现 nl80211\_channel\_switch：处理相关业务逻辑；调用 \_\_memzero、FUN\_0001ebd4、nla\_parse、FUN\_0001e034、cfg80211\_reg\_can\_beacon\_relax，操作全局量 LAB\_0001ed92、LAB\_0001eda4，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ef50](0x1ef50.c) | `nl80211_set_beacon` | 实现 nl80211\_set\_beacon：设置、写入或发送数据；调用 FUN\_0001ebd4、mutex\_lock、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1efb4](0x1efb4.c) | `FUN_0001efb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_kmalloc、kmemdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f0a8](0x1f0a8.c) | `nl80211_start_radar_detection` | 实现 nl80211\_start\_radar\_detection：初始化、分配或创建对象并建立所需关联；调用 reg\_get\_dfs\_region、FUN\_0001e034、cfg80211\_chandef\_dfs\_required、cfg80211\_chandef\_dfs\_usable、cfg80211\_chandef\_dfs\_cac\_time，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_0001f174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f190](0x1f190.c) | `nl80211_nan_add_func` | 实现 nl80211\_nan\_add\_func：设置、写入或发送数据；调用 nla\_parse、kmem\_cache\_alloc、kmemdup、FUN\_0001efb4、\_\_alloc\_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT\_0002dea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f564](0x1f564.c) | `nl80211_stop_nan` | 实现 nl80211\_stop\_nan：清理、释放相关资源或注销对象；调用 cfg80211\_stop\_nan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f580](0x1f580.c) | `nl80211_stop_p2p_device` | 实现 nl80211\_stop\_p2p\_device：清理、释放相关资源或注销对象；调用 cfg80211\_stop\_p2p\_device，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f5a4](0x1f5a4.c) | `FUN_0001f5a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 ieee80211\_get\_num\_supported\_channels、FUN\_00017e54、nla\_parse、\_\_kmalloc、memcpy，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT\_0002deec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fc54](0x1fc54.c) | `nl80211_set_wowlan` | 实现 nl80211\_set\_wowlan：设置、写入或发送数据；调用 kfree、sock\_release、nla\_parse、\_\_kmalloc、memcpy，操作全局量 LAB\_000201a0、DAT\_0002df04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20318](0x20318.c) | `nl80211_leave_ocb` | 将调用转交给 cfg80211\_leave\_ocb。 | 已注释 | — |
| [0x20324](0x20324.c) | `nl80211_join_ocb` | 实现 nl80211\_join\_ocb：处理相关业务逻辑；调用 FUN\_0001e034、cfg80211\_join\_ocb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20350](0x20350.c) | `nl80211_leave_mesh` | 将调用转交给 cfg80211\_leave\_mesh。 | 已注释 | — |
| [0x2035c](0x2035c.c) | `FUN_0002035c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sw\_hweight32、\_\_sw\_hweight8、\_\_sw\_hweight16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2041c](0x2041c.c) | `nl80211_join_mesh` | 实现 nl80211\_join\_mesh：处理相关业务逻辑；调用 memcpy、FUN\_0001e5d8、FUN\_00017f20、cfg80211\_validate\_beacon\_int、nla\_parse，操作全局量 LAB\_0002054a、DAT\_0002df94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20648](0x20648.c) | `FUN_00020648` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e034、cfg80211\_set\_monitor\_channel、cfg80211\_reg\_can\_beacon\_relax、cfg80211\_set\_mesh\_channel，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20740](0x20740.c) | `nl80211_set_channel` | 将调用转交给 FUN\_00020648。 | 已注释 | — |
| [0x20750](0x20750.c) | `nl80211_tx_mgmt` | 实现 nl80211\_tx\_mgmt：处理相关业务逻辑；调用 memset、FUN\_0001e034、\_\_alloc\_skb、genlmsg\_put、cfg80211\_mlme\_mgmt\_tx，操作全局量 LAB\_00020912、LAB\_00020904，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20950](0x20950.c) | `nl80211_register_mgmt` | 实现 nl80211\_register\_mgmt：初始化、分配或创建对象并建立所需关联；调用 cfg80211\_mlme\_register\_mgmt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x209a4](0x209a4.c) | `nl80211_wiphy_netns` | 实现 nl80211\_wiphy\_netns：处理相关业务逻辑；调用 get\_net\_ns\_by\_fd、get\_net\_ns\_by\_pid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x209d4](0x209d4.c) | `nl80211_disconnect` | 实现 nl80211\_disconnect：清理、释放相关资源或注销对象；调用 mutex\_lock、cfg80211\_disconnect、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20a28](0x20a28.c) | `FUN_00020a28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_memzero、memcpy、cfg80211\_supported\_cipher\_suite，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20b50](0x20b50.c) | `nl80211_start_ap` | 实现 nl80211\_start\_ap：初始化、分配或创建对象并建立所需关联；调用 \_\_memzero、FUN\_0001ebd4、cfg80211\_validate\_beacon\_int、FUN\_00020a28、FUN\_0001e034，操作全局量 LAB\_00020d12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20e60](0x20e60.c) | `nl80211_leave_ibss` | 实现 nl80211\_leave\_ibss：处理相关业务逻辑；调用 cfg80211\_leave\_ibss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20e88](0x20e88.c) | `nl80211_disassociate` | 实现 nl80211\_disassociate：处理相关业务逻辑；调用 mutex\_lock、cfg80211\_mlme\_disassoc、mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f4c](0x20f4c.c) | `nl80211_deauthenticate` | 实现 nl80211\_deauthenticate：处理相关业务逻辑；调用 mutex\_lock、cfg80211\_mlme\_deauth、mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21010](0x21010.c) | `nl80211_associate` | 实现 nl80211\_associate：处理相关业务逻辑；调用 memset、FUN\_0001e018、FUN\_00020a28、mutex\_lock、cfg80211\_mlme\_assoc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21248](0x21248.c) | `nl80211_stop_sched_scan` | 实现 nl80211\_stop\_sched\_scan：清理、释放相关资源或注销对象；调用 \_\_cfg80211\_stop\_sched\_scan，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2126c](0x2126c.c) | `nl80211_req_set_reg` | 实现 nl80211\_req\_set\_reg：设置、写入或发送数据；调用 regulatory\_hint\_user、regulatory\_hint\_indoor，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x212c4](0x212c4.c) | `nl80211_set_reg` | 实现 nl80211\_set\_reg：设置、写入或发送数据；调用 reg\_is\_valid\_request、\_\_kmalloc、reg\_supported\_dfs\_region、nla\_parse、kfree，操作全局量 DAT\_0002dfb8、LAB\_00021432，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21444](0x21444.c) | `FUN_00021444` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、nla\_put、reg\_get\_max\_bandwidth，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x215a0](0x215a0.c) | `FUN_000215a0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dev\_get\_by\_index、disableIRQinterrupts，操作全局量 LAB\_000215d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21608](0x21608.c) | `nl80211_stop_ap` | 将调用转交给 cfg80211\_stop\_ap。 | 已注释 | — |
| [0x21618](0x21618.c) | `nl80211_set_interface` | 实现 nl80211\_set\_interface：设置、写入或发送数据；调用 \_\_memzero、mutex\_lock、memcpy、mutex\_unlock、FUN\_0001e374，操作全局量 LAB\_000216b0、LAB\_000216d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x217e0](0x217e0.c) | `FUN_000217e0` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21850](0x21850.c) | `FUN_00021850` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、nla\_put\_64bit、FUN\_000217e0、FUN\_0001d22c，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_00021890，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x220cc](0x220cc.c) | `cfg80211_new_sta` | 实现 cfg80211\_new\_sta：初始化、分配或创建对象并建立所需关联；调用 software\_udf、\_\_alloc\_skb、FUN\_00021850、kfree\_skb、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2217c](0x2217c.c) | `cfg80211_del_sta_sinfo` | 实现 cfg80211\_del\_sta\_sinfo：处理相关业务逻辑；调用 software\_udf、memset、\_\_alloc\_skb、FUN\_00021850、kfree\_skb，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22244](0x22244.c) | `nl80211_get_station` | 实现 nl80211\_get\_station：查询、读取或获取所需数据；调用 \_\_memzero、\_\_alloc\_skb、FUN\_00021850、netlink\_unicast、kfree\_skb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x222fc](0x222fc.c) | `FUN_000222fc` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse，操作全局量 DAT\_0002dfd8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22364](0x22364.c) | `nl80211_set_station` | 实现 nl80211\_set\_station：设置、写入或发送数据；调用 \_\_memzero、FUN\_0001e3c8、FUN\_00017d5c、FUN\_000222fc、FUN\_000215a0，操作全局量 LAB\_0002249c、LAB\_000224a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x224e8](0x224e8.c) | `nl80211_new_station` | 实现 nl80211\_new\_station：初始化、分配或创建对象并建立所需关联；调用 \_\_memzero、FUN\_00017d5c、FUN\_000222fc、FUN\_0001e3c8、FUN\_000215a0，操作全局量 LAB\_000226d0、LAB\_0002266a，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22720](0x22720.c) | `cfg80211_ready_on_channel` | 实现 cfg80211\_ready\_on\_channel：处理相关业务逻辑；调用 func\_0x0002271c、FUN\_0001a040，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22750](0x22750.c) | `cfg80211_remain_on_channel_expired` | 实现 cfg80211\_remain\_on\_channel\_expired：处理相关业务逻辑；调用 func\_0x0002271c、FUN\_0001a040，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22780](0x22780.c) | `__cfg80211_alloc_reply_skb` | 实现 \_\_cfg80211\_alloc\_reply\_skb：初始化、分配或创建对象并建立所需关联；调用 func\_0x0002271c、warn\_slowpath\_null、FUN\_000186c8，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x227d0](0x227d0.c) | `nl80211_post_doit` | 实现 nl80211\_post\_doit：设置、写入或发送数据；调用 disableIRQinterrupts、rtnl\_unlock、\_\_memzero，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22824](0x22824.c) | `FUN_00022824` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_memzero、nla\_parse、FUN\_0001e2bc，操作全局量 DAT\_0002d984，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22950](0x22950.c) | `nl80211_del_key` | 实现 nl80211\_del\_key：处理相关业务逻辑；调用 FUN\_00022824、mutex\_lock、mutex\_unlock，操作全局量 LAB\_00022978、LAB\_00022a36，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22aa4](0x22aa4.c) | `nl80211_set_key` | 实现 nl80211\_set\_key：设置、写入或发送数据；调用 FUN\_00022824、mutex\_lock、mutex\_unlock，操作全局量 LAB\_00022b08、LAB\_00022bc8，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22be4](0x22be4.c) | `nl80211_new_key` | 实现 nl80211\_new\_key：初始化、分配或创建对象并建立所需关联；调用 FUN\_00022824、cfg80211\_validate\_key\_settings、mutex\_lock、mutex\_unlock，操作全局量 LAB\_00022c14、LAB\_00022c9e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22cc4](0x22cc4.c) | `nl80211_authenticate` | 实现 nl80211\_authenticate：处理相关业务逻辑；调用 FUN\_00022824、FUN\_0001e018、mutex\_lock、cfg80211\_mlme\_auth、mutex\_unlock，操作全局量 LAB\_00022df8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22e98](0x22e98.c) | `cfg80211_rx_unprot_mlme_mgmt` | 实现 cfg80211\_rx\_unprot\_mlme\_mgmt：处理相关业务逻辑；调用 func\_0x0002271c、warn\_slowpath\_null、FUN\_0001bbfc，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22ef4](0x22ef4.c) | `cfg80211_gtk_rekey_notify` | 实现 cfg80211\_gtk\_rekey\_notify：处理相关业务逻辑；调用 func\_0x0002271c、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23040](0x23040.c) | `cfg80211_pmksa_candidate_notify` | 实现 cfg80211\_pmksa\_candidate\_notify：处理相关业务逻辑；调用 func\_0x0002271c、\_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x231b0](0x231b0.c) | `nl80211_netlink_notify` | 实现 nl80211\_netlink\_notify：处理相关业务逻辑；调用 queue\_work\_on、cfg80211\_mlme\_unregister\_socket、kfree、\_\_local\_bh\_enable\_ip、kmem\_cache\_alloc，操作全局量 LAB\_000232a8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23338](0x23338.c) | `FUN_00023338` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kmem\_cache\_alloc、\_\_memzero、FUN\_0001e2bc、cfg80211\_validate\_key\_settings、memcpy，操作全局量 LAB\_00023432、LAB\_0002342e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23458](0x23458.c) | `nl80211_join_ibss` | 实现 nl80211\_join\_ibss：处理相关业务逻辑；调用 \_\_memzero、cfg80211\_validate\_beacon\_int、FUN\_0001e034、cfg80211\_reg\_can\_beacon、ieee80211\_get\_ratemask，操作全局量 LAB\_00023498，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x236e0](0x236e0.c) | `FUN_000236e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、FUN\_0001cf28、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x237f8](0x237f8.c) | `cfg80211_ch_switch_started_notify` | 实现 cfg80211\_ch\_switch\_started\_notify：处理相关业务逻辑；调用 func\_0x0002271c、FUN\_000236e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23810](0x23810.c) | `cfg80211_ch_switch_notify` | 实现 cfg80211\_ch\_switch\_notify：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、FUN\_000236e0，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2386c](0x2386c.c) | `FUN_0002386c` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、nla\_put\_64bit、warn\_slowpath\_null、skb\_trim，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_000238ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23a74](0x23a74.c) | `FUN_00023a74` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、warn\_slowpath\_null、skb\_trim，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23b10](0x23b10.c) | `FUN_00023b10` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、nla\_put、software\_udf、nla\_put\_64bit、warn\_slowpath\_null，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_00023c04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23d20](0x23d20.c) | `FUN_00023d20` | 内部函数：作为内部辅助例程执行数据处理；调用 genlmsg\_put、FUN\_00021444、reg\_last\_request\_cell\_base、nla\_put、get\_wiphy\_idx，使用字符串 "include/net/netlink.h"，并访问全局量 DAT\_000353cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23e24](0x23e24.c) | `nl80211_get_reg_dump` | 实现 nl80211\_get\_reg\_dump：输出日志或调试信息；调用 rtnl\_lock、FUN\_00023d20、get\_wiphy\_regdom、rtnl\_unlock，操作全局量 LAB\_00023ea6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23ecc](0x23ecc.c) | `FUN_00023ecc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_parse、nla\_memcpy、\_\_dev\_get\_by\_index、software\_udf，操作全局量 DAT\_000353fc、DAT\_000353cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23f7c](0x23f7c.c) | `nl80211_dump_interface` | 实现 nl80211\_dump\_interface：输出日志或调试信息；调用 rtnl\_lock、FUN\_00023ecc、FUN\_0001cfe4、rtnl\_unlock，操作全局量 LAB\_00023ff0、LAB\_00023fd4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24094](0x24094.c) | `nl80211_dump_wiphy` | 实现 nl80211\_dump\_wiphy：输出日志或调试信息；调用 rtnl\_lock、kmem\_cache\_alloc、rtnl\_unlock、FUN\_00023ecc、kfree，操作全局量 LAB\_000240f2、LAB\_0002412e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x241b0](0x241b0.c) | `FUN_000241b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、\_\_dev\_get\_by\_index、nla\_memcpy，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_00024224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x242a4](0x242a4.c) | `nl80211_set_wiphy` | 处理 nl80211 无线设备配置，解析队列参数并按四字节对齐逐项调用驱动，任一项出错即返回。 | 已确认（静态）、重点复核 | — |
| [0x2461c](0x2461c.c) | `nl80211_get_reg_do` | 实现 nl80211\_get\_reg\_do：查询、读取或获取所需数据；调用 \_\_alloc\_skb、genlmsg\_put、reg\_last\_request\_cell\_base、nla\_put、FUN\_000241b0，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_00024738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24788](0x24788.c) | `nl80211_testmode_dump` | 实现 nl80211\_testmode\_dump：输出日志或调试信息；调用 rtnl\_lock、nla\_parse、FUN\_000241b0、cfg80211\_rdev\_by\_wiphy\_idx、genlmsg\_put，使用字符串 "include/net/netlink.h"，并访问全局量 DAT\_000353cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24968](0x24968.c) | `FUN_00024968` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、nla\_memcpy，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24a30](0x24a30.c) | `nl80211_vendor_cmd_dump` | 实现 nl80211\_vendor\_cmd\_dump：输出日志或调试信息；调用 rtnl\_lock、nla\_parse、FUN\_00024968、FUN\_000241b0、genlmsg\_put，使用字符串 "include/net/netlink.h"，并访问全局量 DAT\_000353cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24d78](0x24d78.c) | `FUN_00024d78` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_parse、FUN\_00024968、software\_udf、wiphy\_idx\_to\_wiphy，操作全局量 DAT\_000353cc、DAT\_000353fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24e60](0x24e60.c) | `nl80211_dump_scan` | 实现 nl80211\_dump\_scan：解析输入并执行相应处理流程；调用 rtnl\_lock、FUN\_00024d78、rtnl\_unlock、mutex\_lock、cfg80211\_bss\_expire，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_00025030，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2529c](0x2529c.c) | `nl80211_dump_station` | 实现 nl80211\_dump\_station：输出日志或调试信息；调用 rtnl\_lock、FUN\_00024d78、\_\_memzero、FUN\_00021850、rtnl\_unlock，操作全局量 LAB\_00025336，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25350](0x25350.c) | `nl80211_dump_mpath` | 实现 nl80211\_dump\_mpath：输出日志或调试信息；调用 rtnl\_lock、FUN\_00024d78、FUN\_0001cbbc、rtnl\_unlock，操作全局量 LAB\_000253da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x253ec](0x253ec.c) | `nl80211_dump_mpp` | 实现 nl80211\_dump\_mpp：输出日志或调试信息；调用 rtnl\_lock、FUN\_00024d78、FUN\_0001cbbc、rtnl\_unlock，操作全局量 LAB\_00025476，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25488](0x25488.c) | `nl80211_dump_survey` | 实现 nl80211\_dump\_survey：输出日志或调试信息；调用 rtnl\_lock、FUN\_00024d78、FUN\_0002386c、rtnl\_unlock，操作全局量 DAT\_000353fc、LAB\_00025520，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25538](0x25538.c) | `nl80211_pre_doit` | 实现 nl80211\_pre\_doit：处理相关业务逻辑；调用 rtnl\_lock、FUN\_000241b0、rtnl\_unlock、rtnl\_is\_locked、printk，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB\_000255bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2563c](0x2563c.c) | `nl80211_testmode_do` | 实现 nl80211\_testmode\_do：处理相关业务逻辑；调用 FUN\_00024968，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x256a4](0x256a4.c) | `nl80211_vendor_cmd` | 实现 nl80211\_vendor\_cmd：处理相关业务逻辑；调用 FUN\_00024968，操作全局量 LAB\_00025706、LAB\_0002575a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25778](0x25778.c) | `nl80211_connect` | 实现 nl80211\_connect：初始化、分配或创建对象并建立所需关联；调用 \_\_memzero、FUN\_00020a28、FUN\_0001e018、FUN\_00023338、kzfree，操作全局量 LAB\_00025b3e、LAB\_00025b80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25bcc](0x25bcc.c) | `cfg80211_rdev_free_coalesce` | 实现 cfg80211\_rdev\_free\_coalesce：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25c24](0x25c24.c) | `nl80211_set_coalesce` | 实现 nl80211\_set\_coalesce：设置、写入或发送数据；调用 cfg80211\_rdev\_free\_coalesce、\_\_kmalloc、nla\_parse、memcpy、kmemdup，操作全局量 DAT\_0002e00c、LAB\_00025eb0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25f88](0x25f88.c) | `nl80211_notify_wiphy` | 实现 nl80211\_notify\_wiphy：处理相关业务逻辑；调用 memset、warn\_slowpath\_null、\_\_alloc\_skb、FUN\_0001a2bc、kfree\_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT\_00035410，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26048](0x26048.c) | `nl80211_notify_iface` | 实现 nl80211\_notify\_iface：处理相关业务逻辑；调用 warn\_slowpath\_null、\_\_alloc\_skb、FUN\_0001cfe4、kfree\_skb、netlink\_broadcast，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT\_00035410，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26104](0x26104.c) | `nl80211_new_interface` | 实现 nl80211\_new\_interface：初始化、分配或创建对象并建立所需关联；调用 cfg80211\_destroy\_ifaces、\_\_memzero、nla\_memcpy、FUN\_0001e374、\_\_alloc\_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT\_00038d3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2639c](0x2639c.c) | `nl80211_send_scan_start` | 实现 nl80211\_send\_scan\_start：初始化、分配或创建对象并建立所需关联；调用 \_\_alloc\_skb、FUN\_00023b10、kfree\_skb、warn\_slowpath\_null、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26428](0x26428.c) | `nl80211_trigger_scan` | 实现 nl80211\_trigger\_scan：解析输入并执行相应处理流程；调用 ieee80211\_get\_num\_supported\_channels、FUN\_00017e54、\_\_kmalloc、\_\_ieee80211\_get\_channel、memcpy，操作全局量 LAB\_000266cc、LAB\_000264c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2688c](0x2688c.c) | `nl80211_build_scan_msg` | 实现 nl80211\_build\_scan\_msg：解析输入并执行相应处理流程；调用 \_\_alloc\_skb、FUN\_00023b10、kfree\_skb，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x268d0](0x268d0.c) | `nl80211_send_scan_result` | 实现 nl80211\_send\_scan\_result：设置、写入或发送数据；调用 warn\_slowpath\_null、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26930](0x26930.c) | `nl80211_send_sched_scan_results` | 实现 nl80211\_send\_sched\_scan\_results：设置、写入或发送数据；调用 \_\_alloc\_skb、FUN\_00023a74、kfree\_skb、warn\_slowpath\_null、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x269bc](0x269bc.c) | `nl80211_send_sched_scan` | 实现 nl80211\_send\_sched\_scan：设置、写入或发送数据；调用 \_\_alloc\_skb、FUN\_00023a74、kfree\_skb、warn\_slowpath\_null、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26a54](0x26a54.c) | `nl80211_start_sched_scan` | 实现 nl80211\_start\_sched\_scan：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001f5a4、kfree、nl80211\_send\_sched\_scan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ae4](0x26ae4.c) | `nl80211_common_reg_change_event` | 实现 nl80211\_common\_reg\_change\_event：处理相关业务逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、strlen、wiphy\_idx\_to\_wiphy，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_00026bde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26c5c](0x26c5c.c) | `nl80211_send_rx_auth` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26c78](0x26c78.c) | `nl80211_send_rx_assoc` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26c90](0x26c90.c) | `nl80211_send_deauth` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26cac](0x26cac.c) | `nl80211_send_disassoc` | 将调用转交给 FUN\_0001bbfc，不传入参数。 | 已注释 | — |
| [0x26cc8](0x26cc8.c) | `nl80211_send_auth_timeout` | 将调用转交给 FUN\_0001bd4c。 | 已注释 | — |
| [0x26cdc](0x26cdc.c) | `nl80211_send_assoc_timeout` | 将调用转交给 FUN\_0001bd4c。 | 已注释 | — |
| [0x26cf0](0x26cf0.c) | `nl80211_send_connect_result` | 实现 nl80211\_send\_connect\_result：初始化、分配或创建对象并建立所需关联；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_00026d60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26e84](0x26e84.c) | `nl80211_send_roamed` | 实现 nl80211\_send\_roamed：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26fc8](0x26fc8.c) | `nl80211_send_disconnected` | 实现 nl80211\_send\_disconnected：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_00027038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27128](0x27128.c) | `nl80211_send_ibss_bssid` | 实现 nl80211\_send\_ibss\_bssid：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT\_0003540c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27230](0x27230.c) | `nl80211_michael_mic_failure` | 实现 nl80211\_michael\_mic\_failure：处理相关业务逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、netlink\_broadcast、warn\_slowpath\_null，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_00027292，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27384](0x27384.c) | `nl80211_send_beacon_hint_event` | 实现 nl80211\_send\_beacon\_hint\_event：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、get\_wiphy\_idx、nla\_put、FUN\_00019e50，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2749c](0x2749c.c) | `nl80211_send_mgmt` | 实现 nl80211\_send\_mgmt：设置、写入或发送数据；调用 \_\_alloc\_skb、genlmsg\_put、kfree\_skb、nla\_put、software\_udf，使用字符串 "include/net/netlink.h"，并访问全局量 LAB\_000275a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27608](0x27608.c) | `nl80211_radar_notify` | 实现 nl80211\_radar\_notify：处理相关业务逻辑；调用 \_\_alloc\_skb、genlmsg\_put、nla\_put、FUN\_0001cf28、netlink\_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_000276be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27750](0x27750.c) | `nl80211_send_ap_stopped` | 实现 nl80211\_send\_ap\_stopped：设置、写入或发送数据；调用 software\_udf、\_\_alloc\_skb、genlmsg\_put、nla\_put、nla\_put\_64bit，使用字符串 "include/net/genetlink.h"，并访问全局量 LAB\_0002782e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27854](0x27854.c) | `nl80211_init` | 实现 nl80211\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_genl\_register\_family、netlink\_register\_notifier、genl\_unregister\_family，使用字符串 "config"，并访问全局量 DAT\_00035408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x278a4](0x278a4.c) | `nl80211_exit` | 实现 nl80211\_exit：处理相关业务逻辑；调用 netlink\_unregister\_notifier、genl\_unregister\_family，操作全局量 DAT\_00035420。 | 已确认（静态）、重点复核 | — |
| [0x278c0](0x278c0.c) | `cfg80211_rx_assoc_resp` | 实现 cfg80211\_rx\_assoc\_resp：处理相关业务逻辑；调用 software\_udf、cfg80211\_sme\_rx\_assoc\_resp、nl80211\_send\_rx\_assoc、\_\_cfg80211\_connect\_result、HintPreloadData，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27970](0x27970.c) | `FUN_00027970` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、nl80211\_send\_deauth、\_\_cfg80211\_disconnected、cfg80211\_sme\_deauth，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x279f8](0x279f8.c) | `FUN_000279f8` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、nl80211\_send\_disassoc、warn\_slowpath\_null、\_\_cfg80211\_disconnected、cfg80211\_sme\_disassoc，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a88](0x27a88.c) | `cfg80211_rx_mlme_mgmt` | 实现 cfg80211\_rx\_mlme\_mgmt：处理相关业务逻辑；调用 warn\_slowpath\_null、software\_udf、nl80211\_send\_rx\_auth、cfg80211\_sme\_rx\_auth、FUN\_00027970，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b00](0x27b00.c) | `cfg80211_tx_mlme_mgmt` | 实现 cfg80211\_tx\_mlme\_mgmt：处理相关业务逻辑；调用 warn\_slowpath\_null、FUN\_00027970、FUN\_000279f8，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b30](0x27b30.c) | `cfg80211_abandon_assoc` | 实现 cfg80211\_abandon\_assoc：处理相关业务逻辑；调用 cfg80211\_sme\_abandon\_assoc、HintPreloadData、ExclusiveAccess、hasExclusiveAccess、warn\_slowpath\_null，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27b80](0x27b80.c) | `cfg80211_michael_mic_failure` | 实现 cfg80211\_michael\_mic\_failure：处理相关业务逻辑；调用 software\_udf、kmem\_cache\_alloc、\_\_kmalloc、sprintf、indication，使用字符串 "uni"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27c38](0x27c38.c) | `FUN_00027c38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、\_\_local\_bh\_enable\_ip、kfree，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27cf0](0x27cf0.c) | `cfg80211_rx_mgmt` | 实现 cfg80211\_rx\_mgmt：处理相关业务逻辑；调用 software\_udf、ieee80211\_hdrlen、memcmp、nl80211\_send\_mgmt、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00027d98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27dbc](0x27dbc.c) | `cfg80211_cac_event` | 实现 cfg80211\_cac\_event：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、\_\_msecs\_to\_jiffies、cfg80211\_set\_dfs\_state、nl80211\_radar\_notify，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e84](0x27e84.c) | `cfg80211_auth_timeout` | 实现 cfg80211\_auth\_timeout：执行同步、等待或加解锁操作；调用 nl80211\_send\_auth\_timeout、cfg80211\_sme\_auth\_timeout、func\_0x00027e80、nl80211\_send\_assoc\_timeout、cfg80211\_sme\_assoc\_timeout，使用字符串 "net/wireless/core.h"，并访问全局量 LAB\_00027ef0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27eac](0x27eac.c) | `cfg80211_assoc_timeout` | 实现 cfg80211\_assoc\_timeout：执行同步、等待或加解锁操作；调用 func\_0x00027e80、nl80211\_send\_assoc\_timeout、cfg80211\_sme\_assoc\_timeout、HintPreloadData、ExclusiveAccess，使用字符串 "net/wireless/core.h"，并访问全局量 LAB\_00027ef0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27f10](0x27f10.c) | `cfg80211_radar_event` | 实现 cfg80211\_radar\_event：处理相关业务逻辑；调用 cfg80211\_set\_dfs\_state、queue\_delayed\_work\_on、nl80211\_radar\_notify、func\_0x00027e80、cfg80211\_get\_bss，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27f58](0x27f58.c) | `cfg80211_mlme_auth` | 实现 cfg80211\_mlme\_auth：处理相关业务逻辑；调用 cfg80211\_get\_bss、cfg80211\_put\_bss，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2800c](0x2800c.c) | `cfg80211_oper_and_ht_capa` | 实现 cfg80211\_oper\_and\_ht\_capa：处理相关业务逻辑；调用 \_\_memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28034](0x28034.c) | `cfg80211_oper_and_vht_capa` | 实现 cfg80211\_oper\_and\_vht\_capa：处理相关业务逻辑；调用 \_\_memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2805c](0x2805c.c) | `cfg80211_mlme_assoc` | 实现 cfg80211\_mlme\_assoc：处理相关业务逻辑；调用 cfg80211\_oper\_and\_ht\_capa、cfg80211\_oper\_and\_vht\_capa、cfg80211\_get\_bss、cfg80211\_put\_bss、HintPreloadData，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2811c](0x2811c.c) | `cfg80211_mlme_deauth` | 实现 cfg80211\_mlme\_deauth：处理相关业务逻辑；操作全局量 LAB\_0002815c，根据条件分支处理，读写参数对象字段，使用常量 0x1cc。 | 已确认（静态）、重点复核 | — |
| [0x281a0](0x281a0.c) | `cfg80211_mlme_disassoc` | 实现 cfg80211\_mlme\_disassoc：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28218](0x28218.c) | `cfg80211_mlme_down` | 实现 cfg80211\_mlme\_down：处理相关业务逻辑；调用 cfg80211\_mlme\_deauth，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28254](0x28254.c) | `cfg80211_mlme_unreg_wk` | 实现 cfg80211\_mlme\_unreg\_wk：清理、释放相关资源或注销对象；调用 rtnl\_lock、FUN\_00027c38、rtnl\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2826c](0x2826c.c) | `cfg80211_mlme_register_mgmt` | 实现 cfg80211\_mlme\_register\_mgmt：初始化、分配或创建对象并建立所需关联；调用 software\_udf、\_\_kmalloc、memcmp、kfree、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28398](0x28398.c) | `cfg80211_mlme_unregister_socket` | 实现 cfg80211\_mlme\_unregister\_socket：清理、释放相关资源或注销对象；调用 software\_udf、queue\_work\_on、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2845c](0x2845c.c) | `cfg80211_mlme_purge_registrations` | 实现 cfg80211\_mlme\_purge\_registrations：清理、释放相关资源或注销对象；调用 software\_udf、\_\_local\_bh\_enable\_ip、FUN\_00027c38，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x284b4](0x284b4.c) | `cfg80211_mlme_mgmt_tx` | 实现 cfg80211\_mlme\_mgmt\_tx：处理相关业务逻辑；调用 mutex\_lock、mutex\_unlock，操作全局量 LAB\_0002861a、LAB\_00028590，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2862c](0x2862c.c) | `cfg80211_dfs_channels_update_work` | 实现 cfg80211\_dfs\_channels\_update\_work：设置、写入或发送数据；调用 rtnl\_lock、cfg80211\_chandef\_create、nl80211\_radar\_notify、rtnl\_unlock、queue\_delayed\_work\_on，操作全局量 LAB\_00028680，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28710](0x28710.c) | `cfg80211_ibss_joined` | 实现 cfg80211\_ibss\_joined：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、\_\_kmalloc、kmem\_cache\_alloc、disableIRQinterrupts，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28798](0x28798.c) | `FUN_00028798` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 warn\_slowpath\_null、kzfree、memcpy，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x288b4](0x288b4.c) | `FUN_000288b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、kzfree、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28978](0x28978.c) | `__cfg80211_ibss_joined` | 实现 \_\_cfg80211\_ibss\_joined：处理相关业务逻辑；调用 warn\_slowpath\_null、cfg80211\_get\_bss、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28a80](0x28a80.c) | `cfg80211_join_ibss` | 实现 cfg80211\_join\_ibss：处理相关业务逻辑；调用 rtnl\_is\_locked、printk、dump\_stack、mutex\_lock、FUN\_00028798，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ad4](0x28ad4.c) | `cfg80211_clear_ibss` | 实现 cfg80211\_clear\_ibss：清理、释放相关资源或注销对象；调用 mutex\_lock、FUN\_000288b4、mutex\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28af8](0x28af8.c) | `__cfg80211_leave_ibss` | 实现 \_\_cfg80211\_leave\_ibss：处理相关业务逻辑；调用 FUN\_000288b4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28b2c](0x28b2c.c) | `cfg80211_leave_ibss` | 实现 cfg80211\_leave\_ibss：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_leave\_ibss、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28b58](0x28b58.c) | `cfg80211_ibss_wext_join` | 实现 cfg80211\_ibss\_wext\_join：处理相关业务逻辑；调用 cfg80211\_chandef\_create、kmemdup、FUN\_00028798、kfree，操作全局量 LAB\_00028b70、LAB\_00028bb2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28c58](0x28c58.c) | `cfg80211_ibss_wext_siwfreq` | 实现 cfg80211\_ibss\_wext\_siwfreq：处理相关业务逻辑；调用 software\_udf、cfg80211\_wext\_freq、\_\_ieee80211\_get\_channel、mutex\_lock、mutex\_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28d38](0x28d38.c) | `cfg80211_ibss_wext_giwfreq` | 实现 cfg80211\_ibss\_wext\_giwfreq：处理相关业务逻辑；调用 block、warn\_slowpath\_null、mutex\_lock、mutex\_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28d94](0x28d94.c) | `cfg80211_ibss_wext_siwessid` | 实现 cfg80211\_ibss\_wext\_siwessid：处理相关业务逻辑；调用 software\_udf、mutex\_lock、mutex\_unlock、\_\_cfg80211\_leave\_ibss、memcpy，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28e60](0x28e60.c) | `cfg80211_ibss_wext_giwessid` | 实现 cfg80211\_ibss\_wext\_giwessid：处理相关业务逻辑；调用 warn\_slowpath\_null、mutex\_lock、memcpy、mutex\_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ee0](0x28ee0.c) | `cfg80211_ibss_wext_siwap` | 实现 cfg80211\_ibss\_wext\_siwap：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mutex\_lock、mutex\_unlock、\_\_cfg80211\_leave\_ibss，使用字符串 "net/wireless/ibss.c"，并访问全局量 LAB\_00028f46，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28ff8](0x28ff8.c) | `cfg80211_ibss_wext_giwap` | 实现 cfg80211\_ibss\_wext\_giwap：处理相关业务逻辑；调用 warn\_slowpath\_null、mutex\_lock、\_\_memzero、mutex\_unlock，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29060](0x29060.c) | `FUN_00029060` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29080](0x29080.c) | `FUN_00029080` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 software\_udf、rtnl\_is\_locked、printk、dump\_stack、ieee80211\_get\_num\_supported\_channels，使用字符串 "net/wireless/sme.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29254](0x29254.c) | `FUN_00029254` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、memset、FUN\_00029080、warn\_slowpath\_null、cfg80211\_mlme\_auth，使用字符串 "net/wireless/sme.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29464](0x29464.c) | `cfg80211_disconnected` | 实现 cfg80211\_disconnected：处理相关业务逻辑；调用 software\_udf、\_\_kmalloc、memcpy、disableIRQinterrupts、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x294e0](0x294e0.c) | `cfg80211_roamed_bss` | 实现 cfg80211\_roamed\_bss：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、\_\_kmalloc、cfg80211\_put\_bss、memcpy，使用字符串 "net/wireless/sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29598](0x29598.c) | `cfg80211_roamed` | 实现 cfg80211\_roamed：处理相关业务逻辑；调用 cfg80211\_get\_bss、warn\_slowpath\_null、cfg80211\_roamed\_bss，使用字符串 "net/wireless/sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295f0](0x295f0.c) | `FUN_000295f0` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、cfg80211\_get\_bss、queue\_work\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29668](0x29668.c) | `cfg80211_connect_bss` | 实现 cfg80211\_connect\_bss：初始化、分配或创建对象并建立所需关联；调用 software\_udf、warn\_slowpath\_null、cfg80211\_put\_bss、\_\_kmalloc、memcpy，使用字符串 "net/wireless/sme.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29770](0x29770.c) | `disconnect_work` | 实现 disconnect\_work：清理、释放相关资源或注销对象；调用 rtnl\_lock、mutex\_lock、mutex\_unlock、rtnl\_unlock、regulatory\_hint\_disconnect，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x297ec](0x297ec.c) | `cfg80211_sme_scan_done` | 实现 cfg80211\_sme\_scan\_done：解析输入并执行相应处理流程；调用 mutex\_lock、software\_udf、FUN\_000295f0、cfg80211\_put\_bss、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29848](0x29848.c) | `cfg80211_sme_rx_assoc_resp` | 实现 cfg80211\_sme\_rx\_assoc\_resp：处理相关业务逻辑；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x298ac](0x298ac.c) | `cfg80211_sme_deauth` | 将调用转交给 FUN\_00029060，不传入参数。 | 已注释 | — |
| [0x298b4](0x298b4.c) | `cfg80211_sme_auth_timeout` | 实现 cfg80211\_sme\_auth\_timeout：执行同步、等待或加解锁操作；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x298dc](0x298dc.c) | `cfg80211_sme_disassoc` | 实现 cfg80211\_sme\_disassoc：处理相关业务逻辑；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29904](0x29904.c) | `cfg80211_sme_assoc_timeout` | 实现 cfg80211\_sme\_assoc\_timeout：执行同步、等待或加解锁操作；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2992c](0x2992c.c) | `cfg80211_sme_abandon_assoc` | 实现 cfg80211\_sme\_abandon\_assoc：处理相关业务逻辑；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29954](0x29954.c) | `__cfg80211_connect_result` | 实现 \_\_cfg80211\_connect\_result：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、cfg80211\_put\_bss、software\_udf、nl80211\_send\_connect\_result、\_\_memzero，使用字符串 "net/wireless/sme.c"，并访问全局量 LAB\_00029ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29c2c](0x29c2c.c) | `cfg80211_conn_work` | 实现 cfg80211\_conn\_work：处理相关业务逻辑；调用 rtnl\_lock、mutex\_lock、FUN\_00029254、\_\_cfg80211\_connect\_result、mutex\_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29ccc](0x29ccc.c) | `cfg80211_sme_rx_auth` | 实现 cfg80211\_sme\_rx\_auth：处理相关业务逻辑；调用 software\_udf、queue\_work\_on、\_\_cfg80211\_connect\_result，操作全局量 LAB\_00029d40、LAB\_00029d0a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29d70](0x29d70.c) | `__cfg80211_roamed` | 实现 \_\_cfg80211\_roamed：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、warn\_slowpath\_null、cfg80211\_put\_bss，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29ed4](0x29ed4.c) | `__cfg80211_disconnected` | 实现 \_\_cfg80211\_disconnected：处理相关业务逻辑；调用 software\_udf、HintPreloadData、ExclusiveAccess、hasExclusiveAccess、warn\_slowpath\_null，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a00c](0x2a00c.c) | `cfg80211_connect` | 实现 cfg80211\_connect：初始化、分配或创建对象并建立所需关联；调用 memcmp、cfg80211\_oper\_and\_ht\_capa、warn\_slowpath\_null、memcpy、software\_udf，使用字符串 "net/wireless/sme.c"，并访问全局量 LAB\_0002a322，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a3b8](0x2a3b8.c) | `cfg80211_disconnect` | 实现 cfg80211\_disconnect：清理、释放相关资源或注销对象；调用 kzfree、cfg80211\_mlme\_down、software\_udf、cfg80211\_mlme\_deauth、FUN\_00029060，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a46c](0x2a46c.c) | `cfg80211_autodisconnect_wk` | 实现 cfg80211\_autodisconnect\_wk：处理相关业务逻辑；调用 software\_udf、mutex\_lock、cfg80211\_mlme\_deauth、cfg80211\_disconnect、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a4c8](0x2a4c8.c) | `cfg80211_chandef_valid` | 实现 cfg80211\_chandef\_valid：处理相关业务逻辑；操作全局量 LAB\_0002a52a，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a5a0](0x2a5a0.c) | `FUN_0002a5a0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a5e4](0x2a5e4.c) | `FUN_0002a5e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a630](0x2a630.c) | `FUN_0002a630` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a684](0x2a684.c) | `FUN_0002a684` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a6dc](0x2a6dc.c) | `FUN_0002a6dc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a728](0x2a728.c) | `FUN_0002a728` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_ieee80211\_get\_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a784](0x2a784.c) | `cfg80211_chandef_usable` | 实现 cfg80211\_chandef\_usable：处理相关业务逻辑；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002a728，使用字符串 "net/wireless/chan.c"，并访问全局量 LAB\_0002a808，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2a8c4](0x2a8c4.c) | `cfg80211_chandef_create` | 实现 cfg80211\_chandef\_create：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null，使用字符串 "net/wireless/chan.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a928](0x2a928.c) | `FUN_0002a928` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a9c4](0x2a9c4.c) | `cfg80211_chandef_compatible` | 实现 cfg80211\_chandef\_compatible：处理相关业务逻辑；调用 FUN\_0002a928、warn\_slowpath\_null，使用字符串 "net/wireless/chan.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aa5c](0x2aa5c.c) | `FUN_0002aa5c` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aa80](0x2aa80.c) | `cfg80211_chandef_dfs_required` | 实现 cfg80211\_chandef\_dfs\_required：处理相关业务逻辑；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002aa5c、FUN\_0002a5e4，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2ab48](0x2ab48.c) | `FUN_0002ab48` | 内部函数：作为内部辅助例程执行数据处理；调用 cfg80211\_chandef\_dfs\_required、cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002aa5c、FUN\_0002a684，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ac08](0x2ac08.c) | `cfg80211_reg_can_beacon` | 将调用转交给 FUN\_0002ab48，不传入参数。 | 已注释 | — |
| [0x2ac14](0x2ac14.c) | `cfg80211_reg_can_beacon_relax` | 实现 cfg80211\_reg\_can\_beacon\_relax：检查条件或比较数据并返回判断结果；调用 rtnl\_is\_locked、printk、dump\_stack、software\_udf、FUN\_0002ab48，使用字符串 "net/wireless/chan.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ac78](0x2ac78.c) | `cfg80211_set_dfs_state` | 实现 cfg80211\_set\_dfs\_state：设置、写入或发送数据；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002aa5c、FUN\_0002a5a0，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ace4](0x2ace4.c) | `cfg80211_chandef_dfs_usable` | 实现 cfg80211\_chandef\_dfs\_usable：处理相关业务逻辑；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002aa5c、FUN\_0002a630，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ad98](0x2ad98.c) | `cfg80211_chandef_dfs_cac_time` | 实现 cfg80211\_chandef\_dfs\_cac\_time：处理相关业务逻辑；调用 cfg80211\_chandef\_valid、warn\_slowpath\_null、FUN\_0002aa5c、FUN\_0002a6dc，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT\_00035681，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ae10](0x2ae10.c) | `cfg80211_set_monitor_channel` | 实现 cfg80211\_set\_monitor\_channel：设置、写入或发送数据；调用 rtnl\_is\_locked、printk、dump\_stack，使用字符串 "net/wireless/core.h"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ae74](0x2ae74.c) | `cfg80211_get_chan_state` | 实现 cfg80211\_get\_chan\_state：查询、读取或获取所需数据；调用 warn\_slowpath\_null、cfg80211\_chandef\_dfs\_required，使用字符串 "net/wireless/chan.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2afc8](0x2afc8.c) | `cfg80211_get_drvinfo` | 实现 cfg80211\_get\_drvinfo：查询、读取或获取所需数据；调用 strlcpy，操作全局量 DAT\_0003a162，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b048](0x2b048.c) | `__cfg80211_join_mesh` | 实现 \_\_cfg80211\_join\_mesh：处理相关业务逻辑；调用 LZCOUNT、ieee80211\_mandatory\_rates、cfg80211\_reg\_can\_beacon、memcpy，操作全局量 LAB\_0002b0b6、LAB\_0002b140，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b170](0x2b170.c) | `cfg80211_join_mesh` | 实现 cfg80211\_join\_mesh：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_join\_mesh、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b1a4](0x2b1a4.c) | `cfg80211_set_mesh_channel` | 实现 cfg80211\_set\_mesh\_channel：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b1fc](0x2b1fc.c) | `__cfg80211_leave_mesh` | 实现 \_\_cfg80211\_leave\_mesh：处理相关业务逻辑；调用 \_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b260](0x2b260.c) | `cfg80211_leave_mesh` | 实现 cfg80211\_leave\_mesh：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_leave\_mesh、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b288](0x2b288.c) | `__cfg80211_stop_ap` | 实现 \_\_cfg80211\_stop\_ap：清理、释放相关资源或注销对象；调用 \_\_memzero、nl80211\_send\_ap\_stopped，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b300](0x2b300.c) | `cfg80211_stop_ap` | 实现 cfg80211\_stop\_ap：清理、释放相关资源或注销对象；调用 mutex\_lock、\_\_cfg80211\_stop\_ap、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b32c](0x2b32c.c) | `__cfg80211_join_ocb` | 实现 \_\_cfg80211\_join\_ocb：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "net/wireless/ocb.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b378](0x2b378.c) | `cfg80211_join_ocb` | 实现 cfg80211\_join\_ocb：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_join\_ocb、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b3a4](0x2b3a4.c) | `__cfg80211_leave_ocb` | 实现 \_\_cfg80211\_leave\_ocb：处理相关业务逻辑；调用 \_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b3d8](0x2b3d8.c) | `cfg80211_leave_ocb` | 实现 cfg80211\_leave\_ocb：处理相关业务逻辑；调用 mutex\_lock、\_\_cfg80211\_leave\_ocb、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b400](0x2b400.c) | `cfg80211_wext_giwmode` | 实现 cfg80211\_wext\_giwmode：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x1cc、0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b454](0x2b454.c) | `cfg80211_wext_giwrts` | 实现 cfg80211\_wext\_giwrts：处理相关业务逻辑；读写参数对象字段，使用常量 0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b474](0x2b474.c) | `cfg80211_wext_giwfrag` | 实现 cfg80211\_wext\_giwfrag：处理相关业务逻辑；读写参数对象字段，使用常量 0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b494](0x2b494.c) | `cfg80211_wext_giwretry` | 实现 cfg80211\_wext\_giwretry：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0x1010、0x1030，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b4e8](0x2b4e8.c) | `cfg80211_wext_siwauth` | 实现 cfg80211\_wext\_siwauth：处理相关业务逻辑；操作全局量 LAB\_0002b676，按多分支选择处理路径，读写参数对象字段，使用常量 0x1cc、0xffffffa1、0xfff。 | 已确认（静态）、重点复核 | — |
| [0x2b6d4](0x2b6d4.c) | `cfg80211_wext_giwauth` | 直接返回常量 0xffffffa1。 | 已注释 | — |
| [0x2b6dc](0x2b6dc.c) | `cfg80211_wext_giwpower` | 实现 cfg80211\_wext\_giwpower：处理相关业务逻辑；读写参数对象字段，使用常量 0x1cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b6f0](0x2b6f0.c) | `cfg80211_wext_giwname` | 实现 cfg80211\_wext\_giwname：处理相关业务逻辑；读写参数对象字段，使用常量 0x45454549、0x32303820、0x31312e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b70c](0x2b70c.c) | `cfg80211_wext_siwretry` | 实现 cfg80211\_wext\_siwretry：处理相关业务逻辑；调用 software\_udf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b78c](0x2b78c.c) | `cfg80211_wext_siwpower` | 实现 cfg80211\_wext\_siwpower：处理相关业务逻辑；调用 software\_udf，操作全局量 LAB\_0002b7c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b814](0x2b814.c) | `cfg80211_wext_siwpmksa` | 实现 cfg80211\_wext\_siwpmksa：处理相关业务逻辑；调用 software\_udf、\_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b89c](0x2b89c.c) | `cfg80211_wext_siwrate` | 实现 cfg80211\_wext\_siwrate：处理相关业务逻辑；调用 software\_udf、\_\_memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b9a4](0x2b9a4.c) | `cfg80211_wext_giwrange` | 实现 cfg80211\_wext\_giwrange：处理相关业务逻辑；调用 \_\_memzero、ieee80211\_frequency\_to\_channel，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bbac](0x2bbac.c) | `cfg80211_wireless_stats` | 实现 cfg80211\_wireless\_stats：处理相关业务逻辑；调用 software\_udf、mutex\_lock、mutex\_unlock、\_\_memzero，操作全局量 DAT\_00038d60、DAT\_00038d45，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bce4](0x2bce4.c) | `cfg80211_wext_giwencode` | 实现 cfg80211\_wext\_giwencode：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bd58](0x2bd58.c) | `FUN_0002bd58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 kmem\_cache\_alloc、\_\_cfg80211\_leave\_ibss、\_\_memzero、cfg80211\_validate\_key\_settings、memcpy，操作全局量 LAB\_0002be3a、LAB\_0002be8c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c130](0x2c130.c) | `cfg80211_wext_siwencodeext` | 实现 cfg80211\_wext\_siwencodeext：处理相关业务逻辑；调用 software\_udf、\_\_memzero、mutex\_lock、FUN\_0002bd58、mutex\_unlock，操作全局量 LAB\_0002c272、LAB\_0002c252，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c30c](0x2c30c.c) | `cfg80211_wext_siwtxpower` | 实现 cfg80211\_wext\_siwtxpower：处理相关业务逻辑；调用 software\_udf、queue\_work\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c37c](0x2c37c.c) | `cfg80211_wext_giwrate` | 实现 cfg80211\_wext\_giwrate：处理相关业务逻辑；调用 software\_udf、mutex\_lock、mutex\_unlock、cfg80211\_calculate\_bitrate，操作全局量 DAT\_000390a8、DAT\_000390d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c42c](0x2c42c.c) | `cfg80211_wext_giwessid` | 实现 cfg80211\_wext\_giwessid：处理相关业务逻辑；调用 cfg80211\_ibss\_wext\_giwessid、cfg80211\_mgd\_wext\_giwessid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c454](0x2c454.c) | `cfg80211_wext_siwessid` | 实现 cfg80211\_wext\_siwessid：处理相关业务逻辑；调用 cfg80211\_ibss\_wext\_siwessid、cfg80211\_mgd\_wext\_siwessid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c478](0x2c478.c) | `cfg80211_wext_giwfreq` | 实现 cfg80211\_wext\_giwfreq：处理相关业务逻辑；调用 software\_udf、cfg80211\_mgd\_wext\_giwfreq、cfg80211\_ibss\_wext\_giwfreq，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c4e4](0x2c4e4.c) | `cfg80211_wext_siwrts` | 实现 cfg80211\_wext\_siwrts：处理相关业务逻辑；调用 func\_0x0002c4e0，操作全局量 LAB\_0002c50c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c534](0x2c534.c) | `cfg80211_wext_siwfrag` | 实现 cfg80211\_wext\_siwfrag：处理相关业务逻辑；调用 func\_0x0002c4e0，操作全局量 LAB\_0002c55c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c588](0x2c588.c) | `cfg80211_wext_giwtxpower` | 实现 cfg80211\_wext\_giwtxpower：处理相关业务逻辑；调用 func\_0x0002c4e0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c5d0](0x2c5d0.c) | `cfg80211_wext_siwmode` | 实现 cfg80211\_wext\_siwmode：处理相关业务逻辑；调用 \_\_memzero、cfg80211\_change\_iface、func\_0x0002c4e0、cfg80211\_mgd\_wext\_giwap、cfg80211\_ibss\_wext\_giwap，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c628](0x2c628.c) | `cfg80211_wext_giwap` | 实现 cfg80211\_wext\_giwap：处理相关业务逻辑；调用 cfg80211\_mgd\_wext\_giwap、cfg80211\_ibss\_wext\_giwap，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c66c](0x2c66c.c) | `cfg80211_wext_siwap` | 实现 cfg80211\_wext\_siwap：处理相关业务逻辑；调用 cfg80211\_mgd\_wext\_siwap、software\_udf、cfg80211\_ibss\_wext\_siwap，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c6dc](0x2c6dc.c) | `cfg80211_wext_siwencode` | 实现 cfg80211\_wext\_siwencode：处理相关业务逻辑；调用 software\_udf、\_\_memzero、mutex\_lock、FUN\_0002bd58、mutex\_unlock，操作全局量 LAB\_0002c72a、LAB\_0002c7be，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c814](0x2c814.c) | `cfg80211_wext_freq` | 实现 cfg80211\_wext\_freq：处理相关业务逻辑；调用 ieee80211\_channel\_to\_frequency、\_\_aeabi\_idiv，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c878](0x2c878.c) | `cfg80211_wext_siwfreq` | 实现 cfg80211\_wext\_siwfreq：处理相关业务逻辑；调用 software\_udf、cfg80211\_ibss\_wext\_siwfreq、cfg80211\_mgd\_wext\_siwfreq、cfg80211\_wext\_freq、\_\_ieee80211\_get\_channel，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c924](0x2c924.c) | `cfg80211_mgd_wext_connect` | 实现 cfg80211\_mgd\_wext\_connect：初始化、分配或创建对象并建立所需关联；调用 rtnl\_is\_locked、printk、dump\_stack、kmemdup、cfg80211\_connect，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ca10](0x2ca10.c) | `cfg80211_mgd_wext_siwfreq` | 实现 cfg80211\_mgd\_wext\_siwfreq：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、cfg80211\_wext\_freq、mutex\_lock、\_\_ieee80211\_get\_channel，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB\_0002ca4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cb08](0x2cb08.c) | `cfg80211_mgd_wext_giwfreq` | 实现 cfg80211\_mgd\_wext\_giwfreq：处理相关业务逻辑；调用 block、warn\_slowpath\_null、mutex\_lock、mutex\_unlock，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cb64](0x2cb64.c) | `cfg80211_mgd_wext_siwessid` | 实现 cfg80211\_mgd\_wext\_siwessid：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mutex\_lock、cfg80211\_disconnect、memcmp，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB\_0002cc06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cc50](0x2cc50.c) | `cfg80211_mgd_wext_giwessid` | 实现 cfg80211\_mgd\_wext\_giwessid：处理相关业务逻辑；调用 warn\_slowpath\_null、mutex\_lock、memcpy、ieee80211\_bss\_get\_ie、mutex\_unlock，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ccf4](0x2ccf4.c) | `cfg80211_mgd_wext_siwap` | 实现 cfg80211\_mgd\_wext\_siwap：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mutex\_lock、cfg80211\_disconnect、cfg80211\_mgd\_wext\_connect，使用字符串 "net/wireless/wext-sme.c"，并访问全局量 LAB\_0002cd2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cdf4](0x2cdf4.c) | `cfg80211_mgd_wext_giwap` | 实现 cfg80211\_mgd\_wext\_giwap：处理相关业务逻辑；调用 warn\_slowpath\_null、mutex\_lock、\_\_memzero、mutex\_unlock，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ce4c](0x2ce4c.c) | `cfg80211_wext_siwgenie` | 实现 cfg80211\_wext\_siwgenie：处理相关业务逻辑；调用 software\_udf、mutex\_lock、memcmp、kmemdup、kfree，操作全局量 LAB\_0002ceb4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cef4](0x2cef4.c) | `cfg80211_wext_siwmlme` | 实现 cfg80211\_wext\_siwmlme：处理相关业务逻辑；调用 software\_udf、mutex\_lock、cfg80211\_disconnect、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cf58](0x2cf58.c) | `cfg80211_pernet_exit` | 实现 cfg80211\_pernet\_exit：处理相关业务逻辑；调用 rtnl\_lock、cfg80211\_switch\_netns、warn\_slowpath\_null、rtnl\_unlock，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cfa4](0x2cfa4.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x2d038](0x2d038.c) | `regulatory_init` | 实现 regulatory\_init：初始化、分配或创建对象并建立所需关联；调用 memset、platform\_device\_register\_full、warn\_slowpath\_fmt、regulatory\_hint\_core、platform\_device\_unregister，使用字符串 "regulatory"，并访问全局量 DAT\_00038920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d0fe](0x2d0fe.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 debugfs\_remove、nl80211\_exit、unregister\_netdevice\_notifier、wiphy\_sysfs\_exit、regulatory\_exit，操作全局量 DAT\_00038900、DAT\_00035224。 | 已确认（静态）、重点复核 | — |
