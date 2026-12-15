<!-- index_readmes.py -->

# mmc_core.ko · ARM:LE:32:v8 · 37f5185121eb 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 315 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10024 → 0x10150 → 0x10260 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x1a1c6](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `mmc_set_data_timeout` | 实现 mmc\_set\_data\_timeout：执行同步、等待或加解锁操作；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10148](0x10148.c) | `mmc_align_data_size` | 返回表达式 param\_2 + 3U &amp; 0xfffffffc 的值。 | 已注释 | — |
| [0x10150](0x10150.c) | `mmc_regulator_get_supply` | 实现 mmc\_regulator\_get\_supply：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x24c、0xffffffed、0x250，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10160](0x10160.c) | `FUN_00010160` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv，操作全局量 LAB\_000101ea、LAB\_00010208，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10254](0x10254.c) | `mmc_can_discard` | 返回表达式 \*(uint \*)(param\_1 + 0x2b4) &amp; 1 的值。 | 已注释 | — |
| [0x10260](0x10260.c) | `mmc_erase_group_aligned` | 实现 mmc\_erase\_group\_aligned：清理、释放相关资源或注销对象；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10288](0x10288.c) | `mmc_is_req_done` | 实现 mmc\_is\_req\_done：检查条件或比较数据并返回判断结果；调用 completion\_done，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102a0](0x102a0.c) | `mmc_request_done` | 实现 mmc\_request\_done：处理相关业务逻辑；调用 completion\_done、complete\_all，操作全局量 LAB\_000102da、LAB\_000102dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10348](0x10348.c) | `FUN_00010348` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10360](0x10360.c) | `mmc_hw_reset` | 实现 mmc\_hw\_reset：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN\_00010348、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10404](0x10404.c) | `FUN_00010404` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_retune、mmc\_request\_done、\_cond\_resched，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104a8](0x104a8.c) | `FUN_000104a8` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_retune\_hold、warn\_slowpath\_null、software\_udf、FUN\_00010404，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10540](0x10540.c) | `mmc_wait_data_done` | 实现 mmc\_wait\_data\_done：执行同步、等待或加解锁操作；调用 \_\_wake\_up，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10558](0x10558.c) | `mmc_wait_done` | 将调用转交给 complete。 | 已注释 | — |
| [0x10564](0x10564.c) | `__mmc_claim_host` | 实现 \_\_mmc\_claim\_host：处理相关业务逻辑；调用 add\_wait\_queue、disableIRQinterrupts、\_\_wake\_up、remove\_wait\_queue、\_\_pm\_runtime\_resume，操作全局量 LAB\_000105f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1068c](0x1068c.c) | `mmc_get_card` | 实现 mmc\_get\_card：查询、读取或获取所需数据；调用 \_\_pm\_runtime\_resume、\_\_mmc\_claim\_host，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106a4](0x106a4.c) | `mmc_release_host` | 实现 mmc\_release\_host：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、disableIRQinterrupts、\_\_wake\_up、\_\_pm\_runtime\_suspend，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10714](0x10714.c) | `mmc_interrupt_hpi` | 实现 mmc\_interrupt\_hpi：处理相关业务逻辑；调用 software\_udf、printk、\_\_mmc\_claim\_host、mmc\_send\_status、mmc\_send\_hpi\_cmd，操作全局量 LAB\_0001078c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x107e8](0x107e8.c) | `mmc_wait_for_req_done` | 实现 mmc\_wait\_for\_req\_done：执行同步、等待或加解锁操作；调用 wait\_for\_completion、mmc\_interrupt\_hpi、printk、mmc\_retune\_release、FUN\_00010404，使用字符串 "mmc\_wait\_for\_req\_done"，并访问全局量 LAB\_00010864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x108b8](0x108b8.c) | `mmc_wait_for_req` | 实现 mmc\_wait\_for\_req：执行同步、等待或加解锁操作；调用 completion\_done、wait\_for\_completion、\_\_init\_waitqueue\_head、FUN\_000104a8、complete\_all，使用字符串 "&amp;x-&gt;wait"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1095c](0x1095c.c) | `mmc_wait_for_cmd` | 实现 mmc\_wait\_for\_cmd：执行同步、等待或加解锁操作；调用 memset、warn\_slowpath\_null、\_\_memzero、mmc\_wait\_for\_req，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109ac](0x109ac.c) | `mmc_set_blocklen` | 实现 mmc\_set\_blocklen：设置、写入或发送数据；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a00](0x10a00.c) | `mmc_set_blockcount` | 实现 mmc\_set\_blockcount：设置、写入或发送数据；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a34](0x10a34.c) | `mmc_read_bkops_status` | 实现 mmc\_read\_bkops\_status：查询、读取或获取所需数据；调用 \_\_mmc\_claim\_host、mmc\_get\_ext\_csd、mmc\_release\_host、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a70](0x10a70.c) | `mmc_put_card` | 实现 mmc\_put\_card：设置、写入或发送数据；调用 mmc\_release\_host、\_\_pm\_runtime\_suspend，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a94](0x10a94.c) | `mmc_detect_change` | 实现 mmc\_detect\_change：处理相关业务逻辑；调用 queue\_delayed\_work\_on，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ab4](0x10ab4.c) | `mmc_command_done` | 实现 mmc\_command\_done：处理相关业务逻辑；调用 completion\_done、complete\_all，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ad4](0x10ad4.c) | `mmc_vddrange_to_ocrmask` | 实现 mmc\_vddrange\_to\_ocrmask：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x79f、0x12d、0x7d1。 | 已确认（静态）、重点复核 | — |
| [0x10b60](0x10b60.c) | `FUN_00010b60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc\_retune\_hold、\_\_aeabi\_uidiv、mmc\_wait\_for\_cmd、\_\_memzero，使用字符串 "mmc\_do\_erase"，并访问全局量 LAB\_00010bac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10dcc](0x10dcc.c) | `mmc_erase` | 实现 mmc\_erase：清理、释放相关资源或注销对象；调用 \_\_aeabi\_uidivmod、FUN\_00010b60，操作全局量 LAB\_00010eb4、LAB\_00010ea4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f1c](0x10f1c.c) | `mmc_can_secure_erase_trim` | 实现 mmc\_can\_secure\_erase\_trim：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x150、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f38](0x10f38.c) | `mmc_stop_bkops` | 实现 mmc\_stop\_bkops：清理、释放相关资源或注销对象；调用 software\_udf、mmc\_interrupt\_hpi、mmc\_retune\_release，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f68](0x10f68.c) | `mmc_start_bkops` | 实现 mmc\_start\_bkops：初始化、分配或创建对象并建立所需关联；调用 software\_udf、mmc\_read\_bkops\_status、printk、\_\_mmc\_claim\_host、mmc\_retune\_hold，操作全局量 LAB\_00010fde，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11050](0x11050.c) | `mmc_start_req` | 实现 mmc\_start\_req：初始化、分配或创建对象并建立所需关联；调用 completion\_done、wait\_for\_completion、\_\_init\_waitqueue\_head、FUN\_000104a8、complete\_all，使用字符串 "&amp;x-&gt;wait"，并访问全局量 LAB\_00011082，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1136c](0x1136c.c) | `mmc_flush_cache` | 实现 mmc\_flush\_cache：复制、移动或整理数据；调用 mmc\_switch、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x113bc](0x113bc.c) | `FUN_000113bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 queue\_delayed\_work\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11410](0x11410.c) | `mmc_detect_card_removed` | 实现 mmc\_detect\_card\_removed：处理相关业务逻辑；调用 warn\_slowpath\_null、FUN\_000113bc、cancel\_delayed\_work、queue\_delayed\_work\_on，使用字符串 "drivers/mmc/core/core.c"，并访问全局量 LAB\_0001146c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114c8](0x114c8.c) | `FUN_000114c8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、FUN\_00010160，操作全局量 LAB\_000115ac、LAB\_000115b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11638](0x11638.c) | `mmc_calc_max_discard` | 实现 mmc\_calc\_max\_discard：处理相关业务逻辑；调用 FUN\_000114c8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1168c](0x1168c.c) | `mmc_can_trim` | 实现 mmc\_can\_trim：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x150、0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116a8](0x116a8.c) | `mmc_can_sanitize` | 实现 mmc\_can\_sanitize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x174、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116e0](0x116e0.c) | `mmc_can_erase` | 实现 mmc\_can\_erase：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x174、0x400、0x1ee，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11708](0x11708.c) | `mmc_set_chip_select` | 实现 mmc\_set\_chip\_select：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x19f、0x144、0x198。 | 已确认（静态）、重点复核 | — |
| [0x11720](0x11720.c) | `mmc_set_clock` | 实现 mmc\_set\_clock：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11760](0x11760.c) | `mmc_execute_tuning` | 实现 mmc\_execute\_tuning：解析输入并执行相应处理流程；调用 mmc\_retune\_enable、printk，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x117a4](0x117a4.c) | `mmc_set_bus_mode` | 实现 mmc\_set\_bus\_mode：设置、写入或发送数据；读写参数对象字段，使用常量 0x19e、0x144、0x198。 | 已确认（静态）、重点复核 | — |
| [0x117bc](0x117bc.c) | `mmc_set_bus_width` | 实现 mmc\_set\_bus\_width：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a1、0x144、0x198。 | 已确认（静态）、重点复核 | — |
| [0x117d4](0x117d4.c) | `mmc_set_initial_state` | 实现 mmc\_set\_initial\_state：设置、写入或发送数据；调用 mmc\_retune\_disable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11838](0x11838.c) | `FUN_00011838` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_set\_initial\_state、\_cond\_resched，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11868](0x11868.c) | `mmc_power_save_host` | 实现 mmc\_power\_save\_host：设置、写入或发送数据；调用 disableIRQinterrupts、FUN\_00010348、FUN\_00011838，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118f4](0x118f4.c) | `mmc_of_find_child_device` | 直接返回常量 0。 | 已注释 | — |
| [0x118f8](0x118f8.c) | `__mmc_set_signal_voltage` | 实现 \_\_mmc\_set\_signal\_voltage：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0x1a3、0x144、0x198，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11920](0x11920.c) | `mmc_set_timing` | 实现 mmc\_set\_timing：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a2、0x144、0x198。 | 已确认（静态）、重点复核 | — |
| [0x11938](0x11938.c) | `mmc_set_driver_type` | 实现 mmc\_set\_driver\_type：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a4、0x144、0x198。 | 已确认（静态）、重点复核 | — |
| [0x11950](0x11950.c) | `mmc_select_drive_strength` | 实现 mmc\_select\_drive\_strength：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x144、0x174、0x800000。 | 已确认（静态）、重点复核 | — |
| [0x11994](0x11994.c) | `mmc_power_up` | 实现 mmc\_power\_up：处理相关业务逻辑；调用 LZCOUNT、mmc\_set\_initial\_state、msleep，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a2c](0x11a2c.c) | `mmc_power_restore_host` | 实现 mmc\_power\_restore\_host：处理相关业务逻辑；调用 disableIRQinterrupts、mmc\_power\_up、FUN\_00010348，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ab8](0x11ab8.c) | `mmc_power_off` | 实现 mmc\_power\_off：处理相关业务逻辑；调用 FUN\_00011838，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ac8](0x11ac8.c) | `mmc_power_cycle` | 实现 mmc\_power\_cycle：处理相关业务逻辑；调用 FUN\_00011838、\_cond\_resched、mmc\_power\_up，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11afc](0x11afc.c) | `mmc_select_voltage` | 实现 mmc\_select\_voltage：查询、读取或获取所需数据；调用 dev\_warn、LZCOUNT、mmc\_power\_cycle，使用字符串 "card claims to support voltages below defined…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b90](0x11b90.c) | `mmc_set_signal_voltage` | 实现 mmc\_set\_signal\_voltage：执行同步、等待或加解锁操作；调用 memset、software\_udf、printk、mmc\_wait\_for\_cmd、\_cond\_resched，操作全局量 LAB\_00011c74、LAB\_00011c12，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11cd8](0x11cd8.c) | `mmc_attach_bus` | 实现 mmc\_attach\_bus：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、disableIRQinterrupts，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d34](0x11d34.c) | `mmc_detach_bus` | 实现 mmc\_detach\_bus：清理、释放相关资源或注销对象；调用 software\_udf、warn\_slowpath\_null、disableIRQinterrupts、FUN\_00010348，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11da8](0x11da8.c) | `mmc_init_erase` | 实现 mmc\_init\_erase：清理、释放相关资源或注销对象；调用 LZCOUNT、\_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11e78](0x11e78.c) | `_mmc_detect_card_removed` | 实现 \_mmc\_detect\_card\_removed：处理相关业务逻辑；调用 FUN\_000113bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11e94](0x11e94.c) | `mmc_rescan` | 实现 mmc\_rescan：处理相关业务逻辑；调用 \_\_mmc\_claim\_host、mmc\_release\_host、disableIRQinterrupts、FUN\_00010348、mmc\_power\_up，使用字符串 "use\_spi\_crc"，并访问全局量 DAT\_0001a61c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120c4](0x120c4.c) | `mmc_start_host` | 实现 mmc\_start\_host：初始化、分配或创建对象并建立所需关联；调用 \_\_mmc\_claim\_host、FUN\_00011838、mmc\_power\_up、mmc\_release\_host、mmc\_gpiod\_request\_cd\_irq，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12138](0x12138.c) | `mmc_stop_host` | 实现 mmc\_stop\_host：清理、释放相关资源或注销对象；调用 disable\_irq、cancel\_delayed\_work\_sync、disableIRQinterrupts、\_\_mmc\_claim\_host、mmc\_detach\_bus，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12218](0x12218.c) | `mmc_init_context_info` | 实现 mmc\_init\_context\_info：初始化、分配或创建对象并建立所需关联；调用 \_\_init\_waitqueue\_head，使用字符串 "&amp;host-&gt;context\_info.wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12240](0x12240.c) | `mmc_bus_match` | 直接返回常量 1。 | 已注释 | — |
| [0x12244](0x12244.c) | `mmc_bus_probe` | 通过表中偏移 0x40 处的函数指针转发调用。 | 已注释 | — |
| [0x12254](0x12254.c) | `mmc_bus_remove` | 实现 mmc\_bus\_remove：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12264](0x12264.c) | `mmc_runtime_suspend` | 通过表中偏移 0x14 处的函数指针转发调用。 | 已注释 | — |
| [0x12274](0x12274.c) | `mmc_runtime_resume` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x12284](0x12284.c) | `mmc_bus_shutdown` | 实现 mmc\_bus\_shutdown：清理、释放相关资源或注销对象；调用 printk，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x122c0](0x122c0.c) | `mmc_register_driver` | 实现 mmc\_register\_driver：初始化、分配或创建对象并建立所需关联；调用 driver\_register，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x122d4](0x122d4.c) | `mmc_unregister_driver` | 实现 mmc\_unregister\_driver：清理、释放相关资源或注销对象；调用 driver\_unregister，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x122e8](0x122e8.c) | `mmc_release_card` | 实现 mmc\_release\_card：清理、释放相关资源或注销对象；调用 sdio\_free\_common\_cis、kfree，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12308](0x12308.c) | `mmc_bus_uevent` | 实现 mmc\_bus\_uevent：处理相关业务逻辑；调用 add\_uevent\_var，使用字符串 "MMC\_TYPE=%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12358](0x12358.c) | `type_show` | 实现 type\_show：处理相关业务逻辑；调用 builtin\_strncpy，使用字符串 "MMC "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x123c8](0x123c8.c) | `mmc_register_bus` | 将调用转交给 bus\_register。 | 已注释 | — |
| [0x123d8](0x123d8.c) | `mmc_unregister_bus` | 将调用转交给 bus\_unregister。 | 已注释 | — |
| [0x123e8](0x123e8.c) | `mmc_alloc_card` | 实现 mmc\_alloc\_card：初始化、分配或创建对象并建立所需关联；调用 kmem\_cache\_alloc、device\_initialize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12438](0x12438.c) | `mmc_add_card` | 实现 mmc\_add\_card：设置、写入或发送数据；调用 dev\_set\_name、printk、mmc\_add\_card\_debugfs、mmc\_init\_context\_info、mmc\_of\_find\_child\_device，使用字符串 "%s:%04x"，并访问全局量 PTR\_s\_SDR12\_0001a644，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12690](0x12690.c) | `mmc_remove_card` | 实现 mmc\_remove\_card：清理、释放相关资源或注销对象；调用 mmc\_remove\_card\_debugfs、printk、device\_del、put\_device，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x126f4](0x126f4.c) | `mmc_retune_timer` | 实现 mmc\_retune\_timer：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x1b4。 | 已确认（静态）、重点复核 | — |
| [0x12704](0x12704.c) | `mmc_host_classdev_release` | 实现 mmc\_host\_classdev\_release：清理、释放相关资源或注销对象；调用 ida\_remove、kfree，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12724](0x12724.c) | `mmc_retune_timer_stop` | 将调用转交给 del\_timer。 | 已注释 | — |
| [0x12730](0x12730.c) | `mmc_of_parse` | 实现 mmc\_of\_parse：解析输入并执行相应处理流程；调用 dev\_fwnode、device\_property\_read\_u32\_array、dev\_err、device\_property\_present、mmc\_gpiod\_request\_cd，使用字符串 "bus-width"，并访问全局量 LAB\_00012b26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12be8](0x12be8.c) | `mmc_free_host` | 将调用转交给 put\_device。 | 已注释 | — |
| [0x12bf4](0x12bf4.c) | `mmc_alloc_host` | 实现 mmc\_alloc\_host：初始化、分配或创建对象并建立所需关联；调用 \_\_kmalloc、ida\_pre\_get、ida\_get\_new\_above、dev\_set\_name、device\_initialize，使用字符串 "mmc%d"，并访问全局量 LAB\_00012c44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d48](0x12d48.c) | `mmc_remove_host` | 实现 mmc\_remove\_host：清理、释放相关资源或注销对象；调用 mmc\_stop\_host、mmc\_remove\_host\_debugfs、device\_del，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12d60](0x12d60.c) | `mmc_add_host` | 实现 mmc\_add\_host：设置、写入或发送数据；调用 warn\_slowpath\_null、device\_add、mmc\_add\_host\_debugfs、mmc\_start\_host，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12da4](0x12da4.c) | `mmc_retune_pause` | 实现 mmc\_retune\_pause：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x1b4、0x1b8。 | 已确认（静态）、重点复核 | — |
| [0x12ddc](0x12ddc.c) | `mmc_retune_unpause` | 实现 mmc\_retune\_unpause：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e0c](0x12e0c.c) | `mmc_register_host_class` | 将调用转交给 \_\_class\_register。 | 已注释 | — |
| [0x12e24](0x12e24.c) | `mmc_unregister_host_class` | 将调用转交给 class\_unregister。 | 已注释 | — |
| [0x12e34](0x12e34.c) | `mmc_retune_enable` | 实现 mmc\_retune\_enable：初始化、分配或创建对象并建立所需关联；调用 mod\_timer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e64](0x12e64.c) | `mmc_retune_disable` | 实现 mmc\_retune\_disable：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、del\_timer，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12ebc](0x12ebc.c) | `mmc_retune_hold` | 实现 mmc\_retune\_hold：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1b8、0x1a8。 | 已确认（静态）、重点复核 | — |
| [0x12ed8](0x12ed8.c) | `mmc_retune_release` | 实现 mmc\_retune\_release：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12ef8](0x12ef8.c) | `mmc_retune` | 实现 mmc\_retune：处理相关业务逻辑；调用 mmc\_hs400\_to\_hs200、mmc\_execute\_tuning、mmc\_hs200\_to\_hs400，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f7c](0x12f7c.c) | `add_quirk` | 添加 quirk。 | 已注释 | — |
| [0x12f88](0x12f88.c) | `mmc_can_reset` | 返回表达式 (\*(byte \*)(param\_1 + 0x21f) &amp; 3) == 1 的值。 | 已注释 | — |
| [0x12f9c](0x12f9c.c) | `FUN_00012f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_set\_clock，操作全局量 LAB\_00012fca，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12fd4](0x12fd4.c) | `mmc_alive` | 将调用转交给 mmc\_send\_status。 | 已注释 | — |
| [0x12fe4](0x12fe4.c) | `FUN_00012fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_send\_status、mmc\_switch\_status\_error，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13000](0x13000.c) | `FUN_00013000` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_mmc\_switch、printk、mmc\_set\_timing、mmc\_set\_clock、FUN\_00012fe4，使用字符串 "mmc\_select\_hs400"，并访问全局量 LAB\_0001301a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13124](0x13124.c) | `FUN_00013124` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_mmc\_switch、mmc\_set\_timing、FUN\_00012fe4、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1317c](0x1317c.c) | `mmc_resume` | 实现 mmc\_resume：处理相关业务逻辑；调用 pm\_runtime\_enable，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1318c](0x1318c.c) | `mmc_dsr_show` | 实现 mmc\_dsr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x131cc](0x131cc.c) | `mmc_ocr_show` | 实现 mmc\_ocr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x131e8](0x131e8.c) | `mmc_rel_sectors_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13200](0x13200.c) | `mmc_raw_rpmb_size_mult_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13218](0x13218.c) | `mmc_enhanced_area_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13230](0x13230.c) | `mmc_enhanced_area_offset_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13248](0x13248.c) | `mmc_serial_show` | 实现 mmc\_serial\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13264](0x13264.c) | `mmc_prv_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1327c](0x1327c.c) | `mmc_oemid_show` | 实现 mmc\_oemid\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%04x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13298](0x13298.c) | `mmc_name_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132b0](0x132b0.c) | `mmc_manfid_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132c8](0x132c8.c) | `mmc_hwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x132e0](0x132e0.c) | `mmc_ffu_capable_show` | 实现 mmc\_ffu\_capable\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%d "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132fc](0x132fc.c) | `mmc_preferred_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x13314](0x13314.c) | `mmc_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x1332c](0x1332c.c) | `mmc_date_show` | 实现 mmc\_date\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%02d/%04d "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13348](0x13348.c) | `mmc_csd_show` | 实现 mmc\_csd\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13378](0x13378.c) | `mmc_cid_show` | 实现 mmc\_cid\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133a8](0x133a8.c) | `FUN_000133a8` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_select\_drive\_strength、mmc\_set\_driver\_type，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x133d8](0x133d8.c) | `FUN_000133d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmc\_can\_ext\_csd、mmc\_switch、mmc\_set\_bus\_width、mmc\_bus\_test、mmc\_get\_ext\_csd，操作全局量 DAT\_0001a6dc、DAT\_0001a6e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x135f8](0x135f8.c) | `FUN_000135f8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_set\_bus\_mode、mmc\_go\_idle、mmc\_send\_op\_cond，使用字符串 "drivers/mmc/core/mmc.c"，并访问全局量 LAB\_00013642，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14924](0x14924.c) | `mmc_reset` | 实现 mmc\_reset：清理、释放相关资源或注销对象；调用 mmc\_flush\_cache、mmc\_set\_clock、mmc\_set\_initial\_state、FUN\_000135f8、mmc\_power\_cycle，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14990](0x14990.c) | `FUN_00014990` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、\_\_mmc\_claim\_host、mmc\_stop\_bkops、mmc\_flush\_cache、mmc\_deselect\_cards，操作全局量 LAB\_00014ace、LAB\_00014b30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14b80](0x14b80.c) | `mmc_remove` | 实现 mmc\_remove：清理、释放相关资源或注销对象；调用 software\_udf、func\_0x00014b7c、mmc\_remove\_card，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ba0](0x14ba0.c) | `mmc_runtime_suspend` | 实现 mmc\_runtime\_suspend：处理相关业务逻辑；调用 FUN\_00014990、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14bd8](0x14bd8.c) | `mmc_suspend` | 实现 mmc\_suspend：处理相关业务逻辑；调用 FUN\_00014990、\_\_pm\_runtime\_disable、\_\_pm\_runtime\_set\_status，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14c08](0x14c08.c) | `mmc_detect` | 实现 mmc\_detect：处理相关业务逻辑；调用 software\_udf、func\_0x00014b7c、mmc\_get\_card、\_mmc\_detect\_card\_removed、mmc\_put\_card，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14c54](0x14c54.c) | `mmc_fwrev_show` | 实现 mmc\_fwrev\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14c88](0x14c88.c) | `FUN_00014c88` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、func\_0x00014b7c、\_\_mmc\_claim\_host、mmc\_release\_host、mmc\_power\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14cec](0x14cec.c) | `mmc_shutdown` | 实现 mmc\_shutdown：清理、释放相关资源或注销对象；调用 FUN\_00014c88、FUN\_00014990，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14d20](0x14d20.c) | `mmc_runtime_resume` | 实现 mmc\_runtime\_resume：处理相关业务逻辑；调用 FUN\_00014c88、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d50](0x14d50.c) | `mmc_hs200_to_hs400` | 将调用转交给 FUN\_00013000，不传入参数。 | 已注释 | — |
| [0x14d58](0x14d58.c) | `mmc_hs400_to_hs200` | 实现 mmc\_hs400\_to\_hs200：处理相关业务逻辑；调用 mmc\_set\_clock、\_\_mmc\_switch、mmc\_set\_timing、FUN\_00012fe4、FUN\_00012f9c，使用字符串 "mmc\_hs400\_to\_hs200"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e3c](0x14e3c.c) | `mmc_attach_mmc` | 实现 mmc\_attach\_mmc：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_set\_bus\_mode、mmc\_send\_op\_cond、mmc\_attach\_bus，使用字符串 "drivers/mmc/core/mmc.c"，并访问全局量 DAT\_0001a81c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14f28](0x14f28.c) | `FUN_00014f28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sg\_init\_one、mmc\_set\_data\_timeout、mmc\_wait\_for\_req，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14fb8](0x14fb8.c) | `FUN_00014fb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、\_\_kmalloc、mmc\_set\_data\_timeout、sg\_init\_one、mmc\_wait\_for\_req，操作全局量 LAB\_000150de、LAB\_00015010，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15134](0x15134.c) | `mmc_send_tuning` | 实现 mmc\_send\_tuning：设置、写入或发送数据；调用 memset、kmem\_cache\_alloc、sg\_init\_one、mmc\_wait\_for\_req、memcmp，操作全局量 DAT\_0001a8e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15220](0x15220.c) | `FUN_00015220` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc\_wait\_for\_cmd、func\_0x0001521c、software\_udf、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15260](0x15260.c) | `FUN_00015260` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software\_udf、mmc\_wait\_for\_cmd、func\_0x0001521c、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152b0](0x152b0.c) | `FUN_000152b0` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152e8](0x152e8.c) | `mmc_get_ext_csd` | 实现 mmc\_get\_ext\_csd：查询、读取或获取所需数据；调用 kmem\_cache\_alloc、FUN\_00014f28、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15358](0x15358.c) | `mmc_send_status` | 实现 mmc\_send\_status：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153a4](0x153a4.c) | `mmc_select_card` | 实现 mmc\_select\_card：查询、读取或获取所需数据；调用 software\_udf、FUN\_00015220，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x153b4](0x153b4.c) | `mmc_deselect_cards` | 将调用转交给 FUN\_00015220。 | 已注释 | — |
| [0x153c0](0x153c0.c) | `mmc_set_dsr` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x153f0](0x153f0.c) | `mmc_go_idle` | 实现 mmc\_go\_idle：处理相关业务逻辑；调用 memset、mmc\_set\_chip\_select、\_cond\_resched、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1548c](0x1548c.c) | `mmc_send_op_cond` | 实现 mmc\_send\_op\_cond：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_cmd、msleep，操作全局量 LAB\_000154f6、LAB\_00015504，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1550c](0x1550c.c) | `mmc_all_send_cid` | 实现 mmc\_all\_send\_cid：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15558](0x15558.c) | `mmc_set_relative_addr` | 实现 mmc\_set\_relative\_addr：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1558c](0x1558c.c) | `mmc_send_csd` | 实现 mmc\_send\_csd：设置、写入或发送数据；调用 FUN\_00015260、kmem\_cache\_alloc、FUN\_00014f28、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1560c](0x1560c.c) | `mmc_send_cid` | 实现 mmc\_send\_cid：设置、写入或发送数据；调用 kmem\_cache\_alloc、FUN\_00014f28、kfree、FUN\_00015260，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15694](0x15694.c) | `mmc_spi_read_ocr` | 实现 mmc\_spi\_read\_ocr：查询、读取或获取所需数据；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x156d4](0x156d4.c) | `mmc_spi_set_crc` | 实现 mmc\_spi\_set\_crc：设置、写入或发送数据；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1570c](0x1570c.c) | `mmc_switch_status_error` | 实现 mmc\_switch\_status\_error：输出日志或调试信息；调用 FUN\_000152b0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1572c](0x1572c.c) | `__mmc_switch` | 实现 \_\_mmc\_switch：处理相关业务逻辑；调用 memset、mmc\_retune\_hold、mmc\_wait\_for\_cmd、\_\_msecs\_to\_jiffies、software\_udf，使用字符串 "\_\_mmc\_switch"，并访问全局量 LAB\_00015792，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x159a4](0x159a4.c) | `mmc_switch` | 将调用转交给 \_\_mmc\_switch，不传入参数。 | 已注释 | — |
| [0x159c0](0x159c0.c) | `mmc_bus_test` | 实现 mmc\_bus\_test：检查条件或比较数据并返回判断结果；调用 FUN\_00014fb8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x159f8](0x159f8.c) | `mmc_send_hpi_cmd` | 实现 mmc\_send\_hpi\_cmd：设置、写入或发送数据；调用 memset、printk、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a88](0x15a88.c) | `mmc_can_ext_csd` | 实现 mmc\_can\_ext\_csd：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1ed，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a98](0x15a98.c) | `mmc_dsr_show` | 实现 mmc\_dsr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ad8](0x15ad8.c) | `mmc_ocr_show` | 实现 mmc\_ocr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15af4](0x15af4.c) | `mmc_serial_show` | 实现 mmc\_serial\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b10](0x15b10.c) | `mmc_oemid_show` | 实现 mmc\_oemid\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%04x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b2c](0x15b2c.c) | `mmc_name_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b44](0x15b44.c) | `mmc_manfid_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b5c](0x15b5c.c) | `mmc_hwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b74](0x15b74.c) | `mmc_fwrev_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15b8c](0x15b8c.c) | `mmc_preferred_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15ba4](0x15ba4.c) | `mmc_erase_size_show` | 将调用转交给 sprintf。 | 已注释 | — |
| [0x15bbc](0x15bbc.c) | `mmc_date_show` | 实现 mmc\_date\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%02d/%04d "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15bd8](0x15bd8.c) | `mmc_ssr_show` | 实现 mmc\_ssr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%08x%…"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c48](0x15c48.c) | `mmc_scr_show` | 实现 mmc\_scr\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c68](0x15c68.c) | `mmc_csd_show` | 实现 mmc\_csd\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c98](0x15c98.c) | `mmc_cid_show` | 实现 mmc\_cid\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "%08x%08x%08x%08x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cc8](0x15cc8.c) | `mmc_sd_alive` | 将调用转交给 mmc\_send\_status。 | 已注释 | — |
| [0x15cd8](0x15cd8.c) | `mmc_sd_resume` | 实现 mmc\_sd\_resume：处理相关业务逻辑；调用 pm\_runtime\_enable，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cec](0x15cec.c) | `mmc_sd_remove` | 实现 mmc\_sd\_remove：清理、释放相关资源或注销对象；调用 software\_udf、func\_0x00015ce8、mmc\_remove\_card，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15d0c](0x15d0c.c) | `FUN_00015d0c` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、func\_0x00015ce8、\_\_mmc\_claim\_host、mmc\_deselect\_cards、mmc\_power\_off，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d68](0x15d68.c) | `mmc_sd_runtime_suspend` | 实现 mmc\_sd\_runtime\_suspend：处理相关业务逻辑；调用 FUN\_00015d0c、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d9c](0x15d9c.c) | `mmc_sd_suspend` | 实现 mmc\_sd\_suspend：处理相关业务逻辑；调用 FUN\_00015d0c、\_\_pm\_runtime\_disable、\_\_pm\_runtime\_set\_status，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15dc8](0x15dc8.c) | `mmc_sd_detect` | 实现 mmc\_sd\_detect：处理相关业务逻辑；调用 software\_udf、func\_0x00015ce8、mmc\_get\_card、\_mmc\_detect\_card\_removed、mmc\_put\_card，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e14](0x15e14.c) | `mmc_decode_cid` | 实现 mmc\_decode\_cid：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0x168、0x16c、0x174。 | 已确认（静态）、重点复核 | — |
| [0x15e78](0x15e78.c) | `mmc_sd_switch_hs` | 实现 mmc\_sd\_switch\_hs：处理相关业务逻辑；调用 kmem\_cache\_alloc、mmc\_sd\_switch、printk、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15f28](0x15f28.c) | `mmc_sd_get_cid` | 实现 mmc\_sd\_get\_cid：查询、读取或获取所需数据；调用 mmc\_go\_idle、mmc\_send\_if\_cond、mmc\_send\_app\_op\_cond、mmc\_send\_cid、mmc\_all\_send\_cid，操作全局量 LAB\_00016012、LAB\_00015f6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16044](0x16044.c) | `mmc_sd_get_csd` | 实现 mmc\_sd\_get\_csd：查询、读取或获取所需数据；调用 mmc\_send\_csd、printk，操作全局量 DAT\_0001a990、DAT\_0001a9a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16238](0x16238.c) | `mmc_sd_setup_card` | 实现 mmc\_sd\_setup\_card：处理相关业务逻辑；调用 mmc\_app\_send\_scr、printk、kmem\_cache\_alloc、mmc\_app\_sd\_status、kfree，操作全局量 DAT\_0001a9c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16564](0x16564.c) | `FUN_00016564` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_sd\_get\_cid、mmc\_alloc\_card、memcmp，使用字符串 "drivers/mmc/core/sd.c"，并访问全局量 LAB\_000166b4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x16a7c](0x16a7c.c) | `mmc_sd_reset` | 实现 mmc\_sd\_reset：清理、释放相关资源或注销对象；调用 mmc\_power\_cycle、FUN\_00016564，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16a9c](0x16a9c.c) | `mmc_sd_runtime_resume` | 实现 mmc\_sd\_runtime\_resume：处理相关业务逻辑；调用 software\_udf、\_\_mmc\_claim\_host、mmc\_power\_up、FUN\_00016564、mmc\_release\_host，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16b1c](0x16b1c.c) | `mmc_sd_get_max_clock` | 实现 mmc\_sd\_get\_max\_clock：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1a2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16b34](0x16b34.c) | `mmc_attach_sd` | 实现 mmc\_attach\_sd：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_send\_app\_op\_cond、mmc\_attach\_bus、mmc\_go\_idle，使用字符串 "drivers/mmc/core/sd.c"，并访问全局量 DAT\_0001aa00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16c1c](0x16c1c.c) | `mmc_app_cmd` | 实现 mmc\_app\_cmd：处理相关业务逻辑；调用 memset、software\_udf、mmc\_wait\_for\_cmd，操作全局量 LAB\_00016c62，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16c7c](0x16c7c.c) | `mmc_wait_for_app_cmd` | 实现 mmc\_wait\_for\_app\_cmd：执行同步、等待或加解锁操作；调用 memset、software\_udf、mmc\_app\_cmd、\_\_memzero、mmc\_wait\_for\_req，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d04](0x16d04.c) | `mmc_app_set_bus_width` | 实现 mmc\_app\_set\_bus\_width：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_app\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d44](0x16d44.c) | `mmc_send_app_op_cond` | 实现 mmc\_send\_app\_op\_cond：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_app\_cmd、msleep、printk，操作全局量 LAB\_00016dc2、LAB\_00016dd0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16dd8](0x16dd8.c) | `mmc_send_if_cond` | 实现 mmc\_send\_if\_cond：设置、写入或发送数据；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16e34](0x16e34.c) | `mmc_send_relative_addr` | 实现 mmc\_send\_relative\_addr：设置、写入或发送数据；调用 memset、software\_udf、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16e6c](0x16e6c.c) | `mmc_app_send_scr` | 实现 mmc\_app\_send\_scr：设置、写入或发送数据；调用 memset、software\_udf、mmc\_app\_cmd、kmem\_cache\_alloc、sg\_init\_one，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f3c](0x16f3c.c) | `mmc_sd_switch` | 实现 mmc\_sd\_switch：处理相关业务逻辑；调用 memset、software\_udf、sg\_init\_one、mmc\_set\_data\_timeout、mmc\_wait\_for\_req，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16fdc](0x16fdc.c) | `mmc_app_sd_status` | 实现 mmc\_app\_sd\_status：处理相关业务逻辑；调用 memset、software\_udf、mmc\_app\_cmd、sg\_init\_one、mmc\_set\_data\_timeout，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17070](0x17070.c) | `mmc_sdio_pre_suspend` | 实现 mmc\_sdio\_pre\_suspend：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1dc、0x2dc、0x2f8。 | 已确认（静态）、重点复核 | — |
| [0x170cc](0x170cc.c) | `mmc_sdio_alive` | 将调用转交给 mmc\_select\_card。 | 已注释 | — |
| [0x170d8](0x170d8.c) | `mmc_sdio_runtime_suspend` | 实现 mmc\_sdio\_runtime\_suspend：处理相关业务逻辑；调用 \_\_mmc\_claim\_host、mmc\_power\_off、mmc\_release\_host，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170f4](0x170f4.c) | `mmc_sdio_suspend` | 实现 mmc\_sdio\_suspend：处理相关业务逻辑；调用 \_\_mmc\_claim\_host、mmc\_io\_rw\_direct、mmc\_set\_bus\_width、mmc\_power\_off、mmc\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x171b8](0x171b8.c) | `FUN_000171b8` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_io\_rw\_direct、printk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17244](0x17244.c) | `FUN_00017244` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000171b8、mmc\_set\_bus\_width、mmc\_app\_set\_bus\_width，操作全局量 LAB\_00017280，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x172a4](0x172a4.c) | `FUN_000172a4` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17318](0x17318.c) | `FUN_00017318` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_spi\_set\_crc、mmc\_alloc\_card、mmc\_sd\_get\_cid，使用字符串 "drivers/mmc/core/sdio.c"，并访问全局量 LAB\_000173f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17af8](0x17af8.c) | `mmc_sdio_power_restore` | 实现 mmc\_sdio\_power\_restore：处理相关业务逻辑；调用 software\_udf、\_\_mmc\_claim\_host、sdio\_reset、mmc\_go\_idle、mmc\_send\_if\_cond，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17b88](0x17b88.c) | `mmc_sdio_reset` | 实现 mmc\_sdio\_reset：清理、释放相关资源或注销对象；调用 mmc\_power\_cycle、mmc\_sdio\_power\_restore，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ba0](0x17ba0.c) | `mmc_sdio_runtime_resume` | 实现 mmc\_sdio\_runtime\_resume：处理相关业务逻辑；调用 \_\_mmc\_claim\_host、mmc\_power\_up、mmc\_sdio\_power\_restore、mmc\_release\_host，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17bcc](0x17bcc.c) | `mmc_sdio_resume` | 实现 mmc\_sdio\_resume：处理相关业务逻辑；调用 software\_udf、\_\_mmc\_claim\_host、mmc\_power\_up、\_\_pm\_runtime\_disable、\_\_pm\_runtime\_set\_status，操作全局量 LAB\_00017c80、LAB\_00017bf8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17cec](0x17cec.c) | `sdio_reset_comm` | 实现 sdio\_reset\_comm：清理、释放相关资源或注销对象；调用 \_\_mmc\_claim\_host、mmc\_go\_idle、mmc\_set\_clock、mmc\_send\_io\_op\_cond、mmc\_select\_voltage，操作全局量 LAB\_00017d34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17d5c](0x17d5c.c) | `mmc_sdio_remove` | 实现 mmc\_sdio\_remove：清理、释放相关资源或注销对象；调用 software\_udf、sdio\_remove\_func、mmc\_remove\_card，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17da8](0x17da8.c) | `mmc_sdio_detect` | 实现 mmc\_sdio\_detect：处理相关业务逻辑；调用 software\_udf、\_\_pm\_runtime\_resume、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00017e2e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17e54](0x17e54.c) | `mmc_attach_sdio` | 实现 mmc\_attach\_sdio：处理相关业务逻辑；调用 software\_udf、warn\_slowpath\_null、mmc\_send\_io\_op\_cond、mmc\_attach\_bus、mmc\_select\_voltage，使用字符串 "drivers/mmc/core/sdio.c"，并访问全局量 LAB\_00018006，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x180b8](0x180b8.c) | `FUN_000180b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc\_wait\_for\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18168](0x18168.c) | `mmc_send_io_op_cond` | 实现 mmc\_send\_io\_op\_cond：设置、写入或发送数据；调用 memset、mmc\_wait\_for\_cmd、msleep，操作全局量 LAB\_000181bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x181e8](0x181e8.c) | `mmc_io_rw_direct` | 将调用转交给 FUN\_000180b8。 | 已注释 | — |
| [0x18200](0x18200.c) | `mmc_io_rw_extended` | 实现 mmc\_io\_rw\_extended：处理相关业务逻辑；调用 memset、warn\_slowpath\_null、\_\_aeabi\_uidiv、sg\_alloc\_table、sg\_next，使用字符串 "drivers/mmc/core/sdio\_ops.c"，并访问全局量 LAB\_0001837e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x183e4](0x183e4.c) | `sdio_reset` | 实现 sdio\_reset：清理、释放相关资源或注销对象；调用 FUN\_000180b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18420](0x18420.c) | `FUN_00018420` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff00ff、0x148、0x14a。 | 已确认（静态）、重点复核 | — |
| [0x18484](0x18484.c) | `sdio_bus_match` | 实现 sdio\_bus\_match：检查条件或比较数据并返回判断结果；调用 FUN\_00018420，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18498](0x18498.c) | `sdio_bus_remove` | 实现 sdio\_bus\_remove：清理、释放相关资源或注销对象；调用 \_\_pm\_runtime\_resume、printk、sdio\_claim\_host、sdio\_release\_irq、sdio\_release\_host，操作全局量 LAB\_000184f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18544](0x18544.c) | `sdio_bus_probe` | 实现 sdio\_bus\_probe：处理相关业务逻辑；调用 FUN\_00018420、dev\_pm\_domain\_attach、\_\_pm\_runtime\_resume、sdio\_claim\_host、sdio\_set\_block\_size，操作全局量 LAB\_000185f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18608](0x18608.c) | `sdio_bus_uevent` | 实现 sdio\_bus\_uevent：处理相关业务逻辑；调用 add\_uevent\_var，使用字符串 "SDIO\_CLASS=%02X"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18664](0x18664.c) | `modalias_show` | 实现 modalias\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "sdio:c%02Xv%04Xd%04X "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1868c](0x1868c.c) | `device_show` | 实现 device\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%04x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186a8](0x186a8.c) | `vendor_show` | 实现 vendor\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%04x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186c4](0x186c4.c) | `class_show` | 实现 class\_show：处理相关业务逻辑；调用 sprintf，使用字符串 "0x%02x "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x186e0](0x186e0.c) | `sdio_register_driver` | 实现 sdio\_register\_driver：初始化、分配或创建对象并建立所需关联；调用 driver\_register，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x186fc](0x186fc.c) | `sdio_unregister_driver` | 实现 sdio\_unregister\_driver：清理、释放相关资源或注销对象；调用 driver\_unregister，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18714](0x18714.c) | `sdio_release_func` | 实现 sdio\_release\_func：清理、释放相关资源或注销对象；调用 sdio\_free\_func\_cis、kfree，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1873c](0x1873c.c) | `sdio_register_bus` | 将调用转交给 bus\_register。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `sdio_unregister_bus` | 将调用转交给 bus\_unregister。 | 已注释 | — |
| [0x1875c](0x1875c.c) | `sdio_alloc_func` | 实现 sdio\_alloc\_func：初始化、分配或创建对象并建立所需关联；调用 kmem\_cache\_alloc、kfree、device\_initialize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x187c8](0x187c8.c) | `sdio_add_func` | 实现 sdio\_add\_func：设置、写入或发送数据；调用 dev\_set\_name、mmc\_of\_find\_child\_device、device\_add，使用字符串 "%s:%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18820](0x18820.c) | `sdio_remove_func` | 实现 sdio\_remove\_func：清理、释放相关资源或注销对象；调用 device\_del、put\_device，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18840](0x18840.c) | `cistpl_manfid` | 实现 cistpl\_manfid：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2ec、0x2ee、0x14a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18864](0x18864.c) | `cistpl_funce_common` | 实现 cistpl\_funce\_common：处理相关业务逻辑；操作全局量 DAT\_0001aaf4，根据条件分支处理，读写参数对象字段，使用常量 0x2f0、0x2f4、0xffffffea。 | 已确认（静态）、重点复核 | — |
| [0x188a4](0x188a4.c) | `FUN_000188a4` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18928](0x18928.c) | `cistpl_funce` | 实现 cistpl\_funce：处理相关业务逻辑；调用 FUN\_000188a4，使用字符串 "CISTPL\_FUNCE"，并访问全局量 DAT\_0001ab14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18958](0x18958.c) | `FUN_00018958` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmc\_io\_rw\_direct、software\_udf、\_\_kmalloc、kfree、FUN\_000188a4，使用字符串 "sdio\_read\_cis"，并访问全局量 LAB\_00018a68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b48](0x18b48.c) | `cistpl_vers_1` | 实现 cistpl\_vers\_1：处理相关业务逻辑；调用 \_\_kmalloc、strcpy、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18be4](0x18be4.c) | `cistpl_funce_func` | 实现 cistpl\_funce\_func：处理相关业务逻辑；调用 printk、jiffies\_to\_msecs，操作全局量 LAB\_00018c22，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18c64](0x18c64.c) | `sdio_read_common_cis` | 将调用转交给 FUN\_00018958。 | 已注释 | — |
| [0x18c70](0x18c70.c) | `sdio_free_common_cis` | 实现 sdio\_free\_common\_cis：清理、释放相关资源或注销对象；调用 kfree，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18c90](0x18c90.c) | `sdio_read_func_cis` | 实现 sdio\_read\_func\_cis：查询、读取或获取所需数据；调用 FUN\_00018958、get\_device，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ccc](0x18ccc.c) | `sdio_free_func_cis` | 实现 sdio\_free\_func\_cis：清理、释放相关资源或注销对象；调用 kfree、put\_device，操作全局量 LAB\_00018cee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18d04](0x18d04.c) | `sdio_get_host_pm_caps` | 实现 sdio\_get\_host\_pm\_caps：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x17c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d10](0x18d10.c) | `sdio_set_host_pm_flags` | 实现 sdio\_set\_host\_pm\_flags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x17c、0x244、0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d34](0x18d34.c) | `sdio_claim_host` | 实现 sdio\_claim\_host：处理相关业务逻辑；调用 warn\_slowpath\_null、\_\_mmc\_claim\_host，使用字符串 "drivers/mmc/core/sdio\_io.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18d54](0x18d54.c) | `sdio_release_host` | 实现 sdio\_release\_host：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、mmc\_release\_host，使用字符串 "drivers/mmc/core/sdio\_io.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18d74](0x18d74.c) | `sdio_disable_func` | 实现 sdio\_disable\_func：清理、释放相关资源或注销对象；调用 mmc\_io\_rw\_direct，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18dc8](0x18dc8.c) | `sdio_set_block_size` | 实现 sdio\_set\_block\_size：检查条件或比较数据并返回判断结果；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e3c](0x18e3c.c) | `sdio_readb` | 实现 sdio\_readb：处理相关业务逻辑；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e98](0x18e98.c) | `sdio_writeb_readb` | 实现 sdio\_writeb\_readb：处理相关业务逻辑；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18ec8](0x18ec8.c) | `sdio_f0_readb` | 实现 sdio\_f0\_readb：处理相关业务逻辑；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18f20](0x18f20.c) | `sdio_enable_func` | 实现 sdio\_enable\_func：初始化、分配或创建对象并建立所需关联；调用 mmc\_io\_rw\_direct、\_\_msecs\_to\_jiffies，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18fcc](0x18fcc.c) | `sdio_align_size` | 实现 sdio\_align\_size：检查条件或比较数据并返回判断结果；调用 mmc\_align\_data\_size、\_\_aeabi\_uidivmod、\_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19124](0x19124.c) | `FUN_00019124` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、mmc\_io\_rw\_extended，操作全局量 LAB\_00019222、LAB\_0001928a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x192c0](0x192c0.c) | `sdio_memcpy_fromio` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x192d8](0x192d8.c) | `sdio_readw` | 实现 sdio\_readw：处理相关业务逻辑；调用 FUN\_00019124，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19330](0x19330.c) | `sdio_readl` | 实现 sdio\_readl：处理相关业务逻辑；调用 FUN\_00019124，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19388](0x19388.c) | `sdio_memcpy_toio` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x193a4](0x193a4.c) | `sdio_writew` | 实现 sdio\_writew：处理相关业务逻辑；调用 FUN\_00019124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x193cc](0x193cc.c) | `sdio_writel` | 实现 sdio\_writel：处理相关业务逻辑；调用 FUN\_00019124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x193f4](0x193f4.c) | `sdio_readsb` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x1940c](0x1940c.c) | `sdio_writesb` | 将调用转交给 FUN\_00019124。 | 已注释 | — |
| [0x19424](0x19424.c) | `sdio_writeb` | 实现 sdio\_writeb：处理相关业务逻辑；调用 mmc\_io\_rw\_direct，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19454](0x19454.c) | `sdio_f0_writeb` | 实现 sdio\_f0\_writeb：处理相关业务逻辑；调用 mmc\_io\_rw\_direct，操作全局量 LAB\_0001948a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19494](0x19494.c) | `FUN_00019494` | 内部函数：作为内部辅助例程执行数据处理；调用 mmc\_io\_rw\_direct、printk，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19580](0x19580.c) | `sdio_run_irqs` | 实现 sdio\_run\_irqs：解析输入并执行相应处理流程；调用 \_\_mmc\_claim\_host、FUN\_00019494、mmc\_release\_host，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x195a0](0x195a0.c) | `sdio_irq_thread` | 实现 sdio\_irq\_thread：处理相关业务逻辑；调用 sched\_setscheduler、\_\_mmc\_claim\_host、FUN\_00019494、mmc\_release\_host、kthread\_should\_stop，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19680](0x19680.c) | `FUN_00019680` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174、0x234、0x140。 | 已确认（静态）、重点复核 | — |
| [0x196c4](0x196c4.c) | `sdio_claim_irq` | 实现 sdio\_claim\_irq：处理相关业务逻辑；调用 software\_udf、mmc\_io\_rw\_direct、warn\_slowpath\_null、kthread\_create\_on\_node、wake\_up\_process，使用字符串 "drivers/mmc/core/sdio\_irq.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197dc](0x197dc.c) | `sdio_release_irq` | 实现 sdio\_release\_irq：清理、释放相关资源或注销对象；调用 software\_udf、warn\_slowpath\_null、kthread\_stop、FUN\_00019680、mmc\_io\_rw\_direct，使用字符串 "drivers/mmc/core/sdio\_irq.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x198a4](0x198a4.c) | `add_quirk` | 添加 quirk。 | 已注释 | — |
| [0x198b0](0x198b0.c) | `mmc_fixup_device` | 实现 mmc\_fixup\_device：处理相关业务逻辑；调用 strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19980](0x19980.c) | `mmc_gpio_get_ro` | 实现 mmc\_gpio\_get\_ro：查询、读取或获取所需数据；调用 gpiod\_get\_value\_cansleep、gpiod\_get\_raw\_value\_cansleep，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x199bc](0x199bc.c) | `mmc_gpio_get_cd` | 实现 mmc\_gpio\_get\_cd：查询、读取或获取所需数据；调用 gpiod\_get\_value\_cansleep、gpiod\_get\_raw\_value\_cansleep，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x199f8](0x199f8.c) | `mmc_gpio_request_ro` | 实现 mmc\_gpio\_request\_ro：处理相关业务逻辑；调用 devm\_gpio\_request\_one、gpio\_to\_desc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19a2c](0x19a2c.c) | `mmc_gpiod_request_cd_irq` | 实现 mmc\_gpiod\_request\_cd\_irq：处理相关业务逻辑；调用 gpiod\_to\_irq、devm\_request\_threaded\_irq，操作全局量 LAB\_00019a90，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19aa8](0x19aa8.c) | `mmc_gpio_cd_irqt` | 实现 mmc\_gpio\_cd\_irqt：处理相关业务逻辑；调用 mmc\_detect\_change，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19abc](0x19abc.c) | `mmc_gpio_set_cd_isr` | 实现 mmc\_gpio\_set\_cd\_isr：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "drivers/mmc/core/slot-gpio.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19ae0](0x19ae0.c) | `mmc_gpio_request_cd` | 实现 mmc\_gpio\_request\_cd：处理相关业务逻辑；调用 devm\_gpio\_request\_one、gpio\_to\_desc、gpiod\_set\_debounce，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19b20](0x19b20.c) | `mmc_gpiod_request_cd` | 实现 mmc\_gpiod\_request\_cd：处理相关业务逻辑；调用 devm\_gpiod\_get\_index、gpiod\_set\_debounce、gpiod\_is\_active\_low，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19b78](0x19b78.c) | `mmc_gpiod_request_ro` | 实现 mmc\_gpiod\_request\_ro：处理相关业务逻辑；调用 devm\_gpiod\_get\_index、gpiod\_set\_debounce、gpiod\_is\_active\_low，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19bd0](0x19bd0.c) | `mmc_gpio_alloc` | 实现 mmc\_gpio\_alloc：初始化、分配或创建对象并建立所需关联；调用 strlen、devm\_kmalloc、snprintf，使用字符串 "%s cd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19c48](0x19c48.c) | `mmc_clock_opt_get` | 实现 mmc\_clock\_opt\_get：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x198。 | 已确认（静态）、重点复核 | — |
| [0x19c54](0x19c54.c) | `mmc_clock_fops_open` | 将调用转交给 simple\_attr\_open。 | 已注释 | — |
| [0x19c7c](0x19c7c.c) | `mmc_dbg_card_status_fops_open` | 将调用转交给 simple\_attr\_open。 | 已注释 | — |
| [0x19ca0](0x19ca0.c) | `mmc_clock_opt_set` | 实现 mmc\_clock\_opt\_set：设置、写入或发送数据；调用 \_\_mmc\_claim\_host、mmc\_set\_clock、mmc\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19cec](0x19cec.c) | `mmc_ios_open` | 将调用转交给 single\_open。 | 已注释 | — |
| [0x19d04](0x19d04.c) | `mmc_ios_show` | 实现 mmc\_ios\_show：处理相关业务逻辑；调用 seq\_printf、u，使用字符串 "clock:\\t\\t%u Hz "，并访问全局量 PTR\_s\_don\_t\_care\_0001acbc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19f5c](0x19f5c.c) | `mmc_ext_csd_release` | 实现 mmc\_ext\_csd\_release：清理、释放相关资源或注销对象；调用 kfree，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19f68](0x19f68.c) | `mmc_ext_csd_open` | 实现 mmc\_ext\_csd\_open：初始化、分配或创建对象并建立所需关联；调用 kmem\_cache\_alloc、mmc\_get\_card、mmc\_get\_ext\_csd、mmc\_put\_card、kfree，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a010](0x1a010.c) | `mmc_ext_csd_read` | 将调用转交给 simple\_read\_from\_buffer。 | 已注释 | — |
| [0x1a02c](0x1a02c.c) | `mmc_dbg_card_status_get` | 实现 mmc\_dbg\_card\_status\_get：查询、读取或获取所需数据；调用 mmc\_get\_card、mmc\_send\_status、mmc\_put\_card，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a058](0x1a058.c) | `mmc_add_host_debugfs` | 实现 mmc\_add\_host\_debugfs：设置、写入或发送数据；调用 debugfs\_create\_dir、debugfs\_create\_file、debugfs\_remove\_recursive、dev\_err，使用字符串 "clock"，并访问全局量 DAT\_0001acf0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a0d4](0x1a0d4.c) | `mmc_remove_host_debugfs` | 将调用转交给 debugfs\_remove\_recursive。 | 已注释 | — |
| [0x1a0e0](0x1a0e0.c) | `mmc_add_card_debugfs` | 实现 mmc\_add\_card\_debugfs：设置、写入或发送数据；调用 debugfs\_create\_dir、debugfs\_create\_x32、debugfs\_create\_file、debugfs\_remove\_recursive、dev\_err，使用字符串 "state"，并访问全局量 PTR\_\_\_this\_module\_0001ade0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a194](0x1a194.c) | `mmc_remove_card_debugfs` | 将调用转交给 debugfs\_remove\_recursive。 | 已注释 | — |
| [0x1a1a0](0x1a1a0.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x1a1c6](0x1a1c6.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 sdio\_unregister\_bus、mmc\_unregister\_host\_class、mmc\_unregister\_bus。 | 已确认（静态）、重点复核 | — |
