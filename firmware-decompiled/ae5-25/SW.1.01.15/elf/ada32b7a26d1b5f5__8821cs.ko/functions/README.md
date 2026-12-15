<!-- index_readmes.py -->

# 8821cs.ko · ARM:LE:32:v8 · ada32b7a26d1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 4,571 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x102da → 0x10312 → 0x1031a 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10028–0x412d2](#range-0) · [0x415e4–0x70a44](#range-1000) · [0x70af4–0xad220](#range-2000) · [0xad29e–0xe9300](#range-3000) · [0xe93e4–0x117178](#range-4000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10028](0x10028.c) | `rtw_mesh_set_plink_state_cmd_hdl` | 直接返回常量 10。 | 已注释 | — |
| [0x1002c](0x1002c.c) | `FUN_0001002c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、warn\_slowpath\_null、MPT\_DeInitAdapter、rtw\_intf\_stop，使用字符串 "%s%sRTW: %s(%s)invalid id:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1017c](0x1017c.c) | `_rtw_init_cmd_priv` | 实现 \_rtw\_init\_cmd\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、\_rtw\_init\_queue、dbg\_rtw\_zmalloc、\_rtw\_mutex\_init，使用字符串 "\_rtw\_init\_cmd\_priv"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101f8](0x101f8.c) | `_rtw_init_evt_priv` | 实现 \_rtw\_init\_evt\_priv：初始化、分配或创建对象并建立所需关联；调用 ATOMIC\_SET，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1020a](0x1020a.c) | `_rtw_free_evt_priv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1020c](0x1020c.c) | `_rtw_free_cmd_priv` | 实现 \_rtw\_free\_cmd\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema、dbg\_rtw\_mfree、\_rtw\_mutex\_free，使用字符串 "\_rtw\_free\_cmd\_priv"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10264](0x10264.c) | `_rtw_enqueue_cmd` | 实现 \_rtw\_enqueue\_cmd：设置、写入或发送数据；调用 disableIRQinterrupts、rtw\_list\_insert\_tail、rtw\_list\_insert\_head，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10294](0x10294.c) | `_rtw_dequeue_cmd` | 实现 \_rtw\_dequeue\_cmd：处理相关业务逻辑；调用 disableIRQinterrupts、rtw\_is\_list\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102c0](0x102c0.c) | `rtw_init_cmd_priv` | 将调用转交给 \_rtw\_init\_cmd\_priv，不传入参数。 | 已注释 | — |
| [0x102c8](0x102c8.c) | `rtw_init_evt_priv` | 将调用转交给 \_rtw\_init\_evt\_priv，不传入参数。 | 已注释 | — |
| [0x102d0](0x102d0.c) | `rtw_free_evt_priv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x102d2](0x102d2.c) | `rtw_free_cmd_priv` | 将调用转交给 \_rtw\_free\_cmd\_priv，不传入参数。 | 已注释 | — |
| [0x102da](0x102da.c) | `rtw_cmd_filter` | 实现 rtw\_cmd\_filter：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10308](0x10308.c) | `rtw_dequeue_cmd` | 将调用转交给 \_rtw\_dequeue\_cmd。 | 已注释 | — |
| [0x10312](0x10312.c) | `rtw_cmd_clr_isr` | 实现 rtw\_cmd\_clr\_isr：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1031a](0x1031a.c) | `rtw_free_cmd_obj` | 实现 rtw\_free\_cmd\_obj：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "rtw\_free\_cmd\_obj"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10368](0x10368.c) | `rtw_enqueue_cmd` | 实现 rtw\_enqueue\_cmd：设置、写入或发送数据；调用 rtw\_cmd\_filter、\_rtw\_enqueue\_cmd、\_rtw\_up\_sema、printk、cmdsz，使用字符串 "%s%sRTW: %s failed due to obj-&gt;cmdsz(%d) &gt; MA…"，并访问全局量 LAB\_000103b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10424](0x10424.c) | `FUN_00010424` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_chset\_is\_chbw\_valid、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_createbss\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10594](0x10594.c) | `FUN_00010594` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_rtnl\_lock\_needed、rtw\_rfctl\_is\_disable\_sw\_channel\_plan、dbg\_rtw\_zmalloc、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "\_rtw\_set\_chplan\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10774](0x10774.c) | `FUN_00010774` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "\_rtw\_run\_in\_thread\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10844](0x10844.c) | `rtw_survey_cmd_callback` | 实现 rtw\_survey\_cmd\_callback：处理相关业务逻辑；调用 mod\_timer、rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10880](0x10880.c) | `rtw_disassoc_cmd_callback` | 实现 rtw\_disassoc\_cmd\_callback：处理相关业务逻辑；调用 nat25\_db\_cleanup、rtw\_free\_cmd\_obj、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108c8](0x108c8.c) | `rtw_joinbss_cmd_callback` | 实现 rtw\_joinbss\_cmd\_callback：处理相关业务逻辑；调用 mod\_timer、rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10904](0x10904.c) | `rtw_setstaKey_cmdrsp_callback` | 实现 rtw\_setstaKey\_cmdrsp\_callback：处理相关业务逻辑；调用 rtw\_get\_stainfo、rtw\_free\_cmd\_obj，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1091c](0x1091c.c) | `rtw_stop_cmd_thread` | 实现 rtw\_stop\_cmd\_thread：清理、释放相关资源或注销对象；调用 \_rtw\_up\_sema、kthread\_stop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10940](0x10940.c) | `rtw_cmd_thread` | 实现 rtw\_cmd\_thread：处理相关业务逻辑；调用 kernel\_sigaction、ATOMIC\_SET、\_rtw\_up\_sema、\_rtw\_down\_sema、printk，使用字符串 "rtw\_cmd\_thread"，并访问全局量 LAB\_00010af6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10de4](0x10de4.c) | `rtw_init_sitesurvey_parm` | 实现 rtw\_init\_sitesurvey\_parm：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dfe](0x10dfe.c) | `rtw_readtssi_cmdrsp_callback` | 实现 rtw\_readtssi\_cmdrsp\_callback：处理相关业务逻辑；调用 dbg\_rtw\_mfree，使用字符串 "rtw\_readtssi\_cmdrsp\_callback"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e48](0x10e48.c) | `rtw_create_ibss_cmd` | 将调用转交给 FUN\_00010424。 | 已注释 | — |
| [0x10e66](0x10e66.c) | `rtw_startbss_cmd` | 将调用转交给 FUN\_00010424，不传入参数。 | 已注释 | — |
| [0x10e8e](0x10e8e.c) | `rtw_change_bss_chbw_cmd` | 将调用转交给 FUN\_00010424。 | 已注释 | — |
| [0x10eb2](0x10eb2.c) | `rtw_joinbss_cmd` | 实现 rtw\_joinbss\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、rtw\_mi\_update\_iface\_status、warn\_slowpath\_null、check\_assoc\_AP、rtw\_phydm\_update\_ap\_vendor\_ie，使用字符串 "rtw\_joinbss\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11184](0x11184.c) | `rtw_disassoc_cmd` | 实现 rtw\_disassoc\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_disassoc\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11274](0x11274.c) | `rtw_stop_ap_cmd` | 实现 rtw\_stop\_ap\_cmd：清理、释放相关资源或注销对象；调用 dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init、rtw\_sctx\_wait，使用字符串 "rtw\_stop\_ap\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11340](0x11340.c) | `rtw_setopmode_cmd` | 实现 rtw\_setopmode\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_setopmode\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1143c](0x1143c.c) | `rtw_setstakey_cmd` | 实现 rtw\_setstakey\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、set\_stakey\_hdl、dbg\_rtw\_mfree、\_rtw\_init\_listhead，使用字符串 "rtw\_setstakey\_cmd"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115bc](0x115bc.c) | `rtw_clearstakey_cmd` | 实现 rtw\_clearstakey\_cmd：处理相关业务逻辑；调用 printk、rtw\_camid\_search、clear\_cam\_entry、rtw\_camid\_free、dbg\_rtw\_zmalloc，使用字符串 "%s%sRTW: ERROR %s sta == NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11734](0x11734.c) | `rtw_addbareq_cmd` | 实现 rtw\_addbareq\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_addbareq\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x117bc](0x117bc.c) | `rtw_addbarsp_cmd` | 实现 rtw\_addbarsp\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_addbarsp\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11854](0x11854.c) | `rtw_reset_securitypriv_cmd` | 实现 rtw\_reset\_securitypriv\_cmd：清理、释放相关资源或注销对象；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_reset\_securitypriv\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118d0](0x118d0.c) | `free_assoc_resources_hdl` | 将调用转交给 rtw\_free\_assoc\_resources，不传入参数。 | 已注释 | — |
| [0x118d8](0x118d8.c) | `rtw_free_assoc_resources_cmd` | 实现 rtw\_free\_assoc\_resources\_cmd：清理、释放相关资源或注销对象；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_free\_assoc\_resources\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119bc](0x119bc.c) | `rtw_dynamic_chk_wk_cmd` | 实现 rtw\_dynamic\_chk\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_dynamic\_chk\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a38](0x11a38.c) | `rtw_iqk_cmd` | 实现 rtw\_iqk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init、rtw\_sctx\_wait，使用字符串 "rtw\_iqk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11adc](0x11adc.c) | `rtw_set_chbw_cmd` | 实现 rtw\_set\_chbw\_cmd：设置、写入或发送数据；调用 printk、s、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch\_offset:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c40](0x11c40.c) | `rtw_set_chplan_cmd` | 将调用转交给 FUN\_00010594，不传入参数。 | 已注释 | — |
| [0x11c58](0x11c58.c) | `rtw_set_country_cmd` | 实现 rtw\_set\_country\_cmd：设置、写入或发送数据；调用 strncmp、rtw\_get\_chplan\_worldwide、is\_alpha、printk、rtw\_get\_chplan\_from\_country，使用字符串 "00"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11d54](0x11d54.c) | `rtw_get_chplan_cmd` | 实现 rtw\_get\_chplan\_cmd：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_get\_chplan\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ea4](0x11ea4.c) | `rtw_led_blink_cmd` | 实现 rtw\_led\_blink\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_led\_blink\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f18](0x11f18.c) | `rtw_set_csa_cmd` | 实现 rtw\_set\_csa\_cmd：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_set\_csa\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f58](0x11f58.c) | `rtw_set_ap_csa_cmd` | 实现 rtw\_set\_ap\_csa\_cmd：设置、写入或发送数据；调用 printk、dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11fc0](0x11fc0.c) | `rtw_tdls_cmd` | 直接返回常量 1。 | 已注释 | — |
| [0x11fc4](0x11fc4.c) | `rtw_enable_hw_update_tsf_cmd` | 实现 rtw\_enable\_hw\_update\_tsf\_cmd：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_enable\_hw\_update\_tsf\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12040](0x12040.c) | `rtw_periodic_tsf_update_end_cmd` | 实现 rtw\_periodic\_tsf\_update\_end\_cmd：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_periodic\_tsf\_update\_end\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120bc](0x120bc.c) | `rtw_ssmps_wk_hdl` | 实现 rtw\_ssmps\_wk\_hdl：处理相关业务逻辑；调用 rtw\_ssmps\_leave、rtw\_ssmps\_enter，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120dc](0x120dc.c) | `rtw_ssmps_wk_cmd` | 实现 rtw\_ssmps\_wk\_cmd：处理相关业务逻辑；调用 rtw\_ssmps\_wk\_hdl、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_ssmps\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x121c0](0x121c0.c) | `rtw_dynamic_chk_wk_hdl` | 实现 rtw\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 rtw\_mi\_dynamic\_chk\_wk\_hdl、rtw\_mp\_mode\_check、rtw\_hal\_sreset\_xmit\_status\_check、rtw\_hal\_sreset\_linked\_status\_check、dm\_DynamicUsbTxAgg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12204](0x12204.c) | `lps_ctrl_wk_hdl` | 实现 lps\_ctrl\_wk\_hdl：处理相关业务逻辑；调用 rtw\_btcoex\_ScanNotify、LPS\_Leave、rtw\_hal\_set\_hwreg、rtw\_btcoex\_MediaStatusNotify、rtw\_set\_lps\_deny，使用字符串 "LPS\_CTRL\_SCAN"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12334](0x12334.c) | `FUN_00012334` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_zmalloc、lps\_ctrl\_wk\_hdl、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "\_rtw\_lps\_ctrl\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x124b8](0x124b8.c) | `rtw_lps_ctrl_wk_cmd` | 将调用转交给 FUN\_00012334。 | 已注释 | — |
| [0x124ce](0x124ce.c) | `rtw_sitesurvey_cmd` | 实现 rtw\_sitesurvey\_cmd：处理相关业务逻辑；调用 rtw\_lps\_ctrl\_wk\_cmd、p2p\_ps\_wk\_cmd、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy，使用字符串 "rtw\_sitesurvey\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x125f0](0x125f0.c) | `rtw_lps_ctrl_leave_set_level_cmd` | 将调用转交给 FUN\_00012334。 | 已注释 | — |
| [0x12608](0x12608.c) | `rtw_dm_in_lps_hdl` | 将调用转交给 rtw\_hal\_set\_hwreg。 | 已注释 | — |
| [0x12614](0x12614.c) | `rtw_dm_in_lps_wk_cmd` | 实现 rtw\_dm\_in\_lps\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_dm\_in\_lps\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12690](0x12690.c) | `rtw_lps_change_dtim_hdl` | 实现 rtw\_lps\_change\_dtim\_hdl：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、printk、rtw\_exec\_lps，使用字符串 "%s%sRTW: change DTIM from %d to %d, bFwCurren…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12708](0x12708.c) | `rtw_lps_change_dtim_cmd` | 实现 rtw\_lps\_change\_dtim\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_lps\_change\_dtim\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12784](0x12784.c) | `rtw_dm_ra_mask_hdl` | 实现 rtw\_dm\_ra\_mask\_hdl：处理相关业务逻辑；调用 set\_sta\_rate，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12790](0x12790.c) | `rtw_dm_ra_mask_wk_cmd` | 实现 rtw\_dm\_ra\_mask\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_dm\_ra\_mask\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12814](0x12814.c) | `power_saving_wk_hdl` | 将调用转交给 rtw\_ps\_processor，不传入参数。 | 已注释 | — |
| [0x1281c](0x1281c.c) | `reset_securitypriv_hdl` | 重置 securitypriv\_hdl。 | 已注释 | — |
| [0x12824](0x12824.c) | `p2p_protocol_wk_cmd` | 实现 p2p\_protocol\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "p2p\_protocol\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x128b0](0x128b0.c) | `rtw_roch_cmd` | 实现 rtw\_roch\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_roch\_wk\_cmd，使用字符串 "rtw\_alloc\_roch\_parm"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12904](0x12904.c) | `rtw_cancel_roch_cmd` | 实现 rtw\_cancel\_roch\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、rtw\_roch\_wk\_cmd，使用字符串 "rtw\_alloc\_roch\_parm"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1293c](0x1293c.c) | `rtw_mgnt_tx_cmd` | 实现 rtw\_mgnt\_tx\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_mgnt\_tx\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12a90](0x12a90.c) | `rtw_ps_cmd` | 实现 rtw\_ps\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_ps\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12b0c](0x12b0c.c) | `rtw_chk_hi_queue_cmd` | 实现 rtw\_chk\_hi\_queue\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_chk\_hi\_queue\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12b88](0x12b88.c) | `rtw_dfs_rd_en_decision` | 实现 rtw\_dfs\_rd\_en\_decision：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp、rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp、rtw\_chset\_is\_dfs\_chbw、printk、s，使用字符串 "%s%sRTW: %s(%s) needed:%d, mlme\_act:%u, excl\_…"，并访问全局量 LAB\_00012bc6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x13054](0x13054.c) | `rtw_dfs_ch_switch_hdl` | 实现 rtw\_dfs\_ch\_switch\_hdl：处理相关业务逻辑；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_mi\_get\_ld\_sta\_ifbmp、rtw\_hal\_macid\_sleep\_all\_used、rtw\_chset\_search\_ch、rtw\_chset\_is\_ch\_non\_ocp，使用字符串 "%s%sRTW: %s switch to ch%d, then disconnect w…"，并访问全局量 LAB\_000130ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133fc](0x133fc.c) | `rtw_dfs_rd_hdl` | 实现 rtw\_dfs\_rd\_hdl：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_get\_on\_oper\_ch\_time、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time、\_rtw\_time\_after，使用字符串 "%s%sRTW: %s radar detected on test mode, trig…"，并访问全局量 LAB\_00013436，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13688](0x13688.c) | `rtw_dfs_rd_cmd` | 实现 rtw\_dfs\_rd\_cmd：处理相关业务逻辑；调用 rtw\_dfs\_rd\_hdl、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_dfs\_rd\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13710](0x13710.c) | `rtw_dfs_rd_timer_hdl` | 将调用转交给 rtw\_dfs\_rd\_cmd。 | 已注释 | — |
| [0x13722](0x13722.c) | `rtw_dfs_rd_en_decision_cmd` | 实现 rtw\_dfs\_rd\_en\_decision\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_dfs\_rd\_en\_decision\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1379c](0x1379c.c) | `btinfo_evt_dump` | 实现 btinfo\_evt\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: cid:0x%02x, len:%u "，并访问全局量 LAB\_0001391c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b56](0x13b56.c) | `rtw_btinfo_cmd` | 实现 rtw\_btinfo\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_btinfo\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c24](0x13c24.c) | `rtw_btc_reduce_wl_txpwr_cmd` | 实现 rtw\_btc\_reduce\_wl\_txpwr\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_btc\_reduce\_wl\_txpwr\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13ca0](0x13ca0.c) | `rtw_test_h2c_cmd` | 实现 rtw\_test\_h2c\_cmd：检查条件或比较数据并返回判断结果；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_test\_h2c\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13d70](0x13d70.c) | `rtw_mp_cmd` | 实现 rtw\_mp\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_mp\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e6c](0x13e6c.c) | `rtw_c2h_wk_cmd` | 实现 rtw\_c2h\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_c2h\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13f3c](0x13f3c.c) | `rtw_c2h_packet_wk_cmd` | 将调用转交给 rtw\_c2h\_wk\_cmd，不传入参数。 | 已注释 | — |
| [0x13f46](0x13f46.c) | `rtw_run_in_thread_cmd` | 将调用转交给 FUN\_00010774，不传入参数。 | 已注释 | — |
| [0x13f52](0x13f52.c) | `rtw_run_in_thread_cmd_wait` | 将调用转交给 FUN\_00010774，不传入参数。 | 已注释 | — |
| [0x13f5a](0x13f5a.c) | `session_tracker_cmd` | 实现 session\_tracker\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "session\_tracker\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14064](0x14064.c) | `traffic_status_watchdog` | 实现 traffic\_status\_watchdog：处理相关业务逻辑；调用 rtw\_mi\_get\_assoc\_if\_num、LPS\_Leave、LPS\_Enter、rtw\_lps\_ctrl\_wk\_cmd、session\_tracker\_cmd，使用字符串 "NON\_LINKED"，并访问全局量 LAB\_0001409c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14216](0x14216.c) | `rtw_iface_dynamic_chk_wk_hdl` | 实现 rtw\_iface\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 expire\_timeout\_chk、ATOMIC\_READ、rtw\_ht\_operation\_update、\_update\_beacon、ATOMIC\_SET，使用字符串 "dynamic\_update\_bcn\_check"，并访问全局量 DAT\_0017f120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14378](0x14378.c) | `session_tracker_chk_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x14392](0x14392.c) | `session_tracker_add_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x143ae](0x143ae.c) | `session_tracker_del_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x143ca](0x143ca.c) | `session_tracker_chk_for_sta` | 实现 session\_tracker\_chk\_for\_sta：处理相关业务逻辑；调用 \_rtw\_init\_listhead、rtw\_end\_of\_queue\_search、\_rtw\_get\_passing\_time\_ms、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，使用字符串 "session\_tracker\_chk\_for\_sta"，并访问全局量 LAB\_00014476，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x144f8](0x144f8.c) | `session_tracker_chk_for_adapter` | 实现 session\_tracker\_chk\_for\_adapter：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、session\_tracker\_chk\_for\_sta、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14578](0x14578.c) | `session_tracker_cmd_hdl` | 实现 session\_tracker\_cmd\_hdl：处理相关业务逻辑；调用 session\_tracker\_chk\_for\_adapter、session\_tracker\_chk\_for\_sta、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、dbg\_rtw\_mfree，使用字符串 "session\_tracker\_cmd\_hdl"，并访问全局量 LAB\_0001463a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x146d4](0x146d4.c) | `rtw_ac_parm_cmd_hdl` | 实现 rtw\_ac\_parm\_cmd\_hdl：处理相关业务逻辑；调用 \_rtw\_memcpy、printk、s、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s(%s) AC\_VO = 0x%08x "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x147f8](0x147f8.c) | `rtw_drvextra_cmd_hdl` | 实现 rtw\_drvextra\_cmd\_hdl：处理相关业务逻辑；调用 rtw\_sta\_media\_status\_rpt\_cmd\_hdl、rtw\_dynamic\_chk\_wk\_hdl、rtw\_ps\_processor、lps\_ctrl\_wk\_hdl、p2p\_ps\_wk\_hdl，使用字符串 "bmc sleepq and HIQ empty"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14b0c](0x14b0c.c) | `rtw_create_ibss_post_hdl` | 实现 rtw\_create\_ibss\_post\_hdl：初始化、分配或创建对象并建立所需关联；调用 mod\_timer、del\_timer、\_rtw\_alloc\_network、rtw\_get\_oldest\_wlan\_network、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00014ba2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14bf0](0x14bf0.c) | `rtw_getrttbl_cmd_cmdrsp_callback` | 实现 rtw\_getrttbl\_cmd\_cmdrsp\_callback：处理相关业务逻辑；调用 rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14c0e](0x14c0e.c) | `set_txq_params_cmd` | 设置 txq\_params\_cmd。 | 已注释 | — |
| [0x14cd0](0x14cd0.c) | `rtw_reqtxrpt_cmd` | 实现 rtw\_reqtxrpt\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_sctx\_init、rtw\_enqueue\_cmd，使用字符串 "rtw\_reqtxrpt\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14d88](0x14d88.c) | `FUN_00014d88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x107。 | 已确认（静态）、重点复核 | — |
| [0x14dce](0x14dce.c) | `FUN_00014dce` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e14](0x14e14.c) | `FUN_00014e14` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e4e](0x14e4e.c) | `FUN_00014e4e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014e14，操作全局量 DAT\_001c288c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14ec8](0x14ec8.c) | `FUN_00014ec8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014e4e，操作全局量 DAT\_001c288c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14f12](0x14f12.c) | `FUN_00014f12` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x15056](0x15056.c) | `FUN_00015056` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff、0x100。 | 已确认（静态）、重点复核 | — |
| [0x1523c](0x1523c.c) | `security_type_str` | 实现 security\_type\_str：处理相关业务逻辑；使用字符串 "CCMP\_256"，并访问全局量 PTR\_s\_BIP\_CMAC\_128\_00117c54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15292](0x15292.c) | `security_type_bip_to_gmcs` | 实现 security\_type\_bip\_to\_gmcs：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x100、0x200、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152bc](0x152bc.c) | `rtw_wep_encrypt` | 实现 rtw\_wep\_encrypt：转换、编码或序列化数据；调用 \_rtw\_memcpy、FUN\_00014ec8、FUN\_00014d88、FUN\_00014dce，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1545c](0x1545c.c) | `rtw_wep_decrypt` | 实现 rtw\_wep\_decrypt：处理相关业务逻辑；调用 \_rtw\_memcpy、FUN\_00014d88、FUN\_00014dce、FUN\_00014ec8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1553e](0x1553e.c) | `rtw_secmicsetkey` | 实现 rtw\_secmicsetkey：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1557a](0x1557a.c) | `rtw_secmicappendbyte` | 实现 rtw\_secmicappendbyte：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xff00ff、0x100、0xff00ff00。 | 已确认（静态）、重点复核 | — |
| [0x155ca](0x155ca.c) | `rtw_secmicappend` | 实现 rtw\_secmicappend：处理相关业务逻辑；调用 rtw\_secmicappendbyte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155e8](0x155e8.c) | `rtw_secgetmic` | 实现 rtw\_secgetmic：处理相关业务逻辑；调用 rtw\_secmicappendbyte，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15658](0x15658.c) | `rtw_seccalctkipmic` | 实现 rtw\_seccalctkipmic：处理相关业务逻辑；调用 rtw\_secmicsetkey、rtw\_secmicappend、rtw\_secgetmic，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x156ec](0x156ec.c) | `rtw_tkip_encrypt` | 实现 rtw\_tkip\_encrypt：转换、编码或序列化数据；调用 FUN\_00014f12、FUN\_00015056、FUN\_00014ec8、FUN\_00014d88、FUN\_00014dce，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x158ea](0x158ea.c) | `rtw_tkip_decrypt` | 实现 rtw\_tkip\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c2c8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15bcc](0x15bcc.c) | `rtw_aes_encrypt` | 实现 rtw\_aes\_encrypt：转换、编码或序列化数据；调用 \_rtw\_ccmp\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15d28](0x15d28.c) | `rtw_aes_decrypt` | 实现 rtw\_aes\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c2c98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15f94](0x15f94.c) | `rtw_sec_restore_wep_key` | 实现 rtw\_sec\_restore\_wep\_key：处理相关业务逻辑；调用 rtw\_set\_key，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ff2](0x15ff2.c) | `rtw_handle_tkip_countermeasure` | 实现 rtw\_handle\_tkip\_countermeasure：解析输入并执行相应处理流程；调用 \_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) countermeasure time:%ds &lt; 60s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x160b6](0x160b6.c) | `rtw_calc_crc32` | 实现 rtw\_calc\_crc32：处理相关业务逻辑；调用 FUN\_00014e4e，操作全局量 DAT\_001c288c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16102](0x16102.c) | `rtw_gcmp_encrypt` | 实现 rtw\_gcmp\_encrypt：转换、编码或序列化数据；调用 \_rtw\_gcmp\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1625e](0x1625e.c) | `rtw_gcmp_decrypt` | 实现 rtw\_gcmp\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c2ca4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x164cc](0x164cc.c) | `rtw_calculate_bip_mic` | 实现 rtw\_calculate\_bip\_mic：处理相关业务逻辑；调用 \_bip\_ccmp\_protect、printk、\_bip\_gcmp\_protect，使用字符串 "%s%sRTW: ERROR %s : \_bip\_ccmp\_protect(128) fa…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16634](0x16634.c) | `rtw_bip_verify` | 实现 rtw\_bip\_verify：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、printk、dbg\_rtw\_zmalloc、rtw\_calculate\_bip\_mic、\_rtw\_memcmp，使用字符串 "%s%sRTW: replay BIP packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1680c](0x1680c.c) | `rtw_iv_to_pn` | 实现 rtw\_iv\_to\_pn：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16862](0x16862.c) | `rtw_pn_to_iv` | 实现 rtw\_pn\_to\_iv：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168c4](0x168c4.c) | `dump_drv_version` | 实现 dump\_drv\_version：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16978](0x16978.c) | `dump_drv_cfg` | 实现 dump\_drv\_cfg：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Kernel Version: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17126](0x17126.c) | `dump_log_level` | 实现 dump\_log\_level：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: drv\_log\_level:%d "，并访问全局量 DAT\_0017f120，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x171e0](0x171e0.c) | `sd_f0_reg_dump` | 实现 sd\_f0\_reg\_dump：输出日志或调试信息；调用 seq\_printf、printk、\_rtw\_sd\_f0\_read8，使用字符串 "0x%02x"，并访问全局量 LAB\_00017214，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17308](0x17308.c) | `sdio_local_reg_dump` | 实现 sdio\_local\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: 0x%02x"，并访问全局量 LAB\_00017346，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x173e6](0x173e6.c) | `mac_reg_dump` | 实现 mac\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: ======= MAC REG ======= "，并访问全局量 LAB\_0001745a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x175c2](0x175c2.c) | `bb_reg_dump` | 实现 bb\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: ======= BB REG ======= "，并访问全局量 LAB\_00017638，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x177a0](0x177a0.c) | `bb_reg_dump_ex` | 实现 bb\_reg\_dump\_ex：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: ======= BB REG ======= "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17948](0x17948.c) | `rf_reg_dump` | 实现 rf\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、RF\_Path、rtw\_hal\_read\_rfreg，使用字符串 "%s%sRTW: ======= RF REG ======= "，并访问全局量 LAB\_000179fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17ac2](0x17ac2.c) | `rtw_sink_rtp_seq_dbg` | 实现 rtw\_sink\_rtp\_seq\_dbg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s : RTP Seq num from %d to %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17b72](0x17b72.c) | `sta_rx_reorder_ctl_dump` | 实现 sta\_rx\_reorder\_ctl\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tid=%d, enable=%d, ampdu\_size=%u, in…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17c02](0x17c02.c) | `dump_tx_rate_bmp` | 实现 dump\_tx\_rate\_bmp：输出日志或调试信息；调用 printk、hal\_chk\_proto\_cap、seq\_printf、hal\_is\_bw\_support，使用字符串 "%s%sRTW: %-6s"，并访问全局量 LAB\_00017c5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17eea](0x17eea.c) | `dump_adapters_status` | 实现 dump\_adapters\_status：输出日志或调试信息；调用 dump\_mi\_status、printk、rtw\_hal\_get\_port、rtw\_get\_op\_class\_by\_chbw、rtw\_chk\_miracast\_mode，使用字符串 "%s%sRTW: \[AP\] p0 tsf sync port = %d "，并访问全局量 LAB\_0001803a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b94](0x18b94.c) | `dump_sec_cam_ent` | 实现 dump\_sec\_cam\_ent：输出日志或调试信息；调用 security\_type\_str、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%04x %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18f92](0x18f92.c) | `dump_sec_cam_ent_title` | 实现 dump\_sec\_cam\_ent\_title：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-6s %-17s %-32s %-3s %-8s %-2s %-2s…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19152](0x19152.c) | `dump_sec_cam` | 实现 dump\_sec\_cam：输出日志或调试信息；调用 printk、seq\_printf、dump\_sec\_cam\_ent\_title、rtw\_sec\_read\_cam\_ent、dump\_sec\_cam\_ent，使用字符串 "%s%sRTW: HW sec cam: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x191d2](0x191d2.c) | `dump_sec_cam_cache` | 实现 dump\_sec\_cam\_cache：输出日志或调试信息；调用 printk、seq\_printf、dump\_sec\_cam\_ent\_title、dump\_sec\_cam\_ent，使用字符串 "%s%sRTW: SW sec cam cache: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19244](0x19244.c) | `rtw_fwdl_test_trigger_chksum_fail` | 实现 rtw\_fwdl\_test\_trigger\_chksum\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: fwdl test case: trigger chksum\_fail "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1928c](0x1928c.c) | `rtw_fwdl_test_trigger_wintint_rdy_fail` | 实现 rtw\_fwdl\_test\_trigger\_wintint\_rdy\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: fwdl test case: trigger wintint\_rdy\_…"，并访问全局量 DAT\_001c2cb1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x192d4](0x192d4.c) | `rtw_del_rx_ampdu_test_trigger_no_tx_fail` | 实现 rtw\_del\_rx\_ampdu\_test\_trigger\_no\_tx\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: del\_rx\_ampdu test case: trigger no\_t…"，并访问全局量 DAT\_001c2cb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1931c](0x1931c.c) | `rtw_get_wait_hiq_empty_ms` | 返回全局数据 DAT\_001c2cb4。 | 已注释 | — |
| [0x19328](0x19328.c) | `rtw_sta_linking_test_set_start` | 将 \_rtw\_get\_current\_time() 写入 DAT\_001c2cb8。 | 已注释 | — |
| [0x1933a](0x1933a.c) | `rtw_sta_linking_test_wait_done` | 实现 rtw\_sta\_linking\_test\_wait\_done：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_passing\_time\_ms，操作全局量 DAT\_001c2cb8、DAT\_001c2cbc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19356](0x19356.c) | `rtw_sta_linking_test_force_fail` | 实现 rtw\_sta\_linking\_test\_force\_fail：检查条件或比较数据并返回判断结果；操作全局量 DAT\_001c2cc0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19368](0x19368.c) | `rtw_ap_linking_test_force_auth_fail` | 返回全局数据 DAT\_001c2cc2。 | 已注释 | — |
| [0x19374](0x19374.c) | `rtw_ap_linking_test_force_asoc_fail` | 返回全局数据 DAT\_001c2cc4。 | 已注释 | — |
| [0x19380](0x19380.c) | `proc_get_defs_param` | 实现 proc\_get\_defs\_param：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s %15s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19424](0x19424.c) | `proc_set_defs_param` | 实现 proc\_set\_defs\_param：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x194b4](0x194b4.c) | `proc_set_write_reg` | 实现 proc\_set\_write\_reg：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 3 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x195f2](0x195f2.c) | `proc_get_read_reg` | 实现 proc\_get\_read\_reg：查询、读取或获取所需数据；调用 printk、seq\_printf、\_rtw\_read16、rtw\_read16、\_rtw\_read32，使用字符串 "%s%sRTW: address not initialized "，并访问全局量 DAT\_0017f140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19782](0x19782.c) | `proc_set_read_reg` | 实现 proc\_set\_read\_reg：查询、读取或获取所需数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 2 "，并访问全局量 DAT\_0017f140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19868](0x19868.c) | `proc_get_rx_stat` | 实现 proc\_get\_rx\_stat：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、printk、CARRY4、seq\_printf，使用字符串 "%s%sRTW: MAC :\\t\\t%02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19ba0](0x19ba0.c) | `proc_get_sta_tx_stat` | 实现 proc\_get\_sta\_tx\_stat：查询、读取或获取所需数据；调用 \_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_sta\_tx\_stat、printk、seq\_printf，使用字符串 "%s%sRTW: MAC: %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19c92](0x19c92.c) | `proc_set_sta_tx_stat` | 实现 proc\_set\_sta\_tx\_stat：设置、写入或发送数据；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19dd8](0x19dd8.c) | `proc_get_tx_stat` | 实现 proc\_get\_tx\_stat：查询、读取或获取所需数据；调用 memset、printk、seq\_printf、rtw\_end\_of\_queue\_search、\_rtw\_memcmp，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a064](0x1a064.c) | `proc_get_fwstate` | 实现 proc\_get\_fwstate：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: fwstate=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a0a8](0x1a0a8.c) | `proc_get_sec_info` | 实现 proc\_get\_sec\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: auth\_alg=0x%x, enc\_alg=0x%x, auth\_ty…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a568](0x1a568.c) | `proc_get_mlmext_state` | 实现 proc\_get\_mlmext\_state：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: pmlmeinfo-&gt;state=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a5b0](0x1a5b0.c) | `proc_get_roam_flags` | 实现 proc\_get\_roam\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a5f8](0x1a5f8.c) | `proc_set_roam_flags` | 实现 proc\_set\_roam\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a686](0x1a686.c) | `proc_get_roam_param` | 实现 proc\_get\_roam\_param：查询、读取或获取所需数据；调用 printk、scan\_interval、seq\_printf，使用字符串 "%s%sRTW: %12s %15s %26s %16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a76a](0x1a76a.c) | `proc_set_roam_param` | 实现 proc\_set\_roam\_param：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a822](0x1a822.c) | `proc_set_roam_tgt_addr` | 实现 proc\_set\_roam\_tgt\_addr：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a91c](0x1a91c.c) | `proc_get_qos_option` | 实现 proc\_get\_qos\_option：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: qos\_option=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a964](0x1a964.c) | `proc_get_ht_option` | 实现 proc\_get\_ht\_option：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ht\_option=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a9ac](0x1a9ac.c) | `proc_get_rf_info` | 实现 proc\_get\_rf\_info：查询、读取或获取所需数据；调用 printk、rtw\_get\_oper\_ch、rtw\_get\_oper\_bw、rtw\_get\_oper\_choffset、seq\_printf，使用字符串 "%s%sRTW: cur\_ch=%d, cur\_bw=%d, cur\_ch\_offet=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aa7a](0x1aa7a.c) | `proc_get_scan_param` | 实现 proc\_get\_scan\_param：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %10s %15s %13s %9s %12s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ab86](0x1ab86.c) | `proc_set_scan_param` | 实现 proc\_set\_scan\_param：解析输入并执行相应处理流程；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac76](0x1ac76.c) | `proc_get_scan_abort` | 实现 proc\_get\_scan\_abort：处理异常、断言或终止执行流程；调用 rtw\_scan\_abort\_timeout、printk、seq\_printf，使用字符串 "%s%sRTW: %u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1acc6](0x1acc6.c) | `proc_get_survey_info` | 实现 proc\_get\_survey\_info：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、is\_same\_network、rtw\_acs\_get\_rsni，使用字符串 "%s%sRTW: %5s %-17s %3s %-3s %-4s %-4s %…"，并访问全局量 LAB\_0001ae48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b0ac](0x1b0ac.c) | `proc_set_survey_info` | 实现 proc\_set\_survey\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、strcmp，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 LAB\_0001b126，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b1dc](0x1b1dc.c) | `proc_get_ap_info` | 实现 proc\_get\_ap\_info：查询、读取或获取所需数据；调用 get\_assoc\_AP\_Vendor、printk、rtw\_get\_stainfo、seq\_printf、strlen，使用字符串 "%s%sRTW: AP Vendor %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b836](0x1b836.c) | `rtw_rx_dbg_ip_statistic_init` | 实现 rtw\_rx\_dbg\_ip\_statistic\_init：初始化、分配或创建对象并建立所需关联；调用 sscanf，使用字符串 "%hhu.%hhu.%hhu.%hhu:%hu %hhx"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b86a](0x1b86a.c) | `rtw_rx_dbg_ip_statistic_rest` | 实现 rtw\_rx\_dbg\_ip\_statistic\_rest：处理相关业务逻辑；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b89e](0x1b89e.c) | `proc_reset_trx_info` | 实现 proc\_reset\_trx\_info：清理、释放相关资源或注销对象；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memset、\_\_memzero，使用字符串 "%hhx"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b9e8](0x1b9e8.c) | `proc_get_trx_info` | 实现 proc\_get\_trx\_info：查询、读取或获取所需数据；调用 printk、dump\_os\_queue、rtw\_hal\_get\_hwreg、seq\_printf，使用字符串 "%s%sRTW: wmm\_edca\_vo, aifs = %u us, cw\_min = …"，并访问全局量 LAB\_0001bae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c0c0](0x1c0c0.c) | `proc_get_rate_ctl` | 实现 proc\_get\_rate\_ctl：查询、读取或获取所需数据；调用 seq\_printf、printk，使用字符串 "%s%sRTW: RA "，并访问全局量 LAB\_0001c18e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c264](0x1c264.c) | `proc_set_rate_ctl` | 实现 proc\_set\_rate\_ctl：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、hw\_rate\_to\_m\_rate，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c368](0x1c368.c) | `proc_get_bmc_tx_rate` | 实现 proc\_get\_bmc\_tx\_rate：查询、读取或获取所需数据；调用 printk、seq\_printf、MGN\_RATE\_STR，使用字符串 "%s%sRTW: \[ERROR\] Not in SoftAP/Mesh mode !! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c402](0x1c402.c) | `proc_set_bmc_tx_rate` | 实现 proc\_set\_bmc\_tx\_rate：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c490](0x1c490.c) | `proc_get_tx_power_offset` | 实现 proc\_get\_tx\_power\_offset：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Tx power offset - %u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c4dc](0x1c4dc.c) | `proc_set_tx_power_offset` | 实现 proc\_set\_tx\_power\_offset：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c57e](0x1c57e.c) | `proc_get_bw_ctl` | 实现 proc\_get\_bw\_ctl：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Auto "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c632](0x1c632.c) | `proc_set_bw_ctl` | 实现 proc\_set\_bw\_ctl：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c6e2](0x1c6e2.c) | `proc_set_fwdl_test_case` | 实现 proc\_set\_fwdl\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 DAT\_001c2cb1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c75e](0x1c75e.c) | `proc_set_del_rx_ampdu_test_case` | 实现 proc\_set\_del\_rx\_ampdu\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 DAT\_001c2cb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c7d8](0x1c7d8.c) | `proc_set_wait_hiq_empty` | 实现 proc\_set\_wait\_hiq\_empty：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 DAT\_001c2cb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c850](0x1c850.c) | `proc_set_sta_linking_test` | 实现 proc\_set\_sta\_linking\_test：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 DAT\_001c2cbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c8f8](0x1c8f8.c) | `proc_set_ap_linking_test` | 实现 proc\_set\_ap\_linking\_test：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，并访问全局量 DAT\_001c2cc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c9a6](0x1c9a6.c) | `proc_get_ps_dbg_info` | 实现 proc\_get\_ps\_dbg\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: dbg\_sdio\_alloc\_irq\_cnt=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d00e](0x1d00e.c) | `proc_set_ps_dbg_info` | 实现 proc\_set\_ps\_dbg\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memset，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d0aa](0x1d0aa.c) | `proc_get_hw_status` | 实现 proc\_get\_hw\_status：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RX FIFO full count: not check in wat…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d1b6](0x1d1b6.c) | `proc_set_hw_status` | 实现 proc\_set\_hw\_status：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d286](0x1d286.c) | `proc_get_trx_info_debug` | 实现 proc\_get\_trx\_info\_debug：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、rtw\_hal\_set\_odm\_var，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d2aa](0x1d2aa.c) | `proc_get_rx_signal` | 实现 proc\_get\_rx\_signal：执行同步、等待或加解锁操作；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rssi:%d "，并访问全局量 LAB\_0001d590，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d61e](0x1d61e.c) | `proc_set_rx_signal` | 实现 proc\_set\_rx\_signal：执行同步、等待或加解锁操作；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d73e](0x1d73e.c) | `proc_get_mac_rptbuf` | 直接返回常量 0。 | 已注释 | — |
| [0x1d742](0x1d742.c) | `proc_get_ht_enable` | 实现 proc\_get\_ht\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d79e](0x1d79e.c) | `proc_set_ht_enable` | 实现 proc\_set\_ht\_enable：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d868](0x1d868.c) | `proc_get_bw_mode` | 实现 proc\_get\_bw\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d8c4](0x1d8c4.c) | `proc_set_bw_mode` | 实现 proc\_set\_bw\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d986](0x1d986.c) | `proc_get_ampdu_enable` | 实现 proc\_get\_ampdu\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9e2](0x1d9e2.c) | `proc_set_ampdu_enable` | 实现 proc\_set\_ampdu\_enable：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da92](0x1da92.c) | `dump_regsty_rx_ampdu_size_limit` | 实现 dump\_regsty\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-3s %-3s %-3s %-3s %-4s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1dba4](0x1dba4.c) | `proc_get_rx_ampdu` | 实现 proc\_get\_rx\_ampdu：查询、读取或获取所需数据；调用 printk、rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、seq\_printf、dump\_regsty\_rx\_ampdu\_size\_limit，使用字符串 "%s%sRTW: %u%s "，并访问全局量 LAB\_0001dd6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de5c](0x1de5c.c) | `proc_set_rx_ampdu` | 实现 proc\_set\_rx\_ampdu：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_rx\_ampdu\_set\_accept，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1df0a](0x1df0a.c) | `proc_get_rx_ampdu_factor` | 实现 proc\_get\_rx\_ampdu\_factor：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rx ampdu factor = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1df58](0x1df58.c) | `proc_set_rx_ampdu_factor` | 实现 proc\_set\_rx\_ampdu\_factor：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e028](0x1e028.c) | `proc_get_tx_max_agg_num` | 实现 proc\_get\_tx\_max\_agg\_num：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx max AMPDU num = 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e076](0x1e076.c) | `proc_set_tx_max_agg_num` | 实现 proc\_set\_tx\_max\_agg\_num：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e13c](0x1e13c.c) | `proc_get_rx_ampdu_density` | 实现 proc\_get\_rx\_ampdu\_density：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rx ampdu densityg = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e18a](0x1e18a.c) | `proc_set_rx_ampdu_density` | 实现 proc\_set\_rx\_ampdu\_density：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e25a](0x1e25a.c) | `proc_get_tx_ampdu_density` | 实现 proc\_get\_tx\_ampdu\_density：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx ampdu density = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e2a8](0x1e2a8.c) | `proc_set_tx_ampdu_density` | 实现 proc\_set\_tx\_ampdu\_density：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e378](0x1e378.c) | `proc_get_tx_quick_addba_req` | 实现 proc\_get\_tx\_quick\_addba\_req：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx\_quick\_addba\_req = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e3cc](0x1e3cc.c) | `proc_set_tx_quick_addba_req` | 实现 proc\_set\_tx\_quick\_addba\_req：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e490](0x1e490.c) | `proc_get_vht_24g_enable` | 实现 proc\_get\_vht\_24g\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e4ec](0x1e4ec.c) | `proc_set_vht_24g_enable` | 实现 proc\_set\_vht\_24g\_enable：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e5b6](0x1e5b6.c) | `proc_set_dyn_rrsr` | 实现 proc\_set\_dyn\_rrsr：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e6a6](0x1e6a6.c) | `proc_get_dyn_rrsr` | 实现 proc\_get\_dyn\_rrsr：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "(default)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e748](0x1e748.c) | `proc_get_en_fwps` | 实现 proc\_get\_en\_fwps：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: check\_fw\_ps = %d , 1:enable get FW P…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7a4](0x1e7a4.c) | `proc_set_en_fwps` | 实现 proc\_set\_en\_fwps：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e86e](0x1e86e.c) | `rtw_dump_dft_phy_cap` | 实现 rtw\_dump\_dft\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \[DFT CAP\] VHT STBC Tx : %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ebd4](0x1ebd4.c) | `rtw_get_dft_phy_cap` | 实现 rtw\_get\_dft\_phy\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_ht\_use\_default\_setting、rtw\_vht\_use\_default\_setting、rtw\_dump\_dft\_phy\_cap，使用字符串 "%s%sRTW: ======== PHY CAP protocol ========…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ec24](0x1ec24.c) | `rtw_dump_drv_phy_cap` | 实现 rtw\_dump\_drv\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ======== DRV\\'s configuration ====…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f06c](0x1f06c.c) | `proc_get_stbc_cap` | 实现 proc\_get\_stbc\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f0c8](0x1f0c8.c) | `proc_set_stbc_cap` | 实现 proc\_set\_stbc\_cap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f190](0x1f190.c) | `proc_get_rx_stbc` | 实现 proc\_get\_rx\_stbc：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f1ec](0x1f1ec.c) | `proc_set_rx_stbc` | 实现 proc\_set\_rx\_stbc：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f29c](0x1f29c.c) | `proc_get_ldpc_cap` | 实现 proc\_get\_ldpc\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f2f8](0x1f2f8.c) | `proc_set_ldpc_cap` | 实现 proc\_set\_ldpc\_cap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f3c0](0x1f3c0.c) | `proc_get_all_sta_info` | 实现 proc\_get\_all\_sta\_info：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、rtw\_desc\_rate\_to\_bitrate、rtw\_vht\_mcs\_to\_data\_rate，使用字符串 "%s%sRTW:"，并访问全局量 LAB\_000202dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x203dc](0x203dc.c) | `proc_get_btcoex_dbg` | 实现 proc\_get\_btcoex\_dbg：查询、读取或获取所需数据；调用 memset、rtw\_btcoex\_GetDBG、printk、seq\_printf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2043a](0x2043a.c) | `proc_set_btcoex_dbg` | 实现 proc\_set\_btcoex\_dbg：设置、写入或发送数据；调用 memset、printk、s、CARRY4、\_\_memzero，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 LAB\_00020548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2061c](0x2061c.c) | `proc_get_btcoex_info` | 实现 proc\_get\_btcoex\_info：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、rtw\_btcoex\_DisplayBtCoexInfo、printk、seq\_printf、dbg\_rtw\_mfree，使用字符串 "proc\_get\_btcoex\_info"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2069c](0x2069c.c) | `proc_get_sreset` | 实现 proc\_get\_sreset：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: self\_dect\_tx\_cnt:%llu "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x208a4](0x208a4.c) | `proc_set_sreset` | 实现 proc\_set\_sreset：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_sreset\_reset，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20952](0x20952.c) | `proc_get_monitor` | 实现 proc\_get\_monitor：查询、读取或获取所需数据；调用 printk、rtw\_get\_oper\_ch、rtw\_get\_oper\_choffset、rtw\_get\_oper\_bw、seq\_printf，使用字符串 "%s%sRTW: Monitor mode : Enable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20a7a](0x20a7a.c) | `proc_set_monitor` | 实现 proc\_set\_monitor：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 3 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20bae](0x20bae.c) | `proc_get_efuse_map` | 实现 proc\_get\_efuse\_map：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_pm\_set\_ips、printk、seq\_printf、rtw\_mp\_mode\_check，使用字符串 "%s%sRTW: File eFuse Map loaded! file path:%s …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21146](0x21146.c) | `proc_set_efuse_map` | 原样返回传入的 param\_3。 | 已注释 | — |
| [0x2114a](0x2114a.c) | `proc_set_tx_sa_query` | 实现 proc\_set\_tx\_sa\_query：查询、读取或获取所需数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、get\_my\_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_000211ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21424](0x21424.c) | `proc_get_tx_sa_query` | 实现 proc\_get\_tx\_sa\_query：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21468](0x21468.c) | `proc_set_tx_deauth` | 实现 proc\_set\_tx\_deauth：设置、写入或发送数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、get\_my\_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_000214e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21790](0x21790.c) | `proc_get_tx_deauth` | 实现 proc\_get\_tx\_deauth：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x217d4](0x217d4.c) | `proc_set_tx_auth` | 实现 proc\_set\_tx\_auth：设置、写入或发送数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、issue\_auth，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_00021830，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x218e2](0x218e2.c) | `proc_get_tx_auth` | 实现 proc\_get\_tx\_auth：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21924](0x21924.c) | `proc_get_ack_timeout` | 实现 proc\_get\_ack\_timeout：执行同步、等待或加解锁操作；调用 \_rtw\_read8、printk、us、seq\_printf，使用字符串 "%s%sRTW: Current CCK packet ACK Timeout = %d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x219c4](0x219c4.c) | `proc_set_ack_timeout` | 实现 proc\_set\_ack\_timeout：执行同步、等待或加解锁操作；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、s，使用字符串 "%u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21ae4](0x21ae4.c) | `proc_set_fw_offload` | 实现 proc\_set\_fw\_offload：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: input buffer is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21c68](0x21c68.c) | `proc_get_fw_offload` | 实现 proc\_get\_fw\_offload：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21d52](0x21d52.c) | `RTW_BUF_DUMP_SEL` | 实现 RTW\_BUF\_DUMP\_SEL：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW:"，并访问全局量 LAB\_00021f3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21f60](0x21f60.c) | `_rtw_read8` | 通过表中偏移 0x1030 处的函数指针转发调用。 | 已注释 | — |
| [0x21f74](0x21f74.c) | `_rtw_read16` | 通过表中偏移 0x1034 处的函数指针转发调用。 | 已注释 | — |
| [0x21f88](0x21f88.c) | `_rtw_read32` | 通过表中偏移 0x1038 处的函数指针转发调用。 | 已注释 | — |
| [0x21f9c](0x21f9c.c) | `_rtw_write8` | 实现 \_rtw\_write8：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21fb4](0x21fb4.c) | `_rtw_write16` | 实现 \_rtw\_write16：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21fcc](0x21fcc.c) | `_rtw_write32` | 实现 \_rtw\_write32：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21fe4](0x21fe4.c) | `_rtw_writeN` | 实现 \_rtw\_writeN：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21ffc](0x21ffc.c) | `_rtw_sd_f0_read8` | 实现 \_rtw\_sd\_f0\_read8：查询、读取或获取所需数据；调用 printk、s，使用字符串 "%s%sRTW: WARN %s(%s) \_sd\_f0\_read8 callback is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22054](0x22054.c) | `_rtw_sd_iread8` | 实现 \_rtw\_sd\_iread8：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iread8 callback is …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x220ac](0x220ac.c) | `_rtw_sd_iread16` | 实现 \_rtw\_sd\_iread16：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iread16 callback is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22104](0x22104.c) | `_rtw_sd_iread32` | 实现 \_rtw\_sd\_iread32：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iread32 callback is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2215c](0x2215c.c) | `_rtw_sd_iwrite8` | 实现 \_rtw\_sd\_iwrite8：处理相关业务逻辑；调用 printk、s、RTW\_STATUS\_CODE，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iwrite8 callback is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x221bc](0x221bc.c) | `_rtw_sd_iwrite16` | 实现 \_rtw\_sd\_iwrite16：处理相关业务逻辑；调用 printk、s、RTW\_STATUS\_CODE，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iwrite16 callback i…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2221c](0x2221c.c) | `_rtw_sd_iwrite32` | 实现 \_rtw\_sd\_iwrite32：处理相关业务逻辑；调用 printk、s、RTW\_STATUS\_CODE，使用字符串 "%s%sRTW: ERROR %s(%s) \_sd\_iwrite32 callback i…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2227c](0x2227c.c) | `_rtw_write8_async` | 实现 \_rtw\_write8\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22294](0x22294.c) | `_rtw_write16_async` | 实现 \_rtw\_write16\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x222ac](0x222ac.c) | `_rtw_write32_async` | 实现 \_rtw\_write32\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x222c4](0x222c4.c) | `_rtw_read_mem` | 实现 \_rtw\_read\_mem：查询、读取或获取所需数据；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22302](0x22302.c) | `_rtw_write_mem` | 通过表中偏移 0x105c 处的函数指针转发调用。 | 已注释 | — |
| [0x22316](0x22316.c) | `_rtw_read_port` | 实现 \_rtw\_read\_port：查询、读取或获取所需数据；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22354](0x22354.c) | `_rtw_read_port_cancel` | 实现 \_rtw\_read\_port\_cancel：查询、读取或获取所需数据；调用 ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22382](0x22382.c) | `_rtw_write_port` | 通过表中偏移 0x106c 处的函数指针转发调用。 | 已注释 | — |
| [0x22396](0x22396.c) | `_rtw_write_port_and_wait` | 实现 \_rtw\_write\_port\_and\_wait：设置、写入或发送数据；调用 rtw\_sctx\_init、\_rtw\_write\_port、rtw\_sctx\_wait，使用字符串 "\_rtw\_write\_port\_and\_wait"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x223d8](0x223d8.c) | `_rtw_write_port_cancel` | 实现 \_rtw\_write\_port\_cancel：设置、写入或发送数据；调用 ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22406](0x22406.c) | `rtw_init_io_priv` | 实现 rtw\_init\_io\_priv：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1024、0x1028、0x102c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2242a](0x2242a.c) | `rtw_inc_and_chk_continual_io_error` | 实现 rtw\_inc\_and\_chk\_continual\_io\_error：输出日志或调试信息；调用 ATOMIC\_INC\_RETURN、printk，使用字符串 "%s%sRTW: \[dvobj:%p\]\[ERROR\] continual\_io\_error…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22478](0x22478.c) | `rtw_reset_continual_io_error` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x22488](0x22488.c) | `rtw_validate_bssid` | 实现 rtw\_validate\_bssid：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22504](0x22504.c) | `rtw_validate_ssid` | 返回表达式 \*param\_1 &lt; 0x21 的值。 | 已注释 | — |
| [0x22510](0x22510.c) | `rtw_do_join` | 实现 rtw\_do\_join：处理相关业务逻辑；调用 rtw\_mi\_update\_iface\_status、rtw\_init\_sitesurvey\_parm、\_rtw\_memcpy、\_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_do\_join"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x226d0](0x226d0.c) | `rtw_set_802_11_bssid` | 实现 rtw\_set\_802\_11\_bssid：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_free\_assoc\_resources\_cmd，使用字符串 "%s%sRTW: set bssid:%pM "，并访问全局量 LAB\_00022766，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22864](0x22864.c) | `rtw_set_802_11_ssid` | 实现 rtw\_set\_802\_11\_ssid：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_is\_same\_ibss、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: set ssid \[%s\] fw\_state=0x%08x "，并访问全局量 LAB\_00022a24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22a3c](0x22a3c.c) | `rtw_set_802_11_connect` | 实现 rtw\_set\_802\_11\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_validate\_bssid、printk、s、rtw\_handle\_tkip\_countermeasure、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s(%s) fw\_state=0x%08x "，并访问全局量 LAB\_00022b96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22bbc](0x22bbc.c) | `rtw_set_802_11_infrastructure_mode` | 实现 rtw\_set\_802\_11\_infrastructure\_mode：设置、写入或发送数据；调用 stop\_ap\_mode、\_\_local\_bh\_enable\_ip、rtw\_disassoc\_cmd、rtw\_free\_assoc\_resources\_cmd、rtw\_indicate\_disconnect，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ioctl\_…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22d10](0x22d10.c) | `rtw_set_802_11_disassociate` | 实现 rtw\_set\_802\_11\_disassociate：设置、写入或发送数据；调用 rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_free\_assoc\_resources\_cmd、\_rtw\_pwr\_wakeup、printk，使用字符串 "rtw\_set\_802\_11\_disassociate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22d98](0x22d98.c) | `rtw_set_802_11_bssid_list_scan` | 实现 rtw\_set\_802\_11\_bssid\_list\_scan：解析输入并执行相应处理流程；调用 rtw\_sitesurvey\_cmd、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22dc4](0x22dc4.c) | `rtw_set_acs_sitesurvey` | 实现 rtw\_set\_acs\_sitesurvey：设置、写入或发送数据；调用 block、rtw\_mi\_get\_ch\_setting\_union、\_rtw\_memset、rtw\_set\_802\_11\_bssid\_list\_scan，操作全局量 LAB\_00022e6a、LAB\_00022e80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22f28](0x22f28.c) | `rtw_set_802_11_authentication_mode` | 实现 rtw\_set\_802\_11\_authentication\_mode：设置、写入或发送数据；调用 rtw\_set\_auth，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22f50](0x22f50.c) | `rtw_set_802_11_add_wep` | 实现 rtw\_set\_802\_11\_add\_wep：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_set\_key，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22fd0](0x22fd0.c) | `rtw_get_cur_max_rate` | 实现 rtw\_get\_cur\_max\_rate：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、rtw\_get\_tx\_bw\_mode、query\_ra\_short\_GI、get\_rate\_set、rtw\_vht\_mcs\_to\_data\_rate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x230f0](0x230f0.c) | `rtw_set_scan_mode` | 实现 rtw\_set\_scan\_mode：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x628，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x230fe](0x230fe.c) | `rtw_set_channel_plan` | 将调用转交给 rtw\_set\_chplan\_cmd。 | 已注释 | — |
| [0x23114](0x23114.c) | `rtw_set_country` | 实现 rtw\_set\_country：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: WARN %s(): not applied "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23148](0x23148.c) | `rtw_set_band` | 实现 rtw\_set\_band：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) band:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x231cc](0x231cc.c) | `FUN_000231cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x231fa](0x231fa.c) | `MGN_RATE_STR` | 实现 MGN\_RATE\_STR：处理相关业务逻辑；调用 MRateToHwRate，使用字符串 "MCS32"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23242](0x23242.c) | `mgn_rate_to_rs` | 实现 mgn\_rate\_to\_rs：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232c6](0x232c6.c) | `rate_section_str` | 实现 rate\_section\_str：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232da](0x232da.c) | `rtw_get_bit_value_from_ieee_value` | 实现 rtw\_get\_bit\_value\_from\_ieee\_value：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23328](0x23328.c) | `rtw_get_cckrate_size` | 实现 rtw\_get\_cckrate\_size：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s, rate\[%d\]=%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x233a4](0x233a4.c) | `rtw_is_cckrates_included` | 实现 rtw\_is\_cckrates\_included：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x233d6](0x233d6.c) | `rtw_is_cckratesonly_included` | 实现 rtw\_is\_cckratesonly\_included：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23408](0x23408.c) | `rtw_check_network_type` | 实现 rtw\_check\_network\_type：检查条件或比较数据并返回判断结果；调用 rtw\_is\_cckratesonly\_included、rtw\_is\_cckrates\_included，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2343a](0x2343a.c) | `rtw_set_fixed_ie` | 实现 rtw\_set\_fixed\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23454](0x23454.c) | `rtw_set_ie` | 实现 rtw\_set\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2347c](0x2347c.c) | `rtw_set_ie_tpc_report` | 实现 rtw\_set\_ie\_tpc\_report：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x2349c](0x2349c.c) | `rtw_set_ie_ch_switch` | 实现 rtw\_set\_ie\_ch\_switch：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x234c4](0x234c4.c) | `secondary_ch_offset_to_hal_ch_offset` | 实现 secondary\_ch\_offset\_to\_hal\_ch\_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x234d8](0x234d8.c) | `hal_ch_offset_to_secondary_ch_offset` | 实现 hal\_ch\_offset\_to\_secondary\_ch\_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x234ec](0x234ec.c) | `rtw_set_ie_secondary_ch_offset` | 实现 rtw\_set\_ie\_secondary\_ch\_offset：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x23508](0x23508.c) | `rtw_set_ie_mesh_ch_switch_parm` | 实现 rtw\_set\_ie\_mesh\_ch\_switch\_parm：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x23544](0x23544.c) | `rtw_get_ie` | 实现 rtw\_get\_ie：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23570](0x23570.c) | `rtw_get_ie_ex` | 实现 rtw\_get\_ie\_ex：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x235f6](0x235f6.c) | `rtw_ies_update_ie` | 实现 rtw\_ies\_update\_ie：设置、写入或发送数据；调用 rtw\_get\_ie、dbg\_rtw\_malloc、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "rtw\_ies\_update\_ie"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x236c0](0x236c0.c) | `rtw_ies_remove_ie` | 实现 rtw\_ies\_remove\_ie：清理、释放相关资源或注销对象；调用 rtw\_get\_ie\_ex、\_rtw\_memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2373a](0x2373a.c) | `rtw_set_supported_rate` | 实现 rtw\_set\_supported\_rate：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x237d8](0x237d8.c) | `rtw_filter_suppport_rateie` | 实现 rtw\_filter\_suppport\_rateie：处理相关业务逻辑；调用 rtw\_get\_ie、\_rtw\_memset、rtw\_is\_cck\_rate、rtw\_is\_ofdm\_rate、rtw\_is\_basic\_rate\_ofdm，操作全局量 LAB\_00023860，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x238b6](0x238b6.c) | `rtw_update_rate_bymode` | 实现 rtw\_update\_rate\_bymode：设置、写入或发送数据；调用 rtw\_filter\_suppport\_rateie、rtw\_get\_ie、rtw\_ies\_remove\_ie、rtw\_set\_supported\_rate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2393c](0x2393c.c) | `rtw_get_rateset_len` | 实现 rtw\_get\_rateset\_len：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23962](0x23962.c) | `rtw_generate_ie` | 实现 rtw\_generate\_ie：处理相关业务逻辑；调用 rtw\_set\_ie、rtw\_set\_supported\_rate、rtw\_get\_rateset\_len，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23a7a](0x23a7a.c) | `rtw_get_wpa_ie` | 实现 rtw\_get\_wpa\_ie：查询、读取或获取所需数据；调用 rtw\_get\_ie、\_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23afe](0x23afe.c) | `rtw_get_wpa2_ie` | 将调用转交给 rtw\_get\_ie。 | 已注释 | — |
| [0x23b0c](0x23b0c.c) | `rtw_get_wpa_cipher_suite` | 实现 rtw\_get\_wpa\_cipher\_suite：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23b7c](0x23b7c.c) | `rtw_get_rsn_cipher_suite` | 实现 rtw\_get\_rsn\_cipher\_suite：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23c8c](0x23c8c.c) | `rtw_get_akm_suite_bitmap` | 实现 rtw\_get\_akm\_suite\_bitmap：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23dec](0x23dec.c) | `rtw_parse_wpa_ie` | 实现 rtw\_parse\_wpa\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memcmp、rtw\_get\_wpa\_cipher\_suite、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ef4](0x23ef4.c) | `rtw_rsne_info_parse` | 实现 rtw\_rsne\_info\_parse：解析输入并执行相应处理流程；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23ff0](0x23ff0.c) | `rtw_parse_wpa2_ie` | 实现 rtw\_parse\_wpa2\_ie：解析输入并执行相应处理流程；调用 rtw\_rsne\_info\_parse、rtw\_get\_rsn\_cipher\_suite、rtw\_get\_akm\_suite\_bitmap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x240c2](0x240c2.c) | `rtw_get_wapi_ie` | 实现 rtw\_get\_wapi\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，操作全局量 LAB\_00024112，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24178](0x24178.c) | `rtw_get_sec_ie` | 实现 rtw\_get\_sec\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，操作全局量 LAB\_000241b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2421e](0x2421e.c) | `rtw_is_wps_ie` | 实现 rtw\_is\_wps\_ie：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24260](0x24260.c) | `rtw_get_wps_ie` | 实现 rtw\_get\_wps\_ie：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memcmp、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2431e](0x2431e.c) | `rtw_get_wps_ie_from_scan_queue` | 实现 rtw\_get\_wps\_ie\_from\_scan\_queue：解析输入并执行相应处理流程；调用 printk、rtw\_get\_wps\_ie，使用字符串 "%s%sRTW: \[%s\] frame\_type = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24390](0x24390.c) | `rtw_get_wps_attr` | 实现 rtw\_get\_wps\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24426](0x24426.c) | `rtw_get_wps_attr_content` | 实现 rtw\_get\_wps\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_wps\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24480](0x24480.c) | `rtw_get_owe_ie` | 实现 rtw\_get\_owe\_ie：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2451a](0x2451a.c) | `rtw_add_ext_cap_info` | 实现 rtw\_add\_ext\_cap\_info：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2453e](0x2453e.c) | `rtw_remove_ext_cap_info` | 实现 rtw\_remove\_ext\_cap\_info：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24574](0x24574.c) | `rtw_update_ext_cap_ie` | 实现 rtw\_update\_ext\_cap\_ie：设置、写入或发送数据；调用 rtw\_ies\_remove\_ie、rtw\_get\_ie、rtw\_set\_ie、rtw\_ies\_update\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x245e8](0x245e8.c) | `rtw_parse_ext_cap_ie` | 实现 rtw\_parse\_ext\_cap\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2463a](0x2463a.c) | `rtw_ieee802_11_parse_elems` | 实现 rtw\_ieee802\_11\_parse\_elems：解析输入并执行相应处理流程；调用 \_rtw\_memset、printk、failed、ignored、element，使用字符串 "%s%sRTW: IEEE 802.11 element parse failed (id…"，并访问全局量 LAB\_00024718，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x24aa4](0x24aa4.c) | `str_2char2num` | 实现 str\_2char2num：处理相关业务逻辑；调用 FUN\_000231cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24ac0](0x24ac0.c) | `key_2char2num` | 实现 key\_2char2num：处理相关业务逻辑；调用 FUN\_000231cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24ad8](0x24ad8.c) | `macstr2num` | 实现 macstr2num：处理相关业务逻辑；调用 key\_2char2num，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24af6](0x24af6.c) | `convert_ip_addr` | 转换 ip\_addr。 | 已注释 | — |
| [0x24b28](0x24b28.c) | `rtw_check_invalid_mac_address` | 实现 rtw\_check\_invalid\_mac\_address：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24b8e](0x24b8e.c) | `rtw_macaddr_cfg` | 实现 rtw\_macaddr\_cfg：处理相关业务逻辑；调用 warn\_slowpath\_null、\_rtw\_memcpy、key\_2char2num、rtw\_check\_invalid\_mac\_address、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24ca4](0x24ca4.c) | `dump_ht_cap_ie_content` | 实现 dump\_ht\_cap\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "40MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24f1a](0x24f1a.c) | `dump_ht_cap_ie` | 实现 dump\_ht\_cap\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_ht\_cap\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24f4e](0x24f4e.c) | `dump_ht_op_ie_content` | 实现 dump\_ht\_op\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "20MHz only"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25030](0x25030.c) | `dump_ht_op_ie` | 实现 dump\_ht\_op\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_ht\_op\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25064](0x25064.c) | `dump_wps_ie` | 实现 dump\_wps\_ie：输出日志或调试信息；调用 rtw\_get\_wps\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2512c](0x2512c.c) | `rtw_ies_get_chbw` | 实现 rtw\_ies\_get\_chbw：查询、读取或获取所需数据；调用 rtw\_get\_ie、printk，使用字符串 "%s%sRTW: %s ch inconsistent, DSSS:%u, HT prim…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25238](0x25238.c) | `rtw_bss_get_chbw` | 实现 rtw\_bss\_get\_chbw：查询、读取或获取所需数据；调用 rtw\_ies\_get\_chbw、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: inconsistent ch - ies:%u bss-&gt;Config…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x252b0](0x252b0.c) | `rtw_is_chbw_grouped` | 实现 rtw\_is\_chbw\_grouped：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x252e4](0x252e4.c) | `rtw_sync_chbw` | 实现 rtw\_sync\_chbw：执行同步、等待或加解锁操作；调用 rtw\_get\_offset\_by\_chbw、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s req 80MHz BW without offset…"，并访问全局量 LAB\_000253f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25428](0x25428.c) | `rtw_get_p2p_merged_ies_len` | 实现 rtw\_get\_p2p\_merged\_ies\_len：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25486](0x25486.c) | `rtw_p2p_merge_ies` | 实现 rtw\_p2p\_merge\_ies：复制、移动或整理数据；调用 \_rtw\_memcpy、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2552a](0x2552a.c) | `rtw_get_p2p_ie` | 实现 rtw\_get\_p2p\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x255f8](0x255f8.c) | `dump_p2p_ie` | 实现 dump\_p2p\_ie：输出日志或调试信息；调用 rtw\_get\_p2p\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x256c0](0x256c0.c) | `rtw_get_p2p_attr` | 实现 rtw\_get\_p2p\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2578c](0x2578c.c) | `rtw_get_p2p_attr_content` | 实现 rtw\_get\_p2p\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_p2p\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x257e6](0x257e6.c) | `rtw_set_p2p_attr_content` | 实现 rtw\_set\_p2p\_attr\_content：设置、写入或发送数据；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25802](0x25802.c) | `rtw_del_p2p_ie` | 实现 rtw\_del\_p2p\_ie：处理相关业务逻辑；调用 rtw\_get\_p2p\_ie、\_rtw\_memmove、\_rtw\_memset，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25848](0x25848.c) | `rtw_del_p2p_attr` | 实现 rtw\_del\_p2p\_attr：处理相关业务逻辑；调用 rtw\_get\_p2p\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258a2](0x258a2.c) | `rtw_bss_ex_get_p2p_ie` | 实现 rtw\_bss\_ex\_get\_p2p\_ie：查询、读取或获取所需数据；调用 rtw\_get\_p2p\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258c4](0x258c4.c) | `rtw_bss_ex_del_p2p_ie` | 实现 rtw\_bss\_ex\_del\_p2p\_ie：处理相关业务逻辑；调用 rtw\_del\_p2p\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258f2](0x258f2.c) | `rtw_bss_ex_del_p2p_attr` | 实现 rtw\_bss\_ex\_del\_p2p\_attr：处理相关业务逻辑；调用 rtw\_get\_p2p\_ie、rtw\_del\_p2p\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25976](0x25976.c) | `rtw_get_wfd_ie` | 实现 rtw\_get\_wfd\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25a44](0x25a44.c) | `rtw_del_wfd_ie` | 实现 rtw\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_get\_wfd\_ie、\_rtw\_memmove、\_rtw\_memset，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25a8a](0x25a8a.c) | `rtw_bss_ex_del_wfd_ie` | 实现 rtw\_bss\_ex\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_del\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25ab8](0x25ab8.c) | `dump_wfd_ie` | 实现 dump\_wfd\_ie：输出日志或调试信息；调用 rtw\_get\_wfd\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25b80](0x25b80.c) | `dump_ies` | 实现 dump\_ies：输出日志或调试信息；调用 printk、seq\_printf、dump\_ht\_cap\_ie、dump\_ht\_op\_ie、dump\_vht\_cap\_ie，使用字符串 "%s%sRTW: %s ID:%u, LEN:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25c40](0x25c40.c) | `rtw_get_wfd_attr` | 实现 rtw\_get\_wfd\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25d0c](0x25d0c.c) | `rtw_get_wfd_attr_content` | 实现 rtw\_get\_wfd\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_wfd\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25d4c](0x25d4c.c) | `rtw_del_wfd_attr` | 实现 rtw\_del\_wfd\_attr：处理相关业务逻辑；调用 rtw\_get\_wfd\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25da6](0x25da6.c) | `rtw_bss_ex_get_wfd_ie` | 实现 rtw\_bss\_ex\_get\_wfd\_ie：查询、读取或获取所需数据；调用 rtw\_get\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25dc8](0x25dc8.c) | `rtw_bss_ex_del_wfd_attr` | 实现 rtw\_bss\_ex\_del\_wfd\_attr：处理相关业务逻辑；调用 rtw\_get\_wfd\_ie、rtw\_del\_wfd\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25e4c](0x25e4c.c) | `ieee80211_is_empty_essid` | 实现 ieee80211\_is\_empty\_essid：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25e70](0x25e70.c) | `ieee80211_get_hdrlen` | 实现 ieee80211\_get\_hdrlen：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x300，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25ea8](0x25ea8.c) | `rtw_ht_mcsset_to_nss` | 实现 rtw\_ht\_mcsset\_to\_nss：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s,%d, warning! supp\_mcs\_set is zero…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25f08](0x25f08.c) | `rtw_ht_mcs_set_to_bitmap` | 实现 rtw\_ht\_mcs\_set\_to\_bitmap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: ht\_mcs\_set=%02x %02x %02x %02x, nss=…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25f6c](0x25f6c.c) | `rtw_ht_mcs_rate` | 实现 rtw\_ht\_mcs\_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xa28、0xb49、0x1518，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2642c](0x2642c.c) | `rtw_ht_cap_get_rx_nss` | 将调用转交给 rtw\_ht\_mcsset\_to\_nss。 | 已注释 | — |
| [0x26436](0x26436.c) | `rtw_ht_cap_get_tx_nss` | 实现 rtw\_ht\_cap\_get\_tx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_cap\_get\_rx\_nss，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26450](0x26450.c) | `rtw_action_frame_parse` | 实现 rtw\_action\_frame\_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26478](0x26478.c) | `action_public_str` | 实现 action\_public\_str：处理相关业务逻辑；操作全局量 PTR\_s\_ACT\_PUB\_BSSCOEXIST\_00118028，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26490](0x26490.c) | `rtw_check_amsdu_disable` | 实现 rtw\_check\_amsdu\_disable：清理、释放相关资源或注销对象；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x264b4](0x264b4.c) | `FUN_000264b4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x264f4](0x264f4.c) | `rtw_scan_timeout_handler` | 实现 rtw\_scan\_timeout\_handler：执行同步、等待或加解锁操作；调用 printk、s、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip、rtw\_cfg80211\_surveydone\_event\_callback，使用字符串 "%s%sRTW: %s(%s) fw\_state=%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x265b0](0x265b0.c) | `FUN_000265b0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、printk、s，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB\_000265ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x266e0](0x266e0.c) | `rtw_set_scan_deny_timer_hdl` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x266ee](0x266ee.c) | `wfd_st_match_rule` | 实现 wfd\_st\_match\_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4538、0x453a、0x453c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2672e](0x2672e.c) | `rtw_init_mlme_timer` | 实现 rtw\_init\_mlme\_timer：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26770](0x26770.c) | `_rtw_init_mlme_priv` | 实现 \_rtw\_init\_mlme\_priv：初始化、分配或创建对象并建立所需关联；调用 rtw\_mi\_update\_iface\_status、\_rtw\_spinlock\_init、\_rtw\_init\_queue、\_\_local\_bh\_enable\_ip、\_rtw\_memset，使用字符串 "\_rtw\_init\_mlme\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26898](0x26898.c) | `rtw_mfree_mlme_priv_lock` | 实现 rtw\_mfree\_mlme\_priv\_lock：执行同步、等待或加解锁操作；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x268ba](0x268ba.c) | `rtw_free_mlme_priv_ie_data` | 实现 rtw\_free\_mlme\_priv\_ie\_data：清理、释放相关资源或注销对象；调用 rtw\_buf\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26998](0x26998.c) | `rtw_mlme_update_wfd_ie_data` | 实现 rtw\_mlme\_update\_wfd\_ie\_data：设置、写入或发送数据；调用 block、hal\_chk\_wl\_func、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) type:%u, ie:%p, ie\_len:%u"，并访问全局量 LAB\_00026b20，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26bec](0x26bec.c) | `_rtw_free_mlme_priv` | 实现 \_rtw\_free\_mlme\_priv：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、rtw\_free\_mlme\_priv\_ie\_data、rtw\_mfree\_mlme\_priv\_lock、dbg\_rtw\_vmfree，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c30](0x26c30.c) | `_rtw_enqueue_network` | 实现 \_rtw\_enqueue\_network：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26c68](0x26c68.c) | `_rtw_alloc_network` | 实现 \_rtw\_alloc\_network：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_rtw\_get\_current\_time、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26cc4](0x26cc4.c) | `_rtw_free_network` | 实现 \_rtw\_free\_network：清理、释放相关资源或注销对象；调用 \_rtw\_get\_passing\_time\_ms、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26d34](0x26d34.c) | `_rtw_free_network_nolock` | 实现 \_rtw\_free\_network\_nolock：清理、释放相关资源或注销对象；调用 rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26d60](0x26d60.c) | `_rtw_free_network_queue` | 实现 \_rtw\_free\_network\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_free\_network、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26db0](0x26db0.c) | `rtw_if_up` | 实现 rtw\_if\_up：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ddc](0x26ddc.c) | `rtw_generate_random_ibss` | 实现 rtw\_generate\_random\_ibss：处理相关业务逻辑；调用 rtw\_random32，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26df6](0x26df6.c) | `rtw_get_capability_from_ie` | 返回表达式 param\_1 + 10 的值。 | 已注释 | — |
| [0x26dfa](0x26dfa.c) | `rtw_get_capability` | 实现 rtw\_get\_capability：查询、读取或获取所需数据；调用 \_rtw\_memcpy，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26e16](0x26e16.c) | `rtw_get_timestampe_from_ie` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26e18](0x26e18.c) | `rtw_get_beacon_interval_from_ie` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x26e1c](0x26e1c.c) | `rtw_init_mlme_priv` | 将调用转交给 \_rtw\_init\_mlme\_priv，不传入参数。 | 已注释 | — |
| [0x26e24](0x26e24.c) | `rtw_free_mlme_priv` | 将调用转交给 \_rtw\_free\_mlme\_priv，不传入参数。 | 已注释 | — |
| [0x26e2c](0x26e2c.c) | `rtw_enqueue_network` | 将调用转交给 \_rtw\_enqueue\_network，不传入参数。 | 已注释 | — |
| [0x26e34](0x26e34.c) | `rtw_alloc_network` | 将调用转交给 \_rtw\_alloc\_network，不传入参数。 | 已注释 | — |
| [0x26e3c](0x26e3c.c) | `rtw_free_network` | 将调用转交给 \_rtw\_free\_network，不传入参数。 | 已注释 | — |
| [0x26e44](0x26e44.c) | `rtw_free_network_nolock` | 实现 rtw\_free\_network\_nolock：清理、释放相关资源或注销对象；调用 \_rtw\_free\_network\_nolock、rtw\_cfg80211\_unlink\_bss，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26e5a](0x26e5a.c) | `rtw_free_network_queue` | 将调用转交给 \_rtw\_free\_network\_queue，不传入参数。 | 已注释 | — |
| [0x26e62](0x26e62.c) | `_rtw_find_network` | 实现 \_rtw\_find\_network：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ec6](0x26ec6.c) | `rtw_find_network` | 实现 rtw\_find\_network：查询、读取或获取所需数据；调用 \_rtw\_find\_network、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ef4](0x26ef4.c) | `rtw_is_same_ibss` | 实现 rtw\_is\_same\_ibss：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1754，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26f14](0x26f14.c) | `is_same_ess` | 判断是否为 same\_ess。 | 已注释 | — |
| [0x26f36](0x26f36.c) | `is_same_network` | 判断是否为 same\_network。 | 已注释 | — |
| [0x26fe8](0x26fe8.c) | `_rtw_find_same_network` | 实现 \_rtw\_find\_same\_network：查询、读取或获取所需数据；调用 is\_same\_network，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27020](0x27020.c) | `rtw_find_same_network` | 实现 rtw\_find\_same\_network：查询、读取或获取所需数据；调用 \_rtw\_find\_same\_network、\_\_local\_bh\_enable\_ip，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27058](0x27058.c) | `rtw_get_oldest_wlan_network` | 实现 rtw\_get\_oldest\_wlan\_network：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_time\_after，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27090](0x27090.c) | `update_network` | 更新 network。 | 已注释 | — |
| [0x27180](0x27180.c) | `rtw_update_scanned_network` | 实现 rtw\_update\_scanned\_network：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_queue\_empty、printk、scanned\_queue、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s =&gt; ssid:%s ,bssid:%02x:%02x:%02x:…"，并访问全局量 LAB\_0002734a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27430](0x27430.c) | `rtw_add_network` | 实现 rtw\_add\_network：设置、写入或发送数据；调用 rtw\_bss\_ex\_del\_p2p\_attr、hal\_chk\_wl\_func、rtw\_bss\_ex\_del\_wfd\_ie、rtw\_update\_scanned\_network、is\_same\_network，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2749c](0x2749c.c) | `rtw_is_desired_network` | 实现 rtw\_is\_desired\_network：检查条件或比较数据并返回判断结果；调用 rtw\_get\_ie、printk、rtw\_get\_wps\_ie，使用字符串 "%s%sRTW: desired\_encmode: %d, privacy: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27588](0x27588.c) | `rtw_survey_event_callback` | 实现 rtw\_survey\_event\_callback：处理相关业务逻辑；调用 rtw\_process\_beacon\_hint、\_rtw\_memcmp、\_rtw\_memcpy、\_rtw\_find\_network、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_000275d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27668](0x27668.c) | `_rtw_sitesurvey_condition_check` | 实现 \_rtw\_sitesurvey\_condition\_check：检查条件或比较数据并返回判断结果；调用 rtw\_mp\_mode\_check、printk、s、ATOMIC\_READ、linking，使用字符串 "%s%sRTW: %s (%s) tpt mode, scan deny! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27926](0x27926.c) | `rtw_reset_rx_info` | 实现 rtw\_reset\_rx\_info：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x1280、0x1284、0x1288。 | 已确认（静态）、重点复核 | — |
| [0x2794c](0x2794c.c) | `rtw_indicate_connect` | 实现 rtw\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_mi\_update\_iface\_status、rtw\_os\_indicate\_connect、rtw\_mi\_set\_scan\_deny，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2798e](0x2798e.c) | `rtw_indicate_disconnect` | 实现 rtw\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 rtw\_mi\_update\_iface\_status、rtw\_get\_wps\_ie、rtw\_get\_wps\_attr、rtw\_os\_indicate\_disconnect、rtw\_set\_ips\_deny，操作全局量 LAB\_00027a1e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a70](0x27a70.c) | `rtw_join_timeout_handler` | 实现 rtw\_join\_timeout\_handler：执行同步、等待或加解锁操作；调用 printk、ATOMIC\_READ、rtw\_indicate\_disconnect、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s, fw\_state=%x "，并访问全局量 LAB\_00027ae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27c08](0x27c08.c) | `rtw_indicate_scan_done` | 实现 rtw\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 printk、s、rtw\_os\_indicate\_scan\_done，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27c50](0x27c50.c) | `rtw_scan_wait_completed` | 将调用转交给 FUN\_000265b0。 | 已注释 | — |
| [0x27c5e](0x27c5e.c) | `rtw_scan_abort_timeout` | 将调用转交给 FUN\_000265b0。 | 已注释 | — |
| [0x27c6a](0x27c6a.c) | `rtw_scan_abort_no_wait` | 实现 rtw\_scan\_abort\_no\_wait：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xf60。 | 已确认（静态）、重点复核 | — |
| [0x27c7a](0x27c7a.c) | `rtw_scan_abort` | 将调用转交给 rtw\_scan\_abort\_timeout。 | 已注释 | — |
| [0x27c84](0x27c84.c) | `rtw_join_abort_timeout` | 实现 rtw\_join\_abort\_timeout：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、mod\_timer、\_rtw\_get\_passing\_time\_ms、rtw\_cfg80211\_is\_connect\_requested、ATOMIC\_READ，使用字符串 "%s%sRTW: %s(%s) linking... "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27d8c](0x27d8c.c) | `rtw_joinbss_event_callback` | 实现 rtw\_joinbss\_event\_callback：处理相关业务逻辑；调用 mlmeext\_joinbss\_event\_callback、rtw\_mi\_os\_xmit\_schedule，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27d9e](0x27d9e.c) | `rtw_sta_media_status_rpt_cmd` | 实现 rtw\_sta\_media\_status\_rpt\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_sta\_media\_status\_rpt\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e64](0x27e64.c) | `rtw_sta_media_status_rpt_cmd_hdl` | 将调用转交给 rtw\_sta\_media\_status\_rpt。 | 已注释 | — |
| [0x27e70](0x27e70.c) | `rtw_sta_timeout_event_callback` | 实现 rtw\_sta\_timeout\_event\_callback：执行同步、等待或加解锁操作；调用 rtw\_get\_stainfo、rtw\_is\_list\_empty、ap\_free\_sta、\_\_local\_bh\_enable\_ip、associated\_clients\_update，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27ef4](0x27ef4.c) | `rtw_sta_mstatus_disc_rpt` | 实现 rtw\_sta\_mstatus\_disc\_rpt：处理相关业务逻辑；调用 printk、s、rtw\_hal\_macid\_drop、rtw\_hal\_set\_FwMediaStatusRpt\_single\_cmd、rtw\_hal\_macid\_wakeup，使用字符串 "shared"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27fb8](0x27fb8.c) | `rtw_sta_mstatus_report` | 实现 rtw\_sta\_mstatus\_report：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、warn\_slowpath\_null、rtw\_sta\_mstatus\_disc\_rpt，使用字符串 "%s%sRTW: %s %s - mac\_addr: %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28054](0x28054.c) | `rtw_wmm_event_callback` | 将调用转交给 WMMOnAssocRsp，不传入参数。 | 已注释 | — |
| [0x2805c](0x2805c.c) | `rtw_mlme_reset_auto_scan_int` | 实现 rtw\_mlme\_reset\_auto\_scan\_int：清理、释放相关资源或注销对象；调用 rtw\_mi\_get\_ch\_setting\_union、hal\_chk\_bw\_cap、is\_client\_associated\_to\_ap，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x280be](0x280be.c) | `rtw_sta_traffic_info` | 实现 rtw\_sta\_traffic\_info：处理相关业务逻辑；调用 dump\_sta\_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2811c](0x2811c.c) | `rtw_dynamic_check_timer_handlder` | 实现 rtw\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 ATOMIC\_READ、rtw\_mi\_traffic\_statistics、dynamic\_napi\_th\_chk、rtw\_collect\_bcn\_info、dump\_sta\_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2847e](0x2847e.c) | `rtw_is_scan_deny` | 实现 rtw\_is\_scan\_deny：解析输入并执行相应处理流程；调用 ATOMIC\_READ，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28490](0x28490.c) | `rtw_clear_scan_deny` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x2849e](0x2849e.c) | `rtw_set_scan_deny` | 实现 rtw\_set\_scan\_deny：解析输入并执行相应处理流程；调用 ATOMIC\_SET、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x284d8](0x284d8.c) | `rtw_free_assoc_resources` | 实现 rtw\_free\_assoc\_resources：清理、释放相关资源或注销对象；调用 printk、rtw\_get\_stainfo、rtw\_free\_stainfo、rtw\_free\_all\_stainfo、rtw\_get\_bcmc\_stainfo，使用字符串 "%s%sRTW: %s-%s tgt\_network MacAddress=%02x:%0…"，并访问全局量 LAB\_000286b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x286d8](0x286d8.c) | `rtw_select_roaming_candidate` | 实现 rtw\_select\_roaming\_candidate：查询、读取或获取所需数据；调用 warn\_slowpath\_null、rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、\_rtw\_memcmp、rtw\_is\_desired\_network，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme.c"，并访问全局量 LAB\_00028948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28964](0x28964.c) | `rtw_select_and_join_from_scanned_queue` | 实现 rtw\_select\_and\_join\_from\_scanned\_queue：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、\_rtw\_memcmp、rtw\_is\_desired\_network、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: \[by\_bssid:%u\]\[assoc\_ssid:%s\]\[to\_roam…"，并访问全局量 LAB\_000289aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28be0](0x28be0.c) | `rtw_set_auth` | 实现 rtw\_set\_auth：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memset、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_set\_auth"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28c5c](0x28c5c.c) | `rtw_set_key` | 实现 rtw\_set\_key：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_memset、printk、algorithm、keyid，使用字符串 "rtw\_set\_key"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28df0](0x28df0.c) | `rtw_restruct_wmm_ie` | 实现 rtw\_restruct\_wmm\_ie：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e8c](0x28e8c.c) | `rtw_cached_pmkid` | 将调用转交给 FUN\_000264b4，不传入参数。 | 已注释 | — |
| [0x28e94](0x28e94.c) | `rtw_pmkid_sync_rsn` | 实现 rtw\_pmkid\_sync\_rsn：执行同步、等待或加解锁操作；调用 rtw\_rsne\_info\_parse、printk、s、\_rtw\_memcmp、\_rtw\_memset，使用字符串 "%s%sRTW: WARN %s(%s) rtw\_rsne\_info\_parse erro…"，并访问全局量 LAB\_00028ec6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29148](0x29148.c) | `rtw_restruct_sec_ie` | 实现 rtw\_restruct\_sec\_ie：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_report\_sec\_ie、FUN\_000264b4、rtw\_pmkid\_sync\_rsn、RTW\_BUF\_DUMP\_SEL，使用字符串 "update IE for RSNX :"，并访问全局量 LAB\_000291fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2923c](0x2923c.c) | `rtw_init_registrypriv_dev_network` | 实现 rtw\_init\_registrypriv\_dev\_network：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2928c](0x2928c.c) | `rtw_update_registrypriv_dev_network` | 实现 rtw\_update\_registrypriv\_dev\_network：设置、写入或发送数据；调用 rtw\_generate\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29320](0x29320.c) | `rtw_surveydone_event_callback` | 实现 rtw\_surveydone\_event\_callback：处理相关业务逻辑；调用 dbg\_rtw\_mfree、printk、s、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_surveydone\_event\_callback"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29712](0x29712.c) | `rtw_get_encrypt_decrypt_from_registrypriv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x29714](0x29714.c) | `rtw_joinbss_reset` | 实现 rtw\_joinbss\_reset：清理、释放相关资源或注销对象；调用 rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29760](0x29760.c) | `rtw_ht_use_default_setting` | 实现 rtw\_ht\_use\_default\_setting：处理相关业务逻辑；调用 rtw\_hal\_get\_def\_var、printk，使用字符串 "%s%sRTW: \[HT\] HAL Support LDPC = 0x%02X "，并访问全局量 LAB\_000297f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x298b2](0x298b2.c) | `rtw_build_wmm_ie_ht` | 实现 rtw\_build\_wmm\_ie\_ht：处理相关业务逻辑；调用 rtw\_set\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x298fe](0x298fe.c) | `rtw_restructure_ht_ie` | 实现 rtw\_restructure\_ht\_ie：处理相关业务逻辑；调用 \_rtw\_memset、hal\_chk\_bw\_cap、rtw\_get\_ie、rtw\_get\_offset\_by\_chbw、printk，使用字符串 "%s%sRTW: %s(%s): secondary channel offset is …"，并访问全局量 LAB\_00029abc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x29df4](0x29df4.c) | `rtw_update_ht_cap` | 实现 rtw\_update\_ht\_cap：设置、写入或发送数据；调用 printk、rtw\_get\_ie、hal\_chk\_bw\_cap、set\_mcs\_rate\_by\_mask、s，使用字符串 "%s%sRTW: +rtw\_update\_ht\_cap() "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a024](0x2a024.c) | `rtw_joinbss_event_prehandle` | 实现 rtw\_joinbss\_event\_prehandle：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_reset\_securitypriv、mod\_timer、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: Can\\'t find ptarget\_wlan when joinbs…"，并访问全局量 LAB\_0002a09e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a588](0x2a588.c) | `rtw_issue_addbareq_cmd` | 实现 rtw\_issue\_addbareq\_cmd：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、state、rtw\_addbareq\_cmd、psta，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a6d8](0x2a6d8.c) | `rtw_append_extended_cap` | 实现 rtw\_append\_extended\_cap：设置、写入或发送数据；调用 rtw\_add\_ext\_cap\_info、rtw\_update\_ext\_cap\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a728](0x2a728.c) | `rtw_set_to_roam` | 实现 rtw\_set\_to\_roam：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a736](0x2a736.c) | `rtw_dec_to_roam` | 实现 rtw\_dec\_to\_roam：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a746](0x2a746.c) | `rtw_to_roam` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2a74c](0x2a74c.c) | `_rtw_roaming` | 实现 \_rtw\_roaming：处理相关业务逻辑；调用 printk、s、\_rtw\_memcpy、rtw\_do\_join、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: roaming from %s(%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a850](0x2a850.c) | `rtw_roaming` | 实现 rtw\_roaming：处理相关业务逻辑；调用 \_rtw\_roaming、\_\_local\_bh\_enable\_ip。 | 已确认（静态）、重点复核 | — |
| [0x2a878](0x2a878.c) | `rtw_stadel_event_callback` | 实现 rtw\_stadel\_event\_callback：处理相关业务逻辑；调用 printk、s、rtw\_msleep\_os、rtw\_sta\_mstatus\_disc\_rpt、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s(mac\_id=%d)=%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_0002a916，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ab1c](0x2ab1c.c) | `rtw_adjust_chbw` | 实现 rtw\_adjust\_chbw：处理相关业务逻辑；调用 hal\_largest\_bw，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ab92](0x2ab92.c) | `rtw_linked_check` | 实现 rtw\_linked\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x270、0x14c8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2abb0](0x2abb0.c) | `rtw_is_adapter_up` | 实现 rtw\_is\_adapter\_up：检查条件或比较数据并返回判断结果；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2abfa](0x2abfa.c) | `rtw_drv_scan_by_self` | 实现 rtw\_drv\_scan\_by\_self：解析输入并执行相应处理流程；调用 \_rtw\_sitesurvey\_condition\_check、printk、s、rtw\_is\_adapter\_up、\_rtw\_get\_passing\_time\_ms，使用字符串 "rtw\_drv\_scan\_by\_self"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ad04](0x2ad04.c) | `rtw_iface_dynamic_check_timer_handlder` | 实现 rtw\_iface\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 rtw\_mlme\_reset\_auto\_scan\_int、is\_client\_associated\_to\_ap、\_rtw\_get\_passing\_time\_ms、printk、rtw\_drv\_scan\_by\_self，使用字符串 "%s%sRTW: signal\_strength\_data.avg\_val = %d "，并访问全局量 LAB\_0002ad2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2adf8](0x2adf8.c) | `is_miracast_enabled` | 判断是否为 miracast\_enabled。 | 已注释 | — |
| [0x2ae1c](0x2ae1c.c) | `rtw_sta_media_status_rpt` | 实现 rtw\_sta\_media\_status\_rpt：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、rtw\_macid\_is\_used、rtw\_macid\_is\_bmc，使用字符串 "%s%sRTW: %s(%s) sta is NULL "，并访问全局量 LAB\_0002aef0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2affc](0x2affc.c) | `rtw_stassoc_event_callback` | 实现 rtw\_stassoc\_event\_callback：处理相关业务逻辑；调用 rtw\_access\_ctrl、rtw\_get\_stainfo、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s(%s) get no sta\_info with %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b214](0x2b214.c) | `rtw_chk_miracast_mode` | 实现 rtw\_chk\_miracast\_mode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4551、0x4550，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b238](0x2b238.c) | `get_miracast_mode_str` | 读取 miracast\_mode\_str。 | 已注释 | — |
| [0x2b27c](0x2b27c.c) | `rtw_wfd_st_switch` | 实现 rtw\_wfd\_st\_switch：处理相关业务逻辑；调用 rtw\_st\_ctl\_unregister、rtw\_st\_ctl\_register，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b2a0](0x2b2a0.c) | `dump_arp_pkt` | 实现 dump\_arp\_pkt：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s ARP da=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b4dc](0x2b4dc.c) | `OnAction_qos` | 直接返回常量 1。 | 已注释 | — |
| [0x2b4e0](0x2b4e0.c) | `OnAction_dls` | 直接返回常量 1。 | 已注释 | — |
| [0x2b4e4](0x2b4e4.c) | `OnAction_ft` | 直接返回常量 1。 | 已注释 | — |
| [0x2b4e8](0x2b4e8.c) | `on_action_rm` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x2b4ec](0x2b4ec.c) | `OnAction_wmm` | 直接返回常量 1。 | 已注释 | — |
| [0x2b4f0](0x2b4f0.c) | `OnAction` | 实现 OnAction：处理相关业务逻辑；操作全局量 DAT\_0017f2b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b52c](0x2b52c.c) | `DoReserved` | 直接返回常量 1。 | 已注释 | — |
| [0x2b530](0x2b530.c) | `FUN_0002b530` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2fc1、0xffffffef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b552](0x2b552.c) | `OnAtim` | 实现 OnAtim：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b586](0x2b586.c) | `FUN_0002b586` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b60a](0x2b60a.c) | `FUN_0002b60a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_chbw\_to\_freq\_range、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，并访问全局量 DAT\_001b7740，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b6c2](0x2b6c2.c) | `on_action_spct` | 处理 action\_spct 事件。 | 已注释 | — |
| [0x2b740](0x2b740.c) | `FUN_0002b740` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_ieee802\_11\_parse\_elems、printk、ATOMIC\_SET，使用字符串 "%s%sRTW: %s: parse fail for %02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b7e4](0x2b7e4.c) | `OnAction_back` | 实现 OnAction\_back：处理相关业务逻辑；调用 printk、\_rtw\_memcmp、rtw\_get\_stainfo、s、x，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ba3c](0x2ba3c.c) | `OnAction_ht` | 实现 OnAction\_ht：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_process\_ht\_action\_smps，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ba7a](0x2ba7a.c) | `OnAction_vht` | 实现 OnAction\_vht：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_get\_stainfo、rtw\_process\_vht\_op\_mode\_notify，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bac2](0x2bac2.c) | `OnAction_p2p` | 实现 OnAction\_p2p：处理相关业务逻辑；调用 \_rtw\_memcmp、process\_p2p\_presence\_req、rtw\_cfg80211\_rx\_action\_p2p，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb32](0x2bb32.c) | `survey_timer_hdl` | 实现 survey\_timer\_hdl：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、warn\_slowpath\_null、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "survey\_timer\_hdl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bbc8](0x2bbc8.c) | `csa_timer_hdl` | 实现 csa\_timer\_hdl：处理相关业务逻辑；调用 printk、rtw\_set\_csa\_cmd、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip、s，使用字符串 "%s%sRTW: channel switch done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bca0](0x2bca0.c) | `rtw_txpwr_init_regd` | 实现 rtw\_txpwr\_init\_regd：初始化、分配或创建对象并建立所需关联；调用 mutex\_lock\_interruptible、printk、\_rtw\_regd\_exc\_search、strcmp、\_rtw\_txpwr\_lmt\_get\_by\_name，使用字符串 "%s%sRTW: there is no any txpwr\_regd "，并访问全局量 LAB\_0002bcce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c050](0x2c050.c) | `rtw_rfctl_is_current_txpwr_lmt` | 实现 rtw\_rfctl\_is\_current\_txpwr\_lmt：检查条件或比较数据并返回判断结果；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c07e](0x2c07e.c) | `rtw_rfctl_init` | 实现 rtw\_rfctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_mutex\_init、\_rtw\_init\_listhead、rtw\_init\_timer、op\_class\_pref\_init、op\_class\_pref\_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c10a](0x2c10a.c) | `rtw_rfctl_deinit` | 实现 rtw\_rfctl\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_mutex\_free、rtw\_regd\_exc\_list\_free、rtw\_txpwr\_lmt\_list\_free、op\_class\_pref\_deinit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c138](0x2c138.c) | `rtw_rfctl_decide_init_chplan` | 实现 rtw\_rfctl\_decide\_init\_chplan：初始化、分配或创建对象并建立所需关联；调用 rtw\_is\_channel\_plan\_valid、printk、strncmp、rtw\_get\_chplan\_worldwide、rtw\_get\_chplan\_from\_country，使用字符串 "%s%sRTW: %s unsupported hw\_chplan:0x%02X "，并访问全局量 LAB\_0002c162，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c3fc](0x2c3fc.c) | `rtw_rfctl_is_disable_sw_channel_plan` | 读取并返回 param\_1 偏移 0x670 处的字段。 | 已注释 | — |
| [0x2c402](0x2c402.c) | `rtw_rfctl_update_op_mode` | 实现 rtw\_rfctl\_update\_op\_mode：设置、写入或发送数据；调用 rtw\_get\_op\_class\_by\_chbw、rtw\_is\_chbw\_grouped、warn\_slowpath\_null、rtw\_sync\_chbw、rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002c48c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c580](0x2c580.c) | `FUN_0002c580` | 内部函数：作为内部辅助例程执行数据处理；调用 correct\_TSF、rtw\_hal\_set\_hwreg、rtw\_hal\_rcr\_set\_chk\_bssid、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: state:0x%x "，并访问全局量 LAB\_0002c664，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c714](0x2c714.c) | `rtw_rfctl_reg_allow_beacon_hint` | 实现 rtw\_rfctl\_reg\_allow\_beacon\_hint：处理相关业务逻辑；调用 strncmp，使用字符串 "00"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c748](0x2c748.c) | `rtw_rfctl_get_dfs_domain` | 读取并返回 param\_1 偏移 0x465 处的字段。 | 已注释 | — |
| [0x2c74e](0x2c74e.c) | `rtw_rfctl_dfs_domain_unknown` | 实现 rtw\_rfctl\_dfs\_domain\_unknown：处理相关业务逻辑；读写参数对象字段，使用常量 0x465，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c75a](0x2c75a.c) | `rtw_is_cac_reset_needed` | 实现 rtw\_is\_cac\_reset\_needed：清理、释放相关资源或注销对象；调用 rtw\_chbw\_to\_freq\_range、printk、warn\_slowpath\_null、rtw\_chset\_is\_dfs\_range，使用字符串 "%s%sRTW: ERROR request detection range ch:%u,…"，并访问全局量 LAB\_0002c776，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c908](0x2c908.c) | `_rtw_rfctl_overlap_radar_detect_ch` | 实现 \_rtw\_rfctl\_overlap\_radar\_detect\_ch：处理相关业务逻辑；调用 rtw\_chbw\_to\_freq\_range、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c99c](0x2c99c.c) | `rtw_rfctl_overlap_radar_detect_ch` | 实现 rtw\_rfctl\_overlap\_radar\_detect\_ch：处理相关业务逻辑；调用 \_rtw\_rfctl\_overlap\_radar\_detect\_ch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c9b4](0x2c9b4.c) | `rtw_rfctl_is_tx_blocked_by_ch_waiting` | 实现 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting：检查条件或比较数据并返回判断结果；调用 rtw\_rfctl\_overlap\_radar\_detect\_ch、\_rtw\_get\_current\_time、\_rtw\_time\_after，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c9dc](0x2c9dc.c) | `rtw_chset_is_chbw_non_ocp` | 实现 rtw\_chset\_is\_chbw\_non\_ocp：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_get\_current\_time、\_rtw\_time\_after，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ca70](0x2ca70.c) | `rtw_chset_is_ch_non_ocp` | 将调用转交给 rtw\_chset\_is\_chbw\_non\_ocp。 | 已注释 | — |
| [0x2ca7c](0x2ca7c.c) | `rtw_chset_get_ch_non_ocp_ms` | 实现 rtw\_chset\_get\_ch\_non\_ocp\_ms：查询、读取或获取所需数据；调用 rtw\_chbw\_to\_freq\_range、\_rtw\_get\_current\_time、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_time\_after，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cb2c](0x2cb2c.c) | `rtw_chset_update_non_ocp` | 将调用转交给 FUN\_0002b60a，不传入参数。 | 已注释 | — |
| [0x2cb3e](0x2cb3e.c) | `rtw_chset_update_non_ocp_ms` | 将调用转交给 FUN\_0002b60a，不传入参数。 | 已注释 | — |
| [0x2cb4e](0x2cb4e.c) | `rtw_get_ch_waiting_ms` | 实现 rtw\_get\_ch\_waiting\_ms：查询、读取或获取所需数据；调用 rtw\_chset\_is\_chbw\_non\_ocp、rtw\_chset\_get\_ch\_non\_ocp\_ms、rtw\_chset\_is\_dfs\_chbw、rtw\_chbw\_to\_freq\_range、printk，使用字符串 "%s%sRTW: ERROR input range ch:%u, bw:%u, offs…"，并访问全局量 LAB\_0002cb88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ccf8](0x2ccf8.c) | `rtw_reset_cac` | 实现 rtw\_reset\_cac：清理、释放相关资源或注销对象；调用 rtw\_get\_ch\_waiting\_ms、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cd4a](0x2cd4a.c) | `rtw_force_stop_cac` | 实现 rtw\_force\_stop\_cac：清理、释放相关资源或注销对象；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、\_rtw\_time\_after、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 "%s%sRTW: %s waiting for cac stop timeout! "，并访问全局量 LAB\_0002cdb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ce2c](0x2ce2c.c) | `dump_cur_country` | 实现 dump\_cur\_country：输出日志或调试信息；调用 rtw\_get\_chplan\_cmd、printk、seq\_printf、dbg\_rtw\_vmfree，使用字符串 "%s%sRTW: %c%c "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cea8](0x2cea8.c) | `dump_cur_chset` | 实现 dump\_cur\_chset：输出日志或调试信息；调用 rtw\_get\_chplan\_cmd、printk、s、rtw\_get\_txpwr\_lmt\_names\_str、rtw\_get\_edcca\_modes\_str，使用字符串 "%s%sRTW: regd\_src:%s(%d) "，并访问全局量 LAB\_0002d12c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d5c0](0x2d5c0.c) | `rtw_chset_search_ch` | 实现 rtw\_chset\_search\_ch：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d5ee](0x2d5ee.c) | `FUN_0002d5ee` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、rtw\_chset\_search\_ch，操作全局量 DAT\_001184ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d6cc](0x2d6cc.c) | `rtw_rfctl_chplan_init` | 实现 rtw\_rfctl\_chplan\_init：初始化、分配或创建对象并建立所需关联；调用 init\_channel\_set、op\_class\_pref\_apply\_regulatory、FUN\_0002d5ee，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d6ee](0x2d6ee.c) | `rtw_chset_chk_non_ocp_finish` | 实现 rtw\_chset\_chk\_non\_ocp\_finish：处理相关业务逻辑；调用 rtw\_get\_offset\_by\_chbw、rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch、\_rtw\_get\_current\_time，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d7d6](0x2d7d6.c) | `rtw_chset_search_ch_by_band` | 实现 rtw\_chset\_search\_ch\_by\_band：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d80e](0x2d80e.c) | `rtw_chset_is_chbw_valid` | 实现 rtw\_chset\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch，操作全局量 LAB\_0002d8c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d8e6](0x2d8e6.c) | `rtw_choose_shortest_waiting_ch` | 实现 rtw\_choose\_shortest\_waiting\_ch：处理相关业务逻辑；调用 warn\_slowpath\_null、printk、hal\_is\_bw\_support、rtw\_get\_offset\_by\_chbw、rtw\_chset\_is\_chbw\_valid，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002da76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2dd14](0x2dd14.c) | `rtw_chset_sync_chbw` | 实现 rtw\_chset\_sync\_chbw：执行同步、等待或加解锁操作；调用 rtw\_sync\_chbw、rtw\_chset\_is\_chbw\_valid、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002ddae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ddde](0x2ddde.c) | `rtw_mlme_band_check` | 实现 rtw\_mlme\_band\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x40f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2de08](0x2de08.c) | `RTW_SET_SCAN_BAND_SKIP` | 实现 RTW\_SET\_SCAN\_BAND\_SKIP：解析输入并执行相应处理流程；调用 ATOMIC\_READ、ATOMIC\_SET，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de24](0x2de24.c) | `RTW_CLR_SCAN_BAND_SKIP` | 实现 RTW\_CLR\_SCAN\_BAND\_SKIP：解析输入并执行相应处理流程；调用 ATOMIC\_READ、ATOMIC\_SET，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de40](0x2de40.c) | `RTW_GET_SCAN_BAND_SKIP` | 将调用转交给 ATOMIC\_READ。 | 已注释 | — |
| [0x2de4e](0x2de4e.c) | `rtw_mlme_ignore_chan` | 实现 rtw\_mlme\_ignore\_chan：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2de80](0x2de80.c) | `init_hw_mlme_ext` | 初始化 hw\_mlme\_ext。 | 已注释 | — |
| [0x2dec2](0x2dec2.c) | `init_mlme_default_rate_set` | 初始化 mlme\_default\_rate\_set。 | 已注释 | — |
| [0x2e024](0x2e024.c) | `init_mlme_ext_timer` | 初始化 mlme\_ext\_timer。 | 已注释 | — |
| [0x2e06a](0x2e06a.c) | `free_mlme_ext_priv` | 实现 free\_mlme\_ext\_priv：清理、释放相关资源或注销对象；调用 ATOMIC\_READ、del\_timer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e09c](0x2e09c.c) | `mgt_dispatcher` | 实现 mgt\_dispatcher：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_memcmp、printk、FUN\_0002b586，使用字符串 "%s%sRTW: Drop duplicate management frame with…"，并访问全局量 LAB\_0002e1b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e204](0x2e204.c) | `on_action_spct_ch_switch` | 处理 action\_spct\_ch\_switch 事件。 | 已注释 | — |
| [0x2e348](0x2e348.c) | `rtw_rx_ampdu_size` | 实现 rtw\_rx\_ampdu\_size：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBTCoexCtrlAMPDUSize、rtw\_btcoex\_GetAMPDUSize、rtw\_hal\_get\_def\_var，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e3bc](0x2e3bc.c) | `rtw_rx_ampdu_is_accept` | 实现 rtw\_rx\_ampdu\_is\_accept：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBTCoexRejectAMPDU，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e406](0x2e406.c) | `rtw_rx_ampdu_set_size` | 实现 rtw\_rx\_ampdu\_set\_size：检查条件或比较数据并返回判断结果；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) fix\_rx\_ampdu\_size:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e4b4](0x2e4b4.c) | `rtw_rx_ampdu_set_accept` | 实现 rtw\_rx\_ampdu\_set\_accept：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) fix\_rx\_ampdu\_accept:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e564](0x2e564.c) | `rx_ampdu_size_sta_limit` | 实现 rx\_ampdu\_size\_sta\_limit：检查条件或比较数据并返回判断结果；调用 rtw\_ht\_mcsset\_to\_nss、rtw\_vht\_mcsmap\_to\_nss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e5f6](0x2e5f6.c) | `get_reg_classes_full_count` | 读取 reg\_classes\_full\_count。 | 已注释 | — |
| [0x2e616](0x2e616.c) | `is_matched_in_profilelist` | 判断是否为 matched\_in\_profilelist。 | 已注释 | — |
| [0x2e6fc](0x2e6fc.c) | `issue_probereq_p2p` | 将调用转交给 \_issue\_probereq\_p2p。 | 已注释 | — |
| [0x2e706](0x2e706.c) | `rtw_action_public_decache` | 实现 rtw\_action\_public\_decache：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) seq\_ctrl=0x%x, rxseq=0x%x, to…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e78c](0x2e78c.c) | `on_action_public_default` | 处理 action\_public\_default 事件。 | 已注释 | — |
| [0x2e7d0](0x2e7d0.c) | `_alloc_mgtxmitframe` | 实现 \_alloc\_mgtxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_xmitframe\_ext、rtw\_alloc\_xmitframe\_once、printk、s、rtw\_alloc\_xmitbuf\_ext，使用字符串 "%s%sRTW: %s(%s) alloc xmitframe fail, once:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e884](0x2e884.c) | `alloc_mgtxmitframe` | 将调用转交给 \_alloc\_mgtxmitframe。 | 已注释 | — |
| [0x2e88e](0x2e88e.c) | `alloc_mgtxmitframe_once` | 将调用转交给 \_alloc\_mgtxmitframe。 | 已注释 | — |
| [0x2e898](0x2e898.c) | `update_mgnt_tx_rate` | 更新 mgnt\_tx\_rate。 | 已注释 | — |
| [0x2e8ac](0x2e8ac.c) | `update_monitor_frame_attrib` | 更新 monitor\_frame\_attrib。 | 已注释 | — |
| [0x2e972](0x2e972.c) | `update_mgntframe_subtype` | 更新 mgntframe\_subtype。 | 已注释 | — |
| [0x2e9d0](0x2e9d0.c) | `update_mgntframe_attrib` | 更新 mgntframe\_attrib。 | 已注释 | — |
| [0x2ead8](0x2ead8.c) | `update_mgntframe_attrib_addr` | 更新 mgntframe\_attrib\_addr。 | 已注释 | — |
| [0x2eb16](0x2eb16.c) | `dump_mgntframe` | 实现 dump\_mgntframe：输出日志或调试信息；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、rtw\_hal\_mgnt\_xmit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eb58](0x2eb58.c) | `issue_p2p_GO_request` | 实现 issue\_p2p\_GO\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2efc8](0x2efc8.c) | `issue_p2p_GO_response` | 实现 issue\_p2p\_GO\_response：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In, result = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f526](0x2f526.c) | `issue_p2p_GO_confirm` | 实现 issue\_p2p\_GO\_confirm：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f864](0x2f864.c) | `issue_p2p_invitation_request` | 实现 issue\_p2p\_invitation\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fbfa](0x2fbfa.c) | `issue_p2p_invitation_response` | 实现 issue\_p2p\_invitation\_response：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fe76](0x2fe76.c) | `on_action_public_p2p` | 处理 action\_public\_p2p 事件。 | 已注释 | — |
| [0x308a4](0x308a4.c) | `on_action_public_vendor` | 处理 action\_public\_vendor 事件。 | 已注释 | — |
| [0x30928](0x30928.c) | `on_action_public` | 处理 action\_public 事件。 | 已注释 | — |
| [0x309be](0x309be.c) | `issue_p2p_provision_request` | 实现 issue\_p2p\_provision\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30b90](0x30b90.c) | `issue_probersp_p2p` | 实现 issue\_probersp\_p2p：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、rtw\_get\_mgntframe\_raid、\_rtw\_memset，使用字符串 "Realtek"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30ef0](0x30ef0.c) | `p2p_listen_state_process` | 实现 p2p\_listen\_state\_process：解析输入并执行相应处理流程；调用 rtw\_cfg80211\_get\_is\_roch、rtw\_get\_oper\_ch、issue\_probersp\_p2p，操作全局量 LAB\_00030f04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30f50](0x30f50.c) | `dump_mgntframe_and_wait` | 实现 dump\_mgntframe\_and\_wait：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、rtw\_sctx\_init、rtw\_hal\_mgnt\_xmit，使用字符串 "dump\_mgntframe\_and\_wait"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30fd0](0x30fd0.c) | `dump_mgntframe_and_wait_ack_timeout` | 实现 dump\_mgntframe\_and\_wait\_ack\_timeout：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、mutex\_lock\_interruptible、rtw\_sctx\_init，使用字符串 "dump\_mgntframe\_and\_wait\_ack\_timeout"，并访问全局量 DAT\_001c2cce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31084](0x31084.c) | `dump_mgntframe_and_wait_ack` | 将调用转交给 dump\_mgntframe\_and\_wait\_ack\_timeout。 | 已注释 | — |
| [0x31090](0x31090.c) | `_issue_probereq_p2p` | 实现 \_issue\_probereq\_p2p：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、rtw\_get\_mgntframe\_raid、\_rtw\_memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x314d0](0x314d0.c) | `issue_probereq_p2p_ex` | 实现 issue\_probereq\_p2p\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_issue\_probereq\_p2p、ATOMIC\_READ、rtw\_msleep\_os、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31640](0x31640.c) | `FUN_00031640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 del\_timer、mod\_timer、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31766](0x31766.c) | `FUN_00031766` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: BA\_starting\_seqctrl = %d for TID=%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31a1a](0x31a1a.c) | `update_hidden_ssid` | 更新 hidden\_ssid。 | 已注释 | — |
| [0x31a72](0x31a72.c) | `issue_beacon` | 实现 issue\_beacon：处理相关业务逻辑；调用 \_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31efc](0x31efc.c) | `issue_probersp` | 实现 issue\_probersp：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x322b4](0x322b4.c) | `_issue_probereq` | 实现 \_issue\_probereq：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s pno\_scan\_seq\_num: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32548](0x32548.c) | `issue_probereq` | 将调用转交给 \_issue\_probereq，不传入参数。 | 已注释 | — |
| [0x3255c](0x3255c.c) | `issue_probereq_ex` | 实现 issue\_probereq\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_issue\_probereq、ATOMIC\_READ、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_00032596，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x326e8](0x326e8.c) | `issue_auth` | 实现 issue\_auth：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、get\_my\_bssid，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x329c0](0x329c0.c) | `OnAuth` | 实现 OnAuth：处理相关业务逻辑；调用 printk、rtw\_wep\_decrypt、rtw\_check\_invalid\_mac\_address、\_rtw\_get\_current\_time、\_rtw\_systime\_to\_ms，使用字符串 "%s%sRTW: +OnAuth from %02x:%02x:%02x:%02x:%02…"，并访问全局量 DAT\_001c2cd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33186](0x33186.c) | `issue_asocrsp` | 实现 issue\_asocrsp：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，并访问全局量 LAB\_0003362e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3363c](0x3363c.c) | `_issue_assocreq` | 实现 \_issue\_assocreq：处理相关业务逻辑；调用 memset、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、rtw\_buf\_free、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: network.SupportedRates\[%d\]=%02X "，并访问全局量 LAB\_00033668，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33d7a](0x33d7a.c) | `issue_assocreq` | 将调用转交给 \_issue\_assocreq。 | 已注释 | — |
| [0x33d84](0x33d84.c) | `issue_reassocreq` | 将调用转交给 \_issue\_assocreq。 | 已注释 | — |
| [0x33d8e](0x33d8e.c) | `issue_nulldata` | 实现 issue\_nulldata：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、get\_my\_bssid、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_00033ea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34090](0x34090.c) | `issue_qos_nulldata` | 实现 issue\_qos\_nulldata：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、get\_my\_bssid、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_00034208，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x343e4](0x343e4.c) | `issue_deauth` | 实现 issue\_deauth：处理相关业务逻辑；调用 printk、reason、FUN\_00031640，使用字符串 "%s%sRTW: %s reason(%u) to %02x:%02x:%02x:%02x…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34448](0x34448.c) | `issue_deauth_11w` | 实现 issue\_deauth\_11w：处理相关业务逻辑；调用 printk、FUN\_00031640，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x344ac](0x344ac.c) | `issue_deauth_ex` | 实现 issue\_deauth\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031640、ATOMIC\_READ、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_000344de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34630](0x34630.c) | `issue_action_spct_ch_switch` | 实现 issue\_action\_spct\_ch\_switch：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、s、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34788](0x34788.c) | `issue_action_SA_Query` | 实现 issue\_action\_SA\_Query：查询、读取或获取所需数据；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, %04x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3494c](0x3494c.c) | `OnAction_sa_query` | 实现 OnAction\_sa\_query：查询、读取或获取所需数据；调用 printk、\_rtw\_memcpy、issue\_action\_SA\_Query、rtw\_get\_stainfo、del\_timer，使用字符串 "%s%sRTW: OnAction\_sa\_query "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34a38](0x34a38.c) | `issue_addba_req` | 实现 issue\_addba\_req：处理相关业务逻辑；调用 FUN\_00031766、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34aa4](0x34aa4.c) | `issue_addba_rsp` | 实现 issue\_addba\_rsp：处理相关业务逻辑；调用 FUN\_00031766、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34b24](0x34b24.c) | `issue_addba_rsp_wait_ack` | 实现 issue\_addba\_rsp\_wait\_ack：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031766、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 ", acked"，并访问全局量 LAB\_00034b62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34c74](0x34c74.c) | `issue_del_ba` | 实现 issue\_del\_ba：处理相关业务逻辑；调用 FUN\_00031766、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34cf4](0x34cf4.c) | `issue_del_ba_ex` | 实现 issue\_del\_ba\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031766、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 ", acked"，并访问全局量 LAB\_00034d30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34e4c](0x34e4c.c) | `FUN_00034e4c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_del\_rx\_ampdu\_test\_trigger\_no\_tx\_fail、FUN\_00031766、printk、s、issue\_del\_ba\_ex，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35014](0x35014.c) | `rx_ampdu_apply_sta_tid` | 实现 rx\_ampdu\_apply\_sta\_tid：处理相关业务逻辑；调用 FUN\_00034e4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3508e](0x3508e.c) | `rx_ampdu_apply_sta` | 实现 rx\_ampdu\_apply\_sta：处理相关业务逻辑；调用 rx\_ampdu\_apply\_sta\_tid，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x350c8](0x350c8.c) | `rtw_rx_ampdu_apply` | 实现 rtw\_rx\_ampdu\_apply：处理相关业务逻辑；调用 rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3521c](0x3521c.c) | `issue_action_BSSCoexistPacket` | 实现 issue\_action\_BSSCoexistPacket：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3546c](0x3546c.c) | `_issue_action_SM_PS` | 实现 \_issue\_action\_SM\_PS：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, sm\_power\_control=%u, NewMimoPsMo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3560c](0x3560c.c) | `issue_action_SM_PS_wait_ack` | 实现 issue\_action\_SM\_PS\_wait\_ack：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_issue\_action\_SM\_PS、ATOMIC\_READ、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: %s(%s), %s , %d/%d in %u ms "，并访问全局量 LAB\_0003563c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3576c](0x3576c.c) | `issue_action_SM_PS` | 实现 issue\_action\_SM\_PS：处理相关业务逻辑；调用 printk、\_issue\_action\_SM\_PS，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x357cc](0x357cc.c) | `send_delba_sta_tid` | 发送 delba\_sta\_tid。 | 已注释 | — |
| [0x357e2](0x357e2.c) | `send_delba_sta_tid_wait_ack` | 发送 delba\_sta\_tid\_wait\_ack。 | 已注释 | — |
| [0x357f8](0x357f8.c) | `send_delba` | 发送 delba。 | 已注释 | — |
| [0x35846](0x35846.c) | `send_beacon` | 发送 beacon。 | 已注释 | — |
| [0x359e4](0x359e4.c) | `IsLegal5GChannel` | 实现 IsLegal5GChannel：检查条件或比较数据并返回判断结果；操作全局量 DAT\_001415f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35a38](0x35a38.c) | `collect_bss_info` | 实现 collect\_bss\_info：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_ie、printk、s，使用字符串 "%s%sRTW: marc: cannot find SSID for survey ev…"，并访问全局量 LAB\_00035d1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36004](0x36004.c) | `start_clnt_auth` | 启动 clnt\_auth。 | 已注释 | — |
| [0x360fa](0x360fa.c) | `start_clnt_assoc` | 启动 clnt\_assoc。 | 已注释 | — |
| [0x36132](0x36132.c) | `OnAuthClient` | 实现 OnAuthClient：处理相关业务逻辑；调用 printk、get\_my\_bssid、rtw\_cached\_pmkid、rtw\_cfg80211\_rx\_mframe、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36334](0x36334.c) | `report_survey_event` | 实现 report\_survey\_event：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、collect\_bss\_info，使用字符串 "report\_survey\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36430](0x36430.c) | `OnProbeReq` | 实现 OnProbeReq：处理相关业务逻辑；调用 rtw\_cfg80211\_rx\_probe\_request、process\_probe\_req\_p2p\_ie、report\_survey\_event、p2p\_listen\_state\_process、rtw\_get\_ie，操作全局量 LAB\_00036462、LAB\_00036564，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x365b8](0x365b8.c) | `report_surveydone_event` | 实现 report\_surveydone\_event：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、printk，使用字符串 "report\_surveydone\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36678](0x36678.c) | `report_join_res` | 实现 report\_join\_res：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "report\_join\_res"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36754](0x36754.c) | `OnAssocRsp` | 实现 OnAssocRsp：处理相关业务逻辑；调用 printk、\_rtw\_memcmp、del\_timer、VHT\_caps\_handler、HT\_caps\_handler，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_0003686e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3699c](0x3699c.c) | `start_create_ibss` | 启动 create\_ibss。 | 已注释 | — |
| [0x36ace](0x36ace.c) | `start_clnt_join` | 启动 clnt\_join。 | 已注释 | — |
| [0x36be2](0x36be2.c) | `link_timer_hdl` | 实现 link\_timer\_hdl：处理相关业务逻辑；调用 rtw\_sta\_linking\_test\_force\_fail、printk、report\_join\_res、issue\_auth、mod\_timer，使用字符串 "%s%sRTW: rtw\_sta\_linking\_test\_force\_fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36db4](0x36db4.c) | `report_wmm_edca_update` | 实现 report\_wmm\_edca\_update：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、rtw\_enqueue\_cmd，使用字符串 "report\_wmm\_edca\_update"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36e30](0x36e30.c) | `report_del_sta_event` | 实现 report\_del\_sta\_event：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、ATOMIC\_INC\_RETURN、\_rtw\_memcpy、rtw\_get\_stainfo、rtw\_stadel\_event\_callback，使用字符串 "report\_del\_sta\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36f7c](0x36f7c.c) | `receive_disconnect` | 接收 disconnect。 | 已注释 | — |
| [0x3704c](0x3704c.c) | `OnProbeRsp` | 实现 OnProbeRsp：处理相关业务逻辑；调用 \_rtw\_memcmp、issue\_p2p\_provision\_request、printk、issue\_p2p\_GO\_request、issue\_p2p\_invitation\_request，使用字符串 "%s%sRTW: \[%s\] P2P State is GONEGO ING! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37248](0x37248.c) | `OnDeAuth` | 实现 OnDeAuth：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcmp、printk、s、del\_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，并访问全局量 LAB\_000372c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3741c](0x3741c.c) | `OnDisassoc` | 实现 OnDisassoc：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcmp、printk、s、del\_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x375bc](0x375bc.c) | `report_add_sta_event` | 实现 report\_add\_sta\_event：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "report\_add\_sta\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37670](0x37670.c) | `OnBeacon` | 实现 OnBeacon：处理相关业务逻辑；调用 validate\_beacon\_len、get\_my\_bssid、\_rtw\_memcmp、rtw\_check\_bcn\_info、printk，使用字符串 "%s%sRTW: %s(%s) ap has changed, disconnect no…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37adc](0x37adc.c) | `OnAssocReq` | 实现 OnAssocReq：处理相关业务逻辑；调用 rtw\_check\_invalid\_mac\_address、printk、handle\_assoc、payload、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s : reject invalid ASSOC-req %02x:%…"，并访问全局量 LAB\_00038230，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38264](0x38264.c) | `rtw_port_switch_chk` | 直接返回常量 0。 | 已注释 | — |
| [0x38268](0x38268.c) | `update_sta_info` | 更新 sta\_info。 | 已注释 | — |
| [0x38394](0x38394.c) | `mlmeext_sta_add_event_callback` | 实现 mlmeext\_sta\_add\_event\_callback：设置、写入或发送数据；调用 printk、correct\_TSF、send\_beacon、warn\_slowpath\_null、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38464](0x38464.c) | `mlmeext_sta_del_event_callback` | 实现 mlmeext\_sta\_del\_event\_callback：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、is\_IBSS\_empty、FUN\_0002c580，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3847e](0x3847e.c) | `_linked_info_dump` | 实现 \_linked\_info\_dump：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、rtw\_hal\_set\_odm\_var，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x384a2](0x384a2.c) | `rtw_delba_check` | 实现 rtw\_delba\_check：检查条件或比较数据并返回判断结果；调用 rtw\_reset\_continual\_no\_rx\_packet、rtw\_inc\_and\_chk\_continual\_no\_rx\_packet、issue\_del\_ba\_ex、FUN\_00031766、printk，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x385c4](0x385c4.c) | `chk_ap_is_alive` | 实现 chk\_ap\_is\_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x30c、0x3dc、0x308。 | 已确认（静态）、重点复核 | — |
| [0x38662](0x38662.c) | `chk_adhoc_peer_is_alive` | 实现 chk\_adhoc\_peer\_is\_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x30c、0x3dc、0x308。 | 已确认（静态）、重点复核 | — |
| [0x38702](0x38702.c) | `rtw_get_rx_chk_limit` | 读取并返回 param\_1 偏移 0x14e4 处的字段。 | 已注释 | — |
| [0x3870a](0x3870a.c) | `rtw_set_rx_chk_limit` | 将 param\_2 写入 param\_1 偏移 0x14e4 处的字段。 | 已注释 | — |
| [0x38712](0x38712.c) | `linked_status_chk` | 实现 linked\_status\_chk：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、is\_client\_associated\_to\_ibss、\_rtw\_init\_listhead、rtw\_end\_of\_queue\_search、chk\_adhoc\_peer\_is\_alive，使用字符串 "%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%0…"，并访问全局量 LAB\_00038764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38c28](0x38c28.c) | `addba_timer_hdl` | 实现 addba\_timer\_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb40、0x101、0xb51。 | 已确认（静态）、重点复核 | — |
| [0x38c48](0x38c48.c) | `report_sta_timeout_event` | 实现 report\_sta\_timeout\_event：执行同步、等待或加解锁操作；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "report\_sta\_timeout\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d2c](0x38d2c.c) | `clnt_sa_query_timeout` | 实现 clnt\_sa\_query\_timeout：执行同步、等待或加解锁操作；调用 printk、s、get\_my\_bssid、receive\_disconnect，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d80](0x38d80.c) | `sa_query_timer_hdl` | 实现 sa\_query\_timer\_hdl：查询、读取或获取所需数据；调用 clnt\_sa\_query\_timeout、report\_sta\_timeout\_event，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38da8](0x38da8.c) | `stop_ap_hdl` | 停止 ap\_hdl。 | 已注释 | — |
| [0x38dfc](0x38dfc.c) | `setopmode_hdl` | 实现 setopmode\_hdl：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_btcoex\_MediaStatusNotify，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e70](0x38e70.c) | `createbss_hdl` | 实现 createbss\_hdl：处理相关业务逻辑；调用 warn\_slowpath\_null、rtw\_joinbss\_reset、del\_timer、flush\_all\_cam\_entry、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38f72](0x38f72.c) | `disconnect_hdl` | 实现 disconnect\_hdl：清理、释放相关资源或注销对象；调用 is\_client\_associated\_to\_ap、issue\_deauth\_ex、rtw\_hal\_set\_hwreg、rtw\_sta\_mstatus\_report、FUN\_0002c580，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38fe6](0x38fe6.c) | `scan_state_str` | 实现 scan\_state\_str：解析输入并执行相应处理流程；操作全局量 PTR\_s\_SCAN\_DISABLE\_00118cd4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ffe](0x38ffe.c) | `rtw_scan_sparse` | 实现 rtw\_scan\_sparse：解析输入并执行相应处理流程；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、rtw\_mi\_busy\_traffic\_check、rtw\_mi\_check\_miracast\_enabled、\_\_aeabi\_idivmod，操作全局量 DAT\_0017f418，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x390b8](0x390b8.c) | `rtw_scan_backop_decision` | 实现 rtw\_scan\_backop\_decision：解析输入并执行相应处理流程；调用 rtw\_mi\_status，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39112](0x39112.c) | `rtw_scan_timeout_decision` | 实现 rtw\_scan\_timeout\_decision：执行同步、等待或加解锁操作；调用 rtw\_scan\_backop\_decision、\_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39166](0x39166.c) | `site_survey` | 实现 site\_survey：处理相关业务逻辑；调用 warn\_slowpath\_null、set\_channel\_bwmode、rtw\_cfg80211\_is\_p2p\_scan、\_issue\_probereq\_p2p、issue\_probereq\_ex，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，并访问全局量 DAT\_00003a65，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39276](0x39276.c) | `survey_done_set_ch_bw` | 实现 survey\_done\_set\_ch\_bw：设置、写入或发送数据；调用 rtw\_mi\_get\_ch\_setting\_union、set\_channel\_bwmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39310](0x39310.c) | `rtw_ps_annc` | 实现 rtw\_ps\_annc：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、issue\_nulldata，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3935c](0x3935c.c) | `rtw_leave_opch` | 实现 rtw\_leave\_opch：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_hal\_set\_hwreg、rtw\_hal\_macid\_sleep\_all\_used、rtw\_ps\_annc、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x393a0](0x393a0.c) | `rtw_back_opch` | 实现 rtw\_back\_opch：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_hal\_macid\_wakeup\_all\_used、rtw\_ps\_annc、rtw\_mi\_os\_xmit\_schedule、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x393e0](0x393e0.c) | `sitesurvey_set_igi` | 实现 sitesurvey\_set\_igi：设置、写入或发送数据；调用 rtw\_cfg80211\_is\_p2p\_scan、rtw\_hal\_get\_odm\_var、rtw\_hal\_set\_odm\_var、warn\_slowpath\_null、odm\_write\_dig，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x394bc](0x394bc.c) | `sitesurvey_set_msr` | 实现 sitesurvey\_set\_msr：设置、写入或发送数据；调用 Set\_MSR，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x394d2](0x394d2.c) | `sitesurvey_set_offch_state` | 实现 sitesurvey\_set\_offch\_state：设置、写入或发送数据；调用 mutex\_lock\_interruptible、mutex\_unlock，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3951e](0x3951e.c) | `init_mlme_ext_priv` | 初始化 mlme\_ext\_priv。 | 已注释 | — |
| [0x39678](0x39678.c) | `sitesurvey_cmd_hdl` | 实现 sitesurvey\_cmd\_hdl：处理相关业务逻辑；调用 rtw\_mi\_update\_iface\_status、sitesurvey\_set\_offch\_state、\_rtw\_memcpy、\_rtw\_memset、rtw\_mlme\_band\_check，使用字符串 "%s%sRTW: %s(%s) out\_num:%u not enough "，并访问全局量 LAB\_0003984e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a134](0x3a134.c) | `setauth_hdl` | 实现 setauth\_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa70，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a142](0x3a142.c) | `set_stakey_hdl` | 设置 stakey\_hdl。 | 已注释 | — |
| [0x3a438](0x3a438.c) | `setkey_hdl` | 实现 setkey\_hdl：处理相关业务逻辑；调用 rtw\_camid\_alloc、rtw\_iface\_bcmc\_id\_get、rtw\_camid\_is\_gk、security\_type\_str、printk，使用字符串 "%s%sRTW: set group key camid:%d, addr:%02x:%0…"，并访问全局量 LAB\_0003a5b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a7a8](0x3a7a8.c) | `rtw_ap_wep_pk_setting` | 实现 rtw\_ap\_wep\_pk\_setting：处理相关业务逻辑；调用 \_rtw\_memcpy、printk、s、set\_stakey\_hdl，使用字符串 "%s%sRTW: %s(%s)set WEP - PK with %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a888](0x3a888.c) | `add_ba_hdl` | 添加 ba\_hdl。 | 已注释 | — |
| [0x3a95c](0x3a95c.c) | `add_ba_rsp_hdl` | 添加 ba\_rsp\_hdl。 | 已注释 | — |
| [0x3aae0](0x3aae0.c) | `chk_bmc_sleepq_cmd` | 实现 chk\_bmc\_sleepq\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "chk\_bmc\_sleepq\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ab20](0x3ab20.c) | `set_tx_beacon_cmd` | 设置 tx\_beacon\_cmd。 | 已注释 | — |
| [0x3ac10](0x3ac10.c) | `mlme_evt_hdl` | 实现 mlme\_evt\_hdl：处理相关业务逻辑；调用 ATOMIC\_INC，操作全局量 DAT\_00118db8、DAT\_00118dbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ac6e](0x3ac6e.c) | `chk_bmc_sleepq_hdl` | 实现 chk\_bmc\_sleepq\_hdl：处理相关业务逻辑；调用 rtw\_get\_bcmc\_stainfo、rtw\_tim\_map\_is\_set、rtw\_msleep\_os、rtw\_end\_of\_queue\_search、xmitframe\_hiq\_filter，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ad2c](0x3ad2c.c) | `tx_beacon_hdl` | 实现 tx\_beacon\_hdl：处理相关业务逻辑；调用 send\_beacon、printk、chk\_bmc\_sleepq\_hdl，使用字符串 "%s%sRTW: issue\_beacon, fail! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ad6e](0x3ad6e.c) | `change_band_update_ie` | 实现 change\_band\_update\_ie：设置、写入或发送数据；调用 rtw\_add\_bcn\_ie、rtw\_vht\_ies\_detach、rtw\_set\_supported\_rate、UpdateBrateTbl、rtw\_remove\_bcn\_ie，操作全局量 LAB\_0003adf0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aeaa](0x3aeaa.c) | `rtw_join_done_chk_ch` | 实现 rtw\_join\_done\_chk\_ch：处理相关业务逻辑；调用 rtw\_mi\_get\_ch\_setting\_union、rtw\_is\_chbw\_grouped、rtw\_adjust\_chbw、rtw\_chset\_sync\_chbw、printk，使用字符串 "%s%sRTW: %s(%s) %u,%u,%u =&gt; %u,%u,%u "，并访问全局量 LAB\_0003af5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b1e0](0x3b1e0.c) | `mlmeext_joinbss_event_callback` | 实现 mlmeext\_joinbss\_event\_callback：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_hal\_rcr\_set\_chk\_bssid、rtw\_btcoex\_connect\_notify、update\_bmc\_sta、update\_IOT\_info，使用字符串 "%s%sRTW: =&gt;%s - End to Connection without 4-w…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b3c8](0x3b3c8.c) | `rtw_chk_start_clnt_join` | 实现 rtw\_chk\_start\_clnt\_join：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、printk、s、rtw\_dfs\_rd\_en\_decision、rtw\_mi\_update\_union\_chan\_inf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b514](0x3b514.c) | `join_cmd_hdl` | 实现 join\_cmd\_hdl：处理相关业务逻辑；调用 issue\_deauth\_ex、flush\_all\_cam\_entry、del\_timer、Set\_MSR、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: ERROR %s: get beacon keys failed "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b840](0x3b840.c) | `rtw_set_external_auth_status` | 实现 rtw\_set\_external\_auth\_status：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_cfg80211\_external\_auth\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b8d2](0x3b8d2.c) | `rtw_iqk_hdl` | 实现 rtw\_iqk\_hdl：处理相关业务逻辑；调用 rtw\_hal\_phydm\_cal\_trigger，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b8dc](0x3b8dc.c) | `rtw_set_chbw_hdl` | 实现 rtw\_set\_chbw\_hdl：设置、写入或发送数据；调用 rtw\_mi\_get\_ld\_sta\_ifbmp、printk、s、LeaveAllPowerSaveModeDirect、set\_channel\_bwmode，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch\_offset:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b9b0](0x3b9b0.c) | `rtw_set_chplan_hdl` | 实现 rtw\_set\_chplan\_hdl：设置、写入或发送数据；调用 builtin\_strncpy、snprintf、is\_alpha、is\_decimal、printk，使用字符串 "chplan:NA"，并访问全局量 LAB\_0003ba98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bc68](0x3bc68.c) | `rtw_get_chplan_hdl` | 实现 rtw\_get\_chplan\_hdl：查询、读取或获取所需数据；调用 dbg\_rtw\_vmalloc、\_rtw\_memcpy，使用字符串 "rtw\_get\_chplan\_hdl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bcf4](0x3bcf4.c) | `led_blink_hdl` | 实现 led\_blink\_hdl：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bcfe](0x3bcfe.c) | `set_csa_hdl` | 设置 csa\_hdl。 | 已注释 | — |
| [0x3bd12](0x3bd12.c) | `set_ap_csa_hdl` | 设置 ap\_csa\_hdl。 | 已注释 | — |
| [0x3bd80](0x3bd80.c) | `tdls_hdl` | 直接返回常量 5。 | 已注释 | — |
| [0x3bd84](0x3bd84.c) | `run_in_thread_hdl` | 实现 run\_in\_thread\_hdl：解析输入并执行相应处理流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bd9a](0x3bd9a.c) | `rtw_sae_preprocess` | 实现 rtw\_sae\_preprocess：处理相关业务逻辑；调用 printk、rtw\_get\_stainfo、dbg\_rtw\_mfree、dbg\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "Commit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3becc](0x3becc.c) | `rtw_write_bcnlen_hdl` | 直接返回常量 0。 | 已注释 | — |
| [0x3bed0](0x3bed0.c) | `rtw_reqtxrpt_cmd_hdl` | 实现 rtw\_reqtxrpt\_cmd\_hdl：处理相关业务逻辑；调用 rtw\_hal\_reqtxrpt。 | 已确认（静态）、重点复核 | — |
| [0x3bedc](0x3bedc.c) | `FUN_0003bedc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bf1a](0x3bf1a.c) | `_rtw_mi_busy_traffic_check` | 读取并返回 param\_1 偏移 0x618 处的字段。 | 已注释 | — |
| [0x3bf20](0x3bf20.c) | `_rtw_mi_check_mlmeinfo_state` | 返回表达式 (\*(uint \*)(param\_1 + 0xa5c) &amp; 3) == \*param\_2 的值。 | 已注释 | — |
| [0x3bf34](0x3bf34.c) | `_rtw_mi_check_fwstate` | 实现 \_rtw\_mi\_check\_fwstate：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bf52](0x3bf52.c) | `_rtw_mi_traffic_statistics` | 实现 \_rtw\_mi\_traffic\_statistics：处理相关业务逻辑；调用 CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c018](0x3c018.c) | `_rtw_mi_tx_beacon_hdl` | 实现 \_rtw\_mi\_tx\_beacon\_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x210、0x6c4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c030](0x3c030.c) | `_rtw_mi_p2p_chk_state` | 返回表达式 \*param\_2 == \*(int \*)(param\_1 + 0x43e4) 的值。 | 已注释 | — |
| [0x3c046](0x3c046.c) | `_rtw_mi_stay_in_p2p_mode` | 返回表达式 \*(int \*)(param\_1 + 0x43dc) != 0 的值。 | 已注释 | — |
| [0x3c058](0x3c058.c) | `_rtw_mi_netif_carrier_off` | 实现 \_rtw\_mi\_netif\_carrier\_off：处理相关业务逻辑；调用 netif\_carrier\_off，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c06a](0x3c06a.c) | `_rtw_mi_netif_caroff_qstop` | 实现 \_rtw\_mi\_netif\_caroff\_qstop：处理相关业务逻辑；调用 netif\_carrier\_off、netif\_tx\_stop\_all\_queues，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c082](0x3c082.c) | `_rtw_mi_netif_stop_queue` | 实现 \_rtw\_mi\_netif\_stop\_queue：清理、释放相关资源或注销对象；调用 netif\_tx\_stop\_all\_queues，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c092](0x3c092.c) | `FUN_0003c092` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_adapter\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c0e2](0x3c0e2.c) | `_rtw_mi_netif_caron_qstart` | 实现 \_rtw\_mi\_netif\_caron\_qstart：处理相关业务逻辑；调用 netif\_carrier\_on、disableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c122](0x3c122.c) | `_rtw_mi_netif_carrier_on` | 实现 \_rtw\_mi\_netif\_carrier\_on：处理相关业务逻辑；调用 netif\_carrier\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c134](0x3c134.c) | `_rtw_mi_netif_wake_queue` | 实现 \_rtw\_mi\_netif\_wake\_queue：处理相关业务逻辑；调用 netif\_tx\_wake\_queue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c162](0x3c162.c) | `_rtw_mi_scan_abort` | 实现 \_rtw\_mi\_scan\_abort：处理异常、断言或终止执行流程；调用 rtw\_scan\_abort\_no\_wait、rtw\_scan\_abort，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c176](0x3c176.c) | `FUN_0003c176` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_start\_drv\_threads，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1a6](0x3c1a6.c) | `FUN_0003c1a6` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_stop\_drv\_threads，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1ca](0x3c1ca.c) | `_rtw_mi_cancel_all_timer` | 实现 \_rtw\_mi\_cancel\_all\_timer：处理相关业务逻辑；调用 rtw\_cancel\_all\_timer，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1d4](0x3c1d4.c) | `_rtw_mi_reset_drv_sw` | 实现 \_rtw\_mi\_reset\_drv\_sw：清理、释放相关资源或注销对象；调用 rtw\_reset\_drv\_sw，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1de](0x3c1de.c) | `_rtw_mi_intf_start` | 实现 \_rtw\_mi\_intf\_start：初始化、分配或创建对象并建立所需关联；调用 rtw\_intf\_start，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1e8](0x3c1e8.c) | `_rtw_mi_intf_stop` | 实现 \_rtw\_mi\_intf\_stop：清理、释放相关资源或注销对象；调用 rtw\_intf\_stop，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1f2](0x3c1f2.c) | `_rtw_mi_suspend_free_assoc_resource` | 调用 rtw\_suspend\_free\_assoc\_resource 并返回其结果。 | 已注释 | — |
| [0x3c1fc](0x3c1fc.c) | `_rtw_mi_is_scan_deny` | 将调用转交给 rtw\_is\_scan\_deny，不传入参数。 | 已注释 | — |
| [0x3c204](0x3c204.c) | `_rtw_mi_set_scan_deny` | 实现 \_rtw\_mi\_set\_scan\_deny：解析输入并执行相应处理流程；调用 rtw\_set\_scan\_deny。 | 已确认（静态）、重点复核 | — |
| [0x3c210](0x3c210.c) | `_rtw_mi_beacon_update` | 实现 \_rtw\_mi\_beacon\_update：设置、写入或发送数据；调用 printk、\_update\_beacon，使用字符串 "%s%sRTW: %s - update\_beacon "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c274](0x3c274.c) | `_rtw_mi_update_csa` | 实现 \_rtw\_mi\_update\_csa：设置、写入或发送数据；调用 \_update\_beacon，使用字符串 "update CSA count"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c2a2](0x3c2a2.c) | `_rtw_mi_hal_dump_macaddr` | 实现 \_rtw\_mi\_hal\_dump\_macaddr：输出日志或调试信息；调用 rtw\_hal\_get\_hwreg、printk、port、seq\_printf，使用字符串 "%s%sRTW: %s- hw port(%d) mac\_addr =%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c364](0x3c364.c) | `_rtw_mi_check_miracast_enabled` | 将调用转交给 is\_miracast\_enabled，不传入参数。 | 已注释 | — |
| [0x3c36c](0x3c36c.c) | `_rtw_mi_check_pending_xmitbuf` | 调用 check\_pending\_xmitbuf 并返回其结果。 | 已注释 | — |
| [0x3c37c](0x3c37c.c) | `FUN_0003c37c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_adapter\_up、\_dequeue\_writeport，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3bc](0x3c3bc.c) | `_rtw_mi_dynamic_check_timer_handlder` | 实现 \_rtw\_mi\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 rtw\_iface\_dynamic\_check\_timer\_handlder，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3c6](0x3c3c6.c) | `_rtw_mi_dynamic_chk_wk_hdl` | 实现 \_rtw\_mi\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 rtw\_iface\_dynamic\_chk\_wk\_hdl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3d0](0x3c3d0.c) | `_rtw_mi_os_xmit_schedule` | 实现 \_rtw\_mi\_os\_xmit\_schedule：处理相关业务逻辑；调用 rtw\_os\_xmit\_schedule，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3da](0x3c3da.c) | `_rtw_mi_report_survey_event` | 实现 \_rtw\_mi\_report\_survey\_event：处理相关业务逻辑；调用 report\_survey\_event，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3e4](0x3c3e4.c) | `_rtw_mi_sreset_adapter_hdl` | 实现 \_rtw\_mi\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 sreset\_stop\_adapter、sreset\_start\_adapter，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c3f8](0x3c3f8.c) | `_rtw_mi_set_tx_beacon_cmd` | 实现 \_rtw\_mi\_set\_tx\_beacon\_cmd：设置、写入或发送数据；调用 set\_tx\_beacon\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c416](0x3c416.c) | `rtw_mi_update_union_chan_inf` | 实现 rtw\_mi\_update\_union\_chan\_inf：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x101。 | 已确认（静态）、重点复核 | — |
| [0x3c446](0x3c446.c) | `rtw_mi_stayin_union_ch_chk` | 实现 rtw\_mi\_stayin\_union\_ch\_chk：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_get\_oper\_bw、rtw\_get\_oper\_choffset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c49c](0x3c49c.c) | `rtw_mi_stayin_union_band_chk` | 实现 rtw\_mi\_stayin\_union\_band\_chk：处理相关业务逻辑；调用 rtw\_get\_oper\_ch，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c4d0](0x3c4d0.c) | `rtw_mi_get_ch_setting_union_by_ifbmp` | 实现 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x47dc。 | 已确认（静态）、重点复核 | — |
| [0x3c542](0x3c542.c) | `rtw_mi_get_ch_setting_union` | 实现 rtw\_mi\_get\_ch\_setting\_union：查询、读取或获取所需数据；调用 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c55a](0x3c55a.c) | `rtw_mi_get_ch_setting_union_no_self` | 实现 rtw\_mi\_get\_ch\_setting\_union\_no\_self：查询、读取或获取所需数据；调用 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c57c](0x3c57c.c) | `rtw_mi_status_by_ifbmp` | 实现 rtw\_mi\_status\_by\_ifbmp：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_cfg80211\_get\_is\_mgmt\_tx、rtw\_cfg80211\_get\_is\_roch，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6b4](0x3c6b4.c) | `rtw_mi_status` | 将调用转交给 rtw\_mi\_status\_by\_ifbmp。 | 已注释 | — |
| [0x3c6c2](0x3c6c2.c) | `rtw_mi_status_no_self` | 实现 rtw\_mi\_status\_no\_self：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6dc](0x3c6dc.c) | `rtw_mi_status_no_others` | 实现 rtw\_mi\_status\_no\_others：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c6f6](0x3c6f6.c) | `rtw_mi_status_merge` | 实现 rtw\_mi\_status\_merge：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c758](0x3c758.c) | `dump_mi_status` | 实现 dump\_mi\_status：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: == dvobj-iface\_state == "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cbf8](0x3cbf8.c) | `dump_dvobj_mi_status` | 实现 dump\_dvobj\_mi\_status：输出日志或调试信息；调用 printk、dump\_mi\_status，使用字符串 "%s%sRTW: \[ %s \] call %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc3c](0x3cc3c.c) | `rtw_mi_update_iface_status` | 实现 rtw\_mi\_update\_iface\_status：设置、写入或发送数据；调用 rtw\_mi\_status\_by\_ifbmp、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc6c](0x3cc6c.c) | `rtw_mi_check_status` | 实现 rtw\_mi\_check\_status：检查条件或比较数据并返回判断结果；按多分支选择处理路径，读写参数对象字段，使用常量 0x10a、0x10e、0x110，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cd3e](0x3cd3e.c) | `rtw_mi_netif_caroff_qstop` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cd52](0x3cd52.c) | `rtw_mi_buddy_netif_caroff_qstop` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cd66](0x3cd66.c) | `rtw_mi_netif_caron_qstart` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cd7a](0x3cd7a.c) | `rtw_mi_buddy_netif_caron_qstart` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cd8e](0x3cd8e.c) | `rtw_mi_netif_stop_queue` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cda2](0x3cda2.c) | `rtw_mi_buddy_netif_stop_queue` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cdb6](0x3cdb6.c) | `rtw_mi_netif_wake_queue` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cdca](0x3cdca.c) | `rtw_mi_buddy_netif_wake_queue` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cdde](0x3cdde.c) | `rtw_mi_netif_carrier_on` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cdf2](0x3cdf2.c) | `rtw_mi_buddy_netif_carrier_on` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3ce06](0x3ce06.c) | `rtw_mi_netif_carrier_off` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3ce1a](0x3ce1a.c) | `rtw_mi_buddy_netif_carrier_off` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3ce2e](0x3ce2e.c) | `rtw_mi_scan_abort` | 实现 rtw\_mi\_scan\_abort：处理异常、断言或终止执行流程；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3ce4e](0x3ce4e.c) | `rtw_mi_buddy_scan_abort` | 实现 rtw\_mi\_buddy\_scan\_abort：处理异常、断言或终止执行流程；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3ce6e](0x3ce6e.c) | `rtw_mi_start_drv_threads` | 将调用转交给 FUN\_0003c176。 | 已注释 | — |
| [0x3ce78](0x3ce78.c) | `rtw_mi_buddy_start_drv_threads` | 将调用转交给 FUN\_0003c176。 | 已注释 | — |
| [0x3ce82](0x3ce82.c) | `rtw_mi_stop_drv_threads` | 将调用转交给 FUN\_0003c1a6。 | 已注释 | — |
| [0x3ce8c](0x3ce8c.c) | `rtw_mi_buddy_stop_drv_threads` | 将调用转交给 FUN\_0003c1a6。 | 已注释 | — |
| [0x3ce96](0x3ce96.c) | `rtw_mi_cancel_all_timer` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3ceaa](0x3ceaa.c) | `rtw_mi_buddy_cancel_all_timer` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cebe](0x3cebe.c) | `rtw_mi_reset_drv_sw` | 将调用转交给 FUN\_0003bedc。 | 已注释 | — |
| [0x3ced2](0x3ced2.c) | `rtw_mi_buddy_reset_drv_sw` | 将调用转交给 FUN\_0003bedc。 | 已注释 | — |
| [0x3cee6](0x3cee6.c) | `rtw_mi_intf_start` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cefa](0x3cefa.c) | `rtw_mi_buddy_intf_start` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf0e](0x3cf0e.c) | `rtw_mi_intf_stop` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf22](0x3cf22.c) | `rtw_mi_buddy_intf_stop` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf36](0x3cf36.c) | `rtw_mi_suspend_free_assoc_resource` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf4a](0x3cf4a.c) | `rtw_mi_buddy_suspend_free_assoc_resource` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf5e](0x3cf5e.c) | `rtw_mi_is_scan_deny` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf72](0x3cf72.c) | `rtw_mi_buddy_is_scan_deny` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cf86](0x3cf86.c) | `rtw_mi_set_scan_deny` | 实现 rtw\_mi\_set\_scan\_deny：解析输入并执行相应处理流程；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3cfa2](0x3cfa2.c) | `rtw_mi_buddy_set_scan_deny` | 实现 rtw\_mi\_buddy\_set\_scan\_deny：解析输入并执行相应处理流程；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3cfbe](0x3cfbe.c) | `rtw_mi_beacon_update` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cfd2](0x3cfd2.c) | `rtw_mi_buddy_beacon_update` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cfe6](0x3cfe6.c) | `rtw_mi_update_csa` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3cffa](0x3cffa.c) | `rtw_mi_hal_dump_macaddr` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d010](0x3d010.c) | `rtw_mi_buddy_hal_dump_macaddr` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d026](0x3d026.c) | `rtw_mi_busy_traffic_check` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d03a](0x3d03a.c) | `rtw_mi_buddy_busy_traffic_check` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d04e](0x3d04e.c) | `rtw_mi_check_mlmeinfo_state` | 实现 rtw\_mi\_check\_mlmeinfo\_state：检查条件或比较数据并返回判断结果；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d06a](0x3d06a.c) | `rtw_mi_buddy_check_mlmeinfo_state` | 实现 rtw\_mi\_buddy\_check\_mlmeinfo\_state：检查条件或比较数据并返回判断结果；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d086](0x3d086.c) | `rtw_mi_check_fwstate` | 实现 rtw\_mi\_check\_fwstate：检查条件或比较数据并返回判断结果；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d0a2](0x3d0a2.c) | `rtw_mi_buddy_check_fwstate` | 实现 rtw\_mi\_buddy\_check\_fwstate：检查条件或比较数据并返回判断结果；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d0be](0x3d0be.c) | `rtw_mi_traffic_statistics` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d0d2](0x3d0d2.c) | `rtw_mi_check_miracast_enabled` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d0e6](0x3d0e6.c) | `rtw_mi_check_pending_xmitbuf` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d0fa](0x3d0fa.c) | `rtw_mi_buddy_check_pending_xmitbuf` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d10e](0x3d10e.c) | `rtw_mi_dequeue_writeport` | 将调用转交给 FUN\_0003c37c。 | 已注释 | — |
| [0x3d118](0x3d118.c) | `rtw_mi_buddy_dequeue_writeport` | 将调用转交给 FUN\_0003c37c。 | 已注释 | — |
| [0x3d122](0x3d122.c) | `rtw_mi_adapter_reset` | 实现 rtw\_mi\_adapter\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104。 | 已确认（静态）、重点复核 | — |
| [0x3d138](0x3d138.c) | `rtw_mi_buddy_adapter_reset` | 实现 rtw\_mi\_buddy\_adapter\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104。 | 已确认（静态）、重点复核 | — |
| [0x3d154](0x3d154.c) | `rtw_mi_dynamic_check_timer_handlder` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d168](0x3d168.c) | `rtw_mi_buddy_dynamic_check_timer_handlder` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d17c](0x3d17c.c) | `rtw_mi_dynamic_chk_wk_hdl` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d190](0x3d190.c) | `rtw_mi_buddy_dynamic_chk_wk_hdl` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d1a4](0x3d1a4.c) | `rtw_mi_os_xmit_schedule` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d1b8](0x3d1b8.c) | `rtw_mi_buddy_os_xmit_schedule` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d1cc](0x3d1cc.c) | `rtw_mi_report_survey_event` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d1e0](0x3d1e0.c) | `rtw_mi_buddy_report_survey_event` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d1f4](0x3d1f4.c) | `rtw_mi_sreset_adapter_hdl` | 实现 rtw\_mi\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d214](0x3d214.c) | `rtw_mi_buddy_sreset_adapter_hdl` | 实现 rtw\_mi\_buddy\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d234](0x3d234.c) | `rtw_mi_tx_beacon_hdl` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d248](0x3d248.c) | `rtw_mi_buddy_tx_beacon_hdl` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d25c](0x3d25c.c) | `rtw_mi_set_tx_beacon_cmd` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d270](0x3d270.c) | `rtw_mi_buddy_set_tx_beacon_cmd` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d284](0x3d284.c) | `rtw_mi_p2p_chk_state` | 实现 rtw\_mi\_p2p\_chk\_state：处理相关业务逻辑；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d2a4](0x3d2a4.c) | `rtw_mi_buddy_p2p_chk_state` | 实现 rtw\_mi\_buddy\_p2p\_chk\_state：处理相关业务逻辑；调用 FUN\_0003c092。 | 已确认（静态）、重点复核 | — |
| [0x3d2c4](0x3d2c4.c) | `rtw_mi_stay_in_p2p_mode` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d2d8](0x3d2d8.c) | `rtw_mi_buddy_stay_in_p2p_mode` | 将调用转交给 FUN\_0003c092。 | 已注释 | — |
| [0x3d2ec](0x3d2ec.c) | `rtw_get_iface_by_id` | 实现 rtw\_get\_iface\_by\_id：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_mi.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d318](0x3d318.c) | `rtw_get_iface_by_macddr` | 实现 rtw\_get\_iface\_by\_macddr：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d33e](0x3d33e.c) | `rtw_get_iface_by_hwport` | 实现 rtw\_get\_iface\_by\_hwport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x47db，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d362](0x3d362.c) | `rtw_dbg_skb_process` | 实现 rtw\_dbg\_skb\_process：解析输入并执行相应处理流程；调用 printk、length、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s \[WARN\] recv\_frame length(%d:%d) …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d41c](0x3d41c.c) | `rtw_mi_buddy_clone_bcmc_packet` | 实现 rtw\_mi\_buddy\_clone\_bcmc\_packet：复制、移动或整理数据；调用 rtw\_is\_adapter\_up、adapter\_allow\_bmc\_data\_rx、rtw\_alloc\_recvframe、\_rtw\_init\_listhead、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s()-%d: rtw\_os\_alloc\_recvframe() fa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d50c](0x3d50c.c) | `rtw_mi_get_ld_sta_ifbmp` | 实现 rtw\_mi\_get\_ld\_sta\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d52e](0x3d52e.c) | `rtw_mi_get_ap_mesh_ifbmp` | 实现 rtw\_mi\_get\_ap\_mesh\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x210，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d554](0x3d554.c) | `rtw_mi_update_ap_bmc_camid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3d556](0x3d556.c) | `rtw_mi_get_assoc_if_num` | 实现 rtw\_mi\_get\_assoc\_if\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d56a](0x3d56a.c) | `rtw_mi_get_linking_adapter` | 实现 rtw\_mi\_get\_linking\_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d58c](0x3d58c.c) | `rtw_is_cck_rate` | 实现 rtw\_is\_cck\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d5ae](0x3d5ae.c) | `rtw_is_ofdm_rate` | 实现 rtw\_is\_ofdm\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x17f14b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d5d0](0x3d5d0.c) | `rtw_is_basic_rate_cck` | 实现 rtw\_is\_basic\_rate\_cck：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0017f434，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d5f2](0x3d5f2.c) | `rtw_is_basic_rate_ofdm` | 实现 rtw\_is\_basic\_rate\_ofdm：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0017f434，根据条件分支处理，包含循环遍历，使用常量 0x17f437。 | 已确认（静态）、重点复核 | — |
| [0x3d616](0x3d616.c) | `rtw_is_basic_rate_mix` | 实现 rtw\_is\_basic\_rate\_mix：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x17f437、0x17f43e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d63a](0x3d63a.c) | `cckrates_included` | 实现 cckrates\_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d672](0x3d672.c) | `cckratesonly_included` | 实现 cckratesonly\_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d6ae](0x3d6ae.c) | `rtw_get_sta_rx_nss` | 实现 rtw\_get\_sta\_rx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_mcsset\_to\_nss、rtw\_vht\_mcsmap\_to\_nss、printk，使用字符串 "%s%sRTW: %s: %d ss "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d732](0x3d732.c) | `rtw_get_sta_tx_nss` | 实现 rtw\_get\_sta\_tx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_mcsset\_to\_nss、rtw\_vht\_mcsmap\_to\_nss、printk，使用字符串 "%s%sRTW: %s: %d SS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d7b4](0x3d7b4.c) | `judge_network_type` | 实现 judge\_network\_type：处理相关业务逻辑；调用 cckratesonly\_included、cckrates\_included，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d812](0x3d812.c) | `ratetbl_val_2wifirate` | 实现 ratetbl\_val\_2wifirate：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d85e](0x3d85e.c) | `is_basicrate` | 判断是否为 basicrate。 | 已注释 | — |
| [0x3d888](0x3d888.c) | `ratetbl2rateset` | 实现 ratetbl2rateset：处理相关业务逻辑；调用 ratetbl\_val\_2wifirate、is\_basicrate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d8ec](0x3d8ec.c) | `get_rate_set` | 实现 get\_rate\_set：查询、读取或获取所需数据；调用 \_rtw\_memset、ratetbl2rateset、\_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d91e](0x3d91e.c) | `set_mcs_rate_by_mask` | 设置 mcs\_rate\_by\_mask。 | 已注释 | — |
| [0x3d93e](0x3d93e.c) | `UpdateBrateTbl` | 实现 UpdateBrateTbl：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da26](0x3da26.c) | `UpdateBrateTblForSoftAP` | 实现 UpdateBrateTblForSoftAP：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dab2](0x3dab2.c) | `Set_MSR` | 实现 Set\_MSR：设置、写入或发送数据；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x3daca](0x3daca.c) | `rtw_get_oper_ch` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xf4) 的值。 | 已注释 | — |
| [0x3dad2](0x3dad2.c) | `rtw_set_oper_ch` | 实现 rtw\_set\_oper\_ch：设置、写入或发送数据；调用 \_rtw\_get\_current\_time，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3daf0](0x3daf0.c) | `rtw_get_oper_bw` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xf5) 的值。 | 已注释 | — |
| [0x3daf8](0x3daf8.c) | `rtw_set_oper_bw` | 实现 rtw\_set\_oper\_bw：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db00](0x3db00.c) | `rtw_get_oper_choffset` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xf6) 的值。 | 已注释 | — |
| [0x3db08](0x3db08.c) | `rtw_set_oper_choffset` | 实现 rtw\_set\_oper\_choffset：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db10](0x3db10.c) | `rtw_get_on_oper_ch_time` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x14) + 0xf8) 的值。 | 已注释 | — |
| [0x3db18](0x3db18.c) | `rtw_get_on_cur_ch_time` | 实现 rtw\_get\_on\_cur\_ch\_time：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x710，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3db2e](0x3db2e.c) | `set_channel_bwmode` | 设置 channel\_bwmode。 | 已注释 | — |
| [0x3dcec](0x3dcec.c) | `get_my_bssid` | 读取 my\_bssid。 | 已注释 | — |
| [0x3dcf0](0x3dcf0.c) | `get_beacon_interval` | 读取 beacon\_interval。 | 已注释 | — |
| [0x3dd10](0x3dd10.c) | `is_client_associated_to_ap` | 判断是否为 client\_associated\_to\_ap。 | 已注释 | — |
| [0x3dd34](0x3dd34.c) | `is_client_associated_to_ibss` | 判断是否为 client\_associated\_to\_ibss。 | 已注释 | — |
| [0x3dd52](0x3dd52.c) | `is_IBSS_empty` | 判断是否为 IBSS\_empty。 | 已注释 | — |
| [0x3ddc2](0x3ddc2.c) | `decide_wait_for_beacon_timeout` | 实现 decide\_wait\_for\_beacon\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ddda](0x3ddda.c) | `invalidate_cam_all` | 实现 invalidate\_cam\_all：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、warn\_slowpath\_null、\_rtw\_memset、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，并访问全局量 LAB\_0003de30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3de94](0x3de94.c) | `_clear_cam_entry` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x3ded8](0x3ded8.c) | `_write_cam` | 实现 \_write\_cam：设置、写入或发送数据；调用 rtw\_sec\_write\_cam\_ent、write\_cam\_cache。 | 已确认（静态）、重点复核 | — |
| [0x3df08](0x3df08.c) | `write_cam` | 写入 cam。 | 已注释 | — |
| [0x3dfb6](0x3dfb6.c) | `clear_cam_entry` | 清除 cam\_entry。 | 已注释 | — |
| [0x3dfca](0x3dfca.c) | `write_cam_from_cache` | 写入 cam\_from\_cache。 | 已注释 | — |
| [0x3e01c](0x3e01c.c) | `write_cam_cache` | 写入 cam\_cache。 | 已注释 | — |
| [0x3e06c](0x3e06c.c) | `clear_cam_cache` | 清除 cam\_cache。 | 已注释 | — |
| [0x3e0a4](0x3e0a4.c) | `_rtw_camctl_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x350)) != 0 的值。 | 已注释 | — |
| [0x3e0b4](0x3e0b4.c) | `_rtw_camctl_set_flags` | 实现 \_rtw\_camctl\_set\_flags：设置、写入或发送数据；读写参数对象字段，使用常量 0x354。 | 已确认（静态）、重点复核 | — |
| [0x3e0c2](0x3e0c2.c) | `rtw_camctl_set_flags` | 实现 rtw\_camctl\_set\_flags：设置、写入或发送数据；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e0f4](0x3e0f4.c) | `_rtw_camctl_clr_flags` | 实现 \_rtw\_camctl\_clr\_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0x354。 | 已确认（静态）、重点复核 | — |
| [0x3e104](0x3e104.c) | `rtw_camctl_clr_flags` | 实现 rtw\_camctl\_clr\_flags：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e138](0x3e138.c) | `_rtw_camctl_chk_flags` | 返回表达式 (param\_2 &amp; \*(uint \*)(\*(int \*)(param\_1 + 0x14) + 0x354)) != 0 的值。 | 已注释 | — |
| [0x3e148](0x3e148.c) | `dump_sec_cam_map` | 实现 dump\_sec\_cam\_map：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%08x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e184](0x3e184.c) | `rtw_sec_camid_is_set` | 实现 rtw\_sec\_camid\_is\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e1b0](0x3e1b0.c) | `rtw_sec_cam_map_set` | 实现 rtw\_sec\_cam\_map\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e1d6](0x3e1d6.c) | `rtw_sec_cam_map_clr` | 实现 rtw\_sec\_cam\_map\_clr：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e1fe](0x3e1fe.c) | `rtw_sec_cam_map_clr_all` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x3e204](0x3e204.c) | `rtw_sec_camid_is_drv_forbid` | 实现 rtw\_sec\_camid\_is\_drv\_forbid：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e230](0x3e230.c) | `_rtw_sec_camid_is_used` | 实现 \_rtw\_sec\_camid\_is\_used：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e276](0x3e276.c) | `rtw_sec_camid_is_used` | 实现 rtw\_sec\_camid\_is\_used：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e2a4](0x3e2a4.c) | `rtw_get_sec_camid` | 实现 rtw\_get\_sec\_camid：查询、读取或获取所需数据；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e310](0x3e310.c) | `_rtw_camid_is_gk` | 实现 \_rtw\_camid\_is\_gk：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e34c](0x3e34c.c) | `rtw_camid_is_gk` | 实现 rtw\_camid\_is\_gk：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e3ac](0x3e3ac.c) | `cam_cache_chk` | 实现 cam\_cache\_chk：处理相关业务逻辑；调用 \_rtw\_memcmp、\_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e448](0x3e448.c) | `_rtw_camid_search` | 实现 \_rtw\_camid\_search：查询、读取或获取所需数据；调用 cam\_cache\_chk，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e492](0x3e492.c) | `rtw_camid_search` | 实现 rtw\_camid\_search：查询、读取或获取所需数据；调用 \_rtw\_camid\_search、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e4c0](0x3e4c0.c) | `rtw_get_camid` | 实现 rtw\_get\_camid：查询、读取或获取所需数据；调用 printk、s、warn\_slowpath\_null、\_rtw\_camid\_search、\_\_aeabi\_idivmod，使用字符串 "%s%sRTW: %s(%s) mac\_address is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e628](0x3e628.c) | `rtw_camid_alloc` | 实现 rtw\_camid\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_get\_camid、printk、s、\_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) group key with %02x:%02x:%02x…"，并访问全局量 LAB\_0003e674，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e778](0x3e778.c) | `rtw_camid_set` | 实现 rtw\_camid\_set：设置、写入或发送数据；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e7cc](0x3e7cc.c) | `rtw_camid_free` | 实现 rtw\_camid\_free：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e824](0x3e824.c) | `rtw_sec_cam_swap` | 实现 rtw\_sec\_cam\_swap：复制、移动或整理数据；调用 block、printk、rtw\_mi\_update\_ap\_bmc\_camid、\_rtw\_sec\_camid\_is\_used、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s - sec\_cam %d,%d swap "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eacc](0x3eacc.c) | `rtw_get_empty_cam_entry` | 实现 rtw\_get\_empty\_cam\_entry：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_0003eb0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3eb24](0x3eb24.c) | `rtw_clean_dk_section` | 实现 rtw\_clean\_dk\_section：清理、释放相关资源或注销对象；调用 block、\_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip、rtw\_get\_empty\_cam\_entry、printk，使用字符串 "%s%sRTW: %s - sec\_cam %d,%d swap "，并访问全局量 LAB\_0003ec5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ee2c](0x3ee2c.c) | `rtw_clean_hw_dk_cam` | 实现 rtw\_clean\_hw\_dk\_cam：清理、释放相关资源或注销对象；调用 rtw\_sec\_clr\_cam\_ent、\_clear\_cam\_entry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ee5a](0x3ee5a.c) | `flush_all_cam_entry` | 将调用转交给 invalidate\_cam\_all，不传入参数。 | 已注释 | — |
| [0x3ee62](0x3ee62.c) | `rtw_process_wfd_ie` | 实现 rtw\_process\_wfd\_ie：解析输入并执行相应处理流程；调用 hal\_chk\_wl\_func、printk、rtw\_get\_wfd\_attr\_content，使用字符串 "%s%sRTW: \[%s\] Found WFD IE "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef04](0x3ef04.c) | `rtw_process_wfd_ies` | 实现 rtw\_process\_wfd\_ies：解析输入并执行相应处理流程；调用 hal\_chk\_wl\_func、rtw\_get\_wfd\_ie、rtw\_process\_wfd\_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef5c](0x3ef5c.c) | `WMM_param_handler` | 实现 WMM\_param\_handler：处理相关业务逻辑；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ef98](0x3ef98.c) | `WMMOnAssocRsp` | 实现 WMMOnAssocRsp：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、printk、WMM、wmm\_para\_seq，使用字符串 "%s%sRTW: WMM(%x): %x, %x "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f212](0x3f212.c) | `HT_caps_handler` | 实现 HT\_caps\_handler：处理相关业务逻辑；调用 set\_mcs\_rate\_by\_mask、printk，使用字符串 "%s%sRTW: WARN rf\_type:%d or rx\_nss:%u is not …"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f3e8](0x3f3e8.c) | `HT_info_handler` | 实现 HT\_info\_handler：处理相关业务逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f410](0x3f410.c) | `HTOnAssocRsp` | 实现 HTOnAssocRsp：处理相关业务逻辑；调用 printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f48c](0x3f48c.c) | `ERP_IE_handler` | 实现 ERP\_IE\_handler：处理相关业务逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f4aa](0x3f4aa.c) | `VCS_update` | 实现 VCS\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2ade、0x2c1、0x2c0。 | 已确认（静态）、重点复核 | — |
| [0x3f526](0x3f526.c) | `update_ldpc_stbc_cap` | 更新 ldpc\_stbc\_cap。 | 已注释 | — |
| [0x3f5b0](0x3f5b0.c) | `check_ielen` | 检查 ielen。 | 已注释 | — |
| [0x3f620](0x3f620.c) | `validate_beacon_len` | 实现 validate\_beacon\_len：检查条件或比较数据并返回判断结果；调用 printk、length、check\_ielen，使用字符串 "%s%sRTW: %s: incorrect beacon length(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f674](0x3f674.c) | `is_hidden_ssid` | 判断是否为 hidden\_ssid。 | 已注释 | — |
| [0x3f68a](0x3f68a.c) | `hidden_ssid_ap` | 将调用转交给 is\_hidden\_ssid。 | 已注释 | — |
| [0x3f696](0x3f696.c) | `rtw_absorb_ssid_ifneed` | 实现 rtw\_absorb\_ssid\_ifneed：处理相关业务逻辑；调用 \_rtw\_find\_network、\_\_local\_bh\_enable\_ip、is\_hidden\_ssid、rtw\_get\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f7bc](0x3f7bc.c) | `rtw_dump_bcn_keys` | 实现 rtw\_dump\_bcn\_keys：输出日志或调试信息；调用 \_rtw\_memcpy、printk、s、RTW\_BUF\_DUMP\_SEL、seq\_printf，使用字符串 "%s%sRTW: ssid = %s (len = %u) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f932](0x3f932.c) | `rtw_bcn_key_err_fix` | 实现 rtw\_bcn\_key\_err\_fix：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: recv\_bcn offset = %d is invalid, try…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f98c](0x3f98c.c) | `rtw_bcn_key_compare` | 实现 rtw\_bcn\_key\_compare：检查条件或比较数据并返回判断结果；调用 rtw\_is\_chbw\_grouped、\_rtw\_memcpy、\_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fa0a](0x3fa0a.c) | `update_beacon_info` | 更新 beacon\_info。 | 已注释 | — |
| [0x3fb7c](0x3fb7c.c) | `process_csa_ie` | 实现 process\_csa\_ie：解析输入并执行相应处理流程；调用 printk、rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_set\_ap\_csa\_cmd、mod\_timer，使用字符串 "%s%sRTW: ERROR %s : receive the same channel …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fd20](0x3fd20.c) | `parsing_eapol_packet` | 实现 parsing\_eapol\_packet：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s eapol start packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fef0](0x3fef0.c) | `is_ap_in_tkip` | 判断是否为 ap\_in\_tkip。 | 已注释 | — |
| [0x3ff8e](0x3ff8e.c) | `should_forbid_n_rate` | 实现 should\_forbid\_n\_rate：检查条件或比较数据并返回判断结果；调用 rtw\_get\_capability、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4004a](0x4004a.c) | `is_ap_in_wep` | 判断是否为 ap\_in\_wep。 | 已注释 | — |
| [0x400be](0x400be.c) | `wifirate2_ratetbl_inx` | 实现 wifirate2\_ratetbl\_inx：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4015a](0x4015a.c) | `update_basic_rate` | 更新 basic\_rate。 | 已注释 | — |
| [0x4019e](0x4019e.c) | `update_supported_rate` | 更新 supported\_rate。 | 已注释 | — |
| [0x401da](0x401da.c) | `support_short_GI` | 实现 support\_short\_GI：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb14，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x401f6](0x401f6.c) | `get_highest_rate_idx` | 读取 highest\_rate\_idx。 | 已注释 | — |
| [0x40242](0x40242.c) | `get_lowest_rate_idx_ex` | 读取 lowest\_rate\_idx\_ex。 | 已注释 | — |
| [0x402a6](0x402a6.c) | `Update_RA_Entry` | 将调用转交给 rtw\_hal\_update\_ra\_mask。 | 已注释 | — |
| [0x402b0](0x402b0.c) | `set_sta_rate` | 设置 sta\_rate。 | 已注释 | — |
| [0x402ba](0x402ba.c) | `update_tx_basic_rate` | 更新 tx\_basic\_rate。 | 已注释 | — |
| [0x40344](0x40344.c) | `check_assoc_AP` | 检查 assoc\_AP。 | 已注释 | — |
| [0x40648](0x40648.c) | `get_assoc_AP_Vendor` | 实现 get\_assoc\_AP\_Vendor：查询、读取或获取所需数据；调用 builtin\_strncpy，使用字符串 "unknown"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x40708](0x40708.c) | `rtw_parse_sta_vendor_ie_8812` | 实现 rtw\_parse\_sta\_vendor\_ie\_8812：解析输入并执行相应处理流程；调用 rtw\_get\_ie\_ex，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40766](0x40766.c) | `get_vht_bf_cap` | 实现 get\_vht\_bf\_cap：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4079a](0x4079a.c) | `update_capinfo` | 更新 capinfo。 | 已注释 | — |
| [0x40834](0x40834.c) | `update_wireless_mode` | 更新 wireless\_mode。 | 已注释 | — |
| [0x408f0](0x408f0.c) | `fire_write_MAC_cmd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x408f2](0x408f2.c) | `update_sta_basic_rate` | 更新 sta\_basic\_rate。 | 已注释 | — |
| [0x40930](0x40930.c) | `rtw_ies_get_supported_rate` | 实现 rtw\_ies\_get\_supported\_rate：查询、读取或获取所需数据；调用 rtw\_get\_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40a74](0x40a74.c) | `_rtw_get_bcn_keys` | 实现 \_rtw\_get\_bcn\_keys：查询、读取或获取所需数据；调用 \_rtw\_memset、rtw\_ieee802\_11\_parse\_elems、rtw\_ies\_get\_supported\_rate、cckratesonly\_included、cckrates\_included，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40c2a](0x40c2a.c) | `rtw_get_bcn_keys` | 实现 rtw\_get\_bcn\_keys：查询、读取或获取所需数据；调用 \_rtw\_get\_bcn\_keys，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40c48](0x40c48.c) | `rtw_check_bcn_info` | 实现 rtw\_check\_bcn\_info：检查条件或比较数据并返回判断结果；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_mi\_get\_ld\_sta\_ifbmp、is\_client\_associated\_to\_ap、rtw\_get\_bcn\_keys、is\_hidden\_ssid，使用字符串 "%s%sRTW: u\_ch=%d, u\_bw=%d, u\_offset=%d, recv\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40f68](0x40f68.c) | `rtw_get_bcn_keys_from_bss` | 将调用转交给 \_rtw\_get\_bcn\_keys。 | 已注释 | — |
| [0x40f86](0x40f86.c) | `rtw_update_bcn_keys_of_network` | 实现 rtw\_update\_bcn\_keys\_of\_network：设置、写入或发送数据；调用 rtw\_get\_bcn\_keys\_from\_bss，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40fa0](0x40fa0.c) | `process_addba_req` | 实现 process\_addba\_req：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、rx\_ampdu\_size\_sta\_limit、rtw\_addbarsp\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41030](0x41030.c) | `rtw_process_bar_frame` | 实现 rtw\_process\_bar\_frame：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4105a](0x4105a.c) | `update_TSF` | 更新 TSF。 | 已注释 | — |
| [0x4106e](0x4106e.c) | `correct_TSF` | 实现 correct\_TSF：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x41086](0x41086.c) | `_rx_bcn_time_calculate` | 实现 \_rx\_bcn\_time\_calculate：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x410b0](0x410b0.c) | `rtw_rx_bcn_time_update` | 实现 rtw\_rx\_bcn\_time\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xf82。 | 已确认（静态）、重点复核 | — |
| [0x410de](0x410de.c) | `beacon_timing_control` | 将调用转交给 rtw\_hal\_bcn\_related\_reg\_setting，不传入参数。 | 已注释 | — |
| [0x410e6](0x410e6.c) | `_rtw_macid_ctl_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x344)) != 0 的值。 | 已注释 | — |
| [0x410f6](0x410f6.c) | `dump_macid_map` | 实现 dump\_macid\_map：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%08x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41132](0x41132.c) | `rtw_macid_is_set` | 实现 rtw\_macid\_is\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4115e](0x4115e.c) | `rtw_macid_map_set` | 实现 rtw\_macid\_map\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41184](0x41184.c) | `rtw_macid_map_clr` | 实现 rtw\_macid\_map\_clr：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x411ac](0x411ac.c) | `rtw_macid_is_used` | 实现 rtw\_macid\_is\_used：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x411d8](0x411d8.c) | `rtw_macid_is_bmc` | 实现 rtw\_macid\_is\_bmc：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41204](0x41204.c) | `rtw_macid_get_iface_bmp` | 实现 rtw\_macid\_get\_iface\_bmp：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41230](0x41230.c) | `rtw_macid_is_iface_shared` | 直接返回常量 0。 | 已注释 | — |
| [0x41234](0x41234.c) | `rtw_macid_is_iface_specific` | 实现 rtw\_macid\_is\_iface\_specific：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4126a](0x4126a.c) | `rtw_macid_get_ch_g` | 实现 rtw\_macid\_get\_ch\_g：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x412b2](0x412b2.c) | `rtw_iface_bcmc_id_set` | 实现 rtw\_iface\_bcmc\_id\_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x47dc、0x158。 | 已确认（静态）、重点复核 | — |
| [0x412c2](0x412c2.c) | `rtw_iface_bcmc_id_get` | 实现 rtw\_iface\_bcmc\_id\_get：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x47dc、0x158，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x412d2](0x412d2.c) | `rtw_alloc_macid` | 实现 rtw\_alloc\_macid：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcmp、warn\_slowpath\_null、\_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，并访问全局量 LAB\_0004134c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x415e4](0x415e4.c) | `rtw_release_macid` | 实现 rtw\_release\_macid：清理、释放相关资源或注销对象；调用 \_rtw\_memcmp、printk、s、warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: WARN %s(%s) if%u, mac\_addr:%02x:%02x…"，并访问全局量 LAB\_00041892，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41a24](0x41a24.c) | `rtw_search_max_mac_id` | 实现 rtw\_search\_max\_mac\_id：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41a8c](0x41a8c.c) | `rtw_macid_ctl_set_h2c_msr` | 实现 rtw\_macid\_ctl\_set\_h2c\_msr：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41b00](0x41b00.c) | `rtw_macid_ctl_set_bw` | 实现 rtw\_macid\_ctl\_set\_bw：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41b24](0x41b24.c) | `rtw_macid_ctl_set_vht_en` | 实现 rtw\_macid\_ctl\_set\_vht\_en：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41b48](0x41b48.c) | `rtw_macid_ctl_set_rate_bmp0` | 实现 rtw\_macid\_ctl\_set\_rate\_bmp0：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41b6c](0x41b6c.c) | `rtw_macid_ctl_set_rate_bmp1` | 实现 rtw\_macid\_ctl\_set\_rate\_bmp1：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41b92](0x41b92.c) | `rtw_macid_ctl_init_sleep_reg` | 将 param\_2 写入 param\_1 偏移 0x206 处的字段。 | 已注释 | — |
| [0x41b98](0x41b98.c) | `rtw_macid_ctl_init_drop_reg` | 将 param\_2 写入 param\_1 偏移 0x208 处的字段。 | 已注释 | — |
| [0x41b9e](0x41b9e.c) | `rtw_macid_ctl_init` | 实现 rtw\_macid\_ctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41bc4](0x41bc4.c) | `rtw_macid_ctl_deinit` | 将调用转交给 \_rtw\_spinlock\_free，不传入参数。 | 已注释 | — |
| [0x41bcc](0x41bcc.c) | `rtw_bmp_is_set` | 实现 rtw\_bmp\_is\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41bee](0x41bee.c) | `rtw_bmp_set` | 实现 rtw\_bmp\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c0e](0x41c0e.c) | `rtw_bmp_clear` | 实现 rtw\_bmp\_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c28](0x41c28.c) | `rtw_bmp_not_empty` | 实现 rtw\_bmp\_not\_empty：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41c44](0x41c44.c) | `rtw_bmp_not_empty_exclude_bit0` | 实现 rtw\_bmp\_not\_empty\_exclude\_bit0：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41c72](0x41c72.c) | `rtw_tim_map_is_set` | 实现 rtw\_tim\_map\_is\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1511，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41c9e](0x41c9e.c) | `rtw_tim_map_set` | 实现 rtw\_tim\_map\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1511。 | 已确认（静态）、重点复核 | — |
| [0x41cc4](0x41cc4.c) | `rtw_tim_map_clear` | 实现 rtw\_tim\_map\_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x1511。 | 已确认（静态）、重点复核 | — |
| [0x41ce8](0x41ce8.c) | `rtw_tim_map_anyone_be_set` | 实现 rtw\_tim\_map\_anyone\_be\_set：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1511。 | 已确认（静态）、重点复核 | — |
| [0x41d0a](0x41d0a.c) | `rtw_tim_map_anyone_be_set_exclude_aid0` | 实现 rtw\_tim\_map\_anyone\_be\_set\_exclude\_aid0：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1511。 | 已确认（静态）、重点复核 | — |
| [0x41d3c](0x41d3c.c) | `dvobj_get_port0_adapter` | 实现 dvobj\_get\_port0\_adapter：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d68](0x41d68.c) | `dvobj_get_unregisterd_adapter` | 实现 dvobj\_get\_unregisterd\_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x4698，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d84](0x41d84.c) | `dvobj_get_adapter_by_addr` | 实现 dvobj\_get\_adapter\_by\_addr：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbc](0x41dbc.c) | `_rtw_wow_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x66c)) != 0 的值。 | 已注释 | — |
| [0x41dcc](0x41dcc.c) | `rtw_collect_bcn_info` | 实现 rtw\_collect\_bcn\_info：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dea](0x41dea.c) | `rtw_desc_rate_to_bitrate` | 实现 rtw\_desc\_rate\_to\_bitrate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s unsupported hw\_chplan:0x%02X "，并访问全局量 DAT\_0011904c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41f74](0x41f74.c) | `rtw_rx_dbg_monitor_condition_chk` | 实现 rtw\_rx\_dbg\_monitor\_condition\_chk：处理相关业务逻辑；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41fbc](0x41fbc.c) | `rtw_dbg_rx_iperf_udp_data_chk` | 实现 rtw\_dbg\_rx\_iperf\_udp\_data\_chk：处理相关业务逻辑；调用 printk、iperf\_out\_of\_order\_cnt、cur\_iperf\_seq、last\_iperf\_seq、iperf\_err\_cnt，使用字符串 "%s%sRTW: %s : iperf\_out\_of\_order\_cnt(%u), cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420b4](0x420b4.c) | `rtw_rx_dbg_monitor_ip_statistic` | 实现 rtw\_rx\_dbg\_monitor\_ip\_statistic：处理相关业务逻辑；调用 \_rtw\_memcmp、printk、iperf\_err\_cnt、iperf\_seq、rtw\_dbg\_rx\_iperf\_udp\_data\_chk，使用字符串 "%s%sRTW: %s : %s-err iperf\_err\_cnt(%u), iperf…"，并访问全局量 LAB\_00042270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x423c4](0x423c4.c) | `dump_vht_cap_ie_content` | 实现 dump\_vht\_cap\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "BW-RSVD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x425f6](0x425f6.c) | `dump_vht_cap_ie` | 实现 dump\_vht\_cap\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_vht\_cap\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4262a](0x4262a.c) | `dump_vht_op_ie_content` | 实现 dump\_vht\_op\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \\tVHT Operation Info: "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4278c](0x4278c.c) | `dump_vht_op_ie` | 实现 dump\_vht\_op\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_vht\_op\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x427c0](0x427c0.c) | `rtw_get_vht_highest_rate` | 实现 rtw\_get\_vht\_highest\_rate：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42826](0x42826.c) | `rtw_vht_mcsmap_to_nss` | 实现 rtw\_vht\_mcsmap\_to\_nss：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42874](0x42874.c) | `rtw_vht_nss_to_mcsmap` | 实现 rtw\_vht\_nss\_to\_mcsmap：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x428c6](0x428c6.c) | `rtw_vht_mcs_to_data_rate` | 实现 rtw\_vht\_mcs\_to\_data\_rate：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x428f4](0x428f4.c) | `rtw_vht_use_default_setting` | 实现 rtw\_vht\_use\_default\_setting：处理相关业务逻辑；调用 hal\_chk\_bw\_cap、rtw\_hal\_get\_def\_var、printk、rtw\_vht\_nss\_to\_mcsmap、rtw\_get\_vht\_highest\_rate，使用字符串 "%s%sRTW: \[VHT\] Support LDPC = 0x%02X "，并访问全局量 LAB\_000429d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42ab8](0x42ab8.c) | `rtw_vht_mcs_map_to_bitmap` | 实现 rtw\_vht\_mcs\_map\_to\_bitmap：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: vht\_mcs\_map=%02x %02x, nss=%u =&gt; bit…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42b9e](0x42b9e.c) | `update_sta_vht_info_apmode` | 更新 sta\_vht\_info\_apmode。 | 已注释 | — |
| [0x42d02](0x42d02.c) | `update_hw_vht_param` | 更新 hw\_vht\_param。 | 已注释 | — |
| [0x42d22](0x42d22.c) | `VHT_caps_handler` | 实现 VHT\_caps\_handler：处理相关业务逻辑；调用 printk、rtw\_vht\_nss\_to\_mcsmap、rtw\_get\_vht\_highest\_rate，使用字符串 "%s%sRTW: Current VHT LDPC Setting = %02X "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42e06](0x42e06.c) | `VHT_operation_handler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42e08](0x42e08.c) | `rtw_process_vht_op_mode_notify` | 实现 rtw\_process\_vht\_op\_mode\_notify：解析输入并执行相应处理流程；调用 rtw\_vht\_mcsmap\_to\_nss、hal\_is\_bw\_support、rtw\_vht\_nss\_to\_mcsmap、\_rtw\_memcpy、rtw\_hal\_update\_sta\_ra\_info，操作全局量 LAB\_00042e3c、LAB\_00042e70，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42eb2](0x42eb2.c) | `rtw_build_vht_operation_ie` | 实现 rtw\_build\_vht\_operation\_ie：处理相关业务逻辑；调用 \_rtw\_memset、hal\_chk\_bw\_cap、rtw\_get\_center\_ch、\_rtw\_memcpy、rtw\_set\_ie，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42f36](0x42f36.c) | `rtw_build_vht_op_mode_notify_ie` | 实现 rtw\_build\_vht\_op\_mode\_notify\_ie：处理相关业务逻辑；调用 rtw\_vht\_mcsmap\_to\_nss、rtw\_set\_ie，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42f7e](0x42f7e.c) | `rtw_build_vht_cap_ie` | 实现 rtw\_build\_vht\_cap\_ie：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_hal\_get\_def\_var、printk、hal\_chk\_bw\_cap、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s, Available RX buf size = %d bytes…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x434d4](0x434d4.c) | `rtw_restructure_vht_ie` | 实现 rtw\_restructure\_vht\_ie：处理相关业务逻辑；调用 rtw\_vht\_use\_default\_setting、rtw\_get\_ie、rtw\_build\_vht\_cap\_ie、rtw\_set\_ie、hal\_largest\_bw，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_vht.c"，并访问全局量 LAB\_00043504，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43700](0x43700.c) | `VHTOnAssocRsp` | 实现 VHTOnAssocRsp：处理相关业务逻辑；调用 printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43768](0x43768.c) | `rtw_vht_ies_detach` | 实现 rtw\_vht\_ies\_detach：清理、释放相关资源或注销对象；调用 rtw\_remove\_ext\_cap\_info、rtw\_update\_ext\_cap\_ie、rtw\_remove\_bcn\_ie，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x437be](0x437be.c) | `rtw_check_for_vht20` | 实现 rtw\_check\_for\_vht20：检查条件或比较数据并返回判断结果；调用 rtw\_ies\_get\_chbw、printk、s、rtw\_get\_ie，使用字符串 "%s%sRTW: %s(%s) vht80 is not allowed without …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43890](0x43890.c) | `rtw_vht_ies_attach` | 实现 rtw\_vht\_ies\_attach：处理相关业务逻辑；调用 rtw\_get\_ie、rtw\_vht\_use\_default\_setting、rtw\_add\_ext\_cap\_info、rtw\_update\_ext\_cap\_ie、rtw\_build\_vht\_cap\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4392e](0x4392e.c) | `rtw_update_drv_vht_cap` | 实现 rtw\_update\_drv\_vht\_cap：设置、写入或发送数据；调用 rtw\_vht\_use\_default\_setting、printk、rtw\_build\_vht\_cap\_ie，使用字符串 "%s%sRTW: Don\\'t setting VHT capability IE fro…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43968](0x43968.c) | `rtw_set_vht_ext_cap` | 实现 rtw\_set\_vht\_ext\_cap：设置、写入或发送数据；调用 rtw\_add\_ext\_cap\_info、rtw\_update\_ext\_cap\_ie，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4399a](0x4399a.c) | `rtw_check_vht_ies` | 实现 rtw\_check\_vht\_ies：检查条件或比较数据并返回判断结果；调用 rtw\_get\_ie、rtw\_update\_drv\_vht\_cap、rtw\_set\_vht\_ext\_cap、\_rtw\_memcpy、rtw\_remove\_bcn\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43a06](0x43a06.c) | `rtw_reattach_vht_ies` | 实现 rtw\_reattach\_vht\_ies：处理相关业务逻辑；调用 printk、s、rtw\_set\_ie、rtw\_set\_vht\_ext\_cap，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43a88](0x43a88.c) | `pwr_state_check_handler` | 将调用转交给 rtw\_ps\_cmd，不传入参数。 | 已注释 | — |
| [0x43a90](0x43a90.c) | `FUN_00043a90` | 内部函数：作为内部辅助例程执行数据处理；调用 get\_my\_bssid、issue\_action\_SM\_PS\_wait\_ack、rtw\_phydm\_ra\_registed，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43aca](0x43aca.c) | `rtw_pwr_unassociated_idle` | 实现 rtw\_pwr\_unassociated\_idle：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_is\_adapter\_up、rtw\_cfg80211\_get\_is\_roch、rtw\_cfg80211\_is\_ro\_ch\_once，使用字符串 "%s%sRTW: There are some pkts to transmit "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43be6](0x43be6.c) | `rtw_ps_processor` | 实现 rtw\_ps\_processor：处理相关业务逻辑；调用 \_rtw\_down\_sema、\_rtw\_up\_sema、printk、rtw\_pwr\_unassociated\_idle、fw\_state，使用字符串 "%s%sRTW: %s, pwrpriv-&gt;bInSuspend == \_TRUE ign…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43d14](0x43d14.c) | `rtw_set_rpwm` | 实现 rtw\_set\_rpwm：设置、写入或发送数据；调用 ATOMIC\_READ、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43dac](0x43dac.c) | `PS_RDY_CHECK` | 实现 PS\_RDY\_CHECK：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_cfg80211\_get\_is\_roch、rtw\_is\_scan\_deny、printk，使用字符串 "%s%sRTW: Group handshake still in progress !!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43e54](0x43e54.c) | `rtw_exec_lps` | 实现 rtw\_exec\_lps：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、printk、s，使用字符串 "%s%sRTW: %s(%s): It can\\'t execute LPS withou…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43ec4](0x43ec4.c) | `rtw_lps_rfon_ctrl` | 实现 rtw\_lps\_rfon\_ctrl：处理相关业务逻辑；调用 printk、s、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s(%s): RFON can\\'t work due to ps s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f74](0x43f74.c) | `rtw_set_ps_mode` | 实现 rtw\_set\_ps\_mode：设置、写入或发送数据；调用 rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_IsLpsOn、printk、s、rtw\_set\_rpwm，使用字符串 "%s%sRTW: %s(%s) Leave 802.11 power save - %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44104](0x44104.c) | `LPS_Enter` | 实现 LPS\_Enter：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、rtw\_mi\_get\_assoc\_if\_num、PS\_RDY\_CHECK、sprintf、rtw\_set\_ps\_mode，使用字符串 "WIFI-%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x441b6](0x441b6.c) | `LPS_Leave` | 实现 LPS\_Leave：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、sprintf、rtw\_set\_ps\_mode，使用字符串 "WIFI-%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44212](0x44212.c) | `LeaveAllPowerSaveModeDirect` | 实现 LeaveAllPowerSaveModeDirect：设置、写入或发送数据；调用 printk、ATOMIC\_READ、s、rtw\_mi\_check\_status、p2p\_ps\_wk\_cmd，使用字符串 "%s%sRTW: %s..... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x442f8](0x442f8.c) | `LeaveAllPowerSaveMode` | 实现 LeaveAllPowerSaveMode：设置、写入或发送数据；调用 printk、s、ATOMIC\_READ、rtw\_mi\_get\_assoc\_if\_num、p2p\_ps\_wk\_cmd，使用字符串 "%s%sRTW: %s(%s): bup=%d Skip! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x443b4](0x443b4.c) | `rtw_init_pwrctrl_priv` | 实现 rtw\_init\_pwrctrl\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、\_rtw\_get\_current\_time、printk、rtw\_init\_timer，使用字符串 "%s%sRTW: %s: IPS\_mode=%d, LPS\_mode=%d, LPS\_le…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x444e8](0x444e8.c) | `rtw_free_pwrctrl_priv` | 实现 rtw\_free\_pwrctrl\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_free\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x444fe](0x444fe.c) | `rtw_interface_ps_func` | 实现 rtw\_interface\_ps\_func：处理相关业务逻辑；调用 rtw\_hal\_intf\_ps\_func，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44508](0x44508.c) | `rtw_set_ips_deny` | 实现 rtw\_set\_ips\_deny：设置、写入或发送数据；调用 \_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44522](0x44522.c) | `_rtw_pwr_wakeup` | 实现 \_rtw\_pwr\_wakeup：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、LeaveAllPowerSaveMode、\_rtw\_ms\_to\_systime、\_rtw\_time\_after、printk，使用字符串 "%s%sRTW: %s wait ps\_processing... "，并访问全局量 LAB\_00044578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4485c](0x4485c.c) | `rtw_pm_set_lps` | 实现 rtw\_pm\_set\_lps：设置、写入或发送数据；调用 LeaveAllPowerSaveMode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44898](0x44898.c) | `rtw_pm_set_lps_level` | 实现 rtw\_pm\_set\_lps\_level：设置、写入或发送数据；调用 rtw\_lps\_ctrl\_leave\_set\_level\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448cc](0x448cc.c) | `rtw_set_lps_deny` | 实现 rtw\_set\_lps\_deny：设置、写入或发送数据；调用 \_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x448e6](0x448e6.c) | `rtw_pm_set_ips` | 实现 rtw\_pm\_set\_ips：设置、写入或发送数据；调用 printk、ATOMIC\_READ、\_rtw\_pwr\_wakeup，使用字符串 "IPS\_NORMAL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x449b4](0x449b4.c) | `rtw_ps_deny` | 实现 rtw\_ps\_deny：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、s、\_rtw\_up\_sema，使用字符串 "%s%sRTW: %s(%s): \[WARNING\] Reason %d had been…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44a24](0x44a24.c) | `rtw_ps_deny_cancel` | 实现 rtw\_ps\_deny\_cancel：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、s、\_rtw\_up\_sema，使用字符串 "%s%sRTW: %s(%s): \[ERROR\] Reason %d had been c…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44a98](0x44a98.c) | `rtw_ps_deny_get` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x14) + 0xbe4) 的值。 | 已注释 | — |
| [0x44aa0](0x44aa0.c) | `rtw_ssmps_enter` | 实现 rtw\_ssmps\_enter：处理相关业务逻辑；调用 printk、FUN\_00043a90，使用字符串 "%s%sRTW: %s STA \[%02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b1c](0x44b1c.c) | `rtw_ssmps_leave` | 实现 rtw\_ssmps\_leave：处理相关业务逻辑；调用 printk、FUN\_00043a90，使用字符串 "%s%sRTW: %s STA \[%02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b9c](0x44b9c.c) | `FUN_00044b9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44bde](0x44bde.c) | `FUN_00044bde` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、p，使用字符串 "%s%sRTW: ERROR Invalid opc pointer:%p (global…"，并访问全局量 DAT\_001194bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44c72](0x44c72.c) | `FUN_00044c72` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-5s %-4s %-7s ch\_list "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44ce4](0x44ce4.c) | `FUN_00044ce4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq\_printf，使用字符串 "BAND\_MAX"，并访问全局量 LAB\_00044d6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45132](0x45132.c) | `FUN_00045132` | 将调用转交给 dbg\_rtw\_mfree。 | 已注释 | — |
| [0x45154](0x45154.c) | `rtw_get_scch_by_cch_offset` | 实现 rtw\_get\_scch\_by\_cch\_offset：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_rf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x451f8](0x451f8.c) | `rtw_get_scch_by_cch_opch` | 实现 rtw\_get\_scch\_by\_cch\_opch：查询、读取或获取所需数据；调用 rtw\_get\_scch\_by\_cch\_offset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45210](0x45210.c) | `center_chs_2g_num` | 实现 center\_chs\_2g\_num：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45224](0x45224.c) | `center_chs_2g` | 实现 center\_chs\_2g：处理相关业务逻辑；操作全局量 DAT\_0017f474，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45252](0x45252.c) | `center_chs_5g_num` | 实现 center\_chs\_5g\_num：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4526a](0x4526a.c) | `center_chs_5g` | 实现 center\_chs\_5g：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4529a](0x4529a.c) | `rtw_get_op_chs_by_cch_bw` | 实现 rtw\_get\_op\_chs\_by\_cch\_bw：查询、读取或获取所需数据；操作全局量 LAB\_000452fa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45316](0x45316.c) | `rtw_get_offset_by_chbw` | 实现 rtw\_get\_offset\_by\_chbw：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4541e](0x4541e.c) | `rtw_get_center_ch` | 实现 rtw\_get\_center\_ch：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4550e](0x4550e.c) | `rtw_get_ch_group` | 实现 rtw\_get\_ch\_group：查询、读取或获取所需数据；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: WARN %s invalid channel:%u"，并访问全局量 LAB\_0004566c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x456b4](0x456b4.c) | `rtw_ch2freq` | 实现 rtw\_ch2freq：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b4、0x967，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x456e6](0x456e6.c) | `rtw_ch2freq_by_band` | 将调用转交给 rtw\_ch2freq。 | 已注释 | — |
| [0x456f0](0x456f0.c) | `rtw_freq2ch` | 实现 rtw\_freq2ch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9b4、0x967、0x3b6，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x457b4](0x457b4.c) | `rtw_freq2band` | 实现 rtw\_freq2band：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b5、0x3b6，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x457d4](0x457d4.c) | `rtw_freq_consecutive` | 实现 rtw\_freq\_consecutive：处理相关业务逻辑；调用 rtw\_freq2band，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4582e](0x4582e.c) | `rtw_chbw_to_freq_range` | 实现 rtw\_chbw\_to\_freq\_range：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_ch2freq、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x458b6](0x458b6.c) | `is_valid_global_op_class_id` | 判断是否为 valid\_global\_op\_class\_id。 | 已注释 | — |
| [0x458ee](0x458ee.c) | `get_sub_op_class` | 读取 sub\_op\_class。 | 已注释 | — |
| [0x459b8](0x459b8.c) | `dump_global_op_class` | 实现 dump\_global\_op\_class：输出日志或调试信息；调用 FUN\_00044c72、printk、seq\_printf，使用字符串 "BAND\_MAX"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45b1a](0x45b1a.c) | `rtw_get_op_class_by_chbw` | 实现 rtw\_get\_op\_class\_by\_chbw：查询、读取或获取所需数据；调用 FUN\_00044bde，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45bc0](0x45bc0.c) | `rtw_get_bw_offset_by_op_class_ch` | 实现 rtw\_get\_bw\_offset\_by\_op\_class\_ch：查询、读取或获取所需数据；调用 rtw\_get\_offset\_by\_chbw，操作全局量 DAT\_001194b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45c36](0x45c36.c) | `op_class_pref_init` | 实现 op\_class\_pref\_init：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc、printk、hal\_chk\_band\_cap、rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw，使用字符串 "op\_class\_pref\_init"，并访问全局量 LAB\_00045de4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x46058](0x46058.c) | `op_class_pref_deinit` | 实现 op\_class\_pref\_deinit：清理、释放相关资源或注销对象；调用 FUN\_00045132、dbg\_rtw\_mfree，使用字符串 "op\_class\_pref\_deinit"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x460a8](0x460a8.c) | `op_class_pref_apply_regulatory` | 实现 op\_class\_pref\_apply\_regulatory：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch、rtw\_rfctl\_dfs\_domain\_unknown、rtw\_rfctl\_get\_reg\_max\_txpwr\_mbm，操作全局量 LAB\_000460fe、LAB\_0004610e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46312](0x46312.c) | `dump_cap_spt_op_class_ch` | 实现 dump\_cap\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044c72、FUN\_00044ce4、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4638c](0x4638c.c) | `dump_reg_spt_op_class_ch` | 实现 dump\_reg\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044c72、FUN\_00044ce4、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46408](0x46408.c) | `dump_cur_spt_op_class_ch` | 实现 dump\_cur\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044c72、FUN\_00044ce4、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46480](0x46480.c) | `rf_type_to_default_trx_bmp` | 实现 rf\_type\_to\_default\_trx\_bmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x464d8](0x464d8.c) | `trx_num_to_rf_type` | 实现 trx\_num\_to\_rf\_type：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46506](0x46506.c) | `trx_bmp_to_rf_type` | 实现 trx\_bmp\_to\_rf\_type：处理相关业务逻辑；调用 trx\_num\_to\_rf\_type，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4653a](0x4653a.c) | `rf_type_is_a_in_b` | 实现 rf\_type\_is\_a\_in\_b：检查条件或比较数据并返回判断结果；操作全局量 LAB\_0004659c、LAB\_0004657e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x465b6](0x465b6.c) | `rtw_restrict_trx_path_bmp_by_trx_num_lmt` | 实现 rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt：处理相关业务逻辑；调用 FUN\_00044b9c、trx\_num\_to\_rf\_type，操作全局量 LAB\_000466b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x466ca](0x466ca.c) | `rtw_restrict_trx_path_bmp_by_rftype` | 实现 rtw\_restrict\_trx\_path\_bmp\_by\_rftype：处理相关业务逻辑；调用 rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x466f8](0x466f8.c) | `tx_path_nss_set_default` | 实现 tx\_path\_nss\_set\_default：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4674e](0x4674e.c) | `tx_path_nss_set_full_tx` | 实现 tx\_path\_nss\_set\_full\_tx：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4677e](0x4677e.c) | `txpwr_idx_get_dbm_str` | 实现 txpwr\_idx\_get\_dbm\_str：查询、读取或获取所需数据；调用 snprintf、\_\_aeabi\_idivmod、\_\_aeabi\_idiv，使用字符串 "%%%zus"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x468a4](0x468a4.c) | `txpwr_mbm_get_dbm_str` | 实现 txpwr\_mbm\_get\_dbm\_str：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%%%zus"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x469f8](0x469f8.c) | `mb_of_ntx` | 实现 mb\_of\_ntx：处理相关业务逻辑；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR ntx=%u, out of range "，并访问全局量 DAT\_001196da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46a4e](0x46a4e.c) | `_dump_regd_exc_list` | 实现 \_dump\_regd\_exc\_list：输出日志或调试信息；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: regd\_exc\_num:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46ba0](0x46ba0.c) | `dump_regd_exc_list` | 实现 dump\_regd\_exc\_list：输出日志或调试信息；调用 mutex\_lock\_interruptible、\_dump\_regd\_exc\_list、mutex\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46bc0](0x46bc0.c) | `rtw_regd_exc_add_with_nlen` | 实现 rtw\_regd\_exc\_add\_with\_nlen：设置、写入或发送数据；调用 warn\_slowpath\_null、dbg\_rtw\_zmalloc、\_rtw\_init\_listhead、\_rtw\_memcpy、mutex\_lock\_interruptible，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46c4c](0x46c4c.c) | `rtw_regd_exc_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x46c70](0x46c70.c) | `_rtw_regd_exc_search` | 实现 \_rtw\_regd\_exc\_search：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search，操作全局量 LAB\_00046c98、LAB\_00046c80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46cce](0x46cce.c) | `rtw_regd_exc_search` | 实现 rtw\_regd\_exc\_search：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_regd\_exc\_search、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46cf6](0x46cf6.c) | `rtw_regd_exc_list_free` | 实现 rtw\_regd\_exc\_list\_free：清理、释放相关资源或注销对象；调用 mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen、dbg\_rtw\_mfree、mutex\_unlock，使用字符串 "rtw\_regd\_exc\_list\_free"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d60](0x46d60.c) | `dump_txpwr_lmt` | 实现 dump\_txpwr\_lmt：输出日志或调试信息；调用 mutex\_lock\_interruptible、\_dump\_regd\_exc\_list、printk、seq\_printf、dbg\_rtw\_malloc，使用字符串 "%s%sRTW: "，并访问全局量 LAB\_00046dac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47a38](0x47a38.c) | `rtw_txpwr_lmt_add_with_nlen` | 实现 rtw\_txpwr\_lmt\_add\_with\_nlen：设置、写入或发送数据；调用 block、warn\_slowpath\_null、mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_rf.c"，并访问全局量 LAB\_00047b94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47d14](0x47d14.c) | `rtw_txpwr_lmt_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x47d50](0x47d50.c) | `_rtw_txpwr_lmt_get_by_name` | 实现 \_rtw\_txpwr\_lmt\_get\_by\_name：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47d7e](0x47d7e.c) | `rtw_txpwr_lmt_get_by_name` | 实现 rtw\_txpwr\_lmt\_get\_by\_name：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_txpwr\_lmt\_get\_by\_name、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47da2](0x47da2.c) | `rtw_txpwr_lmt_list_free` | 实现 rtw\_txpwr\_lmt\_list\_free：清理、释放相关资源或注销对象；调用 mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen、dbg\_rtw\_vmfree、mutex\_unlock，使用字符串 "rtw\_txpwr\_lmt\_list\_free"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47e14](0x47e14.c) | `rtw_ch_to_bb_gain_sel` | 实现 rtw\_ch\_to\_bb\_gain\_sel：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47e5c](0x47e5c.c) | `rtw_rf_get_kfree_tx_gain_offset` | 直接返回常量 0。 | 已注释 | — |
| [0x47e60](0x47e60.c) | `rtw_rf_set_tx_gain_offset` | 实现 rtw\_rf\_set\_tx\_gain\_offset：设置、写入或发送数据；调用 rtw\_hal\_read\_rfreg、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: kfree gain\_offset 0x55:0x%x"，并访问全局量 LAB\_00047ecc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x48038](0x48038.c) | `rtw_rf_apply_tx_gain_offset` | 实现 rtw\_rf\_apply\_tx\_gain\_offset：处理相关业务逻辑；调用 rtw\_rf\_set\_tx\_gain\_offset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48070](0x48070.c) | `rtw_is_long_cac_range` | 实现 rtw\_is\_long\_cac\_range：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x1612、0x15e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4808e](0x4808e.c) | `rtw_is_long_cac_ch` | 实现 rtw\_is\_long\_cac\_ch：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_is\_long\_cac\_range，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x480b0](0x480b0.c) | `rtw_chplan_get_default_regd_2g` | 实现 rtw\_chplan\_get\_default\_regd\_2g：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480c6](0x480c6.c) | `rtw_chplan_get_default_regd_5g` | 实现 rtw\_chplan\_get\_default\_regd\_5g：查询、读取或获取所需数据；操作全局量 DAT\_001197d2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480e0](0x480e0.c) | `rtw_is_channel_plan_valid` | 实现 rtw\_is\_channel\_plan\_valid：检查条件或比较数据并返回判断结果；操作全局量 DAT\_001197d1、DAT\_001197d3，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48114](0x48114.c) | `rtw_regsty_is_excl_chs` | 实现 rtw\_regsty\_is\_excl\_chs：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x434、0x45e。 | 已确认（静态）、重点复核 | — |
| [0x48136](0x48136.c) | `rtw_chplan_is_chbw_valid` | 实现 rtw\_chplan\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_regsty\_is\_excl\_chs，操作全局量 DAT\_00119aa8、DAT\_001197d1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x482d4](0x482d4.c) | `rtw_chset_is_dfs_range` | 实现 rtw\_chset\_is\_dfs\_range：检查条件或比较数据并返回判断结果；调用 rtw\_freq2ch，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48318](0x48318.c) | `rtw_chset_is_dfs_ch` | 实现 rtw\_chset\_is\_dfs\_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2a0。 | 已确认（静态）、重点复核 | — |
| [0x48342](0x48342.c) | `rtw_chset_is_dfs_chbw` | 实现 rtw\_chset\_is\_dfs\_chbw：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_chset\_is\_dfs\_range，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4836a](0x4836a.c) | `rtw_chinfo_allow_beacon_hint` | 实现 rtw\_chinfo\_allow\_beacon\_hint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48384](0x48384.c) | `init_channel_set` | 初始化 channel\_set。 | 已注释 | — |
| [0x4887e](0x4887e.c) | `rtw_process_beacon_hint` | 实现 rtw\_process\_beacon\_hint：解析输入并执行相应处理流程；调用 rtw\_chset\_search\_ch、rtw\_rfctl\_reg\_allow\_beacon\_hint、rtw\_chinfo\_allow\_beacon\_hint、printk，使用字符串 "%s%sRTW: %s: change band:%s ch:%d to active "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48924](0x48924.c) | `rtw_get_edcca_modes_str` | 实现 rtw\_get\_edcca\_modes\_str：查询、读取或获取所需数据；调用 snprintf、s，使用字符串 "NORMAL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x489f0](0x489f0.c) | `rtw_edcca_mode_update` | 实现 rtw\_edcca\_mode\_update：设置、写入或发送数据；调用 rtw\_get\_edcca\_modes\_str、printk，使用字符串 "%s%sRTW: update edcca\_mode:%s "，并访问全局量 LAB\_00048a76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48b0c](0x48b0c.c) | `rtw_get_edcca_mode` | 实现 rtw\_get\_edcca\_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xac8、0xac9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b20](0x48b20.c) | `rtw_get_txpwr_lmt_names_str` | 实现 rtw\_get\_txpwr\_lmt\_names\_str：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s%s"，并访问全局量 LAB\_00048b72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48be0](0x48be0.c) | `rtw_get_chplan_worldwide` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x48bf0](0x48bf0.c) | `rtw_get_chplan_from_country` | 实现 rtw\_get\_chplan\_from\_country：查询、读取或获取所需数据；调用 alpha\_to\_upper、strncmp、\_rtw\_memcpy，使用字符串 "AD:\\x0f\\x0e\\x03AE^\\x0f\\x0e\\x03AFB\\x0f\\x0e\\x03…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48c52](0x48c52.c) | `rtw_chplan_ioctl_input_mapping` | 实现 rtw\_chplan\_ioctl\_input\_mapping：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48c92](0x48c92.c) | `rtw_chplan_ids_is_world_wide` | 返回表达式 param\_1 == 0x7f 的值。 | 已注释 | — |
| [0x48c9c](0x48c9c.c) | `rtw_country_chplan_is_chbw_valid` | 实现 rtw\_country\_chplan\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_chplan\_is\_chbw\_valid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48cd6](0x48cd6.c) | `dump_country_chplan` | 实现 dump\_country\_chplan：输出日志或调试信息；调用 sprintf、printk、seq\_printf，使用字符串 "0x%02X"，并访问全局量 LAB\_00048e20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49112](0x49112.c) | `dump_country_chplan_map` | 实现 dump\_country\_chplan\_map：输出日志或调试信息；调用 rtw\_get\_chplan\_worldwide、dump\_country\_chplan、rtw\_get\_chplan\_from\_country，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4917e](0x4917e.c) | `dump_country_list` | 实现 dump\_country\_list：输出日志或调试信息；调用 printk、seq\_printf、rtw\_get\_chplan\_from\_country，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4927c](0x4927c.c) | `dump_chplan_id_list` | 实现 dump\_chplan\_id\_list：输出日志或调试信息；调用 rtw\_is\_channel\_plan\_valid、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02X"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4933a](0x4933a.c) | `dump_chplan_country_list` | 实现 dump\_chplan\_country\_list：输出日志或调试信息；调用 rtw\_is\_channel\_plan\_valid、rtw\_get\_chplan\_from\_country、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02X %c%c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49468](0x49468.c) | `dump_chplan_test` | 实现 dump\_chplan\_test：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、printk、seq\_printf、rtw\_ch2freq、at，使用字符串 "%s%sRTW: 2G chd:%u and %u is the same "，并访问全局量 DAT\_00119ab0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49834](0x49834.c) | `dump_chplan_ver` | 实现 dump\_chplan\_ver：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s%s-%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x498a8](0x498a8.c) | `rtw_signal_stat_timer_hdl` | 实现 rtw\_signal\_stat\_timer\_hdl：执行同步、等待或加解锁操作；调用 rtw\_get\_on\_cur\_ch\_time、\_rtw\_get\_passing\_time\_ms、\_\_aeabi\_uidivmod、\_\_aeabi\_uidiv、mod\_timer，操作全局量 LAB\_000498ca、LAB\_00049970，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49a24](0x49a24.c) | `FUN_00049a24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_free\_xmitframe、rtw\_is\_list\_empty、rtw\_end\_of\_queue\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49a64](0x49a64.c) | `FUN_00049a64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_os\_pkt\_copy、rtw\_is\_list\_empty、rtw\_end\_of\_queue\_search、rtw\_free\_xmitframe、rtw\_xmit\_posthandle，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49b26](0x49b26.c) | `FUN_00049b26` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_st\_ctl\_rx、parsing\_eapol\_packet、\_rtw\_get\_current\_time、printk、rtw\_sink\_rtp\_seq\_dbg，使用字符串 "%s%sRTW: Receive unencrypted eapol key "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49bb2](0x49bb2.c) | `_rtw_init_sta_recv_priv` | 实现 \_rtw\_init\_sta\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49bcc](0x49bcc.c) | `_rtw_init_recv_priv` | 实现 \_rtw\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_sema、\_rtw\_init\_queue、rtw\_os\_recv\_resource\_init、dbg\_rtw\_zvmalloc，使用字符串 "\_rtw\_init\_recv\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49cba](0x49cba.c) | `rtw_mfree_recv_priv_lock` | 实现 rtw\_mfree\_recv\_priv\_lock：查询、读取或获取所需数据；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49ce2](0x49ce2.c) | `rtw_rframe_del_wfd_ie` | 实现 rtw\_rframe\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_del\_wfd\_ie，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d14](0x49d14.c) | `_rtw_alloc_recvframe` | 实现 \_rtw\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d4e](0x49d4e.c) | `rtw_alloc_recvframe` | 实现 rtw\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_alloc\_recvframe、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d7c](0x49d7c.c) | `rtw_init_recvframe` | 实现 rtw\_init\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_listhead，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49d8c](0x49d8c.c) | `rtw_free_recvframe` | 实现 rtw\_free\_recvframe：清理、释放相关资源或注销对象；调用 rtw\_os\_free\_recvframe、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49df4](0x49df4.c) | `_rtw_enqueue_recvframe` | 实现 \_rtw\_enqueue\_recvframe：设置、写入或发送数据；调用 rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e26](0x49e26.c) | `rtw_enqueue_recvframe` | 实现 rtw\_enqueue\_recvframe：设置、写入或发送数据；调用 \_rtw\_enqueue\_recvframe、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e54](0x49e54.c) | `rtw_free_recvframe_queue` | 实现 rtw\_free\_recvframe\_queue：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock、rtw\_end\_of\_queue\_search、rtw\_free\_recvframe、\_rtw\_spinunlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49e8c](0x49e8c.c) | `rtw_free_uc_swdec_pending_queue` | 实现 rtw\_free\_uc\_swdec\_pending\_queue：清理、释放相关资源或注销对象；调用 rtw\_alloc\_recvframe、rtw\_free\_recvframe、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49ef4](0x49ef4.c) | `_rtw_free_recv_priv` | 实现 \_rtw\_free\_recv\_priv：清理、释放相关资源或注销对象；调用 rtw\_free\_uc\_swdec\_pending\_queue、rtw\_mfree\_recv\_priv\_lock、rtw\_os\_recv\_resource\_free、dbg\_rtw\_vmfree、rtw\_hal\_free\_recv\_priv，使用字符串 "\_rtw\_free\_recv\_priv"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49f30](0x49f30.c) | `rtw_enqueue_recvbuf_to_head` | 实现 rtw\_enqueue\_recvbuf\_to\_head：设置、写入或发送数据；调用 rtw\_list\_insert\_head、\_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49f68](0x49f68.c) | `rtw_enqueue_recvbuf` | 实现 rtw\_enqueue\_recvbuf：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49fa0](0x49fa0.c) | `rtw_dequeue_recvbuf` | 实现 rtw\_dequeue\_recvbuf：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49fe4](0x49fe4.c) | `recvframe_chkmic` | 实现 recvframe\_chkmic：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、rtw\_seccalctkipmic、rtw\_handle\_tkip\_mic\_err，使用字符串 "%s%sRTW: recvframe\_chkmic:didn\\'t install g…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a21c](0x4a21c.c) | `decryptor` | 实现 decryptor：处理相关业务逻辑；调用 rtw\_wep\_decrypt、rtw\_tkip\_decrypt、rtw\_aes\_decrypt、rtw\_gcmp\_decrypt、rtw\_free\_recvframe，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a2e4](0x4a2e4.c) | `portctrl` | 实现 portctrl：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_memcpy、rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a36a](0x4a36a.c) | `recv_ucast_pn_decache` | 实现 recv\_ucast\_pn\_decache：查询、读取或获取所需数据；调用 rtw\_iv\_to\_pn、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a49c](0x4a49c.c) | `recv_bcast_pn_decache` | 实现 recv\_bcast\_pn\_decache：查询、读取或获取所需数据；调用 rtw\_iv\_to\_pn，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a55c](0x4a55c.c) | `recv_decache` | 实现 recv\_decache：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s: tid=%u seq=%d frag=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a640](0x4a640.c) | `process_pwrbit_data` | 实现 process\_pwrbit\_data：解析输入并执行相应处理流程；调用 wakeup\_sta\_to\_xmit、stop\_sta\_xmit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a678](0x4a678.c) | `process_wmmps_data` | 实现 process\_wmmps\_data：解析输入并执行相应处理流程；调用 issue\_qos\_nulldata、xmit\_delivery\_enabled\_frames，操作全局量 LAB\_0004a6b8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a702](0x4a702.c) | `count_rx_stats` | 实现 count\_rx\_stats：检查条件或比较数据并返回判断结果；调用 CARRY4、\_rtw\_get\_current\_time，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a84a](0x4a84a.c) | `rtw_sta_rx_data_validate_hdr` | 实现 rtw\_sta\_rx\_data\_validate\_hdr：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、\_rtw\_memcmp、rtw\_get\_stainfo、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: %s(%s) issue\_deauth to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4aaec](0x4aaec.c) | `rtw_sta_rx_amsdu_act_check` | 直接返回常量 1。 | 已注释 | — |
| [0x4aaf0](0x4aaf0.c) | `sta2sta_data_frame` | 实现 sta2sta\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、\_rtw\_memcmp、rtw\_get\_stainfo，操作全局量 DAT\_0011a27c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ac0c](0x4ac0c.c) | `ap2sta_data_frame` | 实现 ap2sta\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_get\_stainfo、\_rtw\_memcmp、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: issue\_deauth to the ap=%02x:%02x:%02…"，并访问全局量 DAT\_001c3a5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ad4e](0x4ad4e.c) | `sta2ap_data_frame` | 实现 sta2ap\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_get\_stainfo、\_rtw\_memcmp、printk、reason，使用字符串 "%s%sRTW: issue\_deauth to sta=%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ae3a](0x4ae3a.c) | `validate_recv_ctrl_frame` | 实现 validate\_recv\_ctrl\_frame：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、rtw\_get\_stainfo、\_rtw\_get\_current\_time、rtw\_process\_bar\_frame、printk，使用字符串 "%s%sRTW: %s alive check-rx ps-poll "，并访问全局量 LAB\_0004b024，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b13c](0x4b13c.c) | `validate_recv_data_frame` | 实现 validate\_recv\_data\_frame：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、sta2ap\_data\_frame、ap2sta\_data\_frame、sta2sta\_data\_frame、rtw\_sta\_rx\_data\_validate\_hdr，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b52e](0x4b52e.c) | `rtw_recv_llc_parse` | 实现 rtw\_recv\_llc\_parse：解析输入并执行相应处理流程；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b57c](0x4b57c.c) | `wlanhdr_to_ethhdr` | 实现 wlanhdr\_to\_ethhdr：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_rframe\_set\_os\_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b64c](0x4b64c.c) | `recvframe_defrag` | 实现 recvframe\_defrag：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、printk、rtw\_free\_recvframe、rtw\_free\_recvframe\_queue、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s non-consective PN! old:%llu, new:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b8d8](0x4b8d8.c) | `recvframe_chk_defrag` | 实现 recvframe\_chk\_defrag：处理相关业务逻辑；调用 rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、recvframe\_chkmic、rtw\_free\_recvframe、printk，使用字符串 "%s%sRTW: DROP group addressed fragment! "，并访问全局量 LAB\_0004b9de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ba24](0x4ba24.c) | `validate_recv_mgnt_frame` | 实现 validate\_recv\_mgnt\_frame：检查条件或比较数据并返回判断结果；调用 rtw\_get\_stainfo、recvframe\_chk\_defrag、\_rtw\_memcpy、dbg\_rtw\_zmalloc、printk，使用字符串 "validate\_mgmt\_protect"，并访问全局量 LAB\_0004bcc8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4be28](0x4be28.c) | `validate_recv_frame` | 实现 validate\_recv\_frame：检查条件或比较数据并返回判断结果；调用 rtw\_hal\_get\_def\_var、printk、validate\_recv\_ctrl\_frame、validate\_recv\_data\_frame、validate\_recv\_mgnt\_frame，使用字符串 "%s%sRTW: ############################# "，并访问全局量 LAB\_0004beea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c108](0x4c108.c) | `amsdu_to_msdu` | 实现 amsdu\_to\_msdu：处理相关业务逻辑；调用 printk、rtw\_recv\_llc\_parse、rtw\_os\_alloc\_msdu\_pkt、FUN\_00049a24、FUN\_00049a64，使用字符串 "%s%sRTW: nRemain\_Length is %d and nSubframe\_L…"，并访问全局量 LAB\_0004c406，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c438](0x4c438.c) | `FUN_0004c438` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 amsdu\_to\_msdu、rtw\_free\_recvframe、rtw\_recv\_llc\_parse、wlanhdr\_to\_ethhdr、rtw\_ap\_rx\_msdu\_act\_check，操作全局量 LAB\_0004c532，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c59a](0x4c59a.c) | `FUN_0004c59a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_list\_empty、CARRY4、FUN\_0004c438，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c6a8](0x4c6a8.c) | `rtw_reordering_ctrl_timeout_handler` | 实现 rtw\_reordering\_ctrl\_timeout\_handler：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、FUN\_0004c59a、mod\_timer、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c718](0x4c718.c) | `validate_mp_recv_frame` | 实现 validate\_mp\_recv\_frame：检查条件或比较数据并返回判断结果；调用 builtin\_strncpy、printk、\_rtw\_memcmp、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "RealLoveTek"，并访问全局量 LAB\_0004c862，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cad0](0x4cad0.c) | `mp_recv_frame` | 实现 mp\_recv\_frame：查询、读取或获取所需数据；调用 validate\_mp\_recv\_frame、rtw\_free\_recvframe、\_rtw\_memcpy、sta2sta\_data\_frame、sta2ap\_data\_frame，操作全局量 LAB\_0004cda6、LAB\_0004cde0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ce4c](0x4ce4c.c) | `recv_frame_monitor` | 实现 recv\_frame\_monitor：查询、读取或获取所需数据；调用 rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ce66](0x4ce66.c) | `recv_func_prehandle` | 实现 recv\_func\_prehandle：查询、读取或获取所需数据；调用 mp\_recv\_frame、validate\_recv\_frame、rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cea6](0x4cea6.c) | `recv_func_posthandle` | 实现 recv\_func\_posthandle：查询、读取或获取所需数据；调用 decryptor、recvframe\_chk\_defrag、portctrl、count\_rx\_stats、rtw\_test\_and\_clear\_bit，使用字符串 "%s%sRTW: DBG\_RX\_SEQ %s:preorder\_ctrl-&gt;rec\_abb…"，并访问全局量 LAB\_0004d0a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d108](0x4d108.c) | `recv_func` | 实现 recv\_func：查询、读取或获取所需数据；调用 recv\_frame\_monitor、rtw\_alloc\_recvframe、recv\_func\_posthandle、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d from uc\_swdec\_pend…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d21c](0x4d21c.c) | `rtw_recv_entry` | 实现 rtw\_recv\_entry：查询、读取或获取所需数据；调用 recv\_func，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d256](0x4d256.c) | `rx_process_phy_info` | 实现 rx\_process\_phy\_info：解析输入并执行相应处理流程；调用 \_\_aeabi\_uidiv、rtw\_store\_phy\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d2ce](0x4d2ce.c) | `rx_query_phy_status` | 实现 rx\_query\_phy\_status：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_get\_passing\_time\_ms、printk、\_rtw\_get\_current\_time、rtw\_get\_stainfo，使用字符串 "%s%sRTW: Warning!!! %s: Confilc mac addr!! "，并访问全局量 DAT\_001c3a60，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4d5e0](0x4d5e0.c) | `rtw_inc_and_chk_continual_no_rx_packet` | 实现 rtw\_inc\_and\_chk\_continual\_no\_rx\_packet：处理相关业务逻辑；调用 ATOMIC\_INC\_RETURN，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d5f8](0x4d5f8.c) | `rtw_reset_continual_no_rx_packet` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x4d60a](0x4d60a.c) | `adapter_allow_bmc_data_rx` | 实现 adapter\_allow\_bmc\_data\_rx：处理相关业务逻辑；调用 rtw\_linked\_check，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d632](0x4d632.c) | `pre_recv_entry` | 实现 pre\_recv\_entry：查询、读取或获取所需数据；调用 rtw\_mp\_mode\_check、rtw\_get\_iface\_by\_macddr、\_rtw\_memcmp、printk、rtw\_free\_recvframe，使用字符串 "%s%sRTW: %s \[WARN\] Cannot find appropriate ad…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d708](0x4d708.c) | `rtw_recv_thread` | 实现 rtw\_recv\_thread：查询、读取或获取所需数据；调用 sched\_setscheduler、kernel\_sigaction、printk、s、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB\_0004d866，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d8e8](0x4d8e8.c) | `test_st_match_rule` | 实现 test\_st\_match\_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x1389，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d90c](0x4d90c.c) | `rtw_st_ctl_init` | 实现 rtw\_st\_ctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d922](0x4d922.c) | `rtw_st_ctl_clear_tracker_q` | 实现 rtw\_st\_ctl\_clear\_tracker\_q：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_st\_ctl\_clear\_tracker\_q"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d990](0x4d990.c) | `rtw_st_ctl_deinit` | 实现 rtw\_st\_ctl\_deinit：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip、\_rtw\_deinit\_queue，使用字符串 "rtw\_st\_ctl\_clear\_tracker\_q"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da04](0x4da04.c) | `rtw_st_ctl_register` | 实现 rtw\_st\_ctl\_register：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_sta\_mg…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da22](0x4da22.c) | `rtw_st_ctl_unregister` | 实现 rtw\_st\_ctl\_unregister：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "rtw\_st\_ctl\_clear\_tracker\_q"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4daa8](0x4daa8.c) | `rtw_st_ctl_chk_reg_s_proto` | 返回表达式 \*param\_1 == param\_2 的值。 | 已注释 | — |
| [0x4dab4](0x4dab4.c) | `rtw_st_ctl_chk_reg_rule` | 实现 rtw\_st\_ctl\_chk\_reg\_rule：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4dad4](0x4dad4.c) | `rtw_st_ctl_rx` | 实现 rtw\_st\_ctl\_rx：处理相关业务逻辑；调用 session\_tracker\_add\_cmd、session\_tracker\_del\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4db76](0x4db76.c) | `dump_st_ctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4db78](0x4db78.c) | `_rtw_init_stainfo` | 实现 \_rtw\_init\_stainfo：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、\_rtw\_init\_listhead、\_rtw\_init\_queue、\_rtw\_init\_sta\_xmit\_priv，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dbe4](0x4dbe4.c) | `_rtw_init_sta_priv` | 实现 \_rtw\_init\_sta\_priv：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zvmalloc、\_rtw\_init\_queue、\_rtw\_spinlock\_init、\_rtw\_init\_stainfo、\_rtw\_init\_listhead，使用字符串 "\_rtw\_init\_sta\_priv"，并访问全局量 LAB\_0004dd7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ddb0](0x4ddb0.c) | `rtw_stainfo_offset` | 实现 rtw\_stainfo\_offset：处理相关业务逻辑；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de00](0x4de00.c) | `rtw_get_stainfo_by_offset` | 实现 rtw\_get\_stainfo\_by\_offset：查询、读取或获取所需数据；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de48](0x4de48.c) | `_rtw_free_sta_xmit_priv_lock` | 实现 \_rtw\_free\_sta\_xmit\_priv\_lock：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de7a](0x4de7a.c) | `rtw_mfree_stainfo` | 实现 rtw\_mfree\_stainfo：处理相关业务逻辑；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sta\_xmit\_priv\_lock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4de9e](0x4de9e.c) | `rtw_mfree_all_stainfo` | 实现 rtw\_mfree\_all\_stainfo：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_mfree\_stainfo、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dee0](0x4dee0.c) | `rtw_mfree_sta_priv_lock` | 实现 rtw\_mfree\_sta\_priv\_lock：执行同步、等待或加解锁操作；调用 rtw\_mfree\_all\_stainfo、\_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4df1a](0x4df1a.c) | `_rtw_free_sta_priv` | 实现 \_rtw\_free\_sta\_priv：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、del\_timer、\_\_local\_bh\_enable\_ip、rtw\_mfree\_sta\_priv\_lock、rtw\_macaddr\_acl\_deinit，使用字符串 "\_rtw\_free\_sta\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e01c](0x4e01c.c) | `rtw_alloc_stainfo` | 实现 rtw\_alloc\_stainfo：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_rtw\_init\_stainfo、\_rtw\_memcpy、rtw\_list\_insert\_tail、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e224](0x4e224.c) | `rtw_free_stainfo` | 实现 rtw\_free\_stainfo：清理、释放相关资源或注销对象；调用 \_\_local\_bh\_enable\_ip、rtw\_mi\_update\_iface\_status、rtw\_free\_xmitframe\_queue、\_rtw\_deinit\_queue、rtw\_free\_mgmt\_xmitframe\_queue，使用字符串 "rtw\_st\_ctl\_clear\_tracker\_q"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e6c8](0x4e6c8.c) | `rtw_get_stainfo` | 实现 rtw\_get\_stainfo：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_0004e760，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e774](0x4e774.c) | `rtw_init_bcmc_stainfo` | 实现 rtw\_init\_bcmc\_stainfo：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_stainfo，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e7a4](0x4e7a4.c) | `rtw_get_bcmc_stainfo` | 实现 rtw\_get\_bcmc\_stainfo：查询、读取或获取所需数据；调用 rtw\_get\_stainfo，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e7d2](0x4e7d2.c) | `rtw_free_all_stainfo` | 实现 rtw\_free\_all\_stainfo：清理、释放相关资源或注销对象；调用 rtw\_get\_bcmc\_stainfo、rtw\_end\_of\_queue\_search、printk、offset、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_st\_ctl\_clear\_tracker\_q"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e920](0x4e920.c) | `rtw_aid_alloc` | 实现 rtw\_aid\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_aeabi\_idivmod、\_\_aeabi\_uidivmod，操作全局量 LAB\_0004e97e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e9d4](0x4e9d4.c) | `dump_aid_status` | 实现 dump\_aid\_status：输出日志或调试信息；调用 dbg\_rtw\_zmalloc、printk、RTW\_BUF\_DUMP\_SEL、seq\_printf、dbg\_rtw\_mfree，使用字符串 "dump\_aid\_status"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ebc0](0x4ebc0.c) | `_rtw_access_ctrl` | 实现 \_rtw\_access\_ctrl：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_sta\_mg…"，并访问全局量 LAB\_0004ec5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ec94](0x4ec94.c) | `rtw_access_ctrl` | 实现 rtw\_access\_ctrl：处理相关业务逻辑；调用 \_rtw\_access\_ctrl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ecb8](0x4ecb8.c) | `dump_macaddr_acl` | 实现 dump\_macaddr\_acl：输出日志或调试信息；调用 printk、s、seq\_printf，使用字符串 "%s%sRTW: period:%s(%d) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ee84](0x4ee84.c) | `rtw_is_pre_link_sta` | 直接返回常量 0。 | 已注释 | — |
| [0x4ee88](0x4ee88.c) | `FUN_0004ee88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、\_rtw\_spinlock\_free、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ap.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ef74](0x4ef74.c) | `FUN_0004ef74` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、VCS\_update，使用字符串 "%s%sRTW: %s: %02x:%02x:%02x:%02x:%02x:%02x, u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f00a](0x4f00a.c) | `FUN_0004f00a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memset、\_rtw\_memcpy、\_rtw\_init\_listhead，使用字符串 "rtw\_ap\_set\_key"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f0f4](0x4f0f4.c) | `FUN_0004f0f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、\_\_local\_bh\_enable\_ip、rtw\_get\_stainfo\_by\_offset、\_rtw\_memcmp，操作全局量 LAB\_0004f188，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f25c](0x4f25c.c) | `init_mlme_ap_info` | 初始化 mlme\_ap\_info。 | 已注释 | — |
| [0x4f268](0x4f268.c) | `rtw_set_tim_ie` | 实现 rtw\_set\_tim\_ie：设置、写入或发送数据；调用 rtw\_bmp\_not\_empty、rtw\_bmp\_is\_set、\_rtw\_memcpy，操作全局量 LAB\_0004f2a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f2fe](0x4f2fe.c) | `rtw_add_bcn_ie` | 实现 rtw\_add\_bcn\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy、dbg\_rtw\_malloc、dbg\_rtw\_mfree，使用字符串 "rtw\_add\_bcn\_ie"，并访问全局量 LAB\_0004f34e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f400](0x4f400.c) | `rtw_remove_bcn_ie` | 实现 rtw\_remove\_bcn\_ie：清理、释放相关资源或注销对象；调用 rtw\_get\_ie、dbg\_rtw\_malloc、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "rtw\_remove\_bcn\_ie"，并访问全局量 LAB\_0004f43a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4f490](0x4f490.c) | `chk_sta_is_alive` | 实现 chk\_sta\_is\_alive：检查条件或比较数据并返回判断结果；调用 CARRY4，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f53e](0x4f53e.c) | `rtw_ap_update_sta_ra_info` | 实现 rtw\_ap\_update\_sta\_ra\_info：设置、写入或发送数据；调用 rtw\_hal\_update\_sta\_ra\_info、rtw\_hal\_update\_sta\_wset、printk，使用字符串 "%s%sRTW: %s=&gt; mac\_id:%d , tx\_ra\_bitmap:0x%016…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f61c](0x4f61c.c) | `rtw_init_bmc_sta_tx_rate` | 实现 rtw\_init\_bmc\_sta\_tx\_rate：初始化、分配或创建对象并建立所需关联；调用 get\_highest\_rate\_idx、MGN\_RATE\_STR、printk，使用字符串 "%s%sRTW: %s BMC Init Tx rate - %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f6a6](0x4f6a6.c) | `update_bmc_sta` | 更新 bmc\_sta。 | 已注释 | — |
| [0x4f778](0x4f778.c) | `update_sta_info_apmode` | 更新 sta\_info\_apmode。 | 已注释 | — |
| [0x4f9c4](0x4f9c4.c) | `rtw_start_bss_hdl_after_chbw_decided` | 实现 rtw\_start\_bss\_hdl\_after\_chbw\_decided：初始化、分配或创建对象并建立所需关联；调用 update\_wireless\_mode、UpdateBrateTbl、rtw\_hal\_set\_hwreg、rtw\_get\_capability、update\_capinfo，使用字符串 "%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4fb18](0x4fb18.c) | `rtw_check_beacon_data` | 实现 rtw\_check\_beacon\_data：检查条件或比较数据并返回判断结果；调用 printk、\_rtw\_memset、\_rtw\_memcpy、warn\_slowpath\_null、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: %s, len=%d "，并访问全局量 LAB\_0004fc4e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x50634](0x50634.c) | `rtw_macaddr_acl_init` | 实现 rtw\_macaddr\_acl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_listhead、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ap.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x506e4](0x506e4.c) | `rtw_macaddr_acl_deinit` | 将调用转交给 FUN\_0004ee88。 | 已注释 | — |
| [0x506ee](0x506ee.c) | `rtw_macaddr_acl_clear` | 将调用转交给 FUN\_0004ee88。 | 已注释 | — |
| [0x506f8](0x506f8.c) | `rtw_set_macaddr_acl` | 实现 rtw\_set\_macaddr\_acl：设置、写入或发送数据；调用 printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) p=%u, mode=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50768](0x50768.c) | `rtw_acl_add_sta` | 实现 rtw\_acl\_add\_sta：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_rtw\_init\_listhead、\_rtw\_memcpy、rtw\_list\_insert\_tail，使用字符串 "existed"，并访问全局量 LAB\_00050858，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50950](0x50950.c) | `rtw_acl_remove_sta` | 实现 rtw\_acl\_remove\_sta：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip、printk、s，使用字符串 "clear all"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50aec](0x50aec.c) | `rtw_ap_set_sta_key` | 实现 rtw\_ap\_set\_sta\_key：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、\_rtw\_memcpy、rtw\_enqueue\_cmd，使用字符串 "rtw\_ap\_set\_sta\_key"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50b98](0x50b98.c) | `rtw_ap_set_pairwise_key` | 将调用转交给 rtw\_ap\_set\_sta\_key。 | 已注释 | — |
| [0x50bb6](0x50bb6.c) | `rtw_ap_set_group_key` | 实现 rtw\_ap\_set\_group\_key：设置、写入或发送数据；调用 printk、FUN\_0004f00a，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50c04](0x50c04.c) | `rtw_ap_set_wep_key` | 实现 rtw\_ap\_set\_wep\_key：设置、写入或发送数据；调用 printk、FUN\_0004f00a，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50c60](0x50c60.c) | `_update_beacon` | 实现 \_update\_beacon：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_get\_wps\_ie、dbg\_rtw\_malloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_000514bc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x51594](0x51594.c) | `rtw_ap_bmc_frames_hdl` | 实现 rtw\_ap\_bmc\_frames\_hdl：处理相关业务逻辑；调用 rtw\_get\_bcmc\_stainfo、rtw\_tim\_map\_is\_set、\_update\_beacon、printk、rtw\_end\_of\_queue\_search，使用字符串 "update TIM with TIB=1"，并访问全局量 LAB\_000516be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51754](0x51754.c) | `rtw_process_public_act_bsscoex` | 实现 rtw\_process\_public\_act\_bsscoex：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、\_update\_beacon、FUN\_0004ef74、rtw\_dm\_ra\_mask\_wk\_cmd，使用字符串 "rtw\_process\_public\_act\_bsscoex"，并访问全局量 LAB\_00051780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51870](0x51870.c) | `rtw_process_ht_action_smps` | 实现 rtw\_process\_ht\_action\_smps：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、printk、rtw\_ssmps\_wk\_cmd，使用字符串 "%s%sRTW: ERROR Don\\'t support dynamic SMPS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x518e0](0x518e0.c) | `rtw_ht_operation_update` | 实现 rtw\_ht\_operation\_update：设置、写入或发送数据；调用 printk、ATOMIC\_READ，使用字符串 "%s%sRTW: %s current operation mode=0x%X "，并访问全局量 LAB\_000519d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51a24](0x51a24.c) | `associated_clients_update` | 实现 associated\_clients\_update：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、FUN\_0004ef74、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51a78](0x51a78.c) | `bss_cap_update_on_sta_join` | 实现 bss\_cap\_update\_on\_sta\_join：设置、写入或发送数据；调用 \_update\_beacon、printk、rtw\_ht\_operation\_update、associated\_clients\_update，使用字符串 "bss\_cap\_update\_on\_sta\_join"，并访问全局量 LAB\_00051b16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51eb0](0x51eb0.c) | `bss_cap_update_on_sta_leave` | 实现 bss\_cap\_update\_on\_sta\_leave：设置、写入或发送数据；调用 rtw\_tim\_map\_is\_set、rtw\_tim\_map\_clear、\_update\_beacon、warn\_slowpath\_null、rtw\_ht\_operation\_update，使用字符串 "bss\_cap\_update\_on\_sta\_leave"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52074](0x52074.c) | `ap_free_sta` | 实现 ap\_free\_sta：清理、释放相关资源或注销对象；调用 send\_delba、issue\_deauth、wakeup\_sta\_to\_xmit、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip，使用字符串 "ap\_free\_sta"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5219c](0x5219c.c) | `expire_timeout_chk` | 实现 expire\_timeout\_chk：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_ap.c"，并访问全局量 LAB\_0005239c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x528ac](0x528ac.c) | `rtw_ap_inform_ch_switch` | 实现 rtw\_ap\_inform\_ch\_switch：处理相关业务逻辑；调用 printk、s、rtw\_end\_of\_queue\_search、issue\_action\_spct\_ch\_switch、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s) with ch:%u, offset:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52990](0x52990.c) | `rtw_sta_flush` | 实现 rtw\_sta\_flush：复制、移动或整理数据；调用 printk、s、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52ae0](0x52ae0.c) | `sta_info_update` | 实现 sta\_info\_update：设置、写入或发送数据；调用 update\_sta\_info\_apmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52b3e](0x52b3e.c) | `ap_sta_info_defer_update` | 实现 ap\_sta\_info\_defer\_update：设置、写入或发送数据；调用 rtw\_hal\_update\_ra\_mask，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52b54](0x52b54.c) | `rtw_ap_restore_network` | 实现 rtw\_ap\_restore\_network：处理相关业务逻辑；调用 rtw\_setopmode\_cmd、set\_channel\_bwmode、rtw\_startbss\_cmd、rtw\_set\_key、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: %s(%s) sta\_info is null "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52ca4](0x52ca4.c) | `start_ap_mode` | 启动 ap\_mode。 | 已注释 | — |
| [0x52d6a](0x52d6a.c) | `stop_ap_mode` | 停止 ap\_mode。 | 已注释 | — |
| [0x52e8c](0x52e8c.c) | `free_mlme_ap_info` | 实现 free\_mlme\_ap\_info：清理、释放相关资源或注销对象；调用 stop\_ap\_mode、\_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52e9e](0x52e9e.c) | `rtw_ap_update_bss_chbw` | 实现 rtw\_ap\_update\_bss\_chbw：设置、写入或发送数据；调用 rtw\_get\_ie、change\_band\_update\_ie、rtw\_get\_center\_ch、printk、s，使用字符串 "%s%sRTW: %s(%s) update VHT 20/40M "，并访问全局量 LAB\_0005310a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53180](0x53180.c) | `rtw_ap_chbw_decision` | 实现 rtw\_ap\_chbw\_decision：处理相关业务逻辑；调用 printk、rtw\_mi\_status\_by\_ifbmp、rtw\_ies\_get\_chbw、warn\_slowpath\_null、rtw\_rfctl\_dfs\_domain\_unknown，使用字符串 "%s%sRTW: %s ifbmp:0x%02x excl\_ifbmp:0x%02x re…"，并访问全局量 LAB\_0005367e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53ddc](0x53ddc.c) | `start_bss_network` | 启动 bss\_network。 | 已注释 | — |
| [0x544d4](0x544d4.c) | `rtw_ap_sta_states_check` | 实现 rtw\_ap\_sta\_states\_check：检查条件或比较数据并返回判断结果；调用 rtw\_end\_of\_queue\_search、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s- SoftAP/Mesh - sta under linking,…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x545b4](0x545b4.c) | `rtw_ap_parse_sta_capability` | 实现 rtw\_ap\_parse\_sta\_capability：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0xc7c、0xbdc、0xffffff7f。 | 已确认（静态）、重点复核 | — |
| [0x545d8](0x545d8.c) | `rtw_ap_parse_sta_supported_rates` | 实现 rtw\_ap\_parse\_sta\_supported\_rates：解析输入并执行相应处理流程；调用 rtw\_ies\_get\_supported\_rate、printk、s、\_rtw\_memcpy、UpdateBrateTblForSoftAP，使用字符串 "%s%sRTW: %s(%s) sta %02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x546bc](0x546bc.c) | `rtw_ap_parse_sta_security_ie` | 实现 rtw\_ap\_parse\_sta\_security\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memset、rtw\_parse\_wpa\_ie、rtw\_parse\_wpa2\_ie、rtw\_check\_amsdu\_disable、security\_type\_bip\_to\_gmcs，使用字符串 "%s%sRTW: SAE: No PMKSA cache entry found "，并访问全局量 LAB\_0005485a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54b24](0x54b24.c) | `rtw_ap_parse_sta_wmm_ie` | 实现 rtw\_ap\_parse\_sta\_wmm\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie\_ex，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54bfe](0x54bfe.c) | `rtw_ap_parse_sta_ht_ie` | 实现 rtw\_ap\_parse\_sta\_ht\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54c76](0x54c76.c) | `rtw_ap_parse_sta_vht_ie` | 实现 rtw\_ap\_parse\_sta\_vht\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54d14](0x54d14.c) | `rtw_ap_parse_sta_multi_ap_ie` | 实现 rtw\_ap\_parse\_sta\_multi\_ap\_ie：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0xbdc、0xfffeffff。 | 已确认（静态）、重点复核 | — |
| [0x54d22](0x54d22.c) | `dump_ap_b2u_flags` | 实现 dump\_ap\_b2u\_flags：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %4s %4s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54dd0](0x54dd0.c) | `rtw_ap_addr_resolve` | 实现 rtw\_ap\_addr\_resolve：解析输入并执行相应处理流程；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_init\_listhead、\_rtw\_memcpy、FUN\_0004f0f4，操作全局量 LAB\_00054e76，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54f1c](0x54f1c.c) | `rtw_ap_rx_data_validate_hdr` | 实现 rtw\_ap\_rx\_data\_validate\_hdr：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、rtw\_get\_stainfo、printk、s、reason，使用字符串 "%s%sRTW: %s(%s) issue\_deauth to %02x:%02x:%02…"，并访问全局量 LAB\_00054fae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x550f4](0x550f4.c) | `rtw_ap_rx_msdu_act_check` | 实现 rtw\_ap\_rx\_msdu\_act\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、rtw\_get\_stainfo、rtw\_os\_recv\_select\_queue、\_rtw\_init\_listhead、FUN\_0004f0f4，操作全局量 LAB\_00055264、LAB\_00055246，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55314](0x55314.c) | `FUN_00055314` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_init\_listhead、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5532a](0x5532a.c) | `FUN_0005532a` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55376](0x55376.c) | `FUN_00055376` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 rtw\_wep\_encrypt、rtw\_tkip\_encrypt、rtw\_aes\_encrypt、rtw\_gcmp\_encrypt，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x553bc](0x553bc.c) | `_rtw_init_sta_xmit_priv` | 实现 \_rtw\_init\_sta\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、FUN\_00055314、\_rtw\_init\_listhead，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55408](0x55408.c) | `rtw_init_xmit_block` | 实现 rtw\_init\_xmit\_block：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5541c](0x5541c.c) | `rtw_free_xmit_block` | 将调用转交给 \_rtw\_spinlock\_free。 | 已注释 | — |
| [0x5542a](0x5542a.c) | `rtw_mfree_xmit_priv_lock` | 实现 rtw\_mfree\_xmit\_priv\_lock：执行同步、等待或加解锁操作；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5547a](0x5547a.c) | `rtw_get_tx_bw_mode` | 实现 rtw\_get\_tx\_bw\_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x710、0x4867，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x554b4](0x554b4.c) | `rtw_get_adapter_tx_rate_bmp_by_bw` | 实现 rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw：查询、读取或获取所需数据；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_iface\_specific，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x555b0](0x555b0.c) | `rtw_get_shared_macid_tx_rate_bmp_by_bw` | 实现 rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw：查询、读取或获取所需数据；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_iface\_shared，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5567c](0x5567c.c) | `rtw_get_adapter_tx_rate_bmp` | 实现 rtw\_get\_adapter\_tx\_rate\_bmp：查询、读取或获取所需数据；调用 hal\_is\_bw\_support、rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw、rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw，操作全局量 LAB\_000556e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55728](0x55728.c) | `rtw_update_tx_rate_bmp` | 实现 rtw\_update\_tx\_rate\_bmp：设置、写入或发送数据；调用 hal\_is\_bw\_support、rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw、rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw、rtw\_hal\_update\_txpwr\_level，操作全局量 LAB\_000557d4、LAB\_000558fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55aae](0x55aae.c) | `rtw_get_tx_bw_bmp_of_ht_rate` | 实现 rtw\_get\_tx\_bw\_bmp\_of\_ht\_rate：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55b02](0x55b02.c) | `rtw_get_tx_bw_bmp_of_vht_rate` | 实现 rtw\_get\_tx\_bw\_bmp\_of\_vht\_rate：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_xmit.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55b80](0x55b80.c) | `rtw_adapter_get_oper_txpwr_max_mbm` | 实现 rtw\_adapter\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、MRateToHwRate、memset、rtw\_get\_adapter\_tx\_rate\_bmp、phy\_get\_txpwr\_total\_max\_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55c86](0x55c86.c) | `rtw_rfctl_get_oper_txpwr_max_mbm` | 实现 rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、MRateToHwRate、phy\_get\_txpwr\_total\_max\_mbm，操作全局量 LAB\_00055d7a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55ddc](0x55ddc.c) | `rtw_get_oper_txpwr_max_mbm` | 实现 rtw\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_bw\_offset\_by\_op\_class\_ch、rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55e24](0x55e24.c) | `rtw_rfctl_get_reg_max_txpwr_mbm` | 实现 rtw\_rfctl\_get\_reg\_max\_txpwr\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、warn\_slowpath\_null、phy\_get\_txpwr\_total\_max\_mbm，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_xmit.c"，并访问全局量 LAB\_00055f72，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x55fba](0x55fba.c) | `query_ra_short_GI` | 查询 ra\_short\_GI。 | 已注释 | — |
| [0x55fde](0x55fde.c) | `qos_acm` | 实现 qos\_acm：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: qos\_acm(): invalid pattrib-&gt;priority…"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56040](0x56040.c) | `FUN_00056040` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo，使用字符串 "%s%sRTW: %s-%s psta(%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_00056118，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x56abc](0x56abc.c) | `rtw_get_hwseq_no` | 直接返回常量 0。 | 已注释 | — |
| [0x56ac0](0x56ac0.c) | `rtw_make_wlanhdr` | 实现 rtw\_make\_wlanhdr：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_stainfo、printk、state，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56d68](0x56d68.c) | `rtw_txframes_pending` | 实现 rtw\_txframes\_pending：处理相关业务逻辑；调用 \_rtw\_queue\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56dbe](0x56dbe.c) | `rtw_txframes_sta_ac_pending` | 实现 rtw\_txframes\_sta\_ac\_pending：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、psta、state，使用字符串 "%s%sRTW: %s, pattrib-&gt;psta(%p) != psta(%p) "，并访问全局量 LAB\_00056e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56eac](0x56eac.c) | `rtw_calculate_wlan_pkt_size_by_attribue` | 实现 rtw\_calculate\_wlan\_pkt\_size\_by\_attribue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56ed4](0x56ed4.c) | `rtw_mgmt_xmitframe_coalesce` | 实现 rtw\_mgmt\_xmitframe\_coalesce：处理相关业务逻辑；调用 printk、s、rtw\_get\_stainfo、dbg\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: WARN %s(%s) pxmitframe-&gt;buf\_addr "，并访问全局量 LAB\_000573d0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x57500](0x57500.c) | `rtw_put_snap` | 实现 rtw\_put\_snap：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x80f3、0x8137，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5753e](0x5753e.c) | `rtw_xmitframe_coalesce` | 实现 rtw\_xmitframe\_coalesce：处理相关业务逻辑；调用 printk、rtw\_make\_wlanhdr、\_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_memcpy，使用字符串 "%s%sRTW: ==&gt; %s buf\_addr==NULL "，并访问全局量 LAB\_000576b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57a46](0x57a46.c) | `rtw_update_protection` | 实现 rtw\_update\_protection：设置、写入或发送数据；调用 rtw\_get\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57ab0](0x57ab0.c) | `rtw_count_tx_stats` | 实现 rtw\_count\_tx\_stats：检查条件或比较数据并返回判断结果；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57b38](0x57b38.c) | `rtw_free_xmitbuf_ext` | 实现 rtw\_free\_xmitbuf\_ext：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57b70](0x57b70.c) | `rtw_init_xmitframe` | 实现 rtw\_init\_xmitframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57ba0](0x57ba0.c) | `rtw_alloc_xmitframe` | 实现 rtw\_alloc\_xmitframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_os\_check\_stop\_queue、rtw\_init\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57c0c](0x57c0c.c) | `rtw_alloc_xmitframe_ext` | 实现 rtw\_alloc\_xmitframe\_ext：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_init\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57c5c](0x57c5c.c) | `rtw_alloc_xmitframe_once` | 实现 rtw\_alloc\_xmitframe\_once：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc、rtw\_init\_xmitframe、printk，使用字符串 "rtw\_alloc\_xmitframe\_once"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57cd0](0x57cd0.c) | `rtw_free_xmitframe` | 实现 rtw\_free\_xmitframe：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、rtw\_os\_check\_wakup\_queue、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57dd4](0x57dd4.c) | `rtw_mgmt_xmitframe_enqueue` | 实现 rtw\_mgmt\_xmitframe\_enqueue：设置、写入或发送数据；调用 rtw\_get\_stainfo、printk、state、rtw\_is\_list\_empty、rtw\_list\_insert\_tail，使用字符串 "%s%sRTW: rtw\_xmit\_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57ee0](0x57ee0.c) | `rtw_free_xmitframe_queue` | 实现 rtw\_free\_xmitframe\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、rtw\_free\_xmitframe、\_\_local\_bh\_enable\_ip，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57f24](0x57f24.c) | `rtw_get_xframe` | 实现 rtw\_get\_xframe：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00057fa4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57fd0](0x57fd0.c) | `rtw_dequeue_mgmt_xframe` | 实现 rtw\_dequeue\_mgmt\_xframe：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、\_rtw\_queue\_empty，操作全局量 LAB\_00058054，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x58068](0x58068.c) | `rtw_dequeue_xframe` | 实现 rtw\_dequeue\_xframe：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00058132，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5815c](0x5815c.c) | `rtw_get_sta_pending` | 实现 rtw\_get\_sta\_pending：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58198](0x58198.c) | `rtw_xmit_classifier` | 实现 rtw\_xmit\_classifier：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、state、rtw\_get\_sta\_pending、rtw\_is\_list\_empty，使用字符串 "%s%sRTW: rtw\_xmit\_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x582a4](0x582a4.c) | `rtw_xmitframe_enqueue` | 实现 rtw\_xmitframe\_enqueue：设置、写入或发送数据；调用 rtw\_xmit\_classifier，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x582b2](0x582b2.c) | `rtw_alloc_hwxmits` | 实现 rtw\_alloc\_hwxmits：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc、printk、warn\_slowpath\_null，使用字符串 "rtw\_alloc\_hwxmits"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58348](0x58348.c) | `rtw_free_hwxmits` | 实现 rtw\_free\_hwxmits：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "rtw\_free\_hwxmits"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58378](0x58378.c) | `_rtw_free_xmit_priv` | 实现 \_rtw\_free\_xmit\_priv：清理、释放相关资源或注销对象；调用 rtw\_hal\_free\_xmit\_priv、rtw\_mfree\_xmit\_priv\_lock、rtw\_os\_xmit\_complete、rtw\_os\_xmit\_resource\_free、dbg\_rtw\_vmfree，使用字符串 "\_rtw\_free\_xmit\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x584c4](0x584c4.c) | `rtw_init_hwxmits` | 实现 rtw\_init\_hwxmits：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x584da](0x584da.c) | `rtw_br_client_tx` | 实现 rtw\_br\_client\_tx：处理相关业务逻辑；调用 skb\_pull、memcmp、scdb\_findEntry、\_\_memzero、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_br\_client\_tx"，并访问全局量 LAB\_00058910，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58934](0x58934.c) | `rtw_get_ff_hwaddr` | 实现 rtw\_get\_ff\_hwaddr：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x58974](0x58974.c) | `rtw_monitor_xmit_entry` | 实现 rtw\_monitor\_xmit\_entry：处理相关业务逻辑；调用 rtw\_mstat\_update、\_rtw\_open\_pktfile、\_rtw\_pktfile\_read、alloc\_mgtxmitframe、rtw\_udelay\_os，使用字符串 "%s%sRTW: radiotap len (should be 14): %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58af0](0x58af0.c) | `rtw_xmit_dequeue_callback` | 实现 rtw\_xmit\_dequeue\_callback：处理相关业务逻辑；调用 rtw\_is\_list\_empty、printk、s、rtw\_hal\_xmit、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s): de-queue tx frame of macid=%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x58b90](0x58b90.c) | `rtw_xmit_queue_set` | 实现 rtw\_xmit\_queue\_set：设置、写入或发送数据；调用 printk、s、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s): enable queue TX for macid=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58c34](0x58c34.c) | `rtw_xmit_queue_clear` | 实现 rtw\_xmit\_queue\_clear：清理、释放相关资源或注销对象；调用 printk、s、queue\_work\_on、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: WARN %s(%s): tx queue for macid=%d n…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58cf4](0x58cf4.c) | `xmitframe_hiq_filter` | 实现 xmitframe\_hiq\_filter：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58d5a](0x58d5a.c) | `mgmt_xmitframe_enqueue_for_sleeping_sta` | 实现 mgmt\_xmitframe\_enqueue\_for\_sleeping\_sta：设置、写入或发送数据；调用 printk、state、rtw\_tim\_map\_is\_set、rtw\_list\_insert\_tail、rtw\_tim\_map\_set，使用字符串 "%s%sRTW: %s, psta==NUL don\\'t need enqueue, p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58ee0](0x58ee0.c) | `xmitframe_enqueue_for_sleeping_sta` | 实现 xmitframe\_enqueue\_for\_sleeping\_sta：设置、写入或发送数据；调用 rtw\_get\_stainfo、printk、psta、state、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s, pattrib-&gt;psta(%p) != psta(%p) "，并访问全局量 LAB\_00058f80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59230](0x59230.c) | `rtw_xmit_posthandle` | 实现 rtw\_xmit\_posthandle：处理相关业务逻辑；调用 FUN\_00056040、rtw\_free\_xmitframe、xmitframe\_enqueue\_for\_sleeping\_sta、\_\_local\_bh\_enable\_ip、rtw\_is\_list\_empty，使用字符串 "%s%sRTW: %s(%s): en-queue tx pkt for macid=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59354](0x59354.c) | `rtw_xmit` | 实现 rtw\_xmit：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_linked\_check、rtw\_alloc\_xmitframe、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: DBG\_TX\_DROP\_FRAME %s no more pxmitfr…"，并访问全局量 DAT\_001c3a68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x595b8](0x595b8.c) | `FUN_000595b8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_end\_of\_queue\_search、xmitframe\_enqueue\_for\_sleeping\_sta、rtw\_get\_sta\_pending，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5961e](0x5961e.c) | `stop_sta_xmit` | 停止 sta\_xmit。 | 已注释 | — |
| [0x59818](0x59818.c) | `wakeup_sta_to_xmit` | 实现 wakeup\_sta\_to\_xmit：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_hal\_mgmt\_xmitframe\_enqueue、rtw\_hal\_xmitframe\_enqueue、rtw\_tim\_map\_is\_set、rtw\_tim\_map\_clear，使用字符串 "%s%sRTW: %s alive check "，并访问全局量 LAB\_000598b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59b1c](0x59b1c.c) | `xmit_delivery_enabled_frames` | 实现 xmit\_delivery\_enabled\_frames：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、rtw\_hal\_xmitframe\_enqueue、rtw\_tim\_map\_clear、\_update\_beacon，使用字符串 "xmit\_delivery\_enabled\_frames"，并访问全局量 LAB\_00059b5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59c34](0x59c34.c) | `enqueue_pending_xmitbuf` | 实现 enqueue\_pending\_xmitbuf：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59c7c](0x59c7c.c) | `enqueue_pending_xmitbuf_to_head` | 实现 enqueue\_pending\_xmitbuf\_to\_head：设置、写入或发送数据；调用 rtw\_list\_insert\_head、\_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59cb8](0x59cb8.c) | `dequeue_pending_xmitbuf` | 实现 dequeue\_pending\_xmitbuf：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59cfc](0x59cfc.c) | `check_pending_xmitbuf` | 检查 pending\_xmitbuf。 | 已注释 | — |
| [0x59d30](0x59d30.c) | `rtw_xmit_thread` | 实现 rtw\_xmit\_thread：处理相关业务逻辑；调用 kernel\_sigaction、rtw\_hal\_xmit\_thread\_handler、flush\_signals、printk、s，使用字符串 "%s%sRTW: %s(%s) Exit "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59ddc](0x59ddc.c) | `rtw_set_xmit_block` | 实现 rtw\_set\_xmit\_block：设置、写入或发送数据；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59e0c](0x59e0c.c) | `rtw_clr_xmit_block` | 实现 rtw\_clr\_xmit\_block：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59e40](0x59e40.c) | `rtw_is_xmit_blocked` | 实现 rtw\_is\_xmit\_blocked：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xb70，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59e4e](0x59e4e.c) | `rtw_xmit_ac_blocked` | 实现 rtw\_xmit\_ac\_blocked：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa64、0xafa、0xacf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59e9a](0x59e9a.c) | `select_and_dequeue_pending_xmitbuf` | 实现 select\_and\_dequeue\_pending\_xmitbuf：查询、读取或获取所需数据；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_xmit\_ac\_blocked、dequeue\_pending\_xmitbuf，操作全局量 LAB\_00059ef2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59f1c](0x59f1c.c) | `rtw_sctx_init` | 实现 rtw\_sctx\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_get\_current\_time、\_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59f4c](0x59f4c.c) | `_rtw_init_xmit_priv` | 实现 \_rtw\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_sema、\_rtw\_init\_queue、dbg\_rtw\_zvmalloc、\_rtw\_init\_listhead，使用字符串 "\_rtw\_init\_xmit\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a250](0x5a250.c) | `rtw_sctx_wait` | 实现 rtw\_sctx\_wait：执行同步、等待或加解锁操作；调用 \_\_msecs\_to\_jiffies、wait\_for\_completion\_timeout、printk，使用字符串 "%s%sRTW: %s timeout: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a2b4](0x5a2b4.c) | `rtw_sctx_chk_waring_status` | 实现 rtw\_sctx\_chk\_waring\_status：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a2d2](0x5a2d2.c) | `rtw_sctx_done_err` | 实现 rtw\_sctx\_done\_err：处理相关业务逻辑；调用 rtw\_sctx\_chk\_waring\_status、printk、complete，使用字符串 "%s%sRTW: %s status:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a32c](0x5a32c.c) | `__rtw_alloc_cmdxmitframe` | 实现 \_\_rtw\_alloc\_cmdxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_xmitframe、printk、rtw\_free\_xmitframe、rtw\_sctx\_done\_err、\_rtw\_memset，使用字符串 "%s%sRTW: %s, alloc xmitframe fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a45c](0x5a45c.c) | `rtw_alloc_xmitbuf_ext` | 实现 rtw\_alloc\_xmitbuf\_ext：初始化、分配或创建对象并建立所需关联；调用 disableIRQinterrupts、\_rtw\_queue\_empty、printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a4e4](0x5a4e4.c) | `rtw_alloc_xmitbuf` | 实现 rtw\_alloc\_xmitbuf：初始化、分配或创建对象并建立所需关联；调用 disableIRQinterrupts、\_rtw\_queue\_empty、printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a570](0x5a570.c) | `rtw_free_xmitbuf` | 实现 rtw\_free\_xmitbuf：清理、释放相关资源或注销对象；调用 printk、rtw\_sctx\_done\_err、rtw\_free\_xmitbuf\_ext、disableIRQinterrupts、rtw\_list\_insert\_tail，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a600](0x5a600.c) | `rtw_free_mgmt_xmitframe_queue` | 实现 rtw\_free\_mgmt\_xmitframe\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、\_\_local\_bh\_enable\_ip，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a64c](0x5a64c.c) | `rtw_sctx_done` | 将调用转交给 rtw\_sctx\_done\_err。 | 已注释 | — |
| [0x5a656](0x5a656.c) | `rtw_ack_tx_wait` | 实现 rtw\_ack\_tx\_wait：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_sctx\_wait，使用字符串 "rtw\_ack\_tx\_wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a680](0x5a680.c) | `rtw_ack_tx_done` | 实现 rtw\_ack\_tx\_done：处理相关业务逻辑；调用 printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s ack\_tx not set "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a6cc](0x5a6cc.c) | `rtw_hci_flush` | 实现 rtw\_hci\_flush：复制、移动或整理数据；调用 printk，使用字符串 "%s%sRTW: WARN hal ops: hci\_flush is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a724](0x5a724.c) | `reset_ch_sitesurvey_timer_process2` | 重置 ch\_sitesurvey\_timer\_process2。 | 已注释 | — |
| [0x5a780](0x5a780.c) | `reset_ch_sitesurvey_timer_process` | 重置 ch\_sitesurvey\_timer\_process。 | 已注释 | — |
| [0x5a7dc](0x5a7dc.c) | `FUN_0005a7dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、printk、alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a98e](0x5a98e.c) | `pre_tx_scan_timer_process` | 实现 pre\_tx\_scan\_timer\_process：解析输入并执行相应处理流程；调用 p2p\_protocol\_wk\_cmd、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] p2p\_state is %d, ignore!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5aa50](0x5aa50.c) | `restore_p2p_state_timer_process` | 实现 restore\_p2p\_state\_timer\_process：解析输入并执行相应处理流程；调用 p2p\_protocol\_wk\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5aa68](0x5aa68.c) | `find_phase_timer_process` | 查找 phase\_timer\_process。 | 已注释 | — |
| [0x5aa8a](0x5aa8a.c) | `rtw_p2p_is_channel_list_ok` | 实现 rtw\_p2p\_is\_channel\_list\_ok：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5aaac](0x5aaac.c) | `is_any_client_associated` | 判断是否为 any\_client\_associated。 | 已注释 | — |
| [0x5aaba](0x5aaba.c) | `build_beacon_p2p_ie` | 构建 beacon\_p2p\_ie。 | 已注释 | — |
| [0x5ab36](0x5ab36.c) | `build_beacon_wfd_ie` | 构建 beacon\_wfd\_ie。 | 已注释 | — |
| [0x5ac5e](0x5ac5e.c) | `build_probe_req_wfd_ie` | 构建 probe\_req\_wfd\_ie。 | 已注释 | — |
| [0x5ad5c](0x5ad5c.c) | `build_probe_resp_wfd_ie` | 构建 probe\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5af20](0x5af20.c) | `build_assoc_req_wfd_ie` | 构建 assoc\_req\_wfd\_ie。 | 已注释 | — |
| [0x5b014](0x5b014.c) | `build_assoc_resp_wfd_ie` | 构建 assoc\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5b100](0x5b100.c) | `build_nego_req_wfd_ie` | 构建 nego\_req\_wfd\_ie。 | 已注释 | — |
| [0x5b1ec](0x5b1ec.c) | `build_nego_resp_wfd_ie` | 构建 nego\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5b2d8](0x5b2d8.c) | `build_nego_confirm_wfd_ie` | 构建 nego\_confirm\_wfd\_ie。 | 已注释 | — |
| [0x5b3c4](0x5b3c4.c) | `build_invitation_req_wfd_ie` | 构建 invitation\_req\_wfd\_ie。 | 已注释 | — |
| [0x5b4cc](0x5b4cc.c) | `build_invitation_resp_wfd_ie` | 构建 invitation\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5b5d4](0x5b5d4.c) | `build_provdisc_req_wfd_ie` | 构建 provdisc\_req\_wfd\_ie。 | 已注释 | — |
| [0x5b6c0](0x5b6c0.c) | `build_provdisc_resp_wfd_ie` | 构建 provdisc\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5b7ac](0x5b7ac.c) | `FUN_0005b7ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b928](0x5b928.c) | `build_probe_resp_p2p_ie` | 构建 probe\_resp\_p2p\_ie。 | 已注释 | — |
| [0x5bc4c](0x5bc4c.c) | `build_prov_disc_request_p2p_ie` | 构建 prov\_disc\_request\_p2p\_ie。 | 已注释 | — |
| [0x5bda8](0x5bda8.c) | `build_assoc_resp_p2p_ie` | 构建 assoc\_resp\_p2p\_ie。 | 已注释 | — |
| [0x5bdfc](0x5bdfc.c) | `build_deauth_p2p_ie` | 构建 deauth\_p2p\_ie。 | 已注释 | — |
| [0x5be00](0x5be00.c) | `process_probe_req_p2p_ie` | 实现 process\_probe\_req\_p2p\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie、rtw\_get\_p2p\_ie、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bec4](0x5bec4.c) | `process_assoc_req_p2p_ie` | 实现 process\_assoc\_req\_p2p\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、printk、rtw\_get\_p2p\_attr\_content、dbg\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: \[%s\] P2P IE not Found!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c0d8](0x5c0d8.c) | `process_p2p_devdisc_req` | 实现 process\_p2p\_devdisc\_req：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、memset、rtw\_get\_p2p\_attr\_content、\_rtw\_memcmp、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: \[%s\] "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5c4ac](0x5c4ac.c) | `process_p2p_devdisc_resp` | 直接返回常量 1。 | 已注释 | — |
| [0x5c4b0](0x5c4b0.c) | `process_p2p_provdisc_req` | 实现 process\_p2p\_provdisc\_req：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、rtw\_get\_wps\_attr\_content、\_rtw\_memcpy、FUN\_0005b7ac、printk，使用字符串 "%s%sRTW: \[%s\] config method = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c5a0](0x5c5a0.c) | `process_p2p_provdisc_resp` | 直接返回常量 1。 | 已注释 | — |
| [0x5c5a4](0x5c5a4.c) | `rtw_p2p_get_peer_ch_list` | 实现 rtw\_p2p\_get\_peer\_ch\_list：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c5f4](0x5c5f4.c) | `rtw_p2p_ch_inclusion` | 实现 rtw\_p2p\_ch\_inclusion：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x689、0x68d。 | 已确认（静态）、重点复核 | — |
| [0x5c642](0x5c642.c) | `process_p2p_presence_req` | 实现 process\_p2p\_presence\_req：解析输入并执行相应处理流程；调用 FUN\_0005a7dc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c652](0x5c652.c) | `find_phase_handler` | 查找 phase\_handler。 | 已注释 | — |
| [0x5c6b8](0x5c6b8.c) | `pre_tx_invitereq_handler` | 实现 pre\_tx\_invitereq\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c704](0x5c704.c) | `pre_tx_provdisc_handler` | 实现 pre\_tx\_provdisc\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c750](0x5c750.c) | `pre_tx_negoreq_handler` | 实现 pre\_tx\_negoreq\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c7a4](0x5c7a4.c) | `rtw_xframe_build_wfd_ie` | 实现 rtw\_xframe\_build\_wfd\_ie：处理相关业务逻辑；调用 \_rtw\_memcmp、build\_nego\_req\_wfd\_ie、build\_nego\_resp\_wfd\_ie、build\_nego\_confirm\_wfd\_ie、build\_invitation\_req\_wfd\_ie，使用字符串 "%s%sRTW: %s, action frame category=%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c878](0x5c878.c) | `rtw_xframe_del_wfd_ie` | 实现 rtw\_xframe\_del\_wfd\_ie：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_del\_wfd\_ie，操作全局量 LAB\_0005c88a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c8f4](0x5c8f4.c) | `rtw_xframe_chk_wfd_ie` | 实现 rtw\_xframe\_chk\_wfd\_ie：处理相关业务逻辑；调用 hal\_chk\_wl\_func、rtw\_xframe\_del\_wfd\_ie、rtw\_xframe\_build\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c92e](0x5c92e.c) | `dump_p2p_attr_ch_list` | 实现 dump\_p2p\_attr\_ch\_list：输出日志或调试信息；调用 rtw\_get\_p2p\_attr\_content、\_rtw\_memset、snprintf，使用字符串 "%u"，并访问全局量 LAB\_0005c978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5ca58](0x5ca58.c) | `rtw_p2p_nego_intent_compare` | 实现 rtw\_p2p\_nego\_intent\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ca72](0x5ca72.c) | `rtw_p2p_check_frames` | 实现 rtw\_p2p\_check\_frames：检查条件或比较数据并返回判断结果；调用 memset、printk、\_rtw\_memcmp、rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content，使用字符串 "%s%sRTW: RTW\_%s:P2P\_PRESENCE\_REQUEST, dialogT…"，并访问全局量 LAB\_0005cba8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5d6ae](0x5d6ae.c) | `process_p2p_cross_connect_ie` | 实现 process\_p2p\_cross\_connect\_ie：初始化、分配或创建对象并建立所需关联；调用 memset、rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d73a](0x5d73a.c) | `p2p_ps_wk_hdl` | 实现 p2p\_ps\_wk\_hdl：处理相关业务逻辑；调用 \_rtw\_down\_sema、rtw\_ps\_deny\_get、\_rtw\_up\_sema、rtw\_mi\_check\_fwstate、printk，使用字符串 "%s%sRTW: %s(): Enter CTW, change SmartPS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d8b0](0x5d8b0.c) | `p2p_ps_wk_cmd` | 实现 p2p\_ps\_wk\_cmd：处理相关业务逻辑；调用 p2p\_ps\_wk\_hdl、dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "p2p\_ps\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d94c](0x5d94c.c) | `process_p2p_ps_ie` | 实现 process\_p2p\_ps\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content、\_rtw\_memcpy、p2p\_ps\_wk\_cmd，操作全局量 LAB\_0005da28、LAB\_0005db2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5db4e](0x5db4e.c) | `reset_global_wifidirect_info` | 重置 global\_wifidirect\_info。 | 已注释 | — |
| [0x5db74](0x5db74.c) | `rtw_init_wifi_display_info` | 实现 rtw\_init\_wifi\_display\_info：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dbb2](0x5dbb2.c) | `rtw_wfd_enable` | 实现 rtw\_wfd\_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4534、0x4538、0x4536。 | 已确认（静态）、重点复核 | — |
| [0x5dbd2](0x5dbd2.c) | `rtw_wfd_set_ctrl_port` | 实现 rtw\_wfd\_set\_ctrl\_port：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x4536、0x4534、0x4500。 | 已确认（静态）、重点复核 | — |
| [0x5dbf8](0x5dbf8.c) | `rtw_tdls_wfd_enable` | 实现 rtw\_tdls\_wfd\_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4485、0x453a、0x4536。 | 已确认（静态）、重点复核 | — |
| [0x5dc1c](0x5dc1c.c) | `rtw_append_beacon_wfd_ie` | 实现 rtw\_append\_beacon\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_beacon\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5dc6a](0x5dc6a.c) | `rtw_append_probe_req_wfd_ie` | 实现 rtw\_append\_probe\_req\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_probe\_req\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dcb8](0x5dcb8.c) | `rtw_append_probe_resp_wfd_ie` | 实现 rtw\_append\_probe\_resp\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_probe\_resp\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dd08](0x5dd08.c) | `rtw_append_assoc_req_wfd_ie` | 实现 rtw\_append\_assoc\_req\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_assoc\_req\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dd56](0x5dd56.c) | `rtw_append_assoc_resp_wfd_ie` | 实现 rtw\_append\_assoc\_resp\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_assoc\_resp\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5dda4](0x5dda4.c) | `rtw_init_wifidirect_timers` | 实现 rtw\_init\_wifidirect\_timers：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5de12](0x5de12.c) | `rtw_init_wifidirect_addrs` | 实现 rtw\_init\_wifidirect\_addrs：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5de38](0x5de38.c) | `_rtw_p2p_set_role` | 实现 \_rtw\_p2p\_set\_role：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5de54](0x5de54.c) | `process_p2p_group_negotation_req` | 实现 process\_p2p\_group\_negotation\_req：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、printk、\_rtw\_memcmp、rtw\_get\_wps\_attr\_content、\_rtw\_memcpy，使用字符串 "%s%sRTW: \[%s\] WPS IE not Found!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e2f0](0x5e2f0.c) | `process_p2p_group_negotation_resp` | 实现 process\_p2p\_group\_negotation\_resp：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、printk、rtw\_get\_p2p\_ie、\_rtw\_p2p\_set\_role、rtw\_process\_wfd\_ies，使用字符串 "%s%sRTW: \[%s\] WPS IE not Found!! "，并访问全局量 LAB\_0005e40c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e818](0x5e818.c) | `process_p2p_group_negotation_confirm` | 实现 process\_p2p\_group\_negotation\_confirm：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、memset、rtw\_get\_p2p\_attr\_content、printk、\_rtw\_p2p\_set\_role，使用字符串 "%s%sRTW: \[%s\] Status = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ea4a](0x5ea4a.c) | `restore_p2p_state_handler` | 实现 restore\_p2p\_state\_handler：处理相关业务逻辑；调用 \_rtw\_p2p\_set\_role、set\_channel\_bwmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5eaae](0x5eaae.c) | `p2p_protocol_wk_hdl` | 实现 p2p\_protocol\_wk\_hdl：处理相关业务逻辑；调用 find\_phase\_handler、restore\_p2p\_state\_handler、pre\_tx\_provdisc\_handler、pre\_tx\_negoreq\_handler、pre\_tx\_invitereq\_handler，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_p2p.c"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5eaf0](0x5eaf0.c) | `init_wifidirect_info` | 初始化 wifidirect\_info。 | 已注释 | — |
| [0x5ed8e](0x5ed8e.c) | `rtw_p2p_enable` | 实现 rtw\_p2p\_enable：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_pwr\_wakeup、rtw\_cfg80211\_iface\_has\_p2p\_group\_cap、update\_tx\_basic\_rate、init\_wifidirect\_info、rtw\_hal\_set\_odm\_var，使用字符串 "rtw\_p2p\_enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ef1c](0x5ef1c.c) | `FUN_0005ef1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ef50](0x5ef50.c) | `FUN_0005ef50` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_local\_bh\_enable\_ip。 | 已确认（静态）、重点复核 | — |
| [0x5ef74](0x5ef74.c) | `FUN_0005ef74` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_local\_bh\_enable\_ip、memcmp、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s%sRTW: NAT25: Lookup M:%02x%02x%02x%02x%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5f198](0x5f198.c) | `FUN_0005f198` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、skb\_trim，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5f1e0](0x5f1e0.c) | `FUN_0005f1e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_malloc、\_\_local\_bh\_enable\_ip、memcmp，使用字符串 "\_\_nat25\_db\_network\_insert"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5f3d0](0x5f3d0.c) | `nat25_db_cleanup` | 实现 nat25\_db\_cleanup：清理、释放相关资源或注销对象；调用 \_\_memzero、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip，使用字符串 "nat25\_db\_cleanup"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5f47c](0x5f47c.c) | `nat25_db_expire` | 实现 nat25\_db\_expire：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、\_\_memzero、dbg\_rtw\_mfree，使用字符串 "nat25\_db\_expire"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5f564](0x5f564.c) | `nat25_db_handle` | 实现 nat25\_db\_handle：解析输入并执行相应处理流程；调用 printk、\_\_memzero、FUN\_0005f1e0、FUN\_0005ef50、FUN\_0005ef74，使用字符串 "%s%sRTW: NAT25: Insert IP, SA=%08x, DA=%08x "，并访问全局量 LAB\_0005f95e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x603fc](0x603fc.c) | `nat25_handle_frame` | 实现 nat25\_handle\_frame：解析输入并执行相应处理流程；调用 skb\_pull、memcmp、\_\_local\_bh\_enable\_ip、nat25\_db\_handle、skb\_push，操作全局量 LAB\_00060466，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60554](0x60554.c) | `dhcp_flag_bcast` | 实现 dhcp\_flag\_bcast：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: DHCP: change flag of DHCP request to…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x605f4](0x605f4.c) | `scdb_findEntry` | 实现 scdb\_findEntry：查询、读取或获取所需数据；调用 \_\_memzero、memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60650](0x60650.c) | `sreset_init_value` | 实现 sreset\_init\_value：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_mutex\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60670](0x60670.c) | `sreset_reset_value` | 实现 sreset\_reset\_value：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x4558、0x836d、0x8370。 | 已确认（静态）、重点复核 | — |
| [0x60686](0x60686.c) | `sreset_get_wifi_status` | 实现 sreset\_get\_wifi\_status：查询、读取或获取所需数据；调用 \_rtw\_read32、printk、txdmastatu、error\_status、wifi\_status，使用字符串 "%s%sRTW: txdmastatu(%x) "，并访问全局量 LAB\_000606d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60780](0x60780.c) | `sreset_set_wifi_error_status` | 实现 sreset\_set\_wifi\_error\_status：输出日志或调试信息；读写参数对象字段，使用常量 0x4558、0x836d。 | 已确认（静态）、重点复核 | — |
| [0x6078e](0x6078e.c) | `sreset_set_trigger_point` | 实现 sreset\_set\_trigger\_point：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x8378。 | 已确认（静态）、重点复核 | — |
| [0x6079c](0x6079c.c) | `sreset_inprogress` | 直接返回常量 0。 | 已注释 | — |
| [0x607a0](0x607a0.c) | `sreset_restore_security_station` | 实现 sreset\_restore\_security\_station：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_get\_stainfo、rtw\_setstakey\_cmd、rtw\_set\_key，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60808](0x60808.c) | `sreset_restore_network_station` | 实现 sreset\_restore\_network\_station：处理相关业务逻辑；调用 rtw\_setopmode\_cmd、rtw\_hal\_set\_hwreg、set\_channel\_bwmode、rtw\_hal\_rcr\_set\_chk\_bssid、rtw\_btcoex\_connect\_notify，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x608a8](0x608a8.c) | `sreset_restore_network_status` | 实现 sreset\_restore\_network\_status：处理相关业务逻辑；调用 printk、s、rtw\_ap\_restore\_network、sreset\_restore\_network\_station，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x609b8](0x609b8.c) | `sreset_stop_adapter` | 实现 sreset\_stop\_adapter：清理、释放相关资源或注销对象；调用 printk、s、netif\_tx\_stop\_all\_queues、rtw\_cancel\_all\_timer、rtw\_scan\_abort，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60a34](0x60a34.c) | `sreset_start_adapter` | 实现 sreset\_start\_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、s、sreset\_restore\_network\_status、mod\_timer、netif\_tx\_wake\_queue，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60ac4](0x60ac4.c) | `sreset_reset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60ac8](0x60ac8.c) | `rtw_btcoex_wifionly_switchband_notify` | 将调用转交给 hal\_btcoex\_wifionly\_switchband\_notify，不传入参数。 | 已注释 | — |
| [0x60ad0](0x60ad0.c) | `rtw_btcoex_wifionly_scan_notify` | 将调用转交给 hal\_btcoex\_wifionly\_scan\_notify，不传入参数。 | 已注释 | — |
| [0x60ad8](0x60ad8.c) | `rtw_btcoex_wifionly_connect_notify` | 将调用转交给 hal\_btcoex\_wifionly\_connect\_notify，不传入参数。 | 已注释 | — |
| [0x60ae0](0x60ae0.c) | `rtw_btcoex_wifionly_hw_config` | 将调用转交给 hal\_btcoex\_wifionly\_hw\_config，不传入参数。 | 已注释 | — |
| [0x60ae8](0x60ae8.c) | `rtw_btcoex_wifionly_initialize` | 将调用转交给 hal\_btcoex\_wifionly\_initlizevariables，不传入参数。 | 已注释 | — |
| [0x60af0](0x60af0.c) | `rtw_btcoex_wifionly_AntInfoSetting` | 将调用转交给 hal\_btcoex\_wifionly\_AntInfoSetting，不传入参数。 | 已注释 | — |
| [0x60af8](0x60af8.c) | `rtw_btcoex_Initialize` | 将调用转交给 hal\_btcoex\_Initialize，不传入参数。 | 已注释 | — |
| [0x60b00](0x60b00.c) | `rtw_btcoex_PowerOnSetting` | 将调用转交给 hal\_btcoex\_PowerOnSetting，不传入参数。 | 已注释 | — |
| [0x60b08](0x60b08.c) | `rtw_btcoex_AntInfoSetting` | 将调用转交给 hal\_btcoex\_AntInfoSetting，不传入参数。 | 已注释 | — |
| [0x60b10](0x60b10.c) | `rtw_btcoex_PowerOffSetting` | 将调用转交给 hal\_btcoex\_PowerOffSetting，不传入参数。 | 已注释 | — |
| [0x60b18](0x60b18.c) | `rtw_btcoex_PreLoadFirmware` | 将调用转交给 hal\_btcoex\_PreLoadFirmware，不传入参数。 | 已注释 | — |
| [0x60b20](0x60b20.c) | `rtw_btcoex_HAL_Initialize` | 将调用转交给 hal\_btcoex\_InitHwConfig，不传入参数。 | 已注释 | — |
| [0x60b28](0x60b28.c) | `rtw_btcoex_IpsNotify` | 实现 rtw\_btcoex\_IpsNotify：处理相关业务逻辑；调用 hal\_btcoex\_IpsNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60b3e](0x60b3e.c) | `rtw_btcoex_LpsNotify` | 实现 rtw\_btcoex\_LpsNotify：处理相关业务逻辑；调用 hal\_btcoex\_LpsNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60b54](0x60b54.c) | `rtw_btcoex_ScanNotify` | 实现 rtw\_btcoex\_ScanNotify：解析输入并执行相应处理流程；调用 hal\_btcoex\_ScanNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60b72](0x60b72.c) | `rtw_btcoex_MediaStatusNotify` | 实现 rtw\_btcoex\_MediaStatusNotify：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、hal\_btcoex\_MediaStatusNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60ba4](0x60ba4.c) | `rtw_btcoex_SpecialPacketNotify` | 实现 rtw\_btcoex\_SpecialPacketNotify：处理相关业务逻辑；调用 hal\_btcoex\_SpecialPacketNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60bba](0x60bba.c) | `rtw_btcoex_IQKNotify` | 实现 rtw\_btcoex\_IQKNotify：处理相关业务逻辑；调用 hal\_btcoex\_IQKNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60bd0](0x60bd0.c) | `rtw_btcoex_WLRFKNotify` | 实现 rtw\_btcoex\_WLRFKNotify：处理相关业务逻辑；调用 hal\_btcoex\_WLRFKNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60be6](0x60be6.c) | `rtw_btcoex_BtInfoNotify` | 实现 rtw\_btcoex\_BtInfoNotify：处理相关业务逻辑；调用 hal\_btcoex\_BtInfoNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60bfc](0x60bfc.c) | `rtw_btcoex_BtMpRptNotify` | 实现 rtw\_btcoex\_BtMpRptNotify：处理相关业务逻辑；调用 hal\_btcoex\_BtMpRptNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60c1a](0x60c1a.c) | `rtw_btcoex_SuspendNotify` | 实现 rtw\_btcoex\_SuspendNotify：处理相关业务逻辑；调用 hal\_btcoex\_SuspendNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60c30](0x60c30.c) | `rtw_btcoex_HaltNotify` | 实现 rtw\_btcoex\_HaltNotify：处理相关业务逻辑；调用 printk、s、ATOMIC\_READ、hal\_btcoex\_HaltNotify，使用字符串 "%s%sRTW: %s(%s): bup=%d Skip! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60d02](0x60d02.c) | `rtw_btcoex_switchband_notify` | 将调用转交给 hal\_btcoex\_switchband\_notify，不传入参数。 | 已注释 | — |
| [0x60d0a](0x60d0a.c) | `rtw_btcoex_WlFwDbgInfoNotify` | 将调用转交给 hal\_btcoex\_WlFwDbgInfoNotify，不传入参数。 | 已注释 | — |
| [0x60d12](0x60d12.c) | `rtw_btcoex_rx_rate_change_notify` | 将调用转交给 hal\_btcoex\_rx\_rate\_change\_notify，不传入参数。 | 已注释 | — |
| [0x60d1a](0x60d1a.c) | `rtw_btcoex_SwitchBtTRxMask` | 将调用转交给 hal\_btcoex\_SwitchBtTRxMask，不传入参数。 | 已注释 | — |
| [0x60d22](0x60d22.c) | `rtw_btcoex_Switch` | 将调用转交给 hal\_btcoex\_SetBTCoexist，不传入参数。 | 已注释 | — |
| [0x60d2a](0x60d2a.c) | `rtw_btcoex_IsBtDisabled` | 将调用转交给 hal\_btcoex\_IsBtDisabled，不传入参数。 | 已注释 | — |
| [0x60d32](0x60d32.c) | `rtw_btcoex_Handler` | 实现 rtw\_btcoex\_Handler：处理相关业务逻辑；调用 hal\_btcoex\_Hanlder，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60d48](0x60d48.c) | `rtw_btcoex_IsBTCoexRejectAMPDU` | 将调用转交给 hal\_btcoex\_IsBTCoexRejectAMPDU，不传入参数。 | 已注释 | — |
| [0x60d50](0x60d50.c) | `rtw_btcoex_IsBTCoexCtrlAMPDUSize` | 将调用转交给 hal\_btcoex\_IsBTCoexCtrlAMPDUSize，不传入参数。 | 已注释 | — |
| [0x60d58](0x60d58.c) | `rtw_btcoex_GetAMPDUSize` | 将调用转交给 hal\_btcoex\_GetAMPDUSize，不传入参数。 | 已注释 | — |
| [0x60d60](0x60d60.c) | `rtw_btcoex_SetManualControl` | 将调用转交给 hal\_btcoex\_SetManualControl。 | 已注释 | — |
| [0x60d6e](0x60d6e.c) | `rtw_btcoex_set_policy_control` | 将调用转交给 hal\_btcoex\_set\_policy\_control，不传入参数。 | 已注释 | — |
| [0x60d76](0x60d76.c) | `rtw_btcoex_1Ant` | 将调用转交给 hal\_btcoex\_1Ant，不传入参数。 | 已注释 | — |
| [0x60d7e](0x60d7e.c) | `rtw_btcoex_IsBtControlLps` | 将调用转交给 hal\_btcoex\_IsBtControlLps，不传入参数。 | 已注释 | — |
| [0x60d86](0x60d86.c) | `rtw_btcoex_IsLpsOn` | 将调用转交给 hal\_btcoex\_IsLpsOn，不传入参数。 | 已注释 | — |
| [0x60d8e](0x60d8e.c) | `rtw_btcoex_RpwmVal` | 将调用转交给 hal\_btcoex\_RpwmVal，不传入参数。 | 已注释 | — |
| [0x60d96](0x60d96.c) | `rtw_btcoex_LpsVal` | 将调用转交给 hal\_btcoex\_LpsVal，不传入参数。 | 已注释 | — |
| [0x60d9e](0x60d9e.c) | `rtw_btcoex_GetRaMask` | 将调用转交给 hal\_btcoex\_GetRaMask，不传入参数。 | 已注释 | — |
| [0x60da6](0x60da6.c) | `rtw_btcoex_query_reduced_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60dae](0x60dae.c) | `rtw_btcoex_set_reduced_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_set\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60db6](0x60db6.c) | `rtw_btcoex_do_reduce_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_do\_reduce\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60dbe](0x60dbe.c) | `rtw_btcoex_RecordPwrMode` | 将调用转交给 hal\_btcoex\_RecordPwrMode，不传入参数。 | 已注释 | — |
| [0x60dc6](0x60dc6.c) | `rtw_btcoex_DisplayBtCoexInfo` | 将调用转交给 hal\_btcoex\_DisplayBtCoexInfo，不传入参数。 | 已注释 | — |
| [0x60dce](0x60dce.c) | `rtw_btcoex_SetDBG` | 将调用转交给 hal\_btcoex\_SetDBG，不传入参数。 | 已注释 | — |
| [0x60dd6](0x60dd6.c) | `rtw_btcoex_GetDBG` | 将调用转交给 hal\_btcoex\_GetDBG，不传入参数。 | 已注释 | — |
| [0x60dde](0x60dde.c) | `rtw_btcoex_IncreaseScanDeviceNum` | 将调用转交给 hal\_btcoex\_IncreaseScanDeviceNum，不传入参数。 | 已注释 | — |
| [0x60de6](0x60de6.c) | `rtw_btcoex_IsBtLinkExist` | 将调用转交给 hal\_btcoex\_IsBtLinkExist，不传入参数。 | 已注释 | — |
| [0x60dee](0x60dee.c) | `rtw_btcoex_SetBtPatchVersion` | 将调用转交给 hal\_btcoex\_SetBtPatchVersion，不传入参数。 | 已注释 | — |
| [0x60df6](0x60df6.c) | `rtw_btcoex_SetHciVersion` | 将调用转交给 hal\_btcoex\_SetHciVersion，不传入参数。 | 已注释 | — |
| [0x60dfe](0x60dfe.c) | `rtw_btcoex_StackUpdateProfileInfo` | 将调用转交给 hal\_btcoex\_StackUpdateProfileInfo，不传入参数。 | 已注释 | — |
| [0x60e06](0x60e06.c) | `rtw_btcoex_pta_off_on_notify` | 将调用转交给 hal\_btcoex\_pta\_off\_on\_notify，不传入参数。 | 已注释 | — |
| [0x60e0e](0x60e0e.c) | `rtw_btcoex_rx_ampdu_apply` | 将调用转交给 rtw\_rx\_ampdu\_apply，不传入参数。 | 已注释 | — |
| [0x60e16](0x60e16.c) | `rtw_btcoex_LPS_Enter` | 实现 rtw\_btcoex\_LPS\_Enter：处理相关业务逻辑；调用 hal\_btcoex\_LpsVal、rtw\_set\_ps\_mode，使用字符串 "BTCOEX"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60e42](0x60e42.c) | `rtw_btcoex_LPS_Leave` | 实现 rtw\_btcoex\_LPS\_Leave：处理相关业务逻辑；调用 rtw\_set\_ps\_mode，使用字符串 "BTCOEX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60e70](0x60e70.c) | `rtw_btcoex_btreg_read` | 将调用转交给 hal\_btcoex\_btreg\_read，不传入参数。 | 已注释 | — |
| [0x60e78](0x60e78.c) | `rtw_btcoex_btreg_write` | 将调用转交给 hal\_btcoex\_btreg\_write，不传入参数。 | 已注释 | — |
| [0x60e80](0x60e80.c) | `rtw_btcoex_btset_testmode` | 将调用转交给 hal\_btcoex\_btset\_testode，不传入参数。 | 已注释 | — |
| [0x60e88](0x60e88.c) | `rtw_btcoex_get_reduce_wl_txpwr` | 将调用转交给 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60e90](0x60e90.c) | `rtw_btcoex_get_bt_coexist` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4558) + 0x781) 的值。 | 已注释 | — |
| [0x60e9c](0x60e9c.c) | `rtw_btcoex_get_chip_type` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4558) + 0x782) 的值。 | 已注释 | — |
| [0x60ea8](0x60ea8.c) | `rtw_btcoex_get_pg_ant_num` | 实现 rtw\_btcoex\_get\_pg\_ant\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x783，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60ebc](0x60ebc.c) | `rtw_btcoex_get_pg_single_ant_path` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4558) + 0x4146) 的值。 | 已注释 | — |
| [0x60eca](0x60eca.c) | `rtw_btcoex_get_pg_rfe_type` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4558) + 0x40b2) 的值。 | 已注释 | — |
| [0x60ed8](0x60ed8.c) | `rtw_btcoex_is_tfbga_package_type` | 直接返回常量 0。 | 已注释 | — |
| [0x60edc](0x60edc.c) | `rtw_btcoex_get_ant_div_cfg` | 实现 rtw\_btcoex\_get\_ant\_div\_cfg：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x4558、0x4141，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60ef0](0x60ef0.c) | `rtw_btcoex_set_ant_info` | 实现 rtw\_btcoex\_set\_ant\_info：设置、写入或发送数据；调用 hal\_btcoex\_AntInfoSetting、rtw\_hal\_get\_hwreg、hal\_btcoex\_PowerOnSetting、rtw\_btcoex\_wifionly\_AntInfoSetting，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60f32](0x60f32.c) | `rtw_btcoex_connect_notify` | 实现 rtw\_btcoex\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 hal\_btcoex\_ConnectNotify、rtw\_btcoex\_wifionly\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60f54](0x60f54.c) | `rtw_phydm_ability_ops` | 实现 rtw\_phydm\_ability\_ops：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_cmn\_info\_get，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61014](0x61014.c) | `rtw_odm_init_ic_type` | 实现 rtw\_odm\_init\_ic\_type：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、odm\_cmn\_info\_init，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_odm.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61062](0x61062.c) | `rtw_odm_adaptivity_ver_msg` | 实现 rtw\_odm\_adaptivity\_ver\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ADAPTIVITY\_VERSION 9.7.08 "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6109a](0x6109a.c) | `rtw_odm_adaptivity_en_msg` | 实现 rtw\_odm\_adaptivity\_en\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RTW\_ADAPTIVITY\_EN\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x611b0](0x611b0.c) | `rtw_odm_adaptivity_mode_msg` | 实现 rtw\_odm\_adaptivity\_mode\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RTW\_ADAPTIVITY\_MODE\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x612a2](0x612a2.c) | `rtw_odm_adaptivity_config_msg` | 实现 rtw\_odm\_adaptivity\_config\_msg：处理相关业务逻辑；调用 rtw\_odm\_adaptivity\_ver\_msg、rtw\_odm\_adaptivity\_en\_msg、rtw\_odm\_adaptivity\_mode\_msg。 | 已确认（静态）、重点复核 | — |
| [0x612be](0x612be.c) | `rtw_odm_adaptivity_needed` | 实现 rtw\_odm\_adaptivity\_needed：处理相关业务逻辑；读写参数对象字段，使用常量 0x2fa4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x612d0](0x612d0.c) | `rtw_odm_adaptivity_update` | 实现 rtw\_odm\_adaptivity\_update：设置、写入或发送数据；调用 phydm\_adaptivity\_info\_init，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61318](0x61318.c) | `rtw_odm_adaptivity_parm_msg` | 实现 rtw\_odm\_adaptivity\_parm\_msg：处理相关业务逻辑；调用 rtw\_odm\_adaptivity\_config\_msg、printk、seq\_printf，使用字符串 "%s%sRTW: %10s %16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x613d2](0x613d2.c) | `rtw_odm_adaptivity_parm_set` | 实现 rtw\_odm\_adaptivity\_parm\_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x438f、0x4390。 | 已确认（静态）、重点复核 | — |
| [0x613e6](0x613e6.c) | `rtw_odm_get_perpkt_rssi` | 实现 rtw\_odm\_get\_perpkt\_rssi：查询、读取或获取所需数据；调用 printk、d、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6148e](0x6148e.c) | `rtw_odm_acquirespinlock` | 实现 rtw\_odm\_acquirespinlock：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffe01f、0x200。 | 已确认（静态）、重点复核 | — |
| [0x614a8](0x614a8.c) | `rtw_odm_releasespinlock` | 实现 rtw\_odm\_releasespinlock：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x614c0](0x614c0.c) | `rtw_odm_get_tx_power_mbm` | 实现 rtw\_odm\_get\_tx\_power\_mbm：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、phy\_get\_txpwr\_single\_mbm。 | 已确认（静态）、重点复核 | — |
| [0x614fa](0x614fa.c) | `rtw_odm_radar_detect_reset` | 将调用转交给 phydm\_radar\_detect\_reset。 | 已注释 | — |
| [0x6150e](0x6150e.c) | `rtw_odm_radar_detect_disable` | 将调用转交给 phydm\_radar\_detect\_disable。 | 已注释 | — |
| [0x61522](0x61522.c) | `rtw_odm_radar_detect_enable` | 将调用转交给 phydm\_radar\_detect\_enable。 | 已注释 | — |
| [0x61536](0x61536.c) | `rtw_odm_radar_detect` | 将调用转交给 phydm\_radar\_detect。 | 已注释 | — |
| [0x6154a](0x6154a.c) | `rtw_odm_update_dfs_region` | 实现 rtw\_odm\_update\_dfs\_region：设置、写入或发送数据；调用 rtw\_rfctl\_get\_dfs\_domain、odm\_cmn\_info\_init，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6158e](0x6158e.c) | `rtw_odm_radar_detect_polling_int_ms` | 将调用转交给 phydm\_dfs\_polling\_time。 | 已注释 | — |
| [0x615a6](0x615a6.c) | `rtw_odm_parse_rx_phy_status_chinfo` | 实现 rtw\_odm\_parse\_rx\_phy\_status\_chinfo：解析输入并执行相应处理流程；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw\_odm.c"，并访问全局量 LAB\_0006160a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61684](0x61684.c) | `rm_post_event_hdl` | 直接返回常量 0。 | 已注释 | — |
| [0x61688](0x61688.c) | `rm_update_cap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6168c](0x6168c.c) | `FUN_0006168c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、\_rtw\_read32、\_rtw\_write32，使用字符串 "%s%sRTW: %s: Efuse switch bank to %d "，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61724](0x61724.c) | `rtw_file_efuse_IsMasked` | 实现 rtw\_file\_efuse\_IsMasked：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2fa8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61750](0x61750.c) | `efuse_IsBT_Masked` | 直接返回常量 0。 | 已注释 | — |
| [0x61754](0x61754.c) | `rtw_bt_efuse_mask_array` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x61756](0x61756.c) | `rtw_get_bt_efuse_mask_arraylen` | 直接返回常量 0。 | 已注释 | — |
| [0x6175a](0x6175a.c) | `efuse_IsMasked` | 实现 efuse\_IsMasked：检查条件或比较数据并返回判断结果；调用 EFUSE\_IsAddressMasked\_MP\_8821C\_MSDIO，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61782](0x61782.c) | `FUN_00061782` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_file\_efuse\_IsMasked、printk、efuse\_IsMasked，使用字符串 "%s%sRTW: data\[%x\] = %x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61858](0x61858.c) | `rtw_efuse_mask_array` | 实现 rtw\_efuse\_mask\_array：处理相关业务逻辑；调用 EFUSE\_GetMaskArray\_MP\_8821C\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6186c](0x6186c.c) | `rtw_get_efuse_mask_arraylen` | 实现 rtw\_get\_efuse\_mask\_arraylen：查询、读取或获取所需数据；调用 EFUSE\_GetArrayLen\_MP\_8821C\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61882](0x61882.c) | `efuse_PreUpdateAction` | 实现 efuse\_PreUpdateAction：设置、写入或发送数据；调用 rtw\_hal\_read\_bbreg、\_rtw\_write32、\_rtw\_write8、printk，使用字符串 "%s%sRTW: %s , done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61944](0x61944.c) | `efuse_PostUpdateAction` | 实现 efuse\_PostUpdateAction：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "%s%sRTW: %s , done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x619b4](0x619b4.c) | `Efuse_PowerSwitch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x619b6](0x619b6.c) | `BTEfuse_PowerSwitch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x619b8](0x619b8.c) | `efuse_GetCurrentSize` | 将 0 写入 \*param\_2。 | 已注释 | — |
| [0x619be](0x619be.c) | `efuse_GetMaxSize` | 实现 efuse\_GetMaxSize：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_physical\_efuse\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x619de](0x619de.c) | `efuse_GetavailableSize` | 实现 efuse\_GetavailableSize：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_available\_efuse\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x619fe](0x619fe.c) | `efuse_bt_GetMaxSize` | 直接返回常量 0x70。 | 已注释 | — |
| [0x61a02](0x61a02.c) | `EFUSE_GetEfuseDefinition` | 实现 EFUSE\_GetEfuseDefinition：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_physical\_efuse\_size、rtw\_halmac\_get\_logical\_efuse\_size，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61a60](0x61a60.c) | `rtw_efuse_access` | 实现 rtw\_efuse\_access：处理相关业务逻辑；调用 rtw\_halmac\_get\_physical\_efuse\_size、printk、rtw\_halmac\_write\_physical\_efuse、dbg\_rtw\_zmalloc、rtw\_halmac\_read\_physical\_efuse，使用字符串 "%s%sRTW: physical\_efuse\_size err size %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61b3c](0x61b3c.c) | `rtw_efuse_bt_access` | 实现 rtw\_efuse\_bt\_access：处理相关业务逻辑；调用 rtw\_halmac\_write\_bt\_physical\_efuse、printk、dbg\_rtw\_zmalloc、rtw\_halmac\_read\_bt\_physical\_efuse\_map、dbg\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: rtw\_halmac\_write\_bt\_physic…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61ce0](0x61ce0.c) | `rtw_efuse_map_read` | 实现 rtw\_efuse\_map\_read：查询、读取或获取所需数据；调用 efuse\_PreUpdateAction、rtw\_halmac\_get\_logical\_efuse\_size、printk、s、dbg\_rtw\_zmalloc，使用字符串 "%s%sRTW: %s() ,addr + cnts) &gt; size fail "，并访问全局量 LAB\_00061d76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61e58](0x61e58.c) | `rtw_efuse_mask_map_read` | 实现 rtw\_efuse\_mask\_map\_read：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_efuse\_map\_read、FUN\_00061782。 | 已确认（静态）、重点复核 | — |
| [0x61e9a](0x61e9a.c) | `rtw_efuse_map_write` | 实现 rtw\_efuse\_map\_write：设置、写入或发送数据；调用 memset、rtw\_get\_efuse\_mask\_arraylen、efuse\_PreUpdateAction、rtw\_halmac\_get\_logical\_efuse\_size、dbg\_rtw\_zmalloc，使用字符串 "rtw\_efuse\_map\_write"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6203c](0x6203c.c) | `Efuse_PgPacketRead` | 直接返回常量 0。 | 已注释 | — |
| [0x62040](0x62040.c) | `Efuse_PgPacketWrite` | 直接返回常量 0。 | 已注释 | — |
| [0x62044](0x62044.c) | `efuse_OneByteRead` | 实现 efuse\_OneByteRead：查询、读取或获取所需数据；调用 rtw\_halmac\_read\_physical\_efuse、printk，使用字符串 "%s%sRTW: ERROR %s: addr=0x%x FAIL!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62094](0x62094.c) | `rtw_efuse_analyze` | 实现 rtw\_efuse\_analyze：解析输入并执行相应处理流程；调用 dbg\_rtw\_zmalloc、printk、EFUSE\_GetEfuseDefinition、\_rtw\_memset、FUN\_0006168c，使用字符串 "rtw\_efuse\_analyze"，并访问全局量 LAB\_00062308，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x629e4](0x629e4.c) | `EFUSE_ShadowRead` | 实现 EFUSE\_ShadowRead：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x374、0x375。 | 已确认（静态）、重点复核 | — |
| [0x62a4a](0x62a4a.c) | `Efuse_CalculateWordCnts` | 实现 Efuse\_CalculateWordCnts：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x62a72](0x62a72.c) | `FUN_00062a72` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 printk、FUN\_0006168c、rtw\_efuse\_bt\_access、s、Efuse\_CalculateWordCnts，使用字符串 "%s%sRTW: %s: start from bank=%d addr=0x%X "，并访问全局量 LAB\_00062b4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62cb8](0x62cb8.c) | `hal_ReadEFuse_BT_logic_map` | 实现 hal\_ReadEFuse\_BT\_logic\_map：查询、读取或获取所需数据；调用 printk、offset、bytes、dbg\_rtw\_malloc、\_rtw\_memset，使用字符串 "%s%sRTW: %s: Invalid offset(%#x) with read by…"，并访问全局量 LAB\_00062f96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63028](0x63028.c) | `efuse_bt_GetCurrentSize` | 实现 efuse\_bt\_GetCurrentSize：检查条件或比较数据并返回判断结果；调用 dbg\_rtw\_malloc、printk、hal\_ReadEFuse\_BT\_logic\_map、dbg\_rtw\_mfree，使用字符串 "efuse\_bt\_GetCurrentSize"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x630b0](0x630b0.c) | `rtw_BT_efuse_map_read` | 实现 rtw\_BT\_efuse\_map\_read：查询、读取或获取所需数据；调用 hal\_ReadEFuse\_BT\_logic\_map、rtw\_file\_efuse\_IsMasked、printk，使用字符串 "%s%sRTW: data\[%x\] = %x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63178](0x63178.c) | `efuse_WordEnableDataRead` | 实现 efuse\_WordEnableDataRead：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x631b2](0x631b2.c) | `EfusePgPacketWrite_BT` | 实现 EfusePgPacketWrite\_BT：设置、写入或发送数据；调用 printk、FUN\_00062a72、current\_size、max\_available、\_rtw\_memset，使用字符串 "%s%sRTW: %s: max\_available=%d "，并访问全局量 LAB\_00063762，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x637d4](0x637d4.c) | `rtw_BT_efuse_map_write` | 实现 rtw\_BT\_efuse\_map\_write：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_memset、rtw\_BT\_efuse\_map\_read、\_rtw\_memcpy，使用字符串 "rtw\_BT\_efuse\_map\_write"，并访问全局量 LAB\_00063848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63be2](0x63be2.c) | `EFUSE_ShadowMapUpdate` | 实现 EFUSE\_ShadowMapUpdate：设置、写入或发送数据；调用 \_rtw\_memset、EFUSE\_GetEfuseDefinition、printk、data、expected，使用字符串 "%s%sRTW: WARN %s: &lt;ERROR&gt; fail to get efuse s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63d14](0x63d14.c) | `mac_hidden_wl_func_to_hal_wl_func` | 实现 mac\_hidden\_wl\_func\_to\_hal\_wl\_func：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63d42](0x63d42.c) | `rtw_efuse_file_read` | 实现 rtw\_efuse\_file\_read：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、rtw\_retrieve\_from\_file、dbg\_rtw\_mfree、printk、strpbrk，使用字符串 "rtw\_efuse\_file\_read"，并访问全局量 LAB\_00063df6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63ee8](0x63ee8.c) | `rtw_efuse_file_store` | 实现 rtw\_efuse\_file\_store：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、printk、sprintf、strlen、rtw\_store\_to\_file，使用字符串 "rtw\_efuse\_file\_store"，并访问全局量 LAB\_00063f98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6407c](0x6407c.c) | `rtw_read_efuse_from_file` | 实现 rtw\_read\_efuse\_from\_file：查询、读取或获取所需数据；调用 rtw\_readable\_file\_sz\_chk、printk、dbg\_rtw\_vmalloc、rtw\_vmalloc、rtw\_retrieve\_from\_file，使用字符串 "%s%sRTW: %s %s is not readable "，并访问全局量 LAB\_000640fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6438c](0x6438c.c) | `rtw_read_macaddr_from_file` | 实现 rtw\_read\_macaddr\_from\_file：查询、读取或获取所需数据；调用 rtw\_is\_file\_readable、rtw\_retrieve\_from\_file、IsHexDigit、printk、sscanf，使用字符串 "%s%sRTW: ERROR %s invalid separator after add…"，并访问全局量 LAB\_00064572，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x645a8](0x645a8.c) | `rtw_ro_ch_timer_process` | 将调用转交给 rtw\_cancel\_roch\_cmd。 | 已注释 | — |
| [0x645c0](0x645c0.c) | `rtw_roch_stay_in_cur_chan` | 实现 rtw\_roch\_stay\_in\_cur\_chan：处理相关业务逻辑；调用 rtw\_ap\_sta\_states\_check、printk、WIFI\_UNDER\_KEY\_HANDSHAKE，使用字符串 "%s%sRTW: %s- WIFI\_UNDER\_LINKING \|WIFI\_UNDER\_W…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6462e](0x6462e.c) | `rtw_roch_wk_hdl` | 实现 rtw\_roch\_wk\_hdl：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_cfg80211\_get\_is\_roch、ieee80211\_frequency\_to\_channel、printk、s，使用字符串 "%s%sRTW: %s(%s) ch:%u duration:%d, cookie:0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64a20](0x64a20.c) | `rtw_roch_wk_cmd` | 实现 rtw\_roch\_wk\_cmd：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、dbg\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_roch\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64b4c](0x64b4c.c) | `rtw_init_roch_info` | 实现 rtw\_init\_roch\_info：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64b74](0x64b74.c) | `FUN_00064b74` | 内部函数：作为内部辅助例程执行数据处理；调用 ATOMIC\_READ、printk、RTW\_BUF\_DUMP\_SEL、rtw\_reset\_continual\_io\_error、error，使用字符串 "write"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64ddc](0x64ddc.c) | `rtw_sdio_read_cmd52` | 将调用转交给 FUN\_00064b74，不传入参数。 | 已注释 | — |
| [0x64df0](0x64df0.c) | `rtw_sdio_read_cmd53` | 将调用转交给 FUN\_00064b74，不传入参数。 | 已注释 | — |
| [0x64e02](0x64e02.c) | `rtw_sdio_write_cmd52` | 将调用转交给 FUN\_00064b74，不传入参数。 | 已注释 | — |
| [0x64e14](0x64e14.c) | `rtw_sdio_write_cmd53` | 将调用转交给 FUN\_00064b74，不传入参数。 | 已注释 | — |
| [0x64e28](0x64e28.c) | `rtw_sdio_f0_read` | 实现 rtw\_sdio\_f0\_read：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xd18、0x40000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64e48](0x64e48.c) | `rijndaelKeySetupEnc` | 实现 rijndaelKeySetupEnc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0xffff、0xff0000。 | 已确认（静态）、重点复核 | — |
| [0x650f4](0x650f4.c) | `aes_encrypt_init` | 实现 aes\_encrypt\_init：转换、编码或序列化数据；调用 dbg\_rtw\_malloc、rijndaelKeySetupEnc、dbg\_rtw\_mfree，使用字符串 "aes\_encrypt\_init"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65144](0x65144.c) | `aes_encrypt` | 实现 aes\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff、0xffff、0xff0000。 | 已确认（静态）、重点复核 | — |
| [0x654a0](0x654a0.c) | `aes_encrypt_deinit` | 实现 aes\_encrypt\_deinit：转换、编码或序列化数据；调用 \_rtw\_memset、dbg\_rtw\_mfree，使用字符串 "aes\_encrypt\_deinit"。 | 已确认（静态）、重点复核 | — |
| [0x654c8](0x654c8.c) | `FUN_000654c8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x654ee](0x654ee.c) | `FUN_000654ee` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65510](0x65510.c) | `FUN_00065510` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000。 | 已确认（静态）、重点复核 | — |
| [0x655c0](0x655c0.c) | `FUN_000655c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes\_encrypt\_init、\_rtw\_memset、aes\_encrypt、wpa\_hexdump\_key，使用字符串 "Hash subkey H for GHASH"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x655f6](0x655f6.c) | `FUN_000655f6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、FUN\_000654ee、FUN\_00065510，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65668](0x65668.c) | `FUN_00065668` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000654ee、FUN\_000655f6、\_rtw\_memcpy、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x656fc](0x656fc.c) | `FUN_000656fc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memset、FUN\_00065668、wpa\_hexdump\_key、GHASH\_H，使用字符串 "S = GHASH\_H(...)"。 | 已确认（静态）、重点复核 | — |
| [0x657b2](0x657b2.c) | `FUN_000657b2` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、aes\_encrypt、FUN\_000654ee、FUN\_000654c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65842](0x65842.c) | `FUN_00065842` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcpy、\_rtw\_memset、FUN\_00065668，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x658e4](0x658e4.c) | `aes_gcm_ae` | 实现 aes\_gcm\_ae：处理相关业务逻辑；调用 FUN\_000655c0、FUN\_00065842、\_rtw\_memcpy、FUN\_000654c8、FUN\_000657b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6595e](0x6595e.c) | `aes_gcm_ad` | 实现 aes\_gcm\_ad：处理相关业务逻辑；调用 FUN\_000655c0、FUN\_00065842、\_rtw\_memcpy、FUN\_000654c8、FUN\_000657b2，使用字符串 "GCM: Tag mismatch"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x659f6](0x659f6.c) | `aes_gmac` | 将调用转交给 aes\_gcm\_ae，不传入参数。 | 已注释 | — |
| [0x65a16](0x65a16.c) | `FUN_00065a16` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65a38](0x65a38.c) | `FUN_00065a38` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00065a16、aes\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65aa4](0x65aa4.c) | `FUN_00065aa4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes\_encrypt、FUN\_00065a16，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65b4c](0x65b4c.c) | `FUN_00065b4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、wpa\_hexdump\_key、aes\_encrypt、\_rtw\_memset、FUN\_00065a16，使用字符串 "CCM B\_0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65c10](0x65c10.c) | `aes_ccm_ae` | 实现 aes\_ccm\_ae：处理相关业务逻辑；调用 aes\_encrypt\_init、FUN\_00065b4c、FUN\_00065a38、\_rtw\_memcpy、FUN\_00065aa4，使用字符串 "CCM T"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65d00](0x65d00.c) | `aes_ccm_ad` | 实现 aes\_ccm\_ad：处理相关业务逻辑；调用 aes\_encrypt\_init、\_rtw\_memcpy、wpa\_hexdump\_key、aes\_encrypt、FUN\_00065aa4，使用字符串 "CCM U"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65e08](0x65e08.c) | `FUN_00065e08` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65e3c](0x65e3c.c) | `omac1_aes_vector` | 实现 omac1\_aes\_vector：处理相关业务逻辑；调用 aes\_encrypt\_init、\_rtw\_memset、aes\_encrypt、FUN\_00065e08、aes\_encrypt\_deinit，操作全局量 LAB\_00065eee、LAB\_00065f1e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65fc2](0x65fc2.c) | `omac1_aes_128_vector` | 将调用转交给 omac1\_aes\_vector。 | 已注释 | — |
| [0x65fda](0x65fda.c) | `omac1_aes_128` | 实现 omac1\_aes\_128：处理相关业务逻辑；调用 omac1\_aes\_128\_vector。 | 已确认（静态）、重点复核 | — |
| [0x65ff4](0x65ff4.c) | `omac1_aes_256` | 实现 omac1\_aes\_256：处理相关业务逻辑；调用 omac1\_aes\_vector。 | 已确认（静态）、重点复核 | — |
| [0x66014](0x66014.c) | `FUN_00066014` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6612c](0x6612c.c) | `ccmp_decrypt` | 实现 ccmp\_decrypt：处理相关业务逻辑；调用 dbg\_rtw\_malloc、\_rtw\_memset、FUN\_00066014、wpa\_hexdump、aes\_ccm\_ad，使用字符串 "ccmp\_decrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66276](0x66276.c) | `ccmp_get_pn` | 实现 ccmp\_get\_pn：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66290](0x66290.c) | `ccmp_encrypt` | 实现 ccmp\_encrypt：转换、编码或序列化数据；调用 dbg\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_00066014、wpa\_hexdump，使用字符串 "ccmp\_encrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x663dc](0x663dc.c) | `ccmp_encrypt_pv1` | 实现 ccmp\_encrypt\_pv1：转换、编码或序列化数据；调用 dbg\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、wpa\_hexdump、aes\_ccm\_ae，使用字符串 "ccmp\_encrypt\_pv1"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x665b8](0x665b8.c) | `ccmp_256_decrypt` | 实现 ccmp\_256\_decrypt：处理相关业务逻辑；调用 dbg\_rtw\_malloc、\_rtw\_memset、FUN\_00066014、wpa\_hexdump、aes\_ccm\_ad，使用字符串 "ccmp\_256\_decrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66700](0x66700.c) | `ccmp_256_encrypt` | 实现 ccmp\_256\_encrypt：转换、编码或序列化数据；调用 dbg\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_00066014、wpa\_hexdump，使用字符串 "ccmp\_256\_encrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66850](0x66850.c) | `FUN_00066850` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memcpy、wpa\_printf、qos，使用字符串 "pos - aad = %u, qos(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66960](0x66960.c) | `gcmp_decrypt` | 实现 gcmp\_decrypt：处理相关业务逻辑；调用 dbg\_rtw\_malloc、\_rtw\_memset、FUN\_00066850、wpa\_hexdump、aes\_gcm\_ad，使用字符串 "gcmp\_decrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66a94](0x66a94.c) | `gcmp_encrypt` | 实现 gcmp\_encrypt：转换、编码或序列化数据；调用 dbg\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_00066850、wpa\_hexdump，使用字符串 "gcmp\_encrypt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66bdc](0x66bdc.c) | `FUN_00066bdc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66c10](0x66c10.c) | `FUN_00066c10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、omac1\_aes\_vector、FUN\_00066bdc、\_rtw\_memset、os\_memdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66daa](0x66daa.c) | `aes_siv_encrypt` | 实现 aes\_siv\_encrypt：转换、编码或序列化数据；调用 FUN\_00066c10、\_rtw\_memcpy、aes\_ctr\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66e78](0x66e78.c) | `aes_siv_decrypt` | 实现 aes\_siv\_decrypt：处理相关业务逻辑；调用 \_rtw\_memcpy、aes\_ctr\_encrypt、FUN\_00066c10、os\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66f66](0x66f66.c) | `aes_ctr_encrypt` | 实现 aes\_ctr\_encrypt：转换、编码或序列化数据；调用 aes\_encrypt\_init、\_rtw\_memcpy、aes\_encrypt、aes\_encrypt\_deinit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66fee](0x66fee.c) | `aes_128_ctr_encrypt` | 将调用转交给 aes\_ctr\_encrypt。 | 已注释 | — |
| [0x67004](0x67004.c) | `FUN_00067004` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_0011bce8、UNK\_0011bde8，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67136](0x67136.c) | `_sha256_init` | 实现 \_sha256\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372。 | 已确认（静态）、重点复核 | — |
| [0x67194](0x67194.c) | `sha256_process` | 实现 sha256\_process：解析输入并执行相应处理流程；调用 FUN\_00067004、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67248](0x67248.c) | `sha256_done` | 实现 sha256\_done：处理相关业务逻辑；调用 CARRY4、FUN\_00067004，操作全局量 LAB\_000672c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6733a](0x6733a.c) | `sha256_vector` | 实现 sha256\_vector：处理相关业务逻辑；调用 \_sha256\_init、sha256\_process、sha256\_done，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67388](0x67388.c) | `hmac_sha256_vector` | 实现 hmac\_sha256\_vector：处理相关业务逻辑；调用 sha256\_vector、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6747a](0x6747a.c) | `hmac_sha256` | 实现 hmac\_sha256：处理相关业务逻辑；调用 hmac\_sha256\_vector。 | 已确认（静态）、重点复核 | — |
| [0x67498](0x67498.c) | `sha256_prf_bits` | 实现 sha256\_prf\_bits：处理相关业务逻辑；调用 os\_strlen、hmac\_sha256\_vector、\_rtw\_memcpy，操作全局量 LAB\_00067566，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x675a0](0x675a0.c) | `sha256_prf` | 将调用转交给 sha256\_prf\_bits，不传入参数。 | 已注释 | — |
| [0x675bc](0x675bc.c) | `os_memcmp` | 将调用转交给 \_rtw\_memcmp2，不传入参数。 | 已注释 | — |
| [0x675c4](0x675c4.c) | `os_memcmp_const` | 实现 os\_memcmp\_const：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x675ec](0x675ec.c) | `os_memdup` | 实现 os\_memdup：处理相关业务逻辑；调用 dbg\_rtw\_malloc、\_rtw\_memcpy，使用字符串 "os\_memdup"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6761c](0x6761c.c) | `os_strlen` | 实现 os\_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67632](0x67632.c) | `forced_memzero` | 将调用转交给 \_rtw\_memset。 | 已注释 | — |
| [0x6763e](0x6763e.c) | `bin_clear_free` | 实现 bin\_clear\_free：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "bin\_clear\_free"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67668](0x67668.c) | `wpa_printf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6766e](0x6766e.c) | `wpa_hexdump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67670](0x67670.c) | `wpa_hexdump_key` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67674](0x67674.c) | `_rtw_ccmp_encrypt` | 实现 \_rtw\_ccmp\_encrypt：转换、编码或序列化数据；调用 ccmp\_encrypt、ccmp\_256\_encrypt、\_rtw\_memcpy、dbg\_rtw\_mfree、printk，使用字符串 "\_rtw\_ccmp\_encrypt"，并访问全局量 LAB\_000676fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6772e](0x6772e.c) | `_rtw_ccmp_decrypt` | 实现 \_rtw\_ccmp\_decrypt：处理相关业务逻辑；调用 ccmp\_decrypt、ccmp\_256\_decrypt、\_rtw\_memcpy、dbg\_rtw\_mfree、RTW\_BUF\_DUMP\_SEL，使用字符串 "\_rtw\_ccmp\_decrypt"，并访问全局量 LAB\_00067748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x677ec](0x677ec.c) | `_rtw_gcmp_encrypt` | 实现 \_rtw\_gcmp\_encrypt：转换、编码或序列化数据；调用 gcmp\_encrypt、printk、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "%s%sRTW: Failed to encrypt GCMP frame"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67870](0x67870.c) | `_rtw_gcmp_decrypt` | 实现 \_rtw\_gcmp\_decrypt：处理相关业务逻辑；调用 gcmp\_decrypt、printk、GCMP、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "%s%sRTW: Failed to decrypt GCMP(%u) frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6790c](0x6790c.c) | `_bip_ccmp_protect` | 实现 \_bip\_ccmp\_protect：处理相关业务逻辑；调用 omac1\_aes\_128、printk、omac1\_aes\_256，使用字符串 "%s%sRTW: ERROR %s : omac1\_aes\_128 fail!"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x679c8](0x679c8.c) | `_bip_gcmp_protect` | 实现 \_bip\_gcmp\_protect：处理相关业务逻辑；调用 \_rtw\_memcpy、aes\_gmac、printk，使用字符串 "%s%sRTW: ERROR %s : aes\_gmac fail!"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67a60](0x67a60.c) | `timer_hdl` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x67a6a](0x67a6a.c) | `rtw_usleep_os` | 将调用转交给 usleep\_range。 | 已注释 | — |
| [0x67a74](0x67a74.c) | `rtw_msleep_os` | 实现 rtw\_msleep\_os：处理相关业务逻辑；调用 usleep\_range、msleep，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67a90](0x67a90.c) | `rtw_mdelay_os` | 实现 rtw\_mdelay\_os：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccb60。 | 已确认（静态）、重点复核 | — |
| [0x67ab8](0x67ab8.c) | `rtw_udelay_os` | 实现 rtw\_udelay\_os：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x67ac8](0x67ac8.c) | `FUN_00067ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_vfs\_read，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67b12](0x67b12.c) | `FUN_00067b12` | 内部函数：作为内部辅助例程执行数据处理；调用 filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、FUN\_00067ac8、filp\_close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67b8e](0x67b8e.c) | `rtw_pwctx_yield` | 将调用转交给 yield，不传入参数。 | 已注释 | — |
| [0x67b96](0x67b96.c) | `RTW_STATUS_CODE` | 实现 RTW\_STATUS\_CODE：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67b9c](0x67b9c.c) | `rtw_atoi` | 实现 rtw\_atoi：处理相关业务逻辑；调用 strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67bea](0x67bea.c) | `_rtw_vmalloc` | 将调用转交给 vmalloc，不传入参数。 | 已注释 | — |
| [0x67bf2](0x67bf2.c) | `_rtw_zvmalloc` | 实现 \_rtw\_zvmalloc：处理相关业务逻辑；调用 vmalloc、\_\_memzero，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67c10](0x67c10.c) | `_rtw_vmfree` | 将调用转交给 vfree，不传入参数。 | 已注释 | — |
| [0x67c18](0x67c18.c) | `_rtw_malloc` | 实现 \_rtw\_malloc：初始化、分配或创建对象并建立所需关联；调用 \_\_kmalloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67c48](0x67c48.c) | `_rtw_zmalloc` | 实现 \_rtw\_zmalloc：处理相关业务逻辑；调用 \_rtw\_malloc、\_\_memzero，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67c66](0x67c66.c) | `_rtw_mfree` | 将调用转交给 kfree，不传入参数。 | 已注释 | — |
| [0x67c6e](0x67c6e.c) | `_rtw_skb_alloc` | 实现 \_rtw\_skb\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_netdev\_alloc\_skb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67ca2](0x67ca2.c) | `_rtw_skb_free` | 将调用转交给 \_\_dev\_kfree\_skb\_any。 | 已注释 | — |
| [0x67cac](0x67cac.c) | `_rtw_skb_copy` | 实现 \_rtw\_skb\_copy：复制、移动或整理数据；调用 skb\_copy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67cdc](0x67cdc.c) | `_rtw_skb_clone` | 实现 \_rtw\_skb\_clone：复制、移动或整理数据；调用 skb\_clone，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67d0c](0x67d0c.c) | `_rtw_pskb_copy` | 实现 \_rtw\_pskb\_copy：复制、移动或整理数据；调用 \_\_pskb\_copy\_fclone，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67d48](0x67d48.c) | `_rtw_netif_rx` | 实现 \_rtw\_netif\_rx：处理相关业务逻辑；调用 netif\_rx，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67d54](0x67d54.c) | `_rtw_netif_receive_skb` | 实现 \_rtw\_netif\_receive\_skb：查询、读取或获取所需数据；调用 netif\_receive\_skb，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67d60](0x67d60.c) | `_rtw_napi_gro_receive` | 将调用转交给 napi\_gro\_receive，不传入参数。 | 已注释 | — |
| [0x67d68](0x67d68.c) | `_rtw_skb_queue_purge` | 实现 \_rtw\_skb\_queue\_purge：清理、释放相关资源或注销对象；调用 skb\_dequeue、\_\_dev\_kfree\_skb\_any，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67d84](0x67d84.c) | `rtw_mstat_dump` | 实现 rtw\_mstat\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ===================== MSTAT ========…"，并访问全局量 DAT\_001c6f04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67f4a](0x67f4a.c) | `rtw_mstat_update` | 实现 rtw\_mstat\_update：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_001c6f40、DAT\_001c6f04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68058](0x68058.c) | `match_mstat_sniff_rules` | 实现 match\_mstat\_sniff\_rules：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x680a2](0x680a2.c) | `dbg_rtw_vmalloc` | 实现 dbg\_rtw\_vmalloc：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、vmalloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6810a](0x6810a.c) | `dbg_rtw_zvmalloc` | 实现 dbg\_rtw\_zvmalloc：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、vmalloc、\_\_memzero，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68180](0x68180.c) | `dbg_rtw_vmfree` | 实现 dbg\_rtw\_vmfree：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、vfree、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x681e0](0x681e0.c) | `dbg_rtw_malloc` | 实现 dbg\_rtw\_malloc：初始化、分配或创建对象并建立所需关联；调用 match\_mstat\_sniff\_rules、printk、s、\_rtw\_malloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68248](0x68248.c) | `dbg_rtw_zmalloc` | 实现 dbg\_rtw\_zmalloc：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、\_rtw\_zmalloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x682b0](0x682b0.c) | `dbg_rtw_mfree` | 实现 dbg\_rtw\_mfree：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、kfree、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68310](0x68310.c) | `dbg_rtw_skb_alloc` | 实现 dbg\_rtw\_skb\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_netdev\_alloc\_skb、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "dbg\_rtw\_skb\_alloc"，并访问全局量 LAB\_00068380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x683c8](0x683c8.c) | `dbg_rtw_skb_free` | 实现 dbg\_rtw\_skb\_free：清理、释放相关资源或注销对象；调用 match\_mstat\_sniff\_rules、printk、\_\_dev\_kfree\_skb\_any、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68430](0x68430.c) | `dbg_rtw_skb_copy` | 实现 dbg\_rtw\_skb\_copy：复制、移动或整理数据；调用 skb\_copy、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "dbg\_rtw\_skb\_copy"，并访问全局量 LAB\_0006849e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x684e4](0x684e4.c) | `dbg_rtw_skb_clone` | 实现 dbg\_rtw\_skb\_clone：复制、移动或整理数据；调用 skb\_clone、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "dbg\_rtw\_skb\_clone"，并访问全局量 LAB\_00068552，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68598](0x68598.c) | `dbg_rtw_netif_rx` | 实现 dbg\_rtw\_netif\_rx：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、netif\_rx、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68608](0x68608.c) | `dbg_rtw_netif_receive_skb` | 实现 dbg\_rtw\_netif\_receive\_skb：查询、读取或获取所需数据；调用 match\_mstat\_sniff\_rules、printk、netif\_receive\_skb、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68678](0x68678.c) | `dbg_rtw_napi_gro_receive` | 实现 dbg\_rtw\_napi\_gro\_receive：查询、读取或获取所需数据；调用 match\_mstat\_sniff\_rules、printk、napi\_gro\_receive、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x686e8](0x686e8.c) | `dbg_rtw_skb_queue_purge` | 实现 dbg\_rtw\_skb\_queue\_purge：清理、释放相关资源或注销对象；调用 skb\_dequeue、match\_mstat\_sniff\_rules、printk、\_\_dev\_kfree\_skb\_any、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68768](0x68768.c) | `rtw_malloc2d` | 实现 rtw\_malloc2d：初始化、分配或创建对象并建立所需关联；调用 match\_mstat\_sniff\_rules、printk、s、\_rtw\_zmalloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68830](0x68830.c) | `rtw_mfree2d` | 实现 rtw\_mfree2d：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、s、kfree、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6889e](0x6889e.c) | `rtw_os_pkt_free` | 实现 rtw\_os\_pkt\_free：清理、释放相关资源或注销对象；调用 match\_mstat\_sniff\_rules、printk、\_\_dev\_kfree\_skb\_any、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68908](0x68908.c) | `rtw_os_pkt_copy` | 实现 rtw\_os\_pkt\_copy：复制、移动或整理数据；调用 skb\_copy、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "dbg\_rtw\_skb\_copy"，并访问全局量 LAB\_0006896a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x689b4](0x689b4.c) | `rtw_os_pkt_data` | 读取并返回 param\_1 偏移 0xa8 处的字段。 | 已注释 | — |
| [0x689ba](0x689ba.c) | `rtw_os_pkt_len` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x689be](0x689be.c) | `_rtw_memcpy` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x689c6](0x689c6.c) | `_rtw_memmove` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x689ce](0x689ce.c) | `_rtw_memcmp` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x689dc](0x689dc.c) | `_rtw_memcmp2` | 实现 \_rtw\_memcmp2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68a06](0x68a06.c) | `_rtw_memset` | 实现 \_rtw\_memset：处理相关业务逻辑；调用 memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68a12](0x68a12.c) | `_rtw_init_listhead` | 实现 \_rtw\_init\_listhead：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a18](0x68a18.c) | `rtw_is_list_empty` | 返回表达式 param\_1 == (int \*)\*param\_1 的值。 | 已注释 | — |
| [0x68a24](0x68a24.c) | `rtw_list_insert_head` | 实现 rtw\_list\_insert\_head：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a30](0x68a30.c) | `rtw_list_insert_tail` | 实现 rtw\_list\_insert\_tail：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a3c](0x68a3c.c) | `rtw_list_splice` | 实现 rtw\_list\_splice：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a58](0x68a58.c) | `rtw_list_splice_init` | 实现 rtw\_list\_splice\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a78](0x68a78.c) | `rtw_list_splice_tail` | 实现 rtw\_list\_splice\_tail：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a94](0x68a94.c) | `rtw_hlist_head_init` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x68a9a](0x68a9a.c) | `rtw_hlist_add_head` | 实现 rtw\_hlist\_add\_head：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68aa8](0x68aa8.c) | `rtw_hlist_del` | 实现 rtw\_hlist\_del：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200。 | 已确认（静态）、重点复核 | — |
| [0x68ac0](0x68ac0.c) | `rtw_hlist_add_head_rcu` | 实现 rtw\_hlist\_add\_head\_rcu：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68ace](0x68ace.c) | `rtw_hlist_del_rcu` | 实现 rtw\_hlist\_del\_rcu：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x68ae0](0x68ae0.c) | `rtw_init_timer` | 实现 rtw\_init\_timer：初始化、分配或创建对象并建立所需关联；调用 init\_timer\_key，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68afe](0x68afe.c) | `_rtw_init_sema` | 实现 \_rtw\_init\_sema：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68b0a](0x68b0a.c) | `_rtw_free_sema` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b0c](0x68b0c.c) | `_rtw_up_sema` | 将调用转交给 up，不传入参数。 | 已注释 | — |
| [0x68b14](0x68b14.c) | `_rtw_down_sema` | 实现 \_rtw\_down\_sema：处理相关业务逻辑；调用 down\_interruptible，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68b22](0x68b22.c) | `thread_exit` | 实现 thread\_exit：处理相关业务逻辑；调用 complete\_and\_exit、\_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"。 | 已确认（静态）、重点复核 | — |
| [0x68b2a](0x68b2a.c) | `_rtw_init_completion` | 实现 \_rtw\_init\_completion：初始化、分配或创建对象并建立所需关联；调用 \_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68b48](0x68b48.c) | `_rtw_wait_for_comp_timeout` | 将调用转交给 wait\_for\_completion\_timeout。 | 已注释 | — |
| [0x68b54](0x68b54.c) | `_rtw_wait_for_comp` | 将调用转交给 wait\_for\_completion，不传入参数。 | 已注释 | — |
| [0x68b5c](0x68b5c.c) | `_rtw_mutex_init` | 将调用转交给 \_\_mutex\_init。 | 已注释 | — |
| [0x68b74](0x68b74.c) | `_rtw_mutex_free` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b76](0x68b76.c) | `_rtw_spinlock_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b78](0x68b78.c) | `_rtw_spinlock_free` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b7a](0x68b7a.c) | `_rtw_spinlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b7c](0x68b7c.c) | `_rtw_spinunlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b7e](0x68b7e.c) | `_rtw_spinlock_ex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b80](0x68b80.c) | `_rtw_spinunlock_ex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b82](0x68b82.c) | `_rtw_init_queue` | 实现 \_rtw\_init\_queue：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68b88](0x68b88.c) | `_rtw_deinit_queue` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68b8a](0x68b8a.c) | `_rtw_queue_empty` | 返回表达式 param\_1 == (int \*)\*param\_1 的值。 | 已注释 | — |
| [0x68b96](0x68b96.c) | `rtw_end_of_queue_search` | 返回表达式 param\_2 == param\_1 的值。 | 已注释 | — |
| [0x68ba0](0x68ba0.c) | `_rtw_get_current_time` | 实现 \_rtw\_get\_current\_time：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68bac](0x68bac.c) | `_rtw_systime_to_ms` | 将调用转交给 jiffies\_to\_msecs，不传入参数。 | 已注释 | — |
| [0x68bb4](0x68bb4.c) | `_rtw_ms_to_systime` | 将调用转交给 \_\_msecs\_to\_jiffies，不传入参数。 | 已注释 | — |
| [0x68bbc](0x68bbc.c) | `_rtw_us_to_systime` | 将调用转交给 \_\_usecs\_to\_jiffies，不传入参数。 | 已注释 | — |
| [0x68bc4](0x68bc4.c) | `_rtw_get_passing_time_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x68bd8](0x68bd8.c) | `_rtw_get_remaining_time_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x68bec](0x68bec.c) | `_rtw_get_time_interval_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x68bf6](0x68bf6.c) | `_rtw_time_after` | 返回表达式 (uint)(param\_2 - param\_1) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x68bfc](0x68bfc.c) | `rtw_sptime_get` | 实现 rtw\_sptime\_get：查询、读取或获取所需数据；调用 ktime\_get\_ts64、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68c50](0x68c50.c) | `rtw_sptime_set` | 实现 rtw\_sptime\_set：设置、写入或发送数据；调用 SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68c98](0x68c98.c) | `rtw_sptime_zero` | 实现 rtw\_sptime\_zero：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68ca6](0x68ca6.c) | `rtw_sptime_cmp` | 实现 rtw\_sptime\_cmp：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68cce](0x68cce.c) | `rtw_sptime_eql` | 实现 rtw\_sptime\_eql：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68cfc](0x68cfc.c) | `rtw_sptime_is_zero` | 实现 rtw\_sptime\_is\_zero：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68d22](0x68d22.c) | `rtw_sptime_sub` | 实现 rtw\_sptime\_sub：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68d32](0x68d32.c) | `rtw_sptime_add` | 实现 rtw\_sptime\_add：设置、写入或发送数据；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68d42](0x68d42.c) | `rtw_sptime_to_ms` | 实现 rtw\_sptime\_to\_ms：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68da8](0x68da8.c) | `rtw_ms_to_sptime` | 实现 rtw\_ms\_to\_sptime：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68dc4](0x68dc4.c) | `rtw_sptime_to_us` | 实现 rtw\_sptime\_to\_us：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68e30](0x68e30.c) | `rtw_us_to_sptime` | 实现 rtw\_us\_to\_sptime：处理相关业务逻辑；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68e5e](0x68e5e.c) | `rtw_sptime_to_ns` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68e60](0x68e60.c) | `rtw_ns_to_sptime` | 实现 rtw\_ns\_to\_sptime：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68e66](0x68e66.c) | `rtw_sptime_diff_ms` | 将调用转交给 rtw\_sptime\_to\_ms。 | 已注释 | — |
| [0x68e74](0x68e74.c) | `rtw_sptime_pass_ms` | 实现 rtw\_sptime\_pass\_ms：处理相关业务逻辑；调用 rtw\_sptime\_get、rtw\_sptime\_to\_ms。 | 已确认（静态）、重点复核 | — |
| [0x68e94](0x68e94.c) | `rtw_sptime_diff_us` | 将调用转交给 rtw\_sptime\_to\_us。 | 已注释 | — |
| [0x68ea2](0x68ea2.c) | `rtw_sptime_pass_us` | 实现 rtw\_sptime\_pass\_us：处理相关业务逻辑；调用 rtw\_sptime\_get、rtw\_sptime\_to\_us。 | 已确认（静态）、重点复核 | — |
| [0x68ec2](0x68ec2.c) | `rtw_sptime_diff_ns` | 实现 rtw\_sptime\_diff\_ns：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68eca](0x68eca.c) | `rtw_sptime_pass_ns` | 实现 rtw\_sptime\_pass\_ns：处理相关业务逻辑；调用 rtw\_sptime\_get，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68ee6](0x68ee6.c) | `rtw_sleep_schedulable` | 实现 rtw\_sleep\_schedulable：执行同步、等待或加解锁操作；调用 schedule\_timeout，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68f1c](0x68f1c.c) | `rtw_yield_os` | 将调用转交给 yield，不传入参数。 | 已注释 | — |
| [0x68f24](0x68f24.c) | `rtw_pwctx_config` | 实现 rtw\_pwctx\_config：处理相关业务逻辑；操作全局量 PTR\_rtw\_msleep\_os\_0011bfbc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68f48](0x68f48.c) | `rtw_macaddr_is_larger` | 实现 rtw\_macaddr\_is\_larger：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68f74](0x68f74.c) | `rtw_suspend_lock_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f76](0x68f76.c) | `rtw_suspend_lock_uninit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f78](0x68f78.c) | `rtw_lock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f7a](0x68f7a.c) | `rtw_unlock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f7c](0x68f7c.c) | `rtw_resume_lock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f7e](0x68f7e.c) | `rtw_resume_unlock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f80](0x68f80.c) | `rtw_lock_suspend_timeout` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f82](0x68f82.c) | `rtw_lock_traffic_suspend_timeout` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x68f84](0x68f84.c) | `rtw_set_bit` | 将调用转交给 \_set\_bit，不传入参数。 | 已注释 | — |
| [0x68f8c](0x68f8c.c) | `rtw_clear_bit` | 将调用转交给 \_clear\_bit，不传入参数。 | 已注释 | — |
| [0x68f94](0x68f94.c) | `rtw_test_and_clear_bit` | 将调用转交给 \_test\_and\_clear\_bit，不传入参数。 | 已注释 | — |
| [0x68f9c](0x68f9c.c) | `ATOMIC_SET` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x68fa0](0x68fa0.c) | `ATOMIC_READ` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x68fa4](0x68fa4.c) | `ATOMIC_ADD` | 实现 ATOMIC\_ADD：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68fba](0x68fba.c) | `ATOMIC_SUB` | 实现 ATOMIC\_SUB：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68fd2](0x68fd2.c) | `ATOMIC_INC` | 实现 ATOMIC\_INC：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68fea](0x68fea.c) | `ATOMIC_DEC` | 实现 ATOMIC\_DEC：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69002](0x69002.c) | `ATOMIC_ADD_RETURN` | 实现 ATOMIC\_ADD\_RETURN：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6901a](0x6901a.c) | `ATOMIC_SUB_RETURN` | 实现 ATOMIC\_SUB\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69034](0x69034.c) | `ATOMIC_INC_RETURN` | 实现 ATOMIC\_INC\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6904e](0x6904e.c) | `ATOMIC_DEC_RETURN` | 实现 ATOMIC\_DEC\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69068](0x69068.c) | `ATOMIC_INC_UNLESS` | 实现 ATOMIC\_INC\_UNLESS：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_0006908c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69096](0x69096.c) | `rtw_is_dir_readable` | 实现 rtw\_is\_dir\_readable：检查条件或比较数据并返回判断结果；调用 kern\_path，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x690ae](0x690ae.c) | `rtw_is_file_readable` | 实现 rtw\_is\_file\_readable：检查条件或比较数据并返回判断结果；调用 FUN\_00067b12。 | 已确认（静态）、重点复核 | — |
| [0x690be](0x690be.c) | `rtw_is_file_readable_with_size` | 实现 rtw\_is\_file\_readable\_with\_size：检查条件或比较数据并返回判断结果；调用 FUN\_00067b12，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x690cc](0x690cc.c) | `rtw_readable_file_sz_chk` | 实现 rtw\_readable\_file\_sz\_chk：处理相关业务逻辑；调用 rtw\_is\_file\_readable\_with\_size，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x690ec](0x690ec.c) | `rtw_retrieve_from_file` | 实现 rtw\_retrieve\_from\_file：处理相关业务逻辑；调用 printk、filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、FUN\_00067ac8，使用字符串 "%s%sRTW: %s NULL pointer "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6921c](0x6921c.c) | `rtw_store_to_file` | 实现 rtw\_store\_to\_file：设置、写入或发送数据；调用 printk、filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、\_\_vfs\_write，使用字符串 "%s%sRTW: %s NULL pointer "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69384](0x69384.c) | `rtw_alloc_etherdev_with_old_priv` | 实现 rtw\_alloc\_etherdev\_with\_old\_priv：初始化、分配或创建对象并建立所需关联；调用 alloc\_etherdev\_mqs，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x693a4](0x693a4.c) | `rtw_alloc_etherdev` | 实现 rtw\_alloc\_etherdev：初始化、分配或创建对象并建立所需关联；调用 alloc\_etherdev\_mqs、match\_mstat\_sniff\_rules、printk、s、vmalloc，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69450](0x69450.c) | `rtw_free_netdev` | 实现 rtw\_free\_netdev：清理、释放相关资源或注销对象；调用 free\_netdev，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69462](0x69462.c) | `rtw_modular64` | 实现 rtw\_modular64：处理相关业务逻辑；调用 \_\_aeabi\_uidivmod、\_\_do\_div64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69488](0x69488.c) | `rtw_division64` | 实现 rtw\_division64：处理相关业务逻辑；调用 \_\_aeabi\_uidiv、\_\_do\_div64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x694ae](0x694ae.c) | `rtw_random32` | 将调用转交给 prandom\_u32，不传入参数。 | 已注释 | — |
| [0x694b6](0x694b6.c) | `rtw_buf_free` | 实现 rtw\_buf\_free：清理、释放相关资源或注销对象；调用 match\_mstat\_sniff\_rules、printk、s、kfree、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69534](0x69534.c) | `rtw_buf_update` | 实现 rtw\_buf\_update：设置、写入或发送数据；调用 match\_mstat\_sniff\_rules、printk、s、\_rtw\_malloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69644](0x69644.c) | `rtw_cbuf_full` | 返回表达式 param\_1\[1\] + -1 == \*param\_1 的值。 | 已注释 | — |
| [0x69654](0x69654.c) | `rtw_cbuf_empty` | 返回表达式 \*param\_1 == param\_1\[1\] 的值。 | 已注释 | — |
| [0x69662](0x69662.c) | `rtw_cbuf_push` | 实现 rtw\_cbuf\_push：设置、写入或发送数据；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69688](0x69688.c) | `rtw_cbuf_pop` | 实现 rtw\_cbuf\_pop：处理相关业务逻辑；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x696ac](0x696ac.c) | `rtw_cbuf_alloc` | 实现 rtw\_cbuf\_alloc：初始化、分配或创建对象并建立所需关联；调用 match\_mstat\_sniff\_rules、printk、s、\_rtw\_malloc、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69726](0x69726.c) | `rtw_cbuf_free` | 实现 rtw\_cbuf\_free：清理、释放相关资源或注销对象；调用 match\_mstat\_sniff\_rules、printk、s、kfree、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69790](0x69790.c) | `map_readN` | 实现 map\_readN：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memset、memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/osdep\_se…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69850](0x69850.c) | `map_read8` | 实现 map\_read8：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/osdep\_se…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x698b4](0x698b4.c) | `is_null` | 判断是否为 null。 | 已注释 | — |
| [0x698bc](0x698bc.c) | `is_all_null` | 判断是否为 all\_null。 | 已注释 | — |
| [0x698d8](0x698d8.c) | `is_eol` | 判断是否为 eol。 | 已注释 | — |
| [0x698e6](0x698e6.c) | `is_space` | 判断是否为 space。 | 已注释 | — |
| [0x698f4](0x698f4.c) | `is_decimal` | 判断是否为 decimal。 | 已注释 | — |
| [0x69902](0x69902.c) | `IsHexDigit` | 实现 IsHexDigit：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69922](0x69922.c) | `is_alpha` | 判断是否为 alpha。 | 已注释 | — |
| [0x69934](0x69934.c) | `alpha_to_upper` | 实现 alpha\_to\_upper：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69944](0x69944.c) | `hex2num_i` | 实现 hex2num\_i：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69972](0x69972.c) | `hex2byte_i` | 实现 hex2byte\_i：处理相关业务逻辑；调用 hex2num\_i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6999c](0x6999c.c) | `hexstr2bin` | 实现 hexstr2bin：处理相关业务逻辑；调用 hex2byte\_i，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x699ca](0x699ca.c) | `hwaddr_aton_i` | 实现 hwaddr\_aton\_i：处理相关业务逻辑；调用 hex2num\_i，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69a20](0x69a20.c) | `rtw_net_get_stats` | 实现 rtw\_net\_get\_stats：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x480、0x46c4、0x1108，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69a6a](0x69a6a.c) | `FUN_00069a6a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x130，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69a8e](0x69a8e.c) | `rtw_ethtool_get_sset_count` | 实现 rtw\_ethtool\_get\_sset\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69a9a](0x69a9a.c) | `rtw_ethtool_get_strings` | 实现 rtw\_ethtool\_get\_strings：查询、读取或获取所需数据；调用 memcpy，使用字符串 "rx\_packets"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69ab4](0x69ab4.c) | `rtw_ndev_notifier_call` | 实现 rtw\_ndev\_notifier\_call：处理相关业务逻辑；调用 FUN\_00069a6a、printk、s、rtw\_adapter\_proc\_replace，使用字符串 "%s%sRTW: %s(%s) state:%lu "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69b10](0x69b10.c) | `rtw_ndev_init` | 实现 rtw\_ndev\_init：初始化、分配或创建对象并建立所需关联；调用 printk、s、strncpy、rtw\_adapter\_proc\_init，使用字符串 "%s%sRTW: %s(%s) if%d mac\_addr=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69b94](0x69b94.c) | `rtw_ndev_uninit` | 实现 rtw\_ndev\_uninit：清理、释放相关资源或注销对象；调用 printk、s、rtw\_adapter\_proc\_deinit，使用字符串 "%s%sRTW: %s(%s) if%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69be4](0x69be4.c) | `rtw_net_set_mac_address` | 实现 rtw\_net\_set\_mac\_address：设置、写入或发送数据；调用 rtw\_check\_invalid\_mac\_address、printk、s、\_rtw\_memcpy、rtw\_hal\_set\_hw\_macaddr，使用字符串 "%s%sRTW: %s(%s): Invalid Mac Addr for %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d50](0x69d50.c) | `netdev_close` | 实现 netdev\_close：清理、释放相关资源或注销对象；调用 printk、s、netif\_tx\_stop\_all\_queues、LeaveAllPowerSaveMode、rtw\_disassoc\_cmd，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69e98](0x69e98.c) | `rtw_ethtool_get_stats` | 实现 rtw\_ethtool\_get\_stats：查询、读取或获取所需数据；调用 \_\_memzero，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69f06](0x69f06.c) | `rtw_ethtool_get_drvinfo` | 实现 rtw\_ethtool\_get\_drvinfo：查询、读取或获取所需数据；调用 strlcpy、scnprintf，使用字符串 "v5.14.2.1-48-g54206815b.20221004\_COEX20210319…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69fa0](0x69fa0.c) | `rtw_inet6addr_notifier_call` | 实现 rtw\_inet6addr\_notifier\_call：处理相关业务逻辑；调用 FUN\_00069a6a、\_rtw\_memcpy、printk、\_rtw\_memset，使用字符串 "%s%sRTW: %s: up IPv6 addrs: %pI6 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a070](0x6a070.c) | `rtw_inetaddr_notifier_call` | 实现 rtw\_inetaddr\_notifier\_call：处理相关业务逻辑；调用 FUN\_00069a6a、\_rtw\_memcpy、printk、\_rtw\_memset，使用字符串 "%s%sRTW: %s\[%s\]: up IP: %pI4 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a14c](0x6a14c.c) | `rtw_regsty_load_target_tx_power` | 实现 rtw\_regsty\_load\_target\_tx\_power：查询、读取或获取所需数据；操作全局量 DAT\_0017fbcc、DAT\_0017fbf4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a214](0x6a214.c) | `rtw_regsty_load_chplan` | 实现 rtw\_regsty\_load\_chplan：查询、读取或获取所需数据；调用 rtw\_chplan\_ioctl\_input\_mapping，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a246](0x6a246.c) | `rtw_regsty_load_alpha2` | 实现 rtw\_regsty\_load\_alpha2：查询、读取或获取所需数据；调用 strlen、strncmp、is\_alpha、\_rtw\_memcpy、printk，使用字符串 "00"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a30c](0x6a30c.c) | `rtw_regsty_load_excl_chs` | 实现 rtw\_regsty\_load\_excl\_chs：查询、读取或获取所需数据；操作全局量 DAT\_001c6f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a342](0x6a342.c) | `rtw_regsty_init_rx_ampdu_sz_limit` | 实现 rtw\_regsty\_init\_rx\_ampdu\_sz\_limit：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_0017fcf0、DAT\_0017fd00，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a3a8](0x6a3a8.c) | `loadparam` | 实现 loadparam：处理相关业务逻辑；调用 \_rtw\_memcpy、strlen、strncmp、is\_alpha、printk，使用字符串 "00"，并访问全局量 DAT\_0017fd74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6aab4](0x6aab4.c) | `rtw_classify8021d` | 实现 rtw\_classify8021d：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6aade](0x6aade.c) | `rtw_select_queue` | 实现 rtw\_select\_queue：查询、读取或获取所需数据；调用 rtw\_classify8021d、qos\_acm，操作全局量 DAT\_0011c1b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ab14](0x6ab14.c) | `rtw_os_recv_select_queue` | 实现 rtw\_os\_recv\_select\_queue：查询、读取或获取所需数据；操作全局量 DAT\_0011c1b0，根据条件分支处理，读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x6ab46](0x6ab46.c) | `rtw_ndev_notifier_register` | 将调用转交给 register\_netdevice\_notifier。 | 已注释 | — |
| [0x6ab54](0x6ab54.c) | `rtw_ndev_notifier_unregister` | 将调用转交给 unregister\_netdevice\_notifier。 | 已注释 | — |
| [0x6ab64](0x6ab64.c) | `rtw_init_netdev_name` | 实现 rtw\_init\_netdev\_name：初始化、分配或创建对象并建立所需关联；调用 dev\_alloc\_name、printk、netif\_carrier\_off，使用字符串 "%s%sRTW: ERROR dev\_alloc\_name, fail! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6aba0](0x6aba0.c) | `rtw_hook_if_ops` | 实现 rtw\_hook\_if\_ops：处理相关业务逻辑；操作全局量 PTR\_rtw\_ndev\_init\_0011c1c0，读写参数对象字段，使用常量 0x130。 | 已确认（静态）、重点复核 | — |
| [0x6abac](0x6abac.c) | `rtw_os_ndev_free` | 实现 rtw\_os\_ndev\_free：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_ndev\_res\_free、rtw\_free\_netdev，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6abca](0x6abca.c) | `rtw_init_netdev` | 实现 rtw\_init\_netdev：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_etherdev、rtw\_os\_ndev\_free、rtw\_alloc\_etherdev\_with\_old\_priv，操作全局量 PTR\_rtw\_ndev\_init\_0011c1c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ac40](0x6ac40.c) | `rtw_os_ndev_alloc` | 实现 rtw\_os\_ndev\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_netdev、warn\_slowpath\_null、rtw\_cfg80211\_ndev\_res\_alloc、rtw\_free\_netdev，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/os…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ac92](0x6ac92.c) | `rtw_os_ndev_register` | 实现 rtw\_os\_ndev\_register：初始化、分配或创建对象并建立所需关联；调用 netif\_napi\_add、rtw\_cfg80211\_ndev\_res\_register、netdev\_set\_default\_ethtool\_ops、rtw\_init\_netdev\_name、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/os…"，并访问全局量 LAB\_0006acdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6adcc](0x6adcc.c) | `rtw_os_ndev_unregister` | 实现 rtw\_os\_ndev\_unregister：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_ndev\_res\_unregister、unregister\_netdev、unregister\_netdevice\_queue、napi\_disable、netif\_napi\_del，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ae5e](0x6ae5e.c) | `rtw_os_ndev_init` | 实现 rtw\_os\_ndev\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_os\_ndev\_alloc、rtw\_os\_ndev\_register、rtw\_os\_ndev\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ae88](0x6ae88.c) | `rtw_os_ndev_deinit` | 实现 rtw\_os\_ndev\_deinit：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_unregister、rtw\_os\_ndev\_free。 | 已确认（静态）、重点复核 | — |
| [0x6ae98](0x6ae98.c) | `rtw_os_ndevs_alloc` | 实现 rtw\_os\_ndevs\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_dev\_res\_alloc、rtw\_os\_ndev\_alloc、warn\_slowpath\_null、rtw\_os\_ndev\_free、rtw\_cfg80211\_dev\_res\_free，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/os…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6af80](0x6af80.c) | `rtw_os_ndevs_free` | 实现 rtw\_os\_ndevs\_free：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_free、printk、CONFIG\_IFACE\_NUMBER、warn\_slowpath\_null、rtw\_cfg80211\_dev\_res\_free，使用字符串 "%s%sRTW: ERROR %s %d &gt;= CONFIG\_IFACE\_NUMBER(%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6affc](0x6affc.c) | `rtw_start_drv_threads` | 实现 rtw\_start\_drv\_threads：初始化、分配或创建对象并建立所需关联；调用 printk、s、kthread\_create\_on\_node、wake\_up\_process、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB\_0006b01c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b1ac](0x6b1ac.c) | `rtw_stop_drv_threads` | 实现 rtw\_stop\_drv\_threads：清理、释放相关资源或注销对象；调用 printk、s、rtw\_stop\_cmd\_thread、\_rtw\_up\_sema、kthread\_stop，使用字符串 "%s%sRTW: %s(%s) enter "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b238](0x6b238.c) | `rtw_init_default_value` | 实现 rtw\_init\_default\_value：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_registrypriv\_dev\_network、rtw\_update\_registrypriv\_dev\_network、rtw\_hal\_def\_value\_init、ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b380](0x6b380.c) | `devobj_init` | 实现 devobj\_init：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc、\_rtw\_mutex\_init、ATOMIC\_SET、rtw\_macid\_ctl\_init、\_rtw\_spinlock\_init，使用字符串 "devobj\_init"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b448](0x6b448.c) | `devobj_deinit` | 实现 devobj\_deinit：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_dev\_res\_free、\_rtw\_mutex\_free、rtw\_macid\_ctl\_deinit、\_rtw\_spinlock\_free、dbg\_rtw\_mfree，使用字符串 "devobj\_deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b4c4](0x6b4c4.c) | `rtw_rtnl_lock_needed` | 实现 rtw\_rtnl\_lock\_needed：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0xcb0、0xffffe01f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b4e2](0x6b4e2.c) | `rtw_set_rtnl_lock_holder` | 实现 rtw\_set\_rtnl\_lock\_holder：执行同步、等待或加解锁操作；调用 rtnl\_is\_locked、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/os…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b50e](0x6b50e.c) | `rtw_reset_drv_sw` | 实现 rtw\_reset\_drv\_sw：清理、释放相关资源或注销对象；调用 rtw\_hal\_def\_value\_init、ATOMIC\_READ、ATOMIC\_SET、rtw\_mi\_update\_iface\_status、rtw\_hal\_sreset\_reset\_value，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b5dc](0x6b5dc.c) | `rtw_init_drv_sw` | 实现 rtw\_init\_drv\_sw：初始化、分配或创建对象并建立所需关联；调用 \_\_aeabi\_uidiv、rtw\_init\_default\_value、rtw\_init\_cmd\_priv、rtw\_init\_evt\_priv、rtw\_hal\_rfpath\_init，使用字符串 "%s%sRTW: ERROR Can\\'t init init\_wifi\_display\_…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b8a0](0x6b8a0.c) | `rtw_cancel_all_timer` | 实现 rtw\_cancel\_all\_timer：处理相关业务逻辑；调用 del\_timer、rtw\_clear\_scan\_deny、rtw\_hal\_dm\_deinit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b906](0x6b906.c) | `rtw_free_drv_sw` | 实现 rtw\_free\_drv\_sw：清理、释放相关资源或注销对象；调用 del\_timer、\_rtw\_spinlock\_free、free\_mlme\_ext\_priv、rtw\_free\_cmd\_priv、rtw\_free\_evt\_priv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b9b8](0x6b9b8.c) | `rtw_intf_start` | 实现 rtw\_intf\_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x469c、0x4558、0x833a，反编译提示：通过 param\_1 + 0x469c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x6b9d6](0x6b9d6.c) | `rtw_intf_stop` | 实现 rtw\_intf\_stop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x46a0、0x4558、0x833a，反编译提示：通过 param\_1 + 0x46a0 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x6b9f4](0x6b9f4.c) | `rtw_inetaddr_notifier_register` | 实现 rtw\_inetaddr\_notifier\_register：初始化、分配或创建对象并建立所需关联；调用 printk、register\_inetaddr\_notifier、register\_inet6addr\_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT\_0017fe58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ba3c](0x6ba3c.c) | `rtw_inetaddr_notifier_unregister` | 实现 rtw\_inetaddr\_notifier\_unregister：清理、释放相关资源或注销对象；调用 printk、unregister\_inetaddr\_notifier、unregister\_inet6addr\_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT\_0017fe58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ba84](0x6ba84.c) | `rtw_os_ndevs_register` | 实现 rtw\_os\_ndevs\_register：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_dev\_res\_register、rtw\_os\_ndev\_register、warn\_slowpath\_null、rtw\_os\_ndev\_unregister、rtw\_cfg80211\_dev\_res\_unregister，使用字符串 "wlan%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6bb80](0x6bb80.c) | `rtw_os_ndevs_unregister` | 实现 rtw\_os\_ndevs\_unregister：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_unregister、rtw\_cfg80211\_dev\_res\_unregister，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bb9c](0x6bb9c.c) | `rtw_os_ndevs_init` | 实现 rtw\_os\_ndevs\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_os\_ndevs\_alloc、rtw\_os\_ndevs\_register、rtw\_os\_ndevs\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bbc2](0x6bbc2.c) | `rtw_os_ndevs_deinit` | 实现 rtw\_os\_ndevs\_deinit：清理、释放相关资源或注销对象；调用 rtw\_os\_ndevs\_unregister、rtw\_os\_ndevs\_free。 | 已确认（静态）、重点复核 | — |
| [0x6bbd2](0x6bbd2.c) | `netdev_br_init` | 实现 netdev\_br\_init：初始化、分配或创建对象并建立所需关联；调用 dev\_get\_by\_name、printk、s、disableIRQinterrupts，使用字符串 "%s%sRTW: %s(%s) can\\'t get bridge dev by name…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bcb4](0x6bcb4.c) | `_netdev_open` | 实现 \_netdev\_open：初始化、分配或创建对象并建立所需关联；调用 printk、s、ATOMIC\_SET、rtw\_hal\_init、napi\_disable，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6bed0](0x6bed0.c) | `netdev_open` | 实现 netdev\_open：初始化、分配或创建对象并建立所需关联；调用 printk、mutex\_lock\_interruptible、\_netdev\_open、mutex\_unlock，使用字符串 "%s%sRTW: \[WARN\] %s %s failed, bInSuspend=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bf40](0x6bf40.c) | `rtw_ips_dev_unload` | 实现 rtw\_ips\_dev\_unload：清理、释放相关资源或注销对象；调用 printk、rtw\_hal\_set\_hwreg、rtw\_intf\_stop、ATOMIC\_READ、rtw\_hal\_deinit，使用字符串 "%s%sRTW: ====&gt; %s... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bf98](0x6bf98.c) | `pm_netdev_open` | 实现 pm\_netdev\_open：初始化、分配或创建对象并建立所需关联；调用 mutex\_lock\_interruptible、\_netdev\_open、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bfc6](0x6bfc6.c) | `pm_netdev_close` | 将调用转交给 netdev\_close，不传入参数。 | 已注释 | — |
| [0x6bfce](0x6bfce.c) | `rtw_ndev_destructor` | 实现 rtw\_ndev\_destructor：清理、释放相关资源或注销对象；调用 printk、s、dbg\_rtw\_mfree、free\_netdev，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c028](0x6c028.c) | `rtw_dev_unload` | 实现 rtw\_dev\_unload：清理、释放相关资源或注销对象；调用 printk、s、ATOMIC\_SET、rtw\_ack\_tx\_done、rtw\_intf\_stop，使用字符串 "%s%sRTW: ==&gt; %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c1e0](0x6c1e0.c) | `rtw_suspend_free_assoc_resource` | 实现 rtw\_suspend\_free\_assoc\_resource：清理、释放相关资源或注销对象；调用 printk、s、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_set\_to\_roam，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，并访问全局量 LAB\_0006c292，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c3c0](0x6c3c0.c) | `rtw_suspend_normal` | 实现 rtw\_suspend\_normal：处理相关业务逻辑；调用 printk、s、rtw\_btcoex\_SuspendNotify、rtw\_mi\_netif\_caroff\_qstop、rtw\_mi\_suspend\_free\_assoc\_resource，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c494](0x6c494.c) | `rtw_suspend_common` | 实现 rtw\_suspend\_common：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、s、rtw\_msleep\_os、ATOMIC\_READ，使用字符串 "%s%sRTW: suspend start "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c684](0x6c684.c) | `rtw_mi_resume_process_normal` | 实现 rtw\_mi\_resume\_process\_normal：解析输入并执行相应处理流程；调用 rtw\_is\_adapter\_up、printk、s、rtw\_ap\_restore\_network、rtw\_roaming，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c7bc](0x6c7bc.c) | `rtw_resume_process_normal` | 实现 rtw\_resume\_process\_normal：解析输入并执行相应处理流程；调用 printk、s、sdio\_init、ATOMIC\_SET、rtw\_hal\_disable\_interrupt，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c8fc](0x6c8fc.c) | `rtw_resume_common` | 实现 rtw\_resume\_common：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、s、rtw\_mi\_check\_status、rtw\_resume\_process\_normal，使用字符串 "%s%sRTW: resume start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c9e4](0x6c9e4.c) | `sd_sync_int_hdl` | 实现 sd\_sync\_int\_hdl：执行同步、等待或加解锁操作；调用 printk、rtw\_sdio\_set\_irq\_thd、sd\_int\_hdl，使用字符串 "%s%sRTW: %s primary adapter == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ca40](0x6ca40.c) | `rtw_sdio_suspend` | 实现 rtw\_sdio\_suspend：处理相关业务逻辑；调用 ATOMIC\_READ、printk、rtw\_suspend\_common、sdio\_get\_host\_pm\_caps、sdio\_set\_host\_pm\_flags，使用字符串 "%s%sRTW: %s bDriverStopped == \_TRUE "，并访问全局量 LAB\_0006cb72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cbb0](0x6cbb0.c) | `FUN_0006cbb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_disassoc\_cmd、free\_mlme\_ap\_info、rtw\_dev\_unload、printk、rtw\_free\_drv\_sw，使用字符串 "%s%sRTW: +r871xu\_dev\_remove, hw\_init\_complete…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cc3c](0x6cc3c.c) | `sdio_alloc_irq` | 实现 sdio\_alloc\_irq：初始化、分配或创建对象并建立所需关联；调用 sdio\_claim\_host、sdio\_claim\_irq、printk、FAIL、sdio\_release\_host，使用字符串 "%s%sRTW: %s: sdio\_claim\_irq -EBUSY "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cd14](0x6cd14.c) | `sd_intf_start` | 实现 sd\_intf\_start：初始化、分配或创建对象并建立所需关联；调用 printk、sdio\_alloc\_irq、rtw\_hal\_enable\_interrupt，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cd54](0x6cd54.c) | `sdio_free_irq` | 实现 sdio\_free\_irq：清理、释放相关资源或注销对象；调用 sdio\_claim\_host、sdio\_release\_irq、printk、FAIL、sdio\_release\_host，使用字符串 "%s%sRTW: %s: sdio\_release\_irq SUCCESS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6cdec](0x6cdec.c) | `sd_intf_stop` | 实现 sd\_intf\_stop：清理、释放相关资源或注销对象；调用 printk、rtw\_hal\_disable\_interrupt、sdio\_free\_irq，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ce2c](0x6ce2c.c) | `dump_sdio_card_info` | 实现 dump\_sdio\_card\_info：输出日志或调试信息；调用 seq\_printf、unknown、printk、warn\_slowpath\_null，使用字符串 "== SDIO Card Info == "，并访问全局量 LAB\_0006cf8a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6d37e](0x6d37e.c) | `sdio_init` | 实现 sdio\_init：初始化、分配或创建对象并建立所需关联；调用 sdio\_claim\_host、sdio\_enable\_func、sdio\_set\_block\_size、dump\_sdio\_card\_info、printk，使用字符串 "%s%sRTW: %s: sdio\_set\_block\_size FAIL(%d)! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d468](0x6d468.c) | `sdio_deinit` | 实现 sdio\_deinit：清理、释放相关资源或注销对象；调用 sdio\_claim\_host、sdio\_disable\_func、printk、sdio\_release\_host，使用字符串 "%s%sRTW: ERROR %s: sdio\_disable\_func(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d4c0](0x6d4c0.c) | `FUN_0006d4c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sdio\_deinit、sdio\_free\_irq、devobj\_deinit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d4de](0x6d4de.c) | `rtw_dev_remove` | 实现 rtw\_dev\_remove：清理、释放相关资源或注销对象；调用 rtw\_os\_ndevs\_unregister、ATOMIC\_READ、sdio\_claim\_host、sdio\_readb、sdio\_release\_host，使用字符串 "%s%sRTW: %s: device had been removed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d5a8](0x6d5a8.c) | `sdio_get_num_of_func` | 读取并返回 param\_1 偏移 0xcf8 处的字段。 | 已注释 | — |
| [0x6d5ae](0x6d5ae.c) | `rtw_set_hal_ops` | 实现 rtw\_set\_hal\_ops：设置、写入或发送数据；调用 rtw\_hal\_data\_init、rtl8821cs\_set\_hal\_ops、rtw\_hal\_ops\_check、hal\_spec\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d5ec](0x6d5ec.c) | `rtw_sdio_primary_adapter_init` | 实现 rtw\_sdio\_primary\_adapter\_init：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zvmalloc、loadparam、ATOMIC\_SET、rtw\_set\_hal\_ops、rtw\_init\_io\_priv，使用字符串 "rtw\_sdio\_primary\_adapter\_init"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d784](0x6d784.c) | `rtw_drv_init` | 实现 rtw\_drv\_init：初始化、分配或创建对象并建立所需关联；调用 devobj\_init、sdio\_init、printk、rtw\_reset\_continual\_io\_error、rtw\_sdio\_primary\_adapter\_init，使用字符串 "%s%sRTW: CHIP TYPE: RTL8821C "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d84a](0x6d84a.c) | `rtw_resume_process` | 实现 rtw\_resume\_process：解析输入并执行相应处理流程；调用 printk、rtw\_resume\_common，使用字符串 "%s%sRTW: %s bInSuspend = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d8a0](0x6d8a0.c) | `rtw_sdio_resume` | 实现 rtw\_sdio\_resume：处理相关业务逻辑；调用 printk、s、rtw\_resume\_lock\_suspend、rtw\_resume\_process、rtw\_resume\_unlock\_suspend，使用字符串 "%s%sRTW: ==&gt; %s (%s:%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d95c](0x6d95c.c) | `FUN_0006d95c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd08、0xffffe01f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d97c](0x6d97c.c) | `rtw_is_sdio30` | 实现 rtw\_is\_sdio30：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xd14，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d98a](0x6d98a.c) | `rtw_sdio_set_irq_thd` | 将 param\_2 写入 param\_1 偏移 0xd08 处的字段。 | 已注释 | — |
| [0x6d990](0x6d990.c) | `_sd_read` | 实现 \_sd\_read：查询、读取或获取所需数据；调用 ATOMIC\_READ、sdio\_readb、printk、sdio\_memcpy\_fromio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6da90](0x6da90.c) | `sd_read` | 实现 sd\_read：查询、读取或获取所需数据；调用 ATOMIC\_READ、FUN\_0006d95c、\_sd\_read、sdio\_claim\_host、sdio\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6daee](0x6daee.c) | `_sd_write` | 实现 \_sd\_write：设置、写入或发送数据；调用 ATOMIC\_READ、sdio\_writeb、printk、sdio\_memcpy\_toio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x val=…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6dbc4](0x6dbc4.c) | `sd_write` | 实现 sd\_write：设置、写入或发送数据；调用 ATOMIC\_READ、FUN\_0006d95c、\_sd\_write、sdio\_claim\_host、sdio\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6dc22](0x6dc22.c) | `rtw_sdio_raw_read` | 实现 rtw\_sdio\_raw\_read：查询、读取或获取所需数据；调用 FUN\_0006d95c、sdio\_claim\_host、sdio\_memcpy\_fromio、sdio\_readsb、sdio\_readb，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/sd…"，并访问全局量 LAB\_0006dde6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6de10](0x6de10.c) | `rtw_sdio_raw_write` | 实现 rtw\_sdio\_raw\_write：设置、写入或发送数据；调用 FUN\_0006d95c、sdio\_claim\_host、sdio\_memcpy\_toio、sdio\_writesb、sdio\_writeb，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/sd…"，并访问全局量 LAB\_0006dfd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6dffc](0x6dffc.c) | `rtw_wx_priv_null` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x6e002](0x6e002.c) | `rtw_wx_set_mtk_wps_probe_ie` | 直接返回常量 0。 | 已注释 | — |
| [0x6e006](0x6e006.c) | `rtw_wx_get_sensitivity` | 直接返回常量 0。 | 已注释 | — |
| [0x6e00a](0x6e00a.c) | `rtw_wx_set_mtk_wps_ie` | 直接返回常量 0。 | 已注释 | — |
| [0x6e00e](0x6e00e.c) | `rtw_tdls` | 直接返回常量 0。 | 已注释 | — |
| [0x6e012](0x6e012.c) | `rtw_tdls_get` | 直接返回常量 0。 | 已注释 | — |
| [0x6e016](0x6e016.c) | `FUN_0006e016` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0x7ff、0x7fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e02e](0x6e02e.c) | `rtw_test` | 实现 rtw\_test：检查条件或比较数据并返回判断结果；调用 printk、dbg\_rtw\_zmalloc、CARRY4、arm\_copy\_from\_user、strsep，使用字符串 "%s%sRTW: +%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6e3c6](0x6e3c6.c) | `rtw_pm_set` | 实现 rtw\_pm\_set：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、sscanf、rtw\_pm\_set\_lps\_level、rtw\_pm\_set\_ips，使用字符串 "%s%sRTW: \[%s\] extra = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e4a4](0x6e4a4.c) | `FUN_0006e4a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、macstr2num、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] data = %s "，并访问全局量 LAB\_0006e5d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e5ec](0x6e5ec.c) | `FUN_0006e5ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、printk、macstr2num、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] data = %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6e7a0](0x6e7a0.c) | `rtw_p2p_get2` | 实现 rtw\_p2p\_get2：查询、读取或获取所需数据；调用 dbg\_rtw\_malloc、CARRY4、arm\_copy\_from\_user、printk、\_rtw\_memcmp，使用字符串 "rtw\_p2p\_get2"，并访问全局量 LAB\_0006ecea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ed14](0x6ed14.c) | `rtw_p2p_get` | 实现 rtw\_p2p\_get：查询、读取或获取所需数据；调用 printk、\_rtw\_memcmp、sprintf、strlen、hal\_chk\_wl\_func，使用字符串 "%s%sRTW: \[%s\] extra = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f388](0x6f388.c) | `FUN_0006f388` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、\_rtw\_memset、key\_2char2num、\_rtw\_memcmp，使用字符串 "%s%sRTW: \[%s\] data = %s "，并访问全局量 LAB\_0006f5da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f7dc](0x6f7dc.c) | `rtw_p2p_set` | 实现 rtw\_p2p\_set：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_p2p\_enable、set\_channel\_bwmode、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] extra = %s "，并访问全局量 LAB\_0006f82c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70a44](0x70a44.c) | `rtw_wps_start` | 实现 rtw\_wps\_start：初始化、分配或创建对象并建立所需关联；调用 ATOMIC\_READ、arm\_copy\_from\_user、\_\_memzero、printk，使用字符串 "%s%sRTW: \[%s\] wps\_start = %d "，并访问全局量 LAB\_00070a96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x70af4](0x70af4.c) | `rtw_set_pid` | 实现 rtw\_set\_pid：设置、写入或发送数据；调用 ATOMIC\_READ、printk，使用字符串 "%s%sRTW: %s set pid\[%d\]=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70b8c](0x70b8c.c) | `FUN_00070b8c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、dbg\_rtw\_zmalloc、CARRY4、arm\_copy\_from\_user、rtw\_pm\_set\_lps，使用字符串 "rtw\_mp\_efuse\_get"，并访问全局量 LAB\_00070e2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72452](0x72452.c) | `rtw_priv_get` | 实现 rtw\_priv\_get：查询、读取或获取所需数据；调用 printk、ATOMIC\_READ、CARRY4、arm\_copy\_from\_user、\_rtw\_memset，使用字符串 "%s%sRTW: %s fail =&gt;(padapter-&gt;bup == \_FALSE …"，并访问全局量 LAB\_00074034，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75074](0x75074.c) | `rtw_priv_set` | 实现 rtw\_priv\_set：设置、写入或发送数据；调用 printk、ATOMIC\_READ、mutex\_lock\_interruptible、strcmp、rtw\_hal\_rcr\_set\_chk\_bssid，使用字符串 "%s%sRTW: %s fail =&gt;(padapter-&gt;bup == \_FALSE …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75300](0x75300.c) | `rtw_wx_read_rf` | 实现 rtw\_wx\_read\_rf：查询、读取或获取所需数据；调用 rtw\_hal\_read\_rfreg、sprintf，使用字符串 "0x%05x"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7532c](0x7532c.c) | `rtw_wx_write_rf` | 实现 rtw\_wx\_write\_rf：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75352](0x75352.c) | `rtw_wx_read32` | 实现 rtw\_wx\_read32：查询、读取或获取所需数据；调用 dbg\_rtw\_malloc、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_read8，使用字符串 "rtw\_wx\_read32"，并访问全局量 LAB\_00075408，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75500](0x75500.c) | `rtw_wx_write32` | 实现 rtw\_wx\_write32：设置、写入或发送数据；调用 sscanf、\_rtw\_write16、printk、\_rtw\_write32、\_rtw\_write8，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75638](0x75638.c) | `rtw_dbg_port` | 实现 rtw\_dbg\_port：处理相关业务逻辑；调用 \_rtw\_read16、printk、rtw\_read16、\_rtw\_read32、rtw\_read32，使用字符串 "%s%sRTW: rtw\_read16(0x%x)=0x%04x "，并访问全局量 LAB\_00076c4e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x772f2](0x772f2.c) | `rtw_wx_set_channel_plan` | 实现 rtw\_wx\_set\_channel\_plan：设置、写入或发送数据；调用 rtw\_chplan\_ioctl\_input\_mapping、rtw\_set\_channel\_plan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77324](0x77324.c) | `rtw_get_ap_info` | 实现 rtw\_get\_ap\_info：查询、读取或获取所需数据；调用 printk、ATOMIC\_READ、rtw\_msleep\_os、arm\_copy\_from\_user、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: +rtw\_get\_aplist\_info "，并访问全局量 LAB\_00077470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77540](0x77540.c) | `indicate_wx_scan_complete_event` | 实现 indicate\_wx\_scan\_complete\_event：解析输入并执行相应处理流程；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |
| [0x77554](0x77554.c) | `rtw_indicate_wx_assoc_event` | 实现 rtw\_indicate\_wx\_assoc\_event：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: assoc success "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x775ae](0x775ae.c) | `rtw_indicate_wx_disassoc_event` | 实现 rtw\_indicate\_wx\_disassoc\_event：处理相关业务逻辑；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |
| [0x775d4](0x775d4.c) | `rtw_ioctl` | 实现 rtw\_ioctl：处理相关业务逻辑；调用 rtw\_android\_priv\_cmd、printk、\_\_memzero、arm\_copy\_from\_user、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s:... "，并访问全局量 LAB\_000796f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x79e5c](0x79e5c.c) | `rtw_remainder_len` | 实现 rtw\_remainder\_len：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79e68](0x79e68.c) | `_rtw_open_pktfile` | 实现 \_rtw\_open\_pktfile：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79e7c](0x79e7c.c) | `_rtw_pktfile_read` | 实现 \_rtw\_pktfile\_read：查询、读取或获取所需数据；调用 rtw\_remainder\_len、skb\_copy\_bits，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79eb0](0x79eb0.c) | `rtw_endofpktfile` | 返回表达式 \*(int \*)(param\_1 + 4) == 0 的值。 | 已注释 | — |
| [0x79eba](0x79eba.c) | `rtw_set_tx_chksum_offload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x79ebc](0x79ebc.c) | `rtw_os_xmit_resource_alloc` | 实现 rtw\_os\_xmit\_resource\_alloc：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc，使用字符串 "rtw\_os\_xmit\_resource\_alloc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79ef2](0x79ef2.c) | `rtw_os_xmit_resource_free` | 实现 rtw\_os\_xmit\_resource\_free：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "rtw\_os\_xmit\_resource\_free"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79f18](0x79f18.c) | `dump_os_queue` | 实现 dump\_os\_queue：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "waked"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79fb4](0x79fb4.c) | `rtw_os_pkt_complete` | 将调用转交给 dbg\_rtw\_skb\_free。 | 已注释 | — |
| [0x79fcc](0x79fcc.c) | `rtw_os_xmit_complete` | 实现 rtw\_os\_xmit\_complete：处理相关业务逻辑；调用 rtw\_os\_pkt\_complete，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79fe2](0x79fe2.c) | `rtw_os_xmit_schedule` | 实现 rtw\_os\_xmit\_schedule：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a008](0x7a008.c) | `rtw_os_check_wakup_queue` | 实现 rtw\_os\_check\_wakup\_queue：检查条件或比较数据并返回判断结果；调用 netif\_wake\_subqueue，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a032](0x7a032.c) | `rtw_os_check_stop_queue` | 实现 rtw\_os\_check\_stop\_queue：检查条件或比较数据并返回判断结果；调用 disableIRQinterrupts，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a088](0x7a088.c) | `rtw_os_wake_queue_at_free_stainfo` | 实现 rtw\_os\_wake\_queue\_at\_free\_stainfo：清理、释放相关资源或注销对象；调用 netif\_wake\_subqueue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a0d6](0x7a0d6.c) | `_rtw_xmit_entry` | 实现 \_rtw\_xmit\_entry：处理相关业务逻辑；调用 rtw\_if\_up、rtw\_xmit、printk、rtw\_os\_pkt\_complete，使用字符串 "%s%sRTW: MP\_TX\_DROP\_OS\_FRAME "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a158](0x7a158.c) | `rtw_xmit_entry` | 实现 rtw\_xmit\_entry：处理相关业务逻辑；调用 rtw\_monitor\_xmit\_entry、rtw\_mstat\_update、\_rtw\_xmit\_entry，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a194](0x7a194.c) | `rtw_os_indicate_connect` | 实现 rtw\_os\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_indicate\_connect、rtw\_cfg80211\_ibss\_indicate\_connect、rtw\_indicate\_wx\_assoc\_event、netif\_carrier\_on、find\_vpid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a1ce](0x7a1ce.c) | `rtw_os_indicate_scan_done` | 实现 rtw\_os\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 rtw\_cfg80211\_indicate\_scan\_done、indicate\_wx\_scan\_complete\_event。 | 已确认（静态）、重点复核 | — |
| [0x7a1de](0x7a1de.c) | `rtw_reset_securitypriv` | 实现 rtw\_reset\_securitypriv：清理、释放相关资源或注销对象；调用 \_rtw\_memset、\_rtw\_memcpy、\_\_local\_bh\_enable\_ip、printk、s，使用字符串 "%s%sRTW: %s(%s) - End to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a31c](0x7a31c.c) | `rtw_os_indicate_disconnect` | 实现 rtw\_os\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 netif\_carrier\_off、rtw\_cfg80211\_indicate\_disconnect、rtw\_indicate\_wx\_disassoc\_event、rtw\_reset\_securitypriv\_cmd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a346](0x7a346.c) | `rtw_report_sec_ie` | 实现 rtw\_report\_sec\_ie：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、printk、s、builtin\_strncpy、ASSOCINFO，使用字符串 "rtw\_report\_sec\_ie"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a440](0x7a440.c) | `rtw_indicate_sta_assoc_event` | 实现 rtw\_indicate\_sta\_assoc\_event：处理相关业务逻辑；调用 \_rtw\_memcpy、printk，使用字符串 "%s%sRTW: +rtw\_indicate\_sta\_assoc\_event "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a4aa](0x7a4aa.c) | `rtw_indicate_sta_disassoc_event` | 实现 rtw\_indicate\_sta\_disassoc\_event：处理相关业务逻辑；调用 \_rtw\_memcpy、printk，使用字符串 "%s%sRTW: +rtw\_indicate\_sta\_disassoc\_event "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a514](0x7a514.c) | `FUN_0007a514` | 内部函数：作为内部辅助例程执行数据处理；调用 skb\_dequeue、dbg\_rtw\_netif\_receive\_skb、dbg\_rtw\_napi\_gro\_receive，使用字符串 "napi\_recv"，并访问全局量 LAB\_0007a550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a5ac](0x7a5ac.c) | `rtw_os_recvframe_duplicate_skb` | 实现 rtw\_os\_recvframe\_duplicate\_skb：处理相关业务逻辑；调用 printk、dbg\_rtw\_skb\_copy，使用字符串 "%s%sRTW: %s \[WARN\] skb == NULL, drop frag fra…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a65c](0x7a65c.c) | `rtw_os_alloc_recvframe` | 实现 rtw\_os\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_skb\_alloc、printk、dbg\_rtw\_skb\_clone、\_rtw\_memcpy，使用字符串 "rtw\_os\_alloc\_recvframe"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a7d0](0x7a7d0.c) | `rtw_os_free_recvframe` | 实现 rtw\_os\_free\_recvframe：清理、释放相关资源或注销对象；调用 rtw\_os\_pkt\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a7e2](0x7a7e2.c) | `rtw_os_recv_resource_init` | 实现 rtw\_os\_recv\_resource\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x10c、0x110、0x114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a7f8](0x7a7f8.c) | `rtw_os_recv_resource_alloc` | 实现 rtw\_os\_recv\_resource\_alloc：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7a800](0x7a800.c) | `rtw_os_recv_resource_free` | 实现 rtw\_os\_recv\_resource\_free：清理、释放相关资源或注销对象；调用 printk、dbg\_rtw\_skb\_queue\_purge、rtw\_os\_free\_recvframe，使用字符串 "%s%sRTW: WARN rx\_napi\_skb\_queue not empty "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a858](0x7a858.c) | `rtw_os_recvbuf_resource_alloc` | 实现 rtw\_os\_recvbuf\_resource\_alloc：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_skb\_alloc，使用字符串 "sdio\_init\_recvbuf\_with\_skb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a8c8](0x7a8c8.c) | `rtw_os_recvbuf_resource_free` | 实现 rtw\_os\_recvbuf\_resource\_free：清理、释放相关资源或注销对象；调用 dbg\_rtw\_skb\_free，使用字符串 "rtw\_os\_recvbuf\_resource\_free"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a8e8](0x7a8e8.c) | `rtw_os_alloc_msdu_pkt` | 实现 rtw\_os\_alloc\_msdu\_pkt：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_skb\_alloc、dbg\_rtw\_skb\_clone、printk、s、rtw\_skb\_clone，使用字符串 "rtw\_os\_alloc\_msdu\_pkt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a9f0](0x7a9f0.c) | `rtw_recv_napi_poll` | 实现 rtw\_recv\_napi\_poll：查询、读取或获取所需数据；调用 FUN\_0007a514、napi\_complete\_done、disableIRQinterrupts、\_\_napi\_schedule、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7aa4c](0x7aa4c.c) | `dynamic_napi_th_chk` | 实现 dynamic\_napi\_th\_chk：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2fc2、0x2fc4、0xca8。 | 已确认（静态）、重点复核 | — |
| [0x7aa76](0x7aa76.c) | `rtw_os_recv_indicate_pkt` | 实现 rtw\_os\_recv\_indicate\_pkt：查询、读取或获取所需数据；调用 nat25\_handle\_frame、eth\_type\_trans、rtw\_rx\_dbg\_monitor\_ip\_statistic、FUN\_0007a514、skb\_queue\_tail，使用字符串 "rtw\_os\_recv\_indicate\_pkt"，并访问全局量 LAB\_0007ab06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ab3c](0x7ab3c.c) | `rtw_handle_tkip_mic_err` | 实现 rtw\_handle\_tkip\_mic\_err：解析输入并执行相应处理流程；调用 \_rtw\_get\_current\_time、cfg80211\_michael\_mic\_failure、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7abfa](0x7abfa.c) | `rtw_rframe_set_os_pkt` | 实现 rtw\_rframe\_set\_os\_pkt：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ac16](0x7ac16.c) | `rtw_recv_indicatepkt` | 实现 rtw\_recv\_indicatepkt：查询、读取或获取所需数据；调用 rtw\_free\_recvframe、rtw\_os\_recv\_indicate\_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ac46](0x7ac46.c) | `rtw_os_read_port` | 将 0 写入 param\_2 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x7ac4c](0x7ac4c.c) | `cfg80211_rtw_mgmt_frame_register` | 实现 cfg80211\_rtw\_mgmt\_frame\_register：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x47ac、0xffffffef。 | 已确认（静态）、重点复核 | — |
| [0x7aca8](0x7aca8.c) | `FUN_0007aca8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memset、rtw\_ch2freq、rtw\_get\_center\_ch、\_\_ieee80211\_get\_channel、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/io…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ad58](0x7ad58.c) | `cfg80211_rtw_set_default_mgmt_key` | 实现 cfg80211\_rtw\_set\_default\_mgmt\_key：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ad9a](0x7ad9a.c) | `cfg80211_rtw_flush_pmksa` | 实现 cfg80211\_rtw\_flush\_pmksa：复制、移动或整理数据；调用 printk、s、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7adf0](0x7adf0.c) | `cfg80211_rtw_set_wiphy_params` | 实现 cfg80211\_rtw\_set\_wiphy\_params：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ae24](0x7ae24.c) | `FUN_0007ae24` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, nl80211\_auth\_type=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7aea8](0x7aea8.c) | `FUN_0007aea8` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, ucast=%d, cipher=0x%x "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7afa8](0x7afa8.c) | `cfg80211_rtw_change_bss` | 实现 cfg80211\_rtw\_change\_bss：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b02c](0x7b02c.c) | `cfg80211_rtw_set_default_key` | 实现 cfg80211\_rtw\_set\_default\_key：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d, unicast=%d, mul…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b0c4](0x7b0c4.c) | `cfg80211_rtw_del_key` | 实现 cfg80211\_rtw\_del\_key：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d, addr=%pM "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b124](0x7b124.c) | `rtw_cfg80211_monitor_if_set_mac_address` | 实现 rtw\_cfg80211\_monitor\_if\_set\_mac\_address：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b158](0x7b158.c) | `rtw_cfg80211_monitor_if_close` | 实现 rtw\_cfg80211\_monitor\_if\_close：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b18c](0x7b18c.c) | `rtw_cfg80211_monitor_if_open` | 实现 rtw\_cfg80211\_monitor\_if\_open：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b1c0](0x7b1c0.c) | `cfg80211_rtw_change_station` | 实现 cfg80211\_rtw\_change\_station：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b220](0x7b220.c) | `FUN_0007b220` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcmp、printk、BSSID、\_rtw\_memcpy，使用字符串 "%s%sRTW: BSSID(%02x:%02x:%02x:%02x:%02x:%02x)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b34a](0x7b34a.c) | `cfg80211_rtw_del_pmksa` | 实现 cfg80211\_rtw\_del\_pmksa：处理相关业务逻辑；调用 printk、s、\_rtw\_memcmp、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b4a8](0x7b4a8.c) | `FUN_0007b4a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dbg\_rtw\_mfree、dbg\_rtw\_malloc、s、rtw\_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b570](0x7b570.c) | `cfg80211_rtw_channel_switch` | 实现 cfg80211\_rtw\_channel\_switch：处理相关业务逻辑；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_ch2freq、printk、warn\_slowpath\_null、rtw\_get\_offset\_by\_chbw，使用字符串 "%s%sRTW: invalid channel:%d "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ba62](0x7ba62.c) | `cfg80211_rtw_set_mac_acl` | 实现 cfg80211\_rtw\_set\_mac\_acl：设置、写入或发送数据；调用 printk、s、rtw\_macaddr\_acl\_clear、rtw\_set\_macaddr\_acl、rtw\_acl\_add\_sta，使用字符串 "%s%sRTW: WARN %s(%s) params NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7bb40](0x7bb40.c) | `cfg80211_rtw_set_power_mgmt` | 实现 cfg80211\_rtw\_set\_power\_mgmt：设置、写入或发送数据；调用 printk、s、rtw\_lps\_ctrl\_wk\_cmd，使用字符串 "%s%sRTW: %s(%s) enabled:%u, timeout:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bb90](0x7bb90.c) | `cfg80211_rtw_mgmt_tx` | 实现 cfg80211\_rtw\_mgmt\_tx：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、ieee80211\_frequency\_to\_channel、\_rtw\_time\_after、\_rtw\_rfctl\_overlap\_radar\_detect\_ch、cfg80211\_mgmt\_tx\_status，使用字符串 "%s%sRTW: RTW\_Tx:tx\_ch=%d, no\_cck=%u, da=%02x:…"，并访问全局量 LAB\_0007bf58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c0b0](0x7c0b0.c) | `cfg80211_rtw_cancel_remain_on_channel` | 实现 cfg80211\_rtw\_cancel\_remain\_on\_channel：处理相关业务逻辑；调用 printk、s、del\_timer、rtw\_cancel\_roch\_cmd，使用字符串 "%s%sRTW: %s(%s)%s cookie:0x%llx "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c140](0x7c140.c) | `cfg80211_rtw_remain_on_channel` | 实现 cfg80211\_rtw\_remain\_on\_channel：处理相关业务逻辑；调用 ieee80211\_frequency\_to\_channel、ATOMIC\_INC\_RETURN、printk、s、rtw\_chset\_search\_ch，使用字符串 "%s%sRTW: %s(%s)%s ch:%u duration:%d, cookie:0…"，并访问全局量 LAB\_0007c1f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c44c](0x7c44c.c) | `cfg80211_rtw_set_pmksa` | 实现 cfg80211\_rtw\_set\_pmksa：设置、写入或发送数据；调用 printk、s、\_rtw\_memcmp、FUN\_0007b220、start\_clnt\_assoc，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c568](0x7c568.c) | `rtw_hostapd_acs_dump_survey` | 实现 rtw\_hostapd\_acs\_dump\_survey：输出日志或调试信息；调用 printk、\_rtw\_memset、rtw\_ch2freq、\_\_ieee80211\_get\_channel、rtw\_acs\_get\_clm\_ratio\_by\_ch\_idx，使用字符串 "%s%sRTW: %s: invial parameters. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c674](0x7c674.c) | `cfg80211_rtw_leave_ibss` | 实现 cfg80211\_rtw\_leave\_ibss：处理相关业务逻辑；调用 printk、s、rtw\_set\_to\_roam、rtw\_scan\_abort、LeaveAllPowerSaveMode，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c6f4](0x7c6f4.c) | `cfg80211_rtw_join_ibss` | 实现 cfg80211\_rtw\_join\_ibss：处理相关业务逻辑；调用 rtw\_ps\_deny、\_rtw\_pwr\_wakeup、\_rtw\_memset、\_rtw\_memcpy、FUN\_0007ae24，使用字符串 "cfg80211\_rtw\_join\_ibss"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c7dc](0x7c7dc.c) | `FUN_0007c7dc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw\_scan\_abort、rtw\_join\_abort\_timeout、LeaveAllPowerSaveMode、rtw\_disassoc\_cmd、printk，使用字符串 "%s%sRTW: %s...call rtw\_indicate\_disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c864](0x7c864.c) | `cfg80211_rtw_disconnect` | 实现 cfg80211\_rtw\_disconnect：清理、释放相关资源或注销对象；调用 printk、s、rtw\_set\_to\_roam、FUN\_0007c7dc，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c8e0](0x7c8e0.c) | `FUN_0007c8e0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_ieee802\_11\_parse\_elems、rtw\_rsne\_info\_parse、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c95a](0x7c95a.c) | `cfg80211_rtw_connect` | 实现 cfg80211\_rtw\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN\_0007c8e0、FUN\_0007c7dc、rtw\_ps\_deny，使用字符串 "%s%sRTW: =&gt;%s(%s) - Start to Connection "，并访问全局量 LAB\_0007ca72，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7d6f8](0x7d6f8.c) | `cfg80211_rtw_set_txq_params` | 实现 cfg80211\_rtw\_set\_txq\_params：设置、写入或发送数据；调用 set\_txq\_params\_cmd，操作全局量 LAB\_0007d748、LAB\_0007d762，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7d78a](0x7d78a.c) | `FUN_0007d78a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_desc\_rate\_to\_bitrate，操作全局量 LAB\_0007d7de、LAB\_0007d81c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d834](0x7d834.c) | `cfg80211_rtw_get_station` | 实现 cfg80211\_rtw\_get\_station：查询、读取或获取所需数据；调用 printk、s、rtw\_get\_stainfo、\_rtw\_memcmp、rtw\_get\_cur\_max\_rate，使用字符串 "%s%sRTW: %s(%s) mac==%p "，并访问全局量 LAB\_0007d892，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7da94](0x7da94.c) | `cfg80211_rtw_del_station` | 实现 cfg80211\_rtw\_del\_station：处理相关业务逻辑；调用 flush\_all\_cam\_entry、rtw\_sta\_flush、printk、s、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: +%s(%s) mac=%pM "，并访问全局量 LAB\_0007db1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dd48](0x7dd48.c) | `cfg80211_rtw_add_station` | 实现 cfg80211\_rtw\_add\_station：设置、写入或发送数据；调用 printk、s、rtw\_access\_ctrl，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7dde0](0x7dde0.c) | `cfg80211_rtw_stop_ap` | 实现 cfg80211\_rtw\_stop\_ap：清理、释放相关资源或注销对象；调用 printk、s、rtw\_stop\_ap\_cmd，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7de24](0x7de24.c) | `FUN_0007de24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_get\_wps\_ie、rtw\_get\_p2p\_ie，使用字符串 "%s%sRTW: %s beacon\_head\_len=%zu, beacon\_tail\_…"，并访问全局量 LAB\_0007df6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e080](0x7e080.c) | `cfg80211_rtw_change_beacon` | 实现 cfg80211\_rtw\_change\_beacon：处理相关业务逻辑；调用 printk、s、FUN\_0007b4a8、FUN\_0007de24，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e0dc](0x7e0dc.c) | `cfg80211_rtw_get_key` | 实现 cfg80211\_rtw\_get\_key：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: WARN %s(%s) unknown cipher:%u "，并访问全局量 LAB\_0007e194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e4d8](0x7e4d8.c) | `FUN_0007e4d8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 printk、strcmp、\_rtw\_memcpy、rtw\_set\_key、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_0007edf2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ee0c](0x7ee0c.c) | `cfg80211_rtw_change_iface` | 实现 cfg80211\_rtw\_change\_iface：处理相关业务逻辑；调用 printk、s、netdev\_open、\_rtw\_pwr\_wakeup、rtw\_ps\_deny，使用字符串 "%s%sRTW: %s(%s) type=%d, hw\_port:%d "，并访问全局量 LAB\_0007f08c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7f104](0x7f104.c) | `rtw_cfg80211_monitor_if_xmit_entry` | 实现 rtw\_cfg80211\_monitor\_if\_xmit\_entry：处理相关业务逻辑；调用 printk、s、rtw\_mstat\_update、\_rtw\_get\_current\_time、\_rtw\_time\_after，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB\_0007f15c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7f444](0x7f444.c) | `cfg80211_rtw_get_channel` | 实现 cfg80211\_rtw\_get\_channel：查询、读取或获取所需数据；调用 software\_udf、FUN\_0007aca8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f48c](0x7f48c.c) | `cfg80211_rtw_abort_scan` | 实现 cfg80211\_rtw\_abort\_scan：处理异常、断言或终止执行流程；调用 software\_udf、printk、s、rtw\_scan\_abort，使用字符串 "%s%sRTW: =&gt;%s(%s) - Abort Scan "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f50c](0x7f50c.c) | `cfg80211_rtw_get_txpower` | 实现 cfg80211\_rtw\_get\_txpower：查询、读取或获取所需数据；调用 software\_udf、rtw\_get\_oper\_txpwr\_max\_mbm、printk、s、rtw\_adapter\_get\_oper\_txpwr\_max\_mbm，使用字符串 "%s%sRTW: %s(%s) total max: %d mbm "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f5c0](0x7f5c0.c) | `cfg80211_rtw_set_txpower` | 实现 cfg80211\_rtw\_set\_txpower：设置、写入或发送数据；调用 software\_udf、printk、s、phy\_is\_txpwr\_user\_mbm\_valid、rtw\_run\_in\_thread\_cmd\_wait，使用字符串 "FIX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f7b0](0x7f7b0.c) | `cfg80211_rtw_set_monitor_channel` | 实现 cfg80211\_rtw\_set\_monitor\_channel：设置、写入或发送数据；调用 software\_udf、printk、warn\_slowpath\_null、s、rtw\_set\_chbw\_cmd，使用字符串 "%s%sRTW: unsupported cwidth:%u "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f8b8](0x7f8b8.c) | `cfg80211_rtw_del_virtual_intf` | 实现 cfg80211\_rtw\_del\_virtual\_intf：处理相关业务逻辑；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、unregister\_netdevice\_queue、printk、s，使用字符串 "%s%sRTW: %s(%s) remove monitor ndev "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f97c](0x7f97c.c) | `cfg80211_rtw_add_virtual_intf` | 实现 cfg80211\_rtw\_add\_virtual\_intf：设置、写入或发送数据；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、printk、s、alloc\_etherdev\_mqs，使用字符串 "%s%sRTW: %s(%s) name:%s, type:%d "，并访问全局量 LAB\_0007fbae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fd38](0x7fd38.c) | `FUN_0007fd38` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_is\_bw\_support、rtw\_ht\_use\_default\_setting、printk、warn\_slowpath\_null、rtw\_ht\_mcs\_rate，使用字符串 "%s%sRTW: \[warning\] rf\_type %d is not expected…"，并访问全局量 LAB\_0007fda8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7ff58](0x7ff58.c) | `rtw_cfg80211_allow_ch_switch_notify` | 直接返回常量 1。 | 已注释 | — |
| [0x7ff5c](0x7ff5c.c) | `rtw_cfg80211_ch_switch_notify` | 实现 rtw\_cfg80211\_ch\_switch\_notify：处理相关业务逻辑；调用 FUN\_0007aca8、cfg80211\_ch\_switch\_notify、cfg80211\_ch\_switch\_started\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ffa8](0x7ffa8.c) | `rtw_2g_channels_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7ffbc](0x7ffbc.c) | `rtw_5g_channels_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7ffd0](0x7ffd0.c) | `rtw_2g_rates_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7ffe0](0x7ffe0.c) | `rtw_5g_rates_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7fff0](0x7fff0.c) | `rtw_spt_band_alloc` | 实现 rtw\_spt\_band\_alloc：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zmalloc，使用字符串 "rtw\_spt\_band\_alloc"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80068](0x80068.c) | `rtw_spt_band_free` | 实现 rtw\_spt\_band\_free：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "rtw\_spt\_band\_free"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8009c](0x8009c.c) | `nl80211_iftype_to_rtw_network_type` | 实现 nl80211\_iftype\_to\_rtw\_network\_type：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x800c0](0x800c0.c) | `nl80211_iftype_to_rtw_mlme_state` | 实现 nl80211\_iftype\_to\_rtw\_mlme\_state：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x800ea](0x800ea.c) | `FUN_000800ea` | 内部函数：作为内部辅助例程执行数据处理；调用 nl80211\_iftype\_to\_rtw\_mlme\_state、nl80211\_iftype\_to\_rtw\_network\_type、warn\_slowpath\_null、printk、s，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/io…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x801c4](0x801c4.c) | `cfg80211_rtw_start_ap` | 实现 cfg80211\_rtw\_start\_ap：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN\_000800ea、rtw\_mi\_scan\_abort、rtw\_mi\_buddy\_set\_scan\_deny，使用字符串 "%s%sRTW: %s(%s) hidden\_ssid:%d, auth\_type:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80294](0x80294.c) | `cfg80211_rtw_add_key` | 实现 cfg80211\_rtw\_add\_key：设置、写入或发送数据；调用 printk、s、FUN\_000800ea、dbg\_rtw\_malloc、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) cipher=0x%x "，并访问全局量 LAB\_000802fa，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x81444](0x81444.c) | `rtw_cfg80211_inform_bss` | 实现 rtw\_cfg80211\_inform\_bss：处理相关业务逻辑；调用 dbg\_rtw\_zmalloc、printk、rtw\_get\_wapi\_ie、rtw\_ch2freq、\_\_ieee80211\_get\_channel，使用字符串 "rtw\_cfg80211\_inform\_bss"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x816f0](0x816f0.c) | `rtw_cfg80211_check_bss` | 实现 rtw\_cfg80211\_check\_bss：检查条件或比较数据并返回判断结果；调用 rtw\_ch2freq、\_\_ieee80211\_get\_channel、cfg80211\_get\_bss、cfg80211\_put\_bss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8176e](0x8176e.c) | `rtw_cfg80211_ibss_indicate_connect` | 实现 rtw\_cfg80211\_ibss\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw\_cfg80211\_check\_bss、warn\_slowpath\_null、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x819c0](0x819c0.c) | `rtw_cfg80211_indicate_connect` | 实现 rtw\_cfg80211\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、\_rtw\_p2p\_set\_role、warn\_slowpath\_null、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81d04](0x81d04.c) | `rtw_cfg80211_indicate_disconnect` | 实现 rtw\_cfg80211\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 printk、s、\_rtw\_p2p\_set\_role、cfg80211\_disconnected、cfg80211\_connect\_bss，使用字符串 "%s%sRTW: %s(%s) ,reason = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81ef4](0x81ef4.c) | `rtw_cfg80211_indicate_scan_done` | 实现 rtw\_cfg80211\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 \_\_memzero、cfg80211\_scan\_done、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: error wiphy compare "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81f78](0x81f78.c) | `rtw_cfg80211_wait_scan_req_empty` | 实现 rtw\_cfg80211\_wait\_scan\_req\_empty：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、rtw\_msleep\_os、printk，使用字符串 "%s%sRTW: %s(%s) pass\_ms:%u, timeout "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8201c](0x8201c.c) | `rtw_cfg80211_unlink_bss` | 实现 rtw\_cfg80211\_unlink\_bss：处理相关业务逻辑；调用 memcpy、cfg80211\_get\_bss、cfg80211\_unlink\_bss、printk、s，使用字符串 "%s%sRTW: %s(): cfg80211\_unlink %s!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x820b0](0x820b0.c) | `rtw_cfg80211_is_target_wps_scan` | 实现 rtw\_cfg80211\_is\_target\_wps\_scan：解析输入并执行相应处理流程；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x820e2](0x820e2.c) | `FUN_000820e2` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw\_cfg80211\_is\_target\_wps\_scan、\_\_local\_bh\_enable\_ip、rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、rtw\_mlme\_band\_check，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82214](0x82214.c) | `cfg80211_rtw_scan` | 实现 cfg80211\_rtw\_scan：解析输入并执行相应处理流程；调用 printk、s、get\_random\_bytes、print\_hex\_dump、\_rtw\_sitesurvey\_condition\_check，使用字符串 "%s%sRTW: %s(%s)%s "，并访问全局量 LAB\_00082820，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x82878](0x82878.c) | `rtw_cfg80211_surveydone_event_callback` | 将调用转交给 FUN\_000820e2。 | 已注释 | — |
| [0x82882](0x82882.c) | `rtw_cfg80211_is_connect_requested` | 实现 rtw\_cfg80211\_is\_connect\_requested：初始化、分配或创建对象并建立所需关联；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x828b4](0x828b4.c) | `rtw_cfg80211_pwr_mgmt` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4748) + 0xb2) 的值。 | 已注释 | — |
| [0x828c0](0x828c0.c) | `rtw_cfg80211_indicate_sta_assoc` | 实现 rtw\_cfg80211\_indicate\_sta\_assoc：处理相关业务逻辑；调用 printk、s、\_\_memzero、cfg80211\_new\_sta，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82944](0x82944.c) | `rtw_cfg80211_indicate_sta_disassoc` | 实现 rtw\_cfg80211\_indicate\_sta\_disassoc：处理相关业务逻辑；调用 printk、s、cfg80211\_del\_sta\_sinfo，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82994](0x82994.c) | `dump_station_parameters` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x82996](0x82996.c) | `rtw_sta_info_get_by_idx` | 实现 rtw\_sta\_info\_get\_by\_idx：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x829d2](0x829d2.c) | `cfg80211_rtw_dump_station` | 实现 cfg80211\_rtw\_dump\_station：输出日志或调试信息；调用 rtw\_sta\_info\_get\_by\_idx、\_\_local\_bh\_enable\_ip、\_rtw\_memcpy、\_rtw\_get\_passing\_time\_ms，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82a68](0x82a68.c) | `rtw_cfg80211_set_mgnt_wpsp2pie` | 实现 rtw\_cfg80211\_set\_mgnt\_wpsp2pie：设置、写入或发送数据；调用 rtw\_get\_wps\_ie、rtw\_get\_p2p\_ie、printk、dbg\_rtw\_mfree、dbg\_rtw\_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，并访问全局量 LAB\_00082c8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83108](0x83108.c) | `rtw_cfg80211_external_auth_request` | 实现 rtw\_cfg80211\_external\_auth\_request：处理相关业务逻辑；调用 memset、rtw\_ch2freq、get\_my\_bssid、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: external auth: with wpa\_supplicant p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x831f6](0x831f6.c) | `rtw_cfg80211_rx_probe_request` | 实现 rtw\_cfg80211\_rx\_probe\_request：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、cfg80211\_rx\_mgmt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83236](0x83236.c) | `rtw_cfg80211_rx_action_p2p` | 实现 rtw\_cfg80211\_rx\_action\_p2p：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_p2p\_check\_frames，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83326](0x83326.c) | `rtw_cfg80211_rx_p2p_action_public` | 实现 rtw\_cfg80211\_rx\_p2p\_action\_public：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_p2p\_check\_frames，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x834b8](0x834b8.c) | `rtw_cfg80211_rx_action` | 实现 rtw\_cfg80211\_rx\_action：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_action\_frame\_parse，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x835ea](0x835ea.c) | `rtw_cfg80211_rx_mframe` | 实现 rtw\_cfg80211\_rx\_mframe：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、cfg80211\_rx\_mgmt、printk、d，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x836ee](0x836ee.c) | `rtw_cfg80211_issue_p2p_provision_request` | 实现 rtw\_cfg80211\_issue\_p2p\_provision\_request：处理相关业务逻辑；调用 memset、printk、\_rtw\_memcpy、rtw\_get\_wps\_ie、rtw\_get\_wps\_attr\_content，使用字符串 "%s%sRTW: \[%s\] In "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83a7c](0x83a7c.c) | `rtw_cfg80211_set_is_roch` | 实现 rtw\_cfg80211\_set\_is\_roch：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83a8e](0x83a8e.c) | `rtw_cfg80211_get_is_roch` | 读取并返回 param\_1 偏移 0x40e0 处的字段。 | 已注释 | — |
| [0x83a96](0x83a96.c) | `rtw_cfg80211_is_ro_ch_once` | 返回表达式 \*(int \*)(param\_1 + 0x40e8) != 0 的值。 | 已注释 | — |
| [0x83aa4](0x83aa4.c) | `rtw_cfg80211_set_last_ro_ch_time` | 实现 rtw\_cfg80211\_set\_last\_ro\_ch\_time：设置、写入或发送数据；调用 \_rtw\_get\_current\_time，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83ac0](0x83ac0.c) | `rtw_cfg80211_get_last_ro_ch_passing_ms` | 将调用转交给 \_rtw\_get\_passing\_time\_ms。 | 已注释 | — |
| [0x83ace](0x83ace.c) | `rtw_cfg80211_iface_has_p2p_group_cap` | 直接返回常量 1。 | 已注释 | — |
| [0x83ad2](0x83ad2.c) | `rtw_cfg80211_is_p2p_scan` | 返回表达式 (\*(int \*)(param\_1 + 0x43e4) - 3U &amp; 0xfffffffd) == 0 的值。 | 已注释 | — |
| [0x83aea](0x83aea.c) | `rtw_cfg80211_set_is_mgmt_tx` | 实现 rtw\_cfg80211\_set\_is\_mgmt\_tx：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83afe](0x83afe.c) | `rtw_cfg80211_get_is_mgmt_tx` | 读取并返回 param\_1 偏移 0x47b0 处的字段。 | 已注释 | — |
| [0x83b0a](0x83b0a.c) | `rtw_mgnt_tx_handler` | 实现 rtw\_mgnt\_tx\_handler：处理相关业务逻辑；调用 rtw\_mi\_update\_iface\_status、rtw\_btcoex\_ScanNotify、rtw\_mi\_check\_status、rtw\_leave\_opch、rtw\_get\_oper\_ch，操作全局量 LAB\_00083c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83ce2](0x83ce2.c) | `rtw_cfg80211_init_wdev_data` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x83ce4](0x83ce4.c) | `rtw_cfg80211_update_wiphy_max_txpower` | 实现 rtw\_cfg80211\_update\_wiphy\_max\_txpower：设置、写入或发送数据；调用 phy\_get\_txpwr\_by\_rate\_total\_max\_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83d92](0x83d92.c) | `rtw_cfg80211_external_auth_status` | 实现 rtw\_cfg80211\_external\_auth\_status：处理相关业务逻辑；调用 printk、s、rtw\_get\_stainfo、FUN\_0007b220、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84044](0x84044.c) | `rtw_wiphy_free` | 实现 rtw\_wiphy\_free：清理、释放相关资源或注销对象；调用 printk、s、rtw\_regd\_deinit、rtw\_spt\_band\_free、wiphy\_free，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x840b8](0x840b8.c) | `rtw_wiphy_alloc` | 实现 rtw\_wiphy\_alloc：初始化、分配或创建对象并建立所需关联；调用 wiphy\_new\_nm、printk、rtw\_regd\_init、\_rtw\_memcpy、\_rtw\_camctl\_chk\_cap，使用字符串 "%s%sRTW: ERROR Couldn\\'t allocate wiphy devic…"，并访问全局量 DAT\_001808a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84334](0x84334.c) | `rtw_wiphy_register` | 实现 rtw\_wiphy\_register：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw\_cfgvendor\_attach、wiphy\_register、software\_udf，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84400](0x84400.c) | `rtw_wiphy_unregister` | 实现 rtw\_wiphy\_unregister：清理、释放相关资源或注销对象；调用 printk、s、rtw\_cfgvendor\_detach、wiphy\_unregister，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84450](0x84450.c) | `rtw_wdev_alloc` | 实现 rtw\_wdev\_alloc：初始化、分配或创建对象并建立所需关联；调用 printk、s、dbg\_rtw\_zmalloc、\_rtw\_spinlock\_init、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: %s(padapter=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x845ac](0x845ac.c) | `rtw_wdev_free` | 实现 rtw\_wdev\_free：清理、释放相关资源或注销对象；调用 printk、s、\_rtw\_spinlock\_free、dbg\_rtw\_mfree、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(wdev=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84664](0x84664.c) | `rtw_wdev_unregister` | 实现 rtw\_wdev\_unregister：清理、释放相关资源或注销对象；调用 printk、s、rtw\_cfg80211\_indicate\_scan\_done、rtw\_cfg80211\_indicate\_disconnect、unregister\_netdev，使用字符串 "%s%sRTW: %s(wdev=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84730](0x84730.c) | `rtw_cfg80211_ndev_res_alloc` | 实现 rtw\_cfg80211\_ndev\_res\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_wdev\_alloc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84744](0x84744.c) | `rtw_cfg80211_ndev_res_free` | 实现 rtw\_cfg80211\_ndev\_res\_free：清理、释放相关资源或注销对象；调用 rtw\_wdev\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84758](0x84758.c) | `rtw_cfg80211_ndev_res_register` | 直接返回常量 1。 | 已注释 | — |
| [0x8475c](0x8475c.c) | `rtw_cfg80211_ndev_res_unregister` | 将调用转交给 rtw\_wdev\_unregister。 | 已注释 | — |
| [0x8476a](0x8476a.c) | `rtw_cfg80211_dev_res_alloc` | 实现 rtw\_cfg80211\_dev\_res\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_wiphy\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8478a](0x8478a.c) | `rtw_cfg80211_dev_res_free` | 实现 rtw\_cfg80211\_dev\_res\_free：清理、释放相关资源或注销对象；调用 rtw\_wiphy\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8479e](0x8479e.c) | `rtw_cfg80211_dev_res_register` | 实现 rtw\_cfg80211\_dev\_res\_register：初始化、分配或创建对象并建立所需关联；调用 rtw\_wiphy\_register，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x847b0](0x847b0.c) | `rtw_cfg80211_dev_res_unregister` | 将调用转交给 rtw\_wiphy\_unregister。 | 已注释 | — |
| [0x847bc](0x847bc.c) | `rtw_cfg80211_dev_get_total_txpwr_lmt_mbm` | 实现 rtw\_cfg80211\_dev\_get\_total\_txpwr\_lmt\_mbm：查询、读取或获取所需数据；调用 software\_udf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x847ca](0x847ca.c) | `rtw_cfg80211_dev_get_total_txpwr_target_mbm` | 实现 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm：查询、读取或获取所需数据；调用 software\_udf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x847d8](0x847d8.c) | `dbg_rtw_cfg80211_vendor_event_alloc` | 实现 dbg\_rtw\_cfg80211\_vendor\_event\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_cfg80211\_alloc\_event\_skb、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d), skb:%p, …"，并访问全局量 LAB\_00084812，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8486e](0x8486e.c) | `dbg_rtw_cfg80211_vendor_event` | 实现 dbg\_rtw\_cfg80211\_vendor\_event：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、\_\_cfg80211\_send\_event\_skb、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x848d8](0x848d8.c) | `dbg_rtw_cfg80211_vendor_cmd_alloc_reply_skb` | 实现 dbg\_rtw\_cfg80211\_vendor\_cmd\_alloc\_reply\_skb：初始化、分配或创建对象并建立所需关联；调用 \_\_cfg80211\_alloc\_reply\_skb、match\_mstat\_sniff\_rules、printk、s、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s(%d), skb:%p, …"，并访问全局量 LAB\_0008490e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84968](0x84968.c) | `dbg_rtw_cfg80211_vendor_cmd_reply` | 实现 dbg\_rtw\_cfg80211\_vendor\_cmd\_reply：处理相关业务逻辑；调用 match\_mstat\_sniff\_rules、printk、cfg80211\_vendor\_cmd\_reply、rtw\_mstat\_update，使用字符串 "%s%sRTW: DBG\_MEM\_ALLOC %s:%d %s, truesize=%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x849d4](0x849d4.c) | `rtw_cfgvendor_send_async_event` | 实现 rtw\_cfgvendor\_send\_async\_event：设置、写入或发送数据；调用 dbg\_rtw\_cfg80211\_vendor\_event\_alloc、printk、s、nla\_put\_nohdr、dbg\_rtw\_cfg80211\_vendor\_event，使用字符串 "rtw\_cfgvendor\_send\_async\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84a80](0x84a80.c) | `rtw_dev_get_feature_set` | 实现 rtw\_dev\_get\_feature\_set：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x104、0x2ada，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84aa4](0x84aa4.c) | `rtw_cfgvendor_get_feature_set` | 实现 rtw\_cfgvendor\_get\_feature\_set：查询、读取或获取所需数据；调用 rtw\_dev\_get\_feature\_set、dbg\_rtw\_cfg80211\_vendor\_cmd\_alloc\_reply\_skb、printk、s、nla\_put\_nohdr，使用字符串 "rtw\_cfgvendor\_send\_cmd\_reply"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84b58](0x84b58.c) | `rtw_dev_get_feature_set_matrix` | 实现 rtw\_dev\_get\_feature\_set\_matrix：查询、读取或获取所需数据；调用 dbg\_rtw\_malloc、printk、s、rtw\_dev\_get\_feature\_set，使用字符串 "rtw\_dev\_get\_feature\_set\_matrix"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84bdc](0x84bdc.c) | `rtw_cfgvendor_get_feature_set_matrix` | 实现 rtw\_cfgvendor\_get\_feature\_set\_matrix：查询、读取或获取所需数据；调用 rtw\_dev\_get\_feature\_set\_matrix、printk、s、dbg\_rtw\_cfg80211\_vendor\_cmd\_alloc\_reply\_skb、nla\_put，使用字符串 "%s%sRTW: ERROR %s(%s) Could not get feature l…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84d28](0x84d28.c) | `rtw_cfgvendor_attach` | 实现 rtw\_cfgvendor\_attach：处理相关业务逻辑；调用 printk、cmd，使用字符串 "%s%sRTW: Register RTW cfg80211 vendor cmd(0x%…"，并访问全局量 DAT\_0011f2a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84d7a](0x84d7a.c) | `rtw_cfgvendor_detach` | 实现 rtw\_cfgvendor\_detach：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: Vendor: Unregister RTW cfg80211 vend…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84db8](0x84db8.c) | `FUN_00084db8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_freq\_consecutive，操作全局量 LAB\_00084e42、LAB\_00084e20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84e88](0x84e88.c) | `rtw_chset_hook_os_channels` | 实现 rtw\_chset\_hook\_os\_channels：处理相关业务逻辑；调用 rtw\_ch2freq、\_\_ieee80211\_get\_channel、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/wi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x84ecc](0x84ecc.c) | `rtw_regd_is_wiphy_self_managed` | 实现 rtw\_regd\_is\_wiphy\_self\_managed：检查条件或比较数据并返回判断结果；调用 software\_udf、rtw\_rfctl\_is\_disable\_sw\_channel\_plan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84ede](0x84ede.c) | `rtw_update_wiphy_regd` | 实现 rtw\_update\_wiphy\_regd：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_ch2freq\_by\_band、printk、s，使用字符串 "rtw\_build\_wiphy\_regd"，并访问全局量 LAB\_00085140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x852d8](0x852d8.c) | `rtw_regd_init` | 实现 rtw\_regd\_init：初始化、分配或创建对象并建立所需关联；调用 software\_udf、rtw\_regd\_is\_wiphy\_self\_managed、\_rtw\_init\_listhead、\_rtw\_mutex\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8533a](0x8533a.c) | `rtw_regd_deinit` | 实现 rtw\_regd\_deinit：清理、释放相关资源或注销对象；调用 software\_udf、cancel\_work\_sync、mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、dbg\_rtw\_vmfree，使用字符串 "rtw\_regd\_async\_regd\_change\_list\_free"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x853c0](0x853c0.c) | `rtw_regd_change_complete_sync` | 实现 rtw\_regd\_change\_complete\_sync：执行同步、等待或加解锁操作；调用 rtw\_regd\_is\_wiphy\_self\_managed、rtnl\_lock、rtnl\_unlock、rtw\_update\_wiphy\_regd、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/wi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x854a8](0x854a8.c) | `async_regd_change_work_hdl` | 实现 async\_regd\_change\_work\_hdl：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_is\_list\_empty、mutex\_unlock、rtw\_regd\_change\_complete\_sync、dbg\_rtw\_mfree，使用字符串 "async\_regd\_change\_work\_hdl"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85514](0x85514.c) | `rtw_reg_notifier` | 实现 rtw\_reg\_notifier：处理相关业务逻辑；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85824](0x85824.c) | `rtw_regd_change_complete_async` | 实现 rtw\_regd\_change\_complete\_async：处理相关业务逻辑；调用 software\_udf、dbg\_rtw\_malloc、dbg\_rtw\_vmfree、\_rtw\_init\_listhead、mutex\_lock\_interruptible，使用字符串 "rtw\_regd\_change\_complete\_async"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8589c](0x8589c.c) | `rtw_android_cmdstr_to_num` | 实现 rtw\_android\_cmdstr\_to\_num：处理相关业务逻辑；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x858ca](0x858ca.c) | `rtw_android_get_rssi` | 实现 rtw\_android\_get\_rssi：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s rssi %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85900](0x85900.c) | `rtw_android_get_link_speed` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x85930](0x85930.c) | `rtw_android_get_macaddr` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x85964](0x85964.c) | `rtw_android_set_country` | 实现 rtw\_android\_set\_country：设置、写入或发送数据；调用 strlen、rtw\_set\_country，操作全局量 PTR\_s\_COUNTRY\_00180aec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85990](0x85990.c) | `rtw_android_get_p2p_dev_addr` | 实现 rtw\_android\_get\_p2p\_dev\_addr：查询、读取或获取所需数据；调用 \_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x859a4](0x859a4.c) | `rtw_android_set_block_scan` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x859ce](0x859ce.c) | `rtw_android_set_block` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x859f8](0x859f8.c) | `rtw_android_setband` | 实现 rtw\_android\_setband：处理相关业务逻辑；调用 strlen、sscanf、rtw\_set\_band，使用字符串 "%u"，并访问全局量 DAT\_00180ae4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85a46](0x85a46.c) | `rtw_android_getband` | 向有长度限制的缓冲区写入格式化文本（snprintf）。 | 已注释 | — |
| [0x85a66](0x85a66.c) | `rtw_android_set_miracast_mode` | 实现 rtw\_android\_set\_miracast\_mode：设置、写入或发送数据；调用 strlen、sscanf、get\_miracast\_mode\_str、printk，使用字符串 "%hhu"，并访问全局量 DAT\_00180b00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85af0](0x85af0.c) | `get_int_from_command` | 实现 get\_int\_from\_command：查询、读取或获取所需数据；调用 strlen、rtw\_atoi，操作全局量 LAB\_00085b10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x85b18](0x85b18.c) | `rtw_android_priv_cmd` | 实现 rtw\_android\_priv\_cmd：处理相关业务逻辑；调用 rtw\_lock\_suspend、\_\_memzero、rtw\_unlock\_suspend、arm\_copy\_from\_user、printk，使用字符串 "%s%sRTW: WARN %s: invalid private command (%d…"，并访问全局量 LAB\_00085c8c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x860b8](0x860b8.c) | `proc_get_dummy` | 直接返回常量 0。 | 已注释 | — |
| [0x860bc](0x860bc.c) | `proc_start_tx_power_idx` | 实现 proc\_start\_tx\_power\_idx：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x860c8](0x860c8.c) | `proc_stop_tx_power_idx` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x860ca](0x860ca.c) | `proc_next_tx_power_idx` | 实现 proc\_next\_tx\_power\_idx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x860fa](0x860fa.c) | `proc_start_txpwr_total_dbm` | 实现 proc\_start\_txpwr\_total\_dbm：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86106](0x86106.c) | `proc_stop_txpwr_total_dbm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x86108](0x86108.c) | `proc_next_txpwr_total_dbm` | 实现 proc\_next\_txpwr\_total\_dbm：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86126](0x86126.c) | `proc_set_acs` | 原样返回传入的 param\_3。 | 已注释 | — |
| [0x8612a](0x8612a.c) | `proc_get_halmac_info` | 实现 proc\_get\_halmac\_info：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_version、printk、seq\_printf，使用字符串 "%s%sRTW: version: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8619c](0x8619c.c) | `proc_get_ap_isolate` | 实现 proc\_get\_ap\_isolate：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x861e4](0x861e4.c) | `proc_get_wifi_spec` | 实现 proc\_get\_wifi\_spec：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: wifi\_spec=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86236](0x86236.c) | `proc_get_amsdu_mode` | 实现 proc\_get\_amsdu\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: amsdu mode: NON-SPP "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86330](0x86330.c) | `proc_get_wpas_info` | 实现 proc\_get\_wpas\_info：查询、读取或获取所需数据；调用 fi、android、printk、seq\_printf，使用字符串 "w1.fi (0)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x863a8](0x863a8.c) | `proc_get_tpt_mode` | 实现 proc\_get\_tpt\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: current tpt\_mode = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x863f2](0x863f2.c) | `proc_get_scan_deny` | 实现 proc\_get\_scan\_deny：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86468](0x86468.c) | `proc_get_scan_interval_thr` | 实现 proc\_get\_scan\_interval\_thr：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "%s%sRTW: scan interval threshold = %u ms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x864ba](0x864ba.c) | `proc_get_dynamic_agg_enable` | 实现 proc\_get\_dynamic\_agg\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: dynamic\_agg\_enable:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8650c](0x8650c.c) | `proc_get_napi_info` | 实现 proc\_get\_napi\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: NAPI disable "，并访问全局量 LAB\_000865e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x866da](0x866da.c) | `proc_get_tx_bw_mode` | 实现 proc\_get\_tx\_bw\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86814](0x86814.c) | `proc_get_tx_aclt_flags` | 实现 proc\_get\_tx\_aclt\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8685e](0x8685e.c) | `proc_get_udpport` | 实现 proc\_get\_udpport：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x868b0](0x868b0.c) | `proc_get_dfs_ch_sel_d_flags` | 实现 proc\_get\_dfs\_ch\_sel\_d\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x868fa](0x868fa.c) | `proc_get_dfs_ch_sel_e_flags` | 实现 proc\_get\_dfs\_ch\_sel\_e\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86944](0x86944.c) | `proc_get_dfs_test_case` | 实现 proc\_get\_dfs\_test\_case：检查条件或比较数据并返回判断结果；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-24s %-19s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x869f2](0x869f2.c) | `proc_get_ch_sel_policy` | 实现 proc\_get\_ch\_sel\_policy：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86a80](0x86a80.c) | `proc_get_sta_tp_dump` | 实现 proc\_get\_sta\_tp\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86afa](0x86afa.c) | `proc_get_linked_info_dump` | 实现 proc\_get\_linked\_info\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86b74](0x86b74.c) | `proc_get_mi_ap_bc_info` | 实现 proc\_get\_mi\_ap\_bc\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: iface\_id:%d, mac\_id &amp;&amp; sec\_cam\_id = …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86bf6](0x86bf6.c) | `proc_get_backop_flags_ap` | 实现 proc\_get\_backop\_flags\_ap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86c3e](0x86c3e.c) | `proc_get_backop_flags_sta` | 实现 proc\_get\_backop\_flags\_sta：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86c86](0x86c86.c) | `proc_get_hw_rate_map_test` | 实现 proc\_get\_hw\_rate\_map\_test：检查条件或比较数据并返回判断结果；调用 dump\_hw\_rate\_map\_test，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86c90](0x86c90.c) | `proc_get_global_op_class` | 实现 proc\_get\_global\_op\_class：查询、读取或获取所需数据；调用 dump\_global\_op\_class，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86c9a](0x86c9a.c) | `proc_get_chplan_ver` | 实现 proc\_get\_chplan\_ver：查询、读取或获取所需数据；调用 dump\_chplan\_ver，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86ca4](0x86ca4.c) | `proc_get_chplan_test` | 实现 proc\_get\_chplan\_test：检查条件或比较数据并返回判断结果；调用 dump\_chplan\_test，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86cae](0x86cae.c) | `proc_get_chplan_country_list` | 实现 proc\_get\_chplan\_country\_list：查询、读取或获取所需数据；调用 dump\_chplan\_country\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86cb8](0x86cb8.c) | `proc_get_chplan_id_list` | 实现 proc\_get\_chplan\_id\_list：查询、读取或获取所需数据；调用 dump\_chplan\_id\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86cc2](0x86cc2.c) | `proc_get_country_list` | 实现 proc\_get\_country\_list：查询、读取或获取所需数据；调用 dump\_country\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86ccc](0x86ccc.c) | `proc_set_country_chplan_map` | 实现 proc\_set\_country\_chplan\_map：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero、warn\_slowpath\_null，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86d66](0x86d66.c) | `proc_set_log_level` | 实现 proc\_set\_log\_level：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86e0c](0x86e0c.c) | `proc_set_aid_status` | 实现 proc\_set\_aid\_status：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_aeabi\_idivmod，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86eca](0x86eca.c) | `proc_set_ap_isolate` | 实现 proc\_set\_ap\_isolate：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86f58](0x86f58.c) | `proc_set_radar_detect` | 实现 proc\_set\_radar\_detect：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86fec](0x86fec.c) | `proc_set_dynamic_agg_enable` | 实现 proc\_set\_dynamic\_agg\_enable：初始化、分配或创建对象并建立所需关联；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x870d0](0x870d0.c) | `proc_set_amsdu_mode` | 实现 proc\_set\_amsdu\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x871aa](0x871aa.c) | `proc_set_wpas_info` | 实现 proc\_set\_wpas\_info：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero、warn\_slowpath\_null，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87256](0x87256.c) | `proc_set_scan_deny` | 实现 proc\_set\_scan\_deny：解析输入并执行相应处理流程；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87350](0x87350.c) | `proc_set_scan_interval_thr` | 实现 proc\_set\_scan\_interval\_thr：解析输入并执行相应处理流程；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8742c](0x8742c.c) | `proc_set_fifo_info` | 实现 proc\_set\_fifo\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x874e0](0x874e0.c) | `proc_set_rsvd_page_info` | 实现 proc\_set\_rsvd\_page\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87582](0x87582.c) | `proc_set_napi_th` | 实现 proc\_set\_napi\_th：设置、写入或发送数据；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 LAB\_00087624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x876ec](0x876ec.c) | `proc_set_udpport` | 实现 proc\_set\_udpport：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，并访问全局量 LAB\_00087742，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x877da](0x877da.c) | `proc_set_dfs_ch_sel_d_flags` | 实现 proc\_set\_dfs\_ch\_sel\_d\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87868](0x87868.c) | `proc_set_dfs_ch_sel_e_flags` | 实现 proc\_set\_dfs\_ch\_sel\_e\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x878f6](0x878f6.c) | `proc_set_dfs_test_case` | 实现 proc\_set\_dfs\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87994](0x87994.c) | `proc_set_ch_sel_policy` | 实现 proc\_set\_ch\_sel\_policy：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87a28](0x87a28.c) | `proc_set_cur_spt_op_class_ch` | 实现 proc\_set\_cur\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7530，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87aa0](0x87aa0.c) | `proc_set_reg_spt_op_class_ch` | 实现 proc\_set\_reg\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7534，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87b18](0x87b18.c) | `proc_set_cap_spt_op_class_ch` | 实现 proc\_set\_cap\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87b90](0x87b90.c) | `proc_set_rx_info_msg` | 实现 proc\_set\_rx\_info\_msg：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87c64](0x87c64.c) | `proc_set_turboedca_ctrl` | 实现 proc\_set\_turboedca\_ctrl：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d %x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87d8e](0x87d8e.c) | `proc_set_sta_tp_dump` | 实现 proc\_set\_sta\_tp\_dump：输出日志或调试信息；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87e5e](0x87e5e.c) | `proc_set_ap_b2u_flags` | 实现 proc\_set\_ap\_b2u\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87efe](0x87efe.c) | `proc_set_backop_flags_ap` | 实现 proc\_set\_backop\_flags\_ap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87f8c](0x87f8c.c) | `proc_set_backop_flags_sta` | 实现 proc\_set\_backop\_flags\_sta：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8801a](0x8801a.c) | `proc_get_country_chplan_map` | 实现 proc\_get\_country\_chplan\_map：查询、读取或获取所需数据；调用 dump\_country\_chplan\_map。 | 已确认（静态）、重点复核 | — |
| [0x8802e](0x8802e.c) | `proc_get_mstat` | 实现 proc\_get\_mstat：查询、读取或获取所需数据；调用 rtw\_mstat\_dump，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88038](0x88038.c) | `proc_get_drv_cfg` | 实现 proc\_get\_drv\_cfg：查询、读取或获取所需数据；调用 dump\_drv\_cfg，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88042](0x88042.c) | `proc_get_log_level` | 实现 proc\_get\_log\_level：查询、读取或获取所需数据；调用 dump\_log\_level，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8804c](0x8804c.c) | `proc_get_drv_version` | 实现 proc\_get\_drv\_version：查询、读取或获取所需数据；调用 dump\_drv\_version，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88056](0x88056.c) | `rtw_drv_proc_write` | 实现 rtw\_drv\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88096](0x88096.c) | `rtw_odm_proc_write` | 实现 rtw\_odm\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x880da](0x880da.c) | `rtw_adapter_proc_write` | 实现 rtw\_adapter\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8811e](0x8811e.c) | `rtw_drv_proc_open` | 实现 rtw\_drv\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x88190](0x88190.c) | `proc_get_aid_status` | 实现 proc\_get\_aid\_status：查询、读取或获取所需数据；调用 dump\_aid\_status，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x881a0](0x881a0.c) | `proc_set_macaddr_acl` | 实现 proc\_set\_macaddr\_acl：设置、写入或发送数据；调用 memset、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、strsep，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_00120078，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8849c](0x8849c.c) | `proc_set_update_non_ocp` | 实现 proc\_set\_update\_non\_ocp：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_chset\_update\_non\_ocp\_ms，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8859a](0x8859a.c) | `proc_get_rx_ampdu_size_limit` | 实现 proc\_get\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 dump\_regsty\_rx\_ampdu\_size\_limit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885aa](0x885aa.c) | `proc_set_rx_ampdu_size_limit` | 实现 proc\_set\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_rx\_ampdu\_apply，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x88694](0x88694.c) | `proc_set_btinfo_evt` | 实现 proc\_set\_btinfo\_evt：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、\_rtw\_memset、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88764](0x88764.c) | `proc_get_btreg_read` | 实现 proc\_get\_btreg\_read：查询、读取或获取所需数据；调用 rtw\_btcoex\_btreg\_read、printk、seq\_printf，使用字符串 "%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x "，并访问全局量 DAT\_001c753c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88888](0x88888.c) | `proc_get_btreg_write` | 实现 proc\_get\_btreg\_write：设置、写入或发送数据；调用 rtw\_btcoex\_btreg\_read、printk、seq\_printf，使用字符串 "%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x "，并访问全局量 DAT\_001c7544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88a3a](0x88a3a.c) | `FUN_00088a3a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、sscanf、printk、strcasecmp、address，使用字符串 "%s %x %x"，并访问全局量 DAT\_0012008c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88c90](0x88c90.c) | `proc_set_btreg_read` | 实现 proc\_set\_btreg\_read：查询、读取或获取所需数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT\_001c7542，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88e2c](0x88e2c.c) | `proc_set_btreg_write` | 实现 proc\_set\_btreg\_write：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT\_001c7548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88fec](0x88fec.c) | `proc_get_btc_reduce_wl_txpwr` | 实现 proc\_get\_btc\_reduce\_wl\_txpwr：查询、读取或获取所需数据；调用 rtw\_btcoex\_get\_reduce\_wl\_txpwr、printk、seq\_printf，使用字符串 "%s%sRTW: BTC reduce WL TxPwr = %d dB "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89038](0x89038.c) | `proc_set_btc_reduce_wl_txpwr` | 实现 proc\_set\_btc\_reduce\_wl\_txpwr：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89198](0x89198.c) | `proc_get_mac_addr` | 实现 proc\_get\_mac\_addr：查询、读取或获取所需数据；调用 rtw\_hal\_dump\_macaddr，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x891a8](0x891a8.c) | `proc_get_cur_beacon_keys` | 实现 proc\_get\_cur\_beacon\_keys：查询、读取或获取所需数据；调用 rtw\_dump\_bcn\_keys，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x891bc](0x891bc.c) | `FUN_000891bc` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_dm\_ra\_mask\_wk\_cmd，操作全局量 LAB\_00089204，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89262](0x89262.c) | `FUN_00089262` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_pm\_set\_lps、FUN\_000891bc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89286](0x89286.c) | `proc_set_tpt_mode` | 实现 proc\_set\_tpt\_mode：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、FUN\_00089262，使用字符串 "%d"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89438](0x89438.c) | `proc_set_tx_bw_mode` | 实现 proc\_set\_tx\_bw\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、FUN\_000891bc，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x894d0](0x894d0.c) | `proc_get_fw_info` | 实现 proc\_get\_fw\_info：查询、读取或获取所需数据；调用 rtw\_dump\_fw\_info，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x894e0](0x894e0.c) | `proc_dump_fifo` | 实现 proc\_dump\_fifo：输出日志或调试信息；调用 rtw\_dump\_fifo，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89508](0x89508.c) | `proc_dump_rsvd_page` | 实现 proc\_dump\_rsvd\_page：输出日志或调试信息；调用 rtw\_dump\_rsvd\_page，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89524](0x89524.c) | `proc_get_phy_cap` | 实现 proc\_get\_phy\_cap：查询、读取或获取所需数据；调用 rtw\_dump\_phy\_cap、rtw\_dump\_drv\_phy\_cap、rtw\_get\_dft\_phy\_cap，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89548](0x89548.c) | `proc_get_hal_trx_mode` | 实现 proc\_get\_hal\_trx\_mode：查询、读取或获取所需数据；调用 dump\_hal\_trx\_mode，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89558](0x89558.c) | `proc_get_hal_spec` | 实现 proc\_get\_hal\_spec：查询、读取或获取所需数据；调用 dump\_hal\_spec，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89568](0x89568.c) | `proc_set_skip_band` | 实现 proc\_set\_skip\_band：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、RTW\_SET\_SCAN\_BAND\_SKIP，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89636](0x89636.c) | `proc_get_skip_band` | 实现 proc\_get\_skip\_band：查询、读取或获取所需数据；调用 RTW\_GET\_SCAN\_BAND\_SKIP、printk、seq\_printf，使用字符串 "%s%sRTW: bandskip:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89682](0x89682.c) | `proc_get_chan_info` | 实现 proc\_get\_chan\_info：查询、读取或获取所需数据；调用 rtw\_acs\_chan\_info\_dump，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89692](0x89692.c) | `proc_get_best_chan` | 实现 proc\_get\_best\_chan：查询、读取或获取所需数据；调用 ATOMIC\_READ、rtw\_acs\_info\_dump、printk、seq\_printf，使用字符串 "ACS disabled "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x896e6](0x896e6.c) | `proc_set_txpwr_total_dbm_dump` | 实现 proc\_set\_txpwr\_total\_dbm\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_get\_center\_ch、dump\_txpwr\_total\_dbm，使用字符串 "%hhu %hhu %hhu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x897a2](0x897a2.c) | `proc_get_txpwr_total_dbm` | 实现 proc\_get\_txpwr\_total\_dbm：查询、读取或获取所需数据；调用 dump\_txpwr\_total\_dbm\_title、dump\_txpwr\_total\_dbm\_by\_rs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x897ee](0x897ee.c) | `proc_set_tx_power_idx_dump` | 实现 proc\_set\_tx\_power\_idx\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_get\_center\_ch、dump\_tx\_power\_idx，使用字符串 "%hhu %hhu %hhu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x898aa](0x898aa.c) | `proc_get_tx_power_idx` | 实现 proc\_get\_tx\_power\_idx：查询、读取或获取所需数据；调用 dump\_tx\_power\_idx\_title、dump\_tx\_power\_idx\_by\_path\_rs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89904](0x89904.c) | `proc_set_tx_aclt_flags` | 实现 proc\_set\_tx\_aclt\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x899b8](0x899b8.c) | `proc_set_antenna_gain` | 实现 proc\_set\_antenna\_gain：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd\_wait、\_\_memzero，使用字符串 "%hd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89a72](0x89a72.c) | `proc_set_tpc_settings` | 实现 proc\_set\_tpc\_settings：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd\_wait，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89b5a](0x89b5a.c) | `proc_set_tx_power_ext_info` | 实现 proc\_set\_tx\_power\_ext\_info：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、phy\_free\_filebuf\_mask、rtw\_ps\_deny，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89c64](0x89c64.c) | `proc_get_tx_power_ext_info` | 实现 proc\_get\_tx\_power\_ext\_info：查询、读取或获取所需数据；调用 dump\_tx\_power\_ext\_info，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89c74](0x89c74.c) | `proc_get_antenna_gain` | 实现 proc\_get\_antenna\_gain：查询、读取或获取所需数据；调用 dump\_txpwr\_antenna\_gain，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89c84](0x89c84.c) | `proc_get_tpc_settings` | 实现 proc\_get\_tpc\_settings：查询、读取或获取所需数据；调用 dump\_txpwr\_tpc\_settings，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89c94](0x89c94.c) | `proc_get_tx_power_limit` | 实现 proc\_get\_tx\_power\_limit：查询、读取或获取所需数据；调用 dump\_txpwr\_lmt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89ca4](0x89ca4.c) | `proc_get_tx_power_by_rate` | 实现 proc\_get\_tx\_power\_by\_rate：查询、读取或获取所需数据；调用 dump\_tx\_power\_by\_rate，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89cb4](0x89cb4.c) | `proc_get_target_tx_power` | 实现 proc\_get\_target\_tx\_power：查询、读取或获取所需数据；调用 dump\_target\_tx\_power，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89cc4](0x89cc4.c) | `proc_get_hal_txpwr_info` | 实现 proc\_get\_hal\_txpwr\_info：查询、读取或获取所需数据；调用 hal\_is\_band\_support、dump\_hal\_txpwr\_info\_2g、dump\_hal\_txpwr\_info\_5g，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89d24](0x89d24.c) | `proc_set_tx_aclt_confs` | 实现 proc\_set\_tx\_aclt\_confs：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_set\_tx\_aclt\_conf、rtw\_run\_in\_thread\_cmd，使用字符串 "%hhu %hhx %u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89ddc](0x89ddc.c) | `proc_get_tx_aclt_confs` | 实现 proc\_get\_tx\_aclt\_confs：查询、读取或获取所需数据；调用 printk、seq\_printf、dump\_tx\_aclt\_confs，使用字符串 "%s%sRTW: flags:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89e30](0x89e30.c) | `proc_set_tx_aclt_force_val` | 实现 proc\_set\_tx\_aclt\_force\_val：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_set\_tx\_aclt\_force\_val、rtw\_run\_in\_thread\_cmd，使用字符串 "%hhx %u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89edc](0x89edc.c) | `proc_get_tx_aclt_force_val` | 实现 proc\_get\_tx\_aclt\_force\_val：查询、读取或获取所需数据；调用 dump\_tx\_aclt\_force\_val，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89eee](0x89eee.c) | `proc_set_change_bss_chbw` | 实现 proc\_set\_change\_bss\_chbw：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_change\_bss\_chbw\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a052](0x8a052.c) | `proc_get_macaddr_acl` | 实现 proc\_get\_macaddr\_acl：查询、读取或获取所需数据；调用 dump\_macaddr\_acl，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a062](0x8a062.c) | `proc_get_cur_spt_op_class_ch` | 实现 proc\_get\_cur\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_cur\_spt\_op\_class\_ch，操作全局量 DAT\_001c7530，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a088](0x8a088.c) | `proc_get_reg_spt_op_class_ch` | 实现 proc\_get\_reg\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_reg\_spt\_op\_class\_ch，操作全局量 DAT\_001c7534，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a0ae](0x8a0ae.c) | `proc_get_cap_spt_op_class_ch` | 实现 proc\_get\_cap\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_cap\_spt\_op\_class\_ch，操作全局量 DAT\_001c7538，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a0d4](0x8a0d4.c) | `proc_set_chan_plan` | 实现 proc\_set\_chan\_plan：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，并访问全局量 LAB\_0008a140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a1b8](0x8a1b8.c) | `proc_get_chan_plan` | 实现 proc\_get\_chan\_plan：查询、读取或获取所需数据；调用 dump\_cur\_chset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a1ce](0x8a1ce.c) | `proc_set_country_code` | 实现 proc\_set\_country\_code：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_set\_country，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a266](0x8a266.c) | `proc_get_country_code` | 实现 proc\_get\_country\_code：查询、读取或获取所需数据；调用 dump\_cur\_country，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a27c](0x8a27c.c) | `proc_get_rx_info_msg` | 实现 proc\_get\_rx\_info\_msg：查询、读取或获取所需数据；调用 rtw\_hal\_set\_odm\_var，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a292](0x8a292.c) | `proc_get_tx_info_msg` | 实现 proc\_get\_tx\_info\_msg：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、\_rtw\_memcmp、rtw\_get\_current\_tx\_rate，使用字符串 "mesh mode"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a544](0x8a544.c) | `proc_get_turboedca_ctrl` | 实现 proc\_get\_turboedca\_ctrl：查询、读取或获取所需数据；调用 printk、rtw\_hal\_get\_hwreg、seq\_printf，使用字符串 "%s%sRTW: Turbo-EDCA : %s "，并访问全局量 LAB\_0008a5a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a642](0x8a642.c) | `proc_get_mac_qinfo` | 实现 proc\_get\_mac\_qinfo：查询、读取或获取所需数据；调用 rtw\_hal\_get\_hwreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a656](0x8a656.c) | `proc_get_sta_tp_info` | 实现 proc\_get\_sta\_tp\_info：查询、读取或获取所需数据；调用 rtw\_sta\_traffic\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a668](0x8a668.c) | `proc_set_linked_info_dump` | 实现 proc\_set\_linked\_info\_dump：输出日志或调试信息；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a7d6](0x8a7d6.c) | `proc_set_rx_chk_limit` | 实现 proc\_set\_rx\_chk\_limit：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a886](0x8a886.c) | `proc_get_rx_chk_limit` | 实现 proc\_get\_rx\_chk\_limit：查询、读取或获取所需数据；调用 rtw\_get\_rx\_chk\_limit、printk、seq\_printf，使用字符串 "%s%sRTW: Rx chk limit : %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a8d6](0x8a8d6.c) | `proc_get_ap_b2u_flags` | 实现 proc\_get\_ap\_b2u\_flags：查询、读取或获取所需数据；调用 dump\_ap\_b2u\_flags，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a8f0](0x8a8f0.c) | `proc_get_rf_reg_dump` | 实现 proc\_get\_rf\_reg\_dump：输出日志或调试信息；调用 rf\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a900](0x8a900.c) | `proc_get_bb_reg_dump_ex` | 实现 proc\_get\_bb\_reg\_dump\_ex：输出日志或调试信息；调用 bb\_reg\_dump\_ex，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a910](0x8a910.c) | `proc_get_bb_reg_dump` | 实现 proc\_get\_bb\_reg\_dump：输出日志或调试信息；调用 bb\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a920](0x8a920.c) | `proc_get_mac_reg_dump` | 实现 proc\_get\_mac\_reg\_dump：输出日志或调试信息；调用 mac\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a930](0x8a930.c) | `proc_get_sdio_card_info` | 实现 proc\_get\_sdio\_card\_info：查询、读取或获取所需数据；调用 dump\_sdio\_card\_info，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a942](0x8a942.c) | `proc_get_sdio_local_reg_dump` | 实现 proc\_get\_sdio\_local\_reg\_dump：输出日志或调试信息；调用 sdio\_local\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a952](0x8a952.c) | `proc_get_sd_f0_reg_dump` | 实现 proc\_get\_sd\_f0\_reg\_dump：输出日志或调试信息；调用 sd\_f0\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a962](0x8a962.c) | `proc_get_sec_cam_cache` | 实现 proc\_get\_sec\_cam\_cache：查询、读取或获取所需数据；调用 dump\_sec\_cam\_cache，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a972](0x8a972.c) | `proc_set_sec_cam` | 实现 proc\_set\_sec\_cam：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8aae4](0x8aae4.c) | `proc_get_sec_cam` | 实现 proc\_get\_sec\_cam：查询、读取或获取所需数据；调用 printk、dump\_sec\_cam\_map、\_rtw\_read16、seq\_printf、dump\_sec\_cam，使用字符串 "%s%sRTW: sec\_cap:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8acd6](0x8acd6.c) | `proc_get_macid_info` | 实现 proc\_get\_macid\_info：查询、读取或获取所需数据；调用 printk、dump\_macid\_map、rtw\_macid\_is\_used、rtw\_macid\_is\_bmc、rtw\_macid\_get\_iface\_bmp，使用字符串 "%s%sRTW: max\_num:%u "，并访问全局量 LAB\_0008b2b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b322](0x8b322.c) | `proc_get_dump_adapters_status` | 实现 proc\_get\_dump\_adapters\_status：输出日志或调试信息；调用 dump\_adapters\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b334](0x8b334.c) | `proc_get_dump_tx_rate_bmp` | 实现 proc\_get\_dump\_tx\_rate\_bmp：输出日志或调试信息；调用 dump\_tx\_rate\_bmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b346](0x8b346.c) | `proc_get_odm_adaptivity` | 实现 proc\_get\_odm\_adaptivity：查询、读取或获取所需数据；调用 rtw\_odm\_adaptivity\_parm\_msg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b356](0x8b356.c) | `proc_set_odm_adaptivity` | 实现 proc\_set\_odm\_adaptivity：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_odm\_adaptivity\_parm\_set，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b3ee](0x8b3ee.c) | `proc_get_phydm_cmd` | 实现 proc\_get\_phydm\_cmd：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、phydm\_cmd、printk、seq\_printf、dbg\_rtw\_mfree，使用字符串 "proc\_get\_phydm\_cmd"，并访问全局量 DAT\_001c754c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b4b4](0x8b4b4.c) | `proc_set_phydm_cmd` | 实现 proc\_set\_phydm\_cmd：设置、写入或发送数据；调用 memset、CARRY4、arm\_copy\_from\_user、dbg\_rtw\_zmalloc、\_rtw\_memset，使用字符串 "proc\_set\_phydm\_cmd"，并访问全局量 DAT\_001c754c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b5a0](0x8b5a0.c) | `rtw_odm_proc_open` | 实现 rtw\_odm\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、proc\_get\_parent\_data、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b618](0x8b618.c) | `rtw_adapter_proc_open` | 实现 rtw\_adapter\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、proc\_get\_parent\_data、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8b690](0x8b690.c) | `get_rtw_drv_proc` | 读取 rtw\_drv\_proc。 | 已注释 | — |
| [0x8b69c](0x8b69c.c) | `rtw_proc_create_dir` | 将调用转交给 proc\_mkdir\_data。 | 已注释 | — |
| [0x8b6ac](0x8b6ac.c) | `rtw_proc_create_entry` | 将调用转交给 proc\_create\_data。 | 已注释 | — |
| [0x8b6c4](0x8b6c4.c) | `rtw_drv_proc_init` | 实现 rtw\_drv\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 proc\_mkdir\_data、warn\_slowpath\_null、proc\_create\_data，使用字符串 "rtl8821cs"，并访问全局量 DAT\_001c7550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b79c](0x8b79c.c) | `rtw_drv_proc_deinit` | 实现 rtw\_drv\_proc\_deinit：清理、释放相关资源或注销对象；调用 remove\_proc\_entry，使用字符串 "rtl8821cs"，并访问全局量 DAT\_001c7550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b7f6](0x8b7f6.c) | `rtw_odm_proc_init` | 实现 rtw\_odm\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、proc\_mkdir\_data、proc\_create\_data，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 PTR\_\_\_this\_module\_00120268，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b8b4](0x8b8b4.c) | `rtw_odm_proc_deinit` | 实现 rtw\_odm\_proc\_deinit：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、remove\_proc\_entry、dbg\_rtw\_mfree，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c754c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b93c](0x8b93c.c) | `rtw_adapter_proc_init` | 实现 rtw\_adapter\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、proc\_mkdir\_data、proc\_create\_data、rtw\_odm\_proc\_init，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ba1c](0x8ba1c.c) | `rtw_adapter_proc_deinit` | 实现 rtw\_adapter\_proc\_deinit：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、remove\_proc\_entry、rtw\_odm\_proc\_deinit，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ba88](0x8ba88.c) | `rtw_adapter_proc_replace` | 实现 rtw\_adapter\_proc\_replace：处理相关业务逻辑；调用 warn\_slowpath\_null、remove\_proc\_entry、rtw\_odm\_proc\_deinit、rtw\_adapter\_proc\_init，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c7550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bb00](0x8bb00.c) | `rtw_do_mp_iwdata_len_chk` | 实现 rtw\_do\_mp\_iwdata\_len\_chk：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8bb44](0x8bb44.c) | `rtw_mp_write_reg` | 实现 rtw\_mp\_write\_reg：设置、写入或发送数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bcea](0x8bcea.c) | `rtw_mp_read_reg` | 实现 rtw\_mp\_read\_reg：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8c040](0x8c040.c) | `rtw_mp_write_rf` | 实现 rtw\_mp\_write\_rf：设置、写入或发送数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sscanf、write\_rfreg，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c168](0x8c168.c) | `rtw_mp_read_rf` | 实现 rtw\_mp\_read\_rf：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sscanf、read\_rfreg，使用字符串 "%d,%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8c330](0x8c330.c) | `rtw_mp_start` | 实现 rtw\_mp\_start：初始化、分配或创建对象并建立所需关联；调用 rtw\_pm\_set\_ips、LeaveAllPowerSaveMode、rtw\_mi\_check\_fwstate、rtw\_mi\_buddy\_set\_scan\_deny、rtw\_mi\_scan\_abort，使用字符串 "ok"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c3c8](0x8c3c8.c) | `rtw_mp_stop` | 实现 rtw\_mp\_stop：清理、释放相关资源或注销对象；调用 rtw\_mp\_cmd、\_rtw\_memset、sprintf、strlen，使用字符串 "ok"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c438](0x8c438.c) | `rtw_mp_rate` | 实现 rtw\_mp\_rate：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、\_rtw\_memset、CARRY4，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008c730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c798](0x8c798.c) | `rtw_mp_channel` | 实现 rtw\_mp\_channel：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、sprintf，使用字符串 "No change current channel:%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c8c8](0x8c8c8.c) | `rtw_mp_ch_offset` | 实现 rtw\_mp\_ch\_offset：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、sprintf，使用字符串 "Change prime channel offset %d to %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c9b4](0x8c9b4.c) | `rtw_mp_bandwidth` | 实现 rtw\_mp\_bandwidth：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、sprintf，使用字符串 "40M=%hhd,shortGI=%hhd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cb34](0x8cb34.c) | `rtw_mp_txpower_index` | 实现 rtw\_mp\_txpower\_index：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strlen、rtw\_atoi，使用字符串 "%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cd98](0x8cd98.c) | `rtw_mp_txpower` | 实现 rtw\_mp\_txpower：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008cee4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d364](0x8d364.c) | `rtw_mp_ant_tx` | 实现 rtw\_mp\_ant\_tx：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sprintf、strlen，使用字符串 "switch Tx antenna to %s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d528](0x8d528.c) | `rtw_mp_ant_rx` | 实现 rtw\_mp\_ant\_rx：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sprintf、strlen，使用字符串 "switch Rx antenna to %s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d68c](0x8d68c.c) | `rtw_set_ctx_destAddr` | 实现 rtw\_set\_ctx\_destAddr：设置、写入或发送数据；调用 strlen、printk、key\_2char2num，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d740](0x8d740.c) | `rtw_mp_disable_bt_coexist` | 实现 rtw\_mp\_disable\_bt\_coexist：清理、释放相关资源或注销对象；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、printk，使用字符串 "%s%sRTW: Set OID\_RT\_SET\_DISABLE\_BT\_COEXIST: d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d850](0x8d850.c) | `rtw_mp_arx` | 实现 rtw\_mp\_arx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8df70](0x8df70.c) | `rtw_mp_trx_query` | 实现 rtw\_mp\_trx\_query：查询、读取或获取所需数据；调用 hal\_mpt\_query\_phytxok、\_rtw\_memset、sprintf、strlen，使用字符串 "Tx OK:%d, Tx Fail:%d, Rx OK:%d, CRC error:%d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e002](0x8e002.c) | `rtw_mp_pwrtrk` | 实现 rtw\_mp\_pwrtrk：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、strncmp、builtin\_strncpy，使用字符串 "stop"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e130](0x8e130.c) | `rtw_mp_psd` | 实现 rtw\_mp\_psd：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strcpy、mp\_query\_psd，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e1ec](0x8e1ec.c) | `rtw_mp_thermal` | 实现 rtw\_mp\_thermal：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_\_memzero、strcmp、efuse\_GetavailableSize，使用字符串 "write"，并访问全局量 LAB\_0008e40e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e48e](0x8e48e.c) | `rtw_mp_reset_stats` | 实现 rtw\_mp\_reset\_stats：清理、释放相关资源或注销对象；调用 rtw\_reset\_phy\_rx\_counters、rtw\_reset\_mac\_rx\_counters、\_rtw\_memset、builtin\_strncpy、strlen，使用字符串 "mp\_reset\_stats ok "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e4ea](0x8e4ea.c) | `rtw_mp_dump` | 实现 rtw\_mp\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、strcmp、mac\_reg\_dump、bb\_reg\_dump，使用字符串 "all"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e5a4](0x8e5a4.c) | `rtw_mp_phypara` | 实现 rtw\_mp\_phypara：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、sscanf，使用字符串 "%s%sRTW: %s:priv in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e83c](0x8e83c.c) | `rtw_mp_SetRFPath` | 实现 rtw\_mp\_SetRFPath：设置、写入或发送数据；调用 printk、CARRY4、arm\_copy\_from\_user、strcmp、\_rtw\_memset，使用字符串 "%s%sRTW: %s:iwpriv in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ea60](0x8ea60.c) | `rtw_mp_switch_rf_path` | 实现 rtw\_mp\_switch\_rf\_path：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、\_rtw\_memset、strncmp，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ec54](0x8ec54.c) | `rtw_mp_QueryDrv` | 实现 rtw\_mp\_QueryDrv：查询、读取或获取所需数据；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008ecb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ed98](0x8ed98.c) | `rtw_mp_PwrCtlDM` | 实现 rtw\_mp\_PwrCtlDM：处理相关业务逻辑；调用 memcpy、CARRY4、arm\_copy\_from\_user、printk、rtw\_atoi，使用字符串 "Thermal tracking off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8efdc](0x8efdc.c) | `rtw_mp_iqk` | 实现 rtw\_mp\_iqk：处理相关业务逻辑；调用 rtw\_mp\_trigger\_iqk，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8efea](0x8efea.c) | `rtw_mp_lck` | 实现 rtw\_mp\_lck：处理相关业务逻辑；调用 rtw\_mp\_trigger\_lck，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8eff8](0x8eff8.c) | `rtw_mp_dpk` | 实现 rtw\_mp\_dpk：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、halrf\_dpk\_enable\_disable，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f12e](0x8f12e.c) | `rtw_mp_get_tsside` | 实现 rtw\_mp\_get\_tsside：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sscanf、halrf\_tssi\_get\_de，使用字符串 "%hhu %7s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f260](0x8f260.c) | `rtw_mp_set_tsside` | 实现 rtw\_mp\_set\_tsside：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、sprintf、halrf\_tssi\_set\_de\_for\_tx\_verify，使用字符串 "patha=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f404](0x8f404.c) | `rtw_mp_getver` | 实现 rtw\_mp\_getver：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、sprintf、strlen、\_\_memzero，使用字符串 "rtwpriv=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f460](0x8f460.c) | `rtw_mp_mon` | 实现 rtw\_mp\_mon：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、rtw\_pm\_set\_ips、LeaveAllPowerSaveMode、init\_mp\_priv，使用字符串 "%s%sRTW: %s: initialize MP private data Fail!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f5e4](0x8f5e4.c) | `rtw_mp_pretx_proc` | 实现 rtw\_mp\_pretx\_proc：处理相关业务逻辑；调用 strlen、SetContinuousTx、SetSingleCarrierTx、HwRateToMPTRate、SetCarrierSuppressionTx，使用字符串 " Start continuous DA=ffffffffffff len=1500 i…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f874](0x8f874.c) | `rtw_mp_ctx` | 实现 rtw\_mp\_ctx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8fdd0](0x8fdd0.c) | `rtw_mp_tx` | 实现 rtw\_mp\_tx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_\_memzero、printk、strncmp，使用字符串 "%s%sRTW: extra = %s "，并访问全局量 LAB\_00090364，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x904c4](0x904c4.c) | `rtw_mp_rx` | 实现 rtw\_mp\_rx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、\_rtw\_memset、SetPacketRx，使用字符串 "stop"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90868](0x90868.c) | `rtw_mp_hwtx` | 实现 rtw\_mp\_hwtx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: To set MAC Tx mode "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x909c0](0x909c0.c) | `rtw_mp_pwrlmt` | 实现 rtw\_mp\_pwrlmt：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、builtin\_strncpy，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90ac2](0x90ac2.c) | `rtw_mp_pwrbyrate` | 实现 rtw\_mp\_pwrbyrate：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、builtin\_strncpy，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90bca](0x90bca.c) | `rtw_mp_dpk_track` | 实现 rtw\_mp\_dpk\_track：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、halrf\_set\_dpk\_track，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90ca8](0x90ca8.c) | `rtw_bt_efuse_mask_file` | 实现 rtw\_bt\_efuse\_mask\_file：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strncmp、strsep，使用字符串 "data,"，并访问全局量 LAB\_00090ede，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90ff8](0x90ff8.c) | `rtw_efuse_mask_file` | 实现 rtw\_efuse\_mask\_file：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strncmp、strlen，使用字符串 "off"，并访问全局量 LAB\_00091236，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x913b8](0x913b8.c) | `rtw_efuse_file_map` | 实现 rtw\_efuse\_file\_map：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、rtw\_is\_file\_readable、printk，使用字符串 "%s%sRTW: %s do rtw\_efuse\_mask\_file\_read = %s!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91510](0x91510.c) | `rtw_efuse_file_map_store` | 实现 rtw\_efuse\_file\_map\_store：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、printk、EFUSE\_GetEfuseDefinition、builtin\_strncpy，使用字符串 "%s%sRTW: %s rtw\_is\_file\_readable! %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91680](0x91680.c) | `rtw_bt_efuse_file_map` | 实现 rtw\_bt\_efuse\_file\_map：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、rtw\_is\_file\_readable、printk，使用字符串 "%s%sRTW: %s do rtw\_efuse\_mask\_file\_read = %s!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x917d8](0x917d8.c) | `rtw_mp_link` | 实现 rtw\_mp\_link：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_00091934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91da0](0x91da0.c) | `rtw_wifi_gpio_init` | 直接返回常量 0。 | 已注释 | — |
| [0x91da4](0x91da4.c) | `rtw_wifi_gpio_wlan_ctrl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x91da8](0x91da8.c) | `FUN_00091da8` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null、\_rtw\_read32、printk、\_rtw\_write32、macid，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_intf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91edc](0x91edc.c) | `FUN_00091edc` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null、\_rtw\_read32、printk、\_rtw\_write32，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_intf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91f88](0x91f88.c) | `FUN_00091f88` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_macid\_ctl\_chk\_cap、printk、\_rtw\_write8、\_rtw\_write32、\_rtw\_read32，使用字符串 "%s%sRTW: There is no definition for camctl ca…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x921e4](0x921e4.c) | `rtw_hal_chip_configure` | 通过表中偏移 0x4568 处的函数指针转发调用。 | 已注释 | — |
| [0x921f0](0x921f0.c) | `rtw_hal_read_chip_version` | 实现 rtw\_hal\_read\_chip\_version：查询、读取或获取所需数据；调用 rtw\_odm\_init\_ic\_type，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92204](0x92204.c) | `rtw_hal_def_value_init` | 实现 rtw\_hal\_def\_value\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_hal\_com\_default\_value，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92290](0x92290.c) | `rtw_hal_data_init` | 实现 rtw\_hal\_data\_init：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zvmalloc、printk、rtw\_phydm\_priv\_init，使用字符串 "rtw\_hal\_data\_init"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x922f0](0x922f0.c) | `rtw_hal_data_deinit` | 实现 rtw\_hal\_data\_deinit：清理、释放相关资源或注销对象；调用 phy\_free\_filebuf、dbg\_rtw\_vmfree，使用字符串 "rtw\_hal\_data\_deinit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9232c](0x9232c.c) | `rtw_hal_free_data` | 将调用转交给 rtw\_hal\_data\_deinit，不传入参数。 | 已注释 | — |
| [0x92334](0x92334.c) | `rtw_hal_dm_init` | 实现 rtw\_hal\_dm\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、hal\_load\_txpwr\_info、phy\_load\_tx\_power\_ext\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9236a](0x9236a.c) | `rtw_hal_dm_deinit` | 实现 rtw\_hal\_dm\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92386](0x92386.c) | `rtw_chip_rftype_to_hal_rftype` | 实现 rtw\_chip\_rftype\_to\_hal\_rftype：处理相关业务逻辑；调用 trx\_num\_to\_rf\_type，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x923f6](0x923f6.c) | `dump_hal_runtime_trx_mode` | 实现 dump\_hal\_runtime\_trx\_mode：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: txpath=0x%x, rxpath=0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x924ca](0x924ca.c) | `dump_hal_trx_mode` | 实现 dump\_hal\_trx\_mode：输出日志或调试信息；调用 printk、seq\_printf、dump\_hal\_runtime\_trx\_mode，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9265c](0x9265c.c) | `_dump_rf_path` | 实现 \_dump\_rf\_path：输出日志或调试信息；调用 rtw\_chip\_rftype\_to\_hal\_rftype、printk、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x928ae](0x928ae.c) | `rtw_hal_rfpath_init` | 实现 rtw\_hal\_rfpath\_init：初始化、分配或创建对象并建立所需关联；调用 printk、rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt、trx\_bmp\_to\_rf\_type、\_dump\_rf\_path，使用字符串 "%s%sRTW: ERROR %s hal\_spec.rf\_reg\_trx\_path\_bm…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92a54](0x92a54.c) | `_dump_trx_nss` | 实现 \_dump\_trx\_nss：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \[TRX\_Nss\] HALSPEC - tx\_nss:%d, rx\_ns…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92b54](0x92b54.c) | `rtw_hal_trxnss_init` | 实现 rtw\_hal\_trxnss\_init：初始化、分配或创建对象并建立所需关联；调用 \_dump\_trx\_nss、printk，使用字符串 "%s%sRTW: %s tx\_nss:%u, rx\_nss:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x92c48](0x92c48.c) | `rtw_hal_power_on` | 实现 rtw\_hal\_power\_on：处理相关业务逻辑；调用 rtw\_btcoex\_PowerOnSetting，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92c74](0x92c74.c) | `rtw_hal_power_off` | 实现 rtw\_hal\_power\_off：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_btcoex\_PowerOffSetting，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92ca4](0x92ca4.c) | `rtw_hal_read_chip_info` | 实现 rtw\_hal\_read\_chip\_info：查询、读取或获取所需数据；调用 \_rtw\_get\_current\_time、rtw\_hal\_power\_on、rtw\_hal\_power\_off、\_rtw\_get\_passing\_time\_ms、printk，使用字符串 "%s%sRTW: %s in %d ms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92d3c](0x92d3c.c) | `rtw_hal_init_opmode` | 实现 rtw\_hal\_init\_opmode：初始化、分配或创建对象并建立所需关联；调用 rtw\_setopmode\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92d66](0x92d66.c) | `rtw_hal_deinit` | 实现 rtw\_hal\_deinit：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: rtw\_hal\_deinit: hal\_init fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92db0](0x92db0.c) | `rtw_hal_set_hwreg` | 通过表中偏移 0x45e0 处的函数指针转发调用。 | 已注释 | — |
| [0x92dbc](0x92dbc.c) | `rtw_hal_get_hwreg` | 通过表中偏移 0x45e4 处的函数指针转发调用。 | 已注释 | — |
| [0x92dc8](0x92dc8.c) | `rtw_hal_set_def_var` | 通过表中偏移 0x45ec 处的函数指针转发调用。 | 已注释 | — |
| [0x92dd4](0x92dd4.c) | `rtw_hal_get_def_var` | 通过表中偏移 0x45e8 处的函数指针转发调用。 | 已注释 | — |
| [0x92de0](0x92de0.c) | `rtw_hal_set_odm_var` | 通过表中偏移 0x45f4 处的函数指针转发调用。 | 已注释 | — |
| [0x92dec](0x92dec.c) | `rtw_hal_get_odm_var` | 通过表中偏移 0x45f0 处的函数指针转发调用。 | 已注释 | — |
| [0x92df8](0x92df8.c) | `rtw_hal_enable_interrupt` | 通过表中偏移 0x45b8 处的函数指针转发调用。 | 已注释 | — |
| [0x92e04](0x92e04.c) | `rtw_hal_disable_interrupt` | 通过表中偏移 0x45bc 处的函数指针转发调用。 | 已注释 | — |
| [0x92e10](0x92e10.c) | `rtw_hal_check_ips_status` | 实现 rtw\_hal\_check\_ips\_status：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s: hal\_func.check\_ips\_status is NUL…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92e50](0x92e50.c) | `rtw_hal_fw_dl` | 通过表中偏移 0x4668 处的函数指针转发调用。 | 已注释 | — |
| [0x92e5c](0x92e5c.c) | `rtw_hal_fw_mem_dl` | 实现 rtw\_hal\_fw\_mem\_dl：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk，使用字符串 "%s%sRTW: %s in %dms "，并访问全局量 LAB\_00092e94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92ef4](0x92ef4.c) | `rtw_hal_intf_ps_func` | 实现 rtw\_hal\_intf\_ps\_func：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x45fc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92f06](0x92f06.c) | `rtw_hal_mgmt_xmitframe_enqueue` | 通过表中偏移 0x4598 处的函数指针转发调用。 | 已注释 | — |
| [0x92f12](0x92f12.c) | `rtw_hal_xmitframe_enqueue` | 通过表中偏移 0x459c 处的函数指针转发调用。 | 已注释 | — |
| [0x92f1e](0x92f1e.c) | `rtw_hal_xmit` | 通过表中偏移 0x4590 处的函数指针转发调用。 | 已注释 | — |
| [0x92f2a](0x92f2a.c) | `rtw_hal_mgnt_xmit` | 实现 rtw\_hal\_mgnt\_xmit：处理相关业务逻辑；调用 update\_mgntframe\_attrib\_addr、update\_mgntframe\_subtype、rtw\_mgmt\_xmitframe\_coalesce、mgmt\_xmitframe\_enqueue\_for\_sleeping\_sta、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92fa4](0x92fa4.c) | `rtw_hal_init_xmit_priv` | 通过表中偏移 0x4588 处的函数指针转发调用。 | 已注释 | — |
| [0x92fb0](0x92fb0.c) | `rtw_hal_free_xmit_priv` | 通过表中偏移 0x458c 处的函数指针转发调用。 | 已注释 | — |
| [0x92fbc](0x92fbc.c) | `rtw_hal_init_recv_priv` | 实现 rtw\_hal\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000045ac，反编译提示：通过 &amp;DAT\_000045ac + param\_1 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x92fc8](0x92fc8.c) | `rtw_hal_free_recv_priv` | 通过表中偏移 0x45b0 处的函数指针转发调用。 | 已注释 | — |
| [0x92fd4](0x92fd4.c) | `rtw_sta_ra_registed` | 实现 rtw\_sta\_ra\_registed：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、rtw\_ap\_update\_sta\_ra\_info、rtw\_get\_tx\_bw\_mode，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x930a0](0x930a0.c) | `rtw_hal_update_ra_mask` | 实现 rtw\_hal\_update\_ra\_mask：设置、写入或发送数据；调用 rtw\_sta\_ra\_registed，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x930b0](0x930b0.c) | `rtw_hal_start_thread` | 通过表中偏移 0x45a4 处的函数指针转发调用。 | 已注释 | — |
| [0x930bc](0x930bc.c) | `rtw_hal_stop_thread` | 通过表中偏移 0x45a8 处的函数指针转发调用。 | 已注释 | — |
| [0x930c8](0x930c8.c) | `rtw_hal_read_bbreg` | 实现 rtw\_hal\_read\_bbreg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4600，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x930da](0x930da.c) | `rtw_hal_write_bbreg` | 实现 rtw\_hal\_write\_bbreg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x4604，反编译提示：通过 param\_1 + 0x4604 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x930e8](0x930e8.c) | `rtw_hal_read_rfreg` | 实现 rtw\_hal\_read\_rfreg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4608，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x930fa](0x930fa.c) | `rtw_hal_write_rfreg` | 实现 rtw\_hal\_write\_rfreg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x460c，反编译提示：通过 param\_1 + 0x460c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x93110](0x93110.c) | `rtw_hal_set_chnl_bw` | 实现 rtw\_hal\_set\_chnl\_bw：设置、写入或发送数据；调用 rtw\_phydm\_is\_iqk\_in\_progress、printk、rtw\_mp\_mode\_check、rtw\_get\_scch\_by\_cch\_offset，使用字符串 "%s%sRTW: ERROR %s, %d, IQK may race condition…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x931e0](0x931e0.c) | `rtw_hal_dm_watchdog` | 实现 rtw\_hal\_dm\_watchdog：处理相关业务逻辑；调用 rtw\_hal\_turbo\_edca，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x931f4](0x931f4.c) | `rtw_hal_bcn_related_reg_setting` | 通过表中偏移 0x45f8 处的函数指针转发调用。 | 已注释 | — |
| [0x93200](0x93200.c) | `rtw_hal_sreset_init` | 通过表中偏移 0x4638 处的函数指针转发调用。 | 已注释 | — |
| [0x9320c](0x9320c.c) | `rtw_hal_sreset_reset` | 通过表中偏移 0x4640 处的函数指针转发调用。 | 已注释 | — |
| [0x9321e](0x9321e.c) | `rtw_hal_sreset_reset_value` | 通过表中偏移 0x463c 处的函数指针转发调用。 | 已注释 | — |
| [0x9322a](0x9322a.c) | `rtw_hal_sreset_xmit_status_check` | 通过表中偏移 0x4644 处的函数指针转发调用。 | 已注释 | — |
| [0x93236](0x93236.c) | `rtw_hal_sreset_linked_status_check` | 通过表中偏移 0x4648 处的函数指针转发调用。 | 已注释 | — |
| [0x93242](0x93242.c) | `rtw_hal_sreset_get_wifi_status` | 通过表中偏移 0x464c 处的函数指针转发调用。 | 已注释 | — |
| [0x9324e](0x9324e.c) | `rtw_hal_sreset_inprogress` | 通过表中偏移 18000 处的函数指针转发调用。 | 已注释 | — |
| [0x93260](0x93260.c) | `rtw_hal_xmit_thread_handler` | 通过表中偏移 0x45a0 处的函数指针转发调用。 | 已注释 | — |
| [0x9326c](0x9326c.c) | `rtw_hal_recv_hdl` | 通过表中偏移 0x45b4 处的函数指针转发调用。 | 已注释 | — |
| [0x93278](0x93278.c) | `rtw_hal_notch_filter` | 实现 rtw\_hal\_notch\_filter：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4654，反编译提示：通过 param\_1 + 0x4654 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x93286](0x93286.c) | `rtw_hal_init` | 实现 rtw\_hal\_init：初始化、分配或创建对象并建立所需关联；调用 halrf\_set\_rfsupportability、rtw\_mi\_set\_mac\_addr、rtw\_restore\_hw\_port\_cfg、rtw\_hal\_notch\_filter、rtw\_sec\_restore\_wep\_key，使用字符串 "%s%sRTW: %s: padapter-&gt;registrypriv.set\_rrsr\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x933c4](0x933c4.c) | `rtw_hal_c2h_pkt_hdr_parse` | 实现 rtw\_hal\_c2h\_pkt\_hdr\_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x933fc](0x933fc.c) | `c2h_handler` | 实现 c2h\_handler：处理相关业务逻辑；调用 printk、phydm\_c2H\_content\_parsing、rtw\_btcoex\_BtInfoNotify、rtw\_btcoex\_BtMpRptNotify、c2h\_iqk\_offload，使用字符串 "%s%sRTW: \[C2H\], FW Scan Complete "，并访问全局量 LAB\_0009355e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x935ac](0x935ac.c) | `rtw_hal_macid_sleep` | 将调用转交给 FUN\_00091da8。 | 已注释 | — |
| [0x935b6](0x935b6.c) | `rtw_hal_macid_wakeup` | 将调用转交给 FUN\_00091da8。 | 已注释 | — |
| [0x935c0](0x935c0.c) | `rtw_hal_macid_sleep_all_used` | 将调用转交给 FUN\_00091edc。 | 已注释 | — |
| [0x935d0](0x935d0.c) | `rtw_hal_macid_wakeup_all_used` | 将调用转交给 FUN\_00091edc。 | 已注释 | — |
| [0x935e0](0x935e0.c) | `rtw_hal_macid_drop` | 将调用转交给 FUN\_00091f88。 | 已注释 | — |
| [0x935ea](0x935ea.c) | `rtw_hal_macid_undrop` | 将调用转交给 FUN\_00091f88。 | 已注释 | — |
| [0x935f4](0x935f4.c) | `rtw_hal_fill_h2c_cmd` | 实现 rtw\_hal\_fill\_h2c\_cmd：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) FW doesn\\'t exit when no MP m…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93660](0x93660.c) | `rtw_hal_fill_fake_txdesc` | 通过表中偏移 0x4664 处的函数指针转发调用。 | 已注释 | — |
| [0x9367c](0x9367c.c) | `rtw_hal_get_txbuff_rsvd_page_num` | 实现 rtw\_hal\_get\_txbuff\_rsvd\_page\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4670、0x4558、0x10794，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9369a](0x9369a.c) | `rtw_hal_set_txpwr_done` | 实现 rtw\_hal\_set\_txpwr\_done：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x45cc，反编译提示：通过 param\_1 + 0x45cc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x936a8](0x936a8.c) | `rtw_hal_set_tx_power_level` | 实现 rtw\_hal\_set\_tx\_power\_level：设置、写入或发送数据；调用 phy\_chk\_ch\_setting\_consistency、rtw\_hal\_set\_txpwr\_done，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x936da](0x936da.c) | `rtw_hal_update_txpwr_level` | 实现 rtw\_hal\_update\_txpwr\_level：设置、写入或发送数据；调用 rtw\_hal\_set\_tx\_power\_level、rtw\_rfctl\_update\_op\_mode、\_update\_beacon，使用字符串 "rtw\_hal\_update\_txpwr\_level"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93748](0x93748.c) | `rtw_hal_set_tx_power_index` | 通过表中偏移 0x45d0 处的函数指针转发调用。 | 已注释 | — |
| [0x93754](0x93754.c) | `rtw_hal_get_tx_power_index` | 通过表中偏移 0x45d4 处的函数指针转发调用。 | 已注释 | — |
| [0x9377c](0x9377c.c) | `rtw_hal_get_txpwr_target_extra_bias` | 实现 rtw\_hal\_get\_txpwr\_target\_extra\_bias：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x45d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x937a0](0x937a0.c) | `rtw_hal_init_mac_register` | 通过表中偏移 0x4674 处的函数指针转发调用。 | 已注释 | — |
| [0x937ac](0x937ac.c) | `rtw_hal_init_phy` | 通过表中偏移 0x4678 处的函数指针转发调用。 | 已注释 | — |
| [0x937b8](0x937b8.c) | `rtw_hal_ops_check` | 实现 rtw\_hal\_ops\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: ### %s - Error : Please hook hal\_fun…"，并访问全局量 DAT\_000045ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x944b0](0x944b0.c) | `FUN_000944b0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_get\_hwreg、printk、d、warn\_slowpath\_null、\_rtw\_read8，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9455a](0x9455a.c) | `rtw_dump_fw_info` | 实现 rtw\_dump\_fw\_info：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: FW not ready "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x945e8](0x945e8.c) | `rsvd_page_cache_update_data` | 实现 rsvd\_page\_cache\_update\_data：设置、写入或发送数据；调用 printk、input、ready、warn\_slowpath\_null、dbg\_rtw\_zmalloc，使用字符串 "%s%sRTW: WARN %s %s invalid input(info:%p, in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x947cc](0x947cc.c) | `rsvd_page_cache_free_data` | 实现 rsvd\_page\_cache\_free\_data：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "rsvd\_page\_cache\_free\_data"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x947f0](0x947f0.c) | `rsvd_page_cache_update_all` | 实现 rsvd\_page\_cache\_update\_all：设置、写入或发送数据；调用 \_\_aeabi\_uidiv、printk、change、rsvd\_page\_cache\_free\_data、dbg\_rtw\_malloc，使用字符串 "%s%sRTW: %s %s loc change (%u -&gt; %u) "，并访问全局量 LAB\_000949fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94a28](0x94a28.c) | `rsvd_page_cache_free` | 实现 rsvd\_page\_cache\_free：清理、释放相关资源或注销对象；调用 rsvd\_page\_cache\_free\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94a3a](0x94a3a.c) | `dump_chip_info` | 实现 dump\_chip\_info：输出日志或调试信息；调用 memset、builtin\_strncpy、sprintf、UNKNOWN\_Cv、UNKNOWN\_RFTYPE，使用字符串 "8188"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94fba](0x94fba.c) | `rtw_hal_get_port` | 读取并返回 param\_1 偏移 0x47db 处的字段。 | 已注释 | — |
| [0x94fc2](0x94fc2.c) | `hal_com_config_channel_plan` | 实现 hal\_com\_config\_channel\_plan：处理相关业务逻辑；调用 strncmp、rtw\_rfctl\_decide\_init\_chplan，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9501a](0x9501a.c) | `HAL_IsLegalChannel` | 实现 HAL\_IsLegalChannel：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: (Channel &lt;= 14) &amp;&amp; (Channel &gt;=1) but…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x950c2](0x950c2.c) | `MRateToHwRate` | 实现 MRateToHwRate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid rate 0x%x in %s "，并访问全局量 DAT\_001208d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95120](0x95120.c) | `hw_rate_to_m_rate` | 实现 hw\_rate\_to\_m\_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid hw\_rate 0x%x in %s "，并访问全局量 DAT\_001209a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95174](0x95174.c) | `dump_hw_rate_map_test` | 实现 dump\_hw\_rate\_map\_test：检查条件或比较数据并返回判断结果；调用 MRateToHwRate、MGN\_RATE\_STR、printk、s、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x953f8](0x953f8.c) | `HalSetBrateCfg` | 实现 HalSetBrateCfg：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x200、0x400。 | 已确认（静态）、重点复核 | — |
| [0x955ce](0x955ce.c) | `Hal_MappingOutPipe` | 实现 Hal\_MappingOutPipe：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2edb、0xb4c、0xb5c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x956dc](0x956dc.c) | `rtw_hal_reqtxrpt` | 实现 rtw\_hal\_reqtxrpt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x465c，反编译提示：通过 param\_1 + 0x465c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x956ea](0x956ea.c) | `rtw_get_sta_tx_stat` | 实现 rtw\_get\_sta\_tx\_stat：查询、读取或获取所需数据；调用 printk、rtw\_sctx\_init、\_rtw\_memcpy、rtw\_reqtxrpt\_cmd、rtw\_sctx\_wait，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95858](0x95858.c) | `rtw_hal_dump_macaddr` | 将调用转交给 rtw\_mi\_hal\_dump\_macaddr，不传入参数。 | 已注释 | — |
| [0x95860](0x95860.c) | `rtw_hal_set_hw_macaddr` | 实现 rtw\_hal\_set\_hw\_macaddr：设置、写入或发送数据；调用 rtw\_ps\_deny、LeaveAllPowerSaveModeDirect、rtw\_hal\_set\_hwreg、rtw\_mi\_hal\_dump\_macaddr、rtw\_ps\_deny\_cancel。 | 已确认（静态）、重点复核 | — |
| [0x9588e](0x9588e.c) | `rtw_hal_hw_port_enable` | 实现 rtw\_hal\_hw\_port\_enable：初始化、分配或创建对象并建立所需关联；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x958a8](0x958a8.c) | `rtw_hal_hw_port_disable` | 实现 rtw\_hal\_hw\_port\_disable：清理、释放相关资源或注销对象；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x958c2](0x958c2.c) | `rtw_restore_hw_port_cfg` | 实现 rtw\_restore\_hw\_port\_cfg：处理相关业务逻辑；调用 rtw\_hal\_hw\_port\_enable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x958d8](0x958d8.c) | `rtw_mi_set_mac_addr` | 实现 rtw\_mi\_set\_mac\_addr：设置、写入或发送数据；调用 rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x958f6](0x958f6.c) | `rtw_init_hal_com_default_value` | 实现 rtw\_init\_hal\_com\_default\_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x4558、0x104、0x4144。 | 已确认（静态）、重点复核 | — |
| [0x95936](0x95936.c) | `rtw_hal_c2h_pkt_pre_hdl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x95938](0x95938.c) | `rtw_hal_c2h_pkt_hdl` | 通过表中偏移 0x4658 处的函数指针转发调用。 | 已注释 | — |
| [0x95944](0x95944.c) | `c2h_iqk_offload` | 实现 c2h\_iqk\_offload：处理相关业务逻辑；调用 \_rtw\_get\_passing\_time\_ms、printk、rtw\_sctx\_done，使用字符串 "%s%sRTW: IQK offload finish in %dms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95994](0x95994.c) | `c2h_iqk_offload_wait` | 实现 c2h\_iqk\_offload\_wait：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_sctx\_wait，使用字符串 "c2h\_iqk\_offload\_wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x959c0](0x959c0.c) | `c2h_mac_hidden_rpt_hdl` | 实现 c2h\_mac\_hidden\_rpt\_hdl：处理相关业务逻辑；调用 printk、len、mac\_hidden\_wl\_func\_to\_hal\_wl\_func、rtw\_chip\_rftype\_to\_hal\_rftype、rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，并访问全局量 DAT\_0001041c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95d94](0x95d94.c) | `c2h_mac_hidden_rpt_2_hdl` | 实现 c2h\_mac\_hidden\_rpt\_2\_hdl：处理相关业务逻辑；调用 printk、len，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x95e10](0x95e10.c) | `hal_read_mac_hidden_rpt` | 实现 hal\_read\_mac\_hidden\_rpt：查询、读取或获取所需数据；调用 \_rtw\_get\_current\_time、\_rtw\_write8、rtw\_hal\_fw\_dl、\_rtw\_read8、c2h\_mac\_hidden\_rpt\_hdl，使用字符串 "%s%sRTW: %s %s! (%u, %dms), fwdl:%d, id:0x%02…"，并访问全局量 LAB\_00095f8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95fd0](0x95fd0.c) | `c2h_defeature_dbg_hdl` | 实现 c2h\_defeature\_dbg\_hdl：处理相关业务逻辑；调用 printk、len，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96050](0x96050.c) | `rtw_hal_update_sta_wset` | 实现 rtw\_hal\_update\_sta\_wset：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2c3。 | 已确认（静态）、重点复核 | — |
| [0x9607a](0x9607a.c) | `rtw_hal_update_sta_mimo_type` | 实现 rtw\_hal\_update\_sta\_mimo\_type：设置、写入或发送数据；调用 rtw\_get\_sta\_tx\_nss、rtw\_get\_sta\_rx\_nss、warn\_slowpath\_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96160](0x96160.c) | `rtw_hal_update_sta_smps_cap` | 实现 rtw\_hal\_update\_sta\_smps\_cap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: STA - MAC\_ID:%d, SM\_PS %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x961a4](0x961a4.c) | `rtw_get_mgntframe_raid` | 实现 rtw\_get\_mgntframe\_raid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x961b6](0x961b6.c) | `rtw_hal_update_sta_rate_mask` | 实现 rtw\_hal\_update\_sta\_rate\_mask：设置、写入或发送数据；调用 rtw\_get\_bit\_value\_from\_ieee\_value、rtw\_ht\_mcs\_set\_to\_bitmap、rtw\_vht\_mcs\_map\_to\_bitmap、get\_highest\_rate\_idx，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9627a](0x9627a.c) | `rtw_hal_update_sta_ra_info` | 实现 rtw\_hal\_update\_sta\_ra\_info：设置、写入或发送数据；调用 rtw\_hal\_update\_sta\_mimo\_type、rtw\_hal\_update\_sta\_smps\_cap、rtw\_hal\_update\_sta\_rate\_mask。 | 已确认（静态）、重点复核 | — |
| [0x96296](0x96296.c) | `rtw_sec_read_cam` | 实现 rtw\_sec\_read\_cam：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_write32、\_rtw\_get\_current\_time、ATOMIC\_READ、\_rtw\_read32，使用字符串 "%s%sRTW: %s(%s) addr:0x%02x, rdata:0x%08x, to…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9636c](0x9636c.c) | `rtw_sec_write_cam` | 实现 rtw\_sec\_write\_cam：设置、写入或发送数据；调用 mutex\_lock\_interruptible、\_rtw\_write32、\_rtw\_get\_current\_time、ATOMIC\_READ、\_rtw\_read32，使用字符串 "%s%sRTW: %s(%s) addr:0x%02x, wdata:0x%08x, to…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9643c](0x9643c.c) | `rtw_sec_read_cam_ent` | 实现 rtw\_sec\_read\_cam\_ent：查询、读取或获取所需数据；调用 warn\_slowpath\_null、rtw\_sec\_read\_cam、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96502](0x96502.c) | `rtw_sec_write_cam_ent` | 实现 rtw\_sec\_write\_cam\_ent：设置、写入或发送数据；调用 rtw\_sec\_write\_cam，操作全局量 LAB\_00096536，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x965a2](0x965a2.c) | `rtw_sec_clr_cam_ent` | 将调用转交给 rtw\_sec\_write\_cam。 | 已注释 | — |
| [0x965b2](0x965b2.c) | `rtw_sec_read_cam_is_gk` | 实现 rtw\_sec\_read\_cam\_is\_gk：查询、读取或获取所需数据；调用 rtw\_sec\_read\_cam\_ent，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x965d0](0x965d0.c) | `rtw_iface_enable_tsf_update` | 实现 rtw\_iface\_enable\_tsf\_update：初始化、分配或创建对象并建立所需关联；调用 FUN\_000944b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x965ec](0x965ec.c) | `rtw_iface_disable_tsf_update` | 实现 rtw\_iface\_disable\_tsf\_update：清理、释放相关资源或注销对象；调用 FUN\_000944b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9660a](0x9660a.c) | `rtw_hal_periodic_tsf_update_end_timer_hdl` | 实现 rtw\_hal\_periodic\_tsf\_update\_end\_timer\_hdl：设置、写入或发送数据；调用 ATOMIC\_READ、rtw\_periodic\_tsf\_update\_end\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9662e](0x9662e.c) | `rtw_hal_rcr_check` | 实现 rtw\_hal\_rcr\_check：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96642](0x96642.c) | `rtw_hal_rcr_add` | 实现 rtw\_hal\_rcr\_add：设置、写入或发送数据；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96678](0x96678.c) | `rtw_hal_rcr_clear` | 实现 rtw\_hal\_rcr\_clear：清理、释放相关资源或注销对象；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x966b0](0x966b0.c) | `rtw_hal_rcr_set_chk_bssid` | 实现 rtw\_hal\_rcr\_set\_chk\_bssid：设置、写入或发送数据；调用 rtw\_hal\_get\_hwreg、rtw\_mi\_status\_no\_self、rtw\_mi\_status\_no\_others、warn\_slowpath\_null、rtw\_mi\_status\_merge，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，并访问全局量 LAB\_0009684a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x968a0](0x968a0.c) | `rtw_hal_periodic_tsf_update_chk` | 实现 rtw\_hal\_periodic\_tsf\_update\_chk：设置、写入或发送数据；调用 \_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime、rtw\_hal\_rcr\_set\_chk\_bssid、mod\_timer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9695e](0x9695e.c) | `rtw_hal_rcr_set_chk_bssid_act_non` | 将调用转交给 rtw\_hal\_rcr\_set\_chk\_bssid。 | 已注释 | — |
| [0x96968](0x96968.c) | `dump_tx_aclt_force_val` | 实现 dump\_tx\_aclt\_force\_val：输出日志或调试信息；调用 printk、vo\_vi、be\_bk、seq\_printf、snprintf，使用字符串 "%s%sRTW: unit:%uus, maximum:%uus "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96b86](0x96b86.c) | `rtw_hal_set_tx_aclt_force_val` | 实现 rtw\_hal\_set\_tx\_aclt\_force\_val：设置、写入或发送数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96bee](0x96bee.c) | `dump_tx_aclt_confs` | 实现 dump\_tx\_aclt\_confs：输出日志或调试信息；调用 printk、vo\_vi、be\_bk、seq\_printf、builtin\_strncpy，使用字符串 "%s%sRTW: unit:%uus, maximum:%uus "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96e24](0x96e24.c) | `rtw_hal_set_tx_aclt_conf` | 实现 rtw\_hal\_set\_tx\_aclt\_conf：设置、写入或发送数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96eb2](0x96eb2.c) | `rtw_hal_update_tx_aclt` | 实现 rtw\_hal\_update\_tx\_aclt：设置、写入或发送数据；调用 \_rtw\_read8、\_rtw\_read32、\_rtw\_write8、\_rtw\_write32，操作全局量 LAB\_00096f3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96fea](0x96fea.c) | `hw_var_port_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x96fec](0x96fec.c) | `rtw_set_p2p_ps_offload_cmd` | 实现 rtw\_set\_p2p\_ps\_offload\_cmd：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_stainfo、printk、rtw\_halmac\_p2pps，使用字符串 "%s%sRTW: ERROR %s , psta was NULL "，并访问全局量 LAB\_0009706e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97234](0x97234.c) | `rtw_hal_set_FwMediaStatusRpt_cmd` | 实现 rtw\_hal\_set\_FwMediaStatusRpt\_cmd：设置、写入或发送数据；调用 RTW\_BUF\_DUMP\_SEL、rtw\_hal\_fill\_h2c\_cmd、rtw\_macid\_ctl\_set\_h2c\_msr、rtw\_macid\_ctl\_set\_bw、rtw\_macid\_ctl\_set\_vht\_en，使用字符串 "MediaStatusRpt parm:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x97330](0x97330.c) | `rtw_hal_set_FwMediaStatusRpt_single_cmd` | 将调用转交给 rtw\_hal\_set\_FwMediaStatusRpt\_cmd，不传入参数。 | 已注释 | — |
| [0x9734e](0x9734e.c) | `rtw_hal_set_FwMediaStatusRpt_range_cmd` | 将调用转交给 rtw\_hal\_set\_FwMediaStatusRpt\_cmd，不传入参数。 | 已注释 | — |
| [0x97370](0x97370.c) | `rtw_hal_set_FwRsvdPage_cmd` | 实现 rtw\_hal\_set\_FwRsvdPage\_cmd：设置、写入或发送数据；调用 printk、rtw\_hal\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: RsvdPageLoc: ProbeRsp=%d PsPoll=%d N…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x973f8](0x973f8.c) | `rtw_hal_set_FwAoacRsvdPage_cmd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x973fa](0x973fa.c) | `rtw_hal_get_rsvd_page` | 实现 rtw\_hal\_get\_rsvd\_page：查询、读取或获取所需数据；调用 rtw\_hal\_get\_def\_var、printk、buffer\_size、size、rtw\_halmac\_dump\_fifo，使用字符串 "%s%sRTW: ERROR %s buffer\_size(%d) &lt; get page …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97470](0x97470.c) | `rtw_dump_rsvd_page` | 实现 rtw\_dump\_rsvd\_page：输出日志或调试信息；调用 printk、rtw\_hal\_get\_def\_var、dbg\_rtw\_zvmalloc、rtw\_hal\_get\_rsvd\_page、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: ======= RSVD PAGE DUMP ======= "，并访问全局量 LAB\_0009755c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97660](0x97660.c) | `rtw_dump_fifo` | 实现 rtw\_dump\_fifo：输出日志或调试信息；调用 printk、seq\_printf、dbg\_rtw\_zvmalloc、rtw\_halmac\_dump\_fifo、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: ERROR fifo\_sel:%d invalid "，并访问全局量 PTR\_DAT\_00120c8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x977e0](0x977e0.c) | `rtw_hal_construct_beacon` | 实现 rtw\_hal\_construct\_beacon：处理相关业务逻辑；调用 \_rtw\_memcpy、get\_my\_bssid、rtw\_get\_beacon\_interval\_from\_ie，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97864](0x97864.c) | `rtw_hal_construct_NullFunctionData` | 实现 rtw\_hal\_construct\_NullFunctionData：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x979bc](0x979bc.c) | `rtw_hal_construct_ProbeRsp` | 实现 rtw\_hal\_construct\_ProbeRsp：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97a30](0x97a30.c) | `FUN_00097a30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_hal\_get\_def\_var、printk、rtw\_hal\_get\_txbuff\_rsvd\_page\_num、MaxRsvdPageBufSize、MAX\_CMDBUF\_SZ，使用字符串 "%s%sRTW: ERROR \[Error\]: %s, PageSize is zero!…"，并访问全局量 LAB\_00097f7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98154](0x98154.c) | `rtw_hal_set_fw_rsvd_page` | 实现 rtw\_hal\_set\_fw\_rsvd\_page：设置、写入或发送数据；调用 FUN\_00097a30、rtw\_mi\_tx\_beacon\_hdl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98168](0x98168.c) | `rtw_hal_get_rsvd_page_num` | 实现 rtw\_hal\_get\_rsvd\_page\_num：查询、读取或获取所需数据；调用 FUN\_00097a30，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98184](0x98184.c) | `hw_var_set_correct_tsf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x98186](0x98186.c) | `rtw_hal_get_tsftr_by_port` | 实现 rtw\_hal\_get\_tsftr\_by\_port：查询、读取或获取所需数据；调用 \_rtw\_read8、\_rtw\_write8、\_rtw\_read32、printk、port，使用字符串 "%s%sRTW: ERROR %s unknow chip type "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9825c](0x9825c.c) | `rtw_lps_state_chk` | 实现 rtw\_lps\_state\_chk：处理相关业务逻辑；调用 \_rtw\_read8、rtw\_msleep\_os、printk、s，使用字符串 "%s%sRTW: WARN %s(%s) Power Bit Control is sti…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x982c4](0x982c4.c) | `rtw_var_set_basic_rate` | 实现 rtw\_var\_set\_basic\_rate：设置、写入或发送数据；调用 HalSetBrateCfg、printk、\_rtw\_read32、rtw\_phydm\_set\_rrsr、\_rtw\_read8，使用字符串 "%s%sRTW: HW\_VAR\_BASIC\_RATE: %#x-&gt;%#x-&gt;%#x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9837e](0x9837e.c) | `GetHwReg` | 实现 GetHwReg：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_network\_type、\_rtw\_memset、rtw\_halmac\_get\_mac\_address、printk、port，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac\_addr =%02x:%0…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98560](0x98560.c) | `SetHalDefVar` | 实现 SetHalDefVar：设置、写入或发送数据；调用 printk、HAL\_DEF\_VARIABLE，使用字符串 "%s%sRTW: %s: \[WARNING\] HAL\_DEF\_VARIABLE(%d) n…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x985cc](0x985cc.c) | `GetHalDefVar` | 实现 GetHalDefVar：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、printk、HAL\_DEF\_VARIABLE、rtw\_halmac\_get\_page\_size、s，使用字符串 "%s%sRTW: %s: \[WARNING\] HAL\_DEF\_VARIABLE(%d) n…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x986e0](0x986e0.c) | `MapCharToHexDigit` | 实现 MapCharToHexDigit：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9870c](0x9870c.c) | `GetHexValueFromString` | 实现 GetHexValueFromString：查询、读取或获取所需数据；调用 printk、IsHexDigit、MapCharToHexDigit，使用字符串 "%s%sRTW: GetHexValueFromString(): Invalid inp…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x987c6](0x987c6.c) | `GetFractionValueFromString` | 实现 GetFractionValueFromString：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98874](0x98874.c) | `IsCommentString` | 实现 IsCommentString：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9888a](0x9888a.c) | `GetU1ByteIntegerFromStringInDecimal` | 实现 GetU1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x988d0](0x988d0.c) | `ParseQualifiedString` | 实现 ParseQualifiedString：解析输入并执行相应处理流程；调用 strncpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98922](0x98922.c) | `isAllSpaceOrTab` | 判断是否为 AllSpaceOrTab。 | 已注释 | — |
| [0x9895a](0x9895a.c) | `rtw_hal_check_rxfifo_full` | 实现 rtw\_hal\_check\_rxfifo\_full：检查条件或比较数据并返回判断结果；调用 \_rtw\_read8、\_rtw\_write8、\_rtw\_read16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x989ec](0x989ec.c) | `linked_info_dump` | 实现 linked\_info\_dump：输出日志或调试信息；调用 printk、rtw\_pm\_set\_lps，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98a70](0x98a70.c) | `rtw_store_phy_info` | 实现 rtw\_store\_phy\_info：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4558、0x1361、0x13b6。 | 已确认（静态）、重点复核 | — |
| [0x98af2](0x98af2.c) | `hal_efuse_macaddr_offset` | 实现 hal\_efuse\_macaddr\_offset：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: unknown combination - chip…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98b5c](0x98b5c.c) | `Hal_GetPhyEfuseMACAddr` | 实现 Hal\_GetPhyEfuseMACAddr：查询、读取或获取所需数据；调用 hal\_efuse\_macaddr\_offset、rtw\_efuse\_map\_read，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98b7e](0x98b7e.c) | `rtw_dump_cur_efuse` | 实现 rtw\_dump\_cur\_efuse：输出日志或调试信息；调用 EFUSE\_GetEfuseDefinition、RTW\_BUF\_DUMP\_SEL、rtw\_mp\_mode\_check、printk，使用字符串 "EFUSE FILE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98c3c](0x98c3c.c) | `Hal_readPGDataFromConfigFile` | 实现 Hal\_readPGDataFromConfigFile：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_mp\_mode\_check、rtw\_read\_efuse\_from\_file、printk、rtw\_dump\_cur\_efuse，使用字符串 "/system/etc/wifi/wifi\_efuse\_8821cs.map"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98d28](0x98d28.c) | `Hal_ReadMACAddrFromFile` | 实现 Hal\_ReadMACAddrFromFile：查询、读取或获取所需数据；调用 rtw\_read\_macaddr\_from\_file、rtw\_check\_invalid\_mac\_address，使用字符串 "/data/wifimac.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98d66](0x98d66.c) | `hal_config_macaddr` | 实现 hal\_config\_macaddr：处理相关业务逻辑；调用 hal\_efuse\_macaddr\_offset、Hal\_GetPhyEfuseMACAddr、rtw\_check\_invalid\_mac\_address、\_rtw\_memcpy、Hal\_ReadMACAddrFromFile，操作全局量 LAB\_00098d9a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98df0](0x98df0.c) | `kfree_data_is_bb_gain_empty` | 直接返回常量 1。 | 已注释 | — |
| [0x98df4](0x98df4.c) | `dm_DynamicUsbTxAgg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x98df6](0x98df6.c) | `rtw_hal_busagg_qsel_check` | 实现 rtw\_hal\_busagg\_qsel\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x210，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98e1e](0x98e1e.c) | `rtw_hal_ch_sw_iqk_info_search` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_search：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4558、0x10461。 | 已确认（静态）、重点复核 | — |
| [0x98e5c](0x98e5c.c) | `rtw_hal_ch_sw_iqk_info_backup` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_backup：处理相关业务逻辑；调用 rtw\_hal\_ch\_sw\_iqk\_info\_search、rtw\_hal\_set\_hwreg、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98ee8](0x98ee8.c) | `rtw_hal_ch_sw_iqk_info_restore` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_restore：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x98f00](0x98f00.c) | `rtw_dump_mac_rx_counters` | 实现 rtw\_dump\_mac\_rx\_counters：输出日志或调试信息；调用 warn\_slowpath\_null、rtw\_hal\_write\_bbreg、rtw\_hal\_read\_bbreg、\_rtw\_read32、\_rtw\_write32，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99190](0x99190.c) | `rtw_reset_mac_rx_counters` | 实现 rtw\_reset\_mac\_rx\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x991dc](0x991dc.c) | `rtw_dump_phy_rx_counters` | 实现 rtw\_dump\_phy\_rx\_counters：输出日志或调试信息；调用 warn\_slowpath\_null、rtw\_hal\_read\_bbreg、\_rtw\_read8，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，并访问全局量 LAB\_000992a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9952c](0x9952c.c) | `rtw_reset_phy_trx_ok_counters` | 实现 rtw\_reset\_phy\_trx\_ok\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x995b6](0x995b6.c) | `rtw_reset_phy_rx_counters` | 实现 rtw\_reset\_phy\_rx\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg、rtw\_reset\_phy\_trx\_ok\_counters、rtw\_msleep\_os，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99726](0x99726.c) | `rtw_get_current_tx_sgi` | 实现 rtw\_get\_current\_tx\_sgi：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4863，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9973e](0x9973e.c) | `rtw_get_current_tx_rate` | 实现 rtw\_get\_current\_tx\_rate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4863，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x99758](0x99758.c) | `update_IOT_info` | 更新 IOT\_info。 | 已注释 | — |
| [0x99794](0x99794.c) | `rtw_set_rts_bw` | 实现 rtw\_set\_rts\_bw：设置、写入或发送数据；调用 rtw\_macid\_is\_used、\_rtw\_memcmp、printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s connect\_to\_8812=%d,enable=%u "，并访问全局量 LAB\_00099820，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9986c](0x9986c.c) | `hal_spec_init` | 实现 hal\_spec\_init：初始化、分配或创建对象并建立所需关联；调用 init\_hal\_spec\_rtl8821c、printk，使用字符串 "%s%sRTW: ERROR %s: unknown chip\_type:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x998b8](0x998b8.c) | `dump_hal_spec` | 实现 dump\_hal\_spec：输出日志或调试信息；调用 printk、seq\_printf、u，使用字符串 "%s%sRTW: macid\_num:%u "，并访问全局量 DAT\_00120df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a004](0x9a004.c) | `hal_chk_band_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x4558) + 0x10413)) != 0 的值。 | 已注释 | — |
| [0x9a01a](0x9a01a.c) | `hal_chk_bw_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x4558) + 0x10414)) != 0 的值。 | 已注释 | — |
| [0x9a030](0x9a030.c) | `hal_chk_proto_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x4558) + 0x10416)) != 0 的值。 | 已注释 | — |
| [0x9a046](0x9a046.c) | `hal_chk_wl_func` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x4558) + 0x10419)) != 0 的值。 | 已注释 | — |
| [0x9a05c](0x9a05c.c) | `hal_is_band_support` | 实现 hal\_is\_band\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x10413，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a082](0x9a082.c) | `hal_is_bw_support` | 实现 hal\_is\_bw\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x10414，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a0a8](0x9a0a8.c) | `hal_is_wireless_mode_support` | 实现 hal\_is\_wireless\_mode\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x10416、0x10413，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a154](0x9a154.c) | `hal_is_mimo_support` | 实现 hal\_is\_mimo\_support：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558、0x33c、0xffff00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a176](0x9a176.c) | `hal_largest_bw` | 实现 hal\_largest\_bw：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，并访问全局量 LAB\_0009a1ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a1e0](0x9a1e0.c) | `ResumeTxBeacon` | 实现 ResumeTxBeacon：处理相关业务逻辑；调用 printk、\_rtw\_read8、\_rtw\_write8，使用字符串 "%s%sRTW: ResumeTxBeacon "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a256](0x9a256.c) | `StopTxBeacon` | 实现 StopTxBeacon：清理、释放相关资源或注销对象；调用 printk、\_rtw\_read8、\_rtw\_write8，使用字符串 "%s%sRTW: StopTxBeacon "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a2be](0x9a2be.c) | `SetHwReg` | 实现 SetHwReg：设置、写入或发送数据；调用 rtw\_halmac\_set\_network\_type、printk、port、rtw\_halmac\_set\_mac\_address、rtw\_halmac\_set\_bssid，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac\_addr =%02x:%0…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9a974](0x9a974.c) | `rtw_dump_phy_cap_by_phydmapi` | 实现 rtw\_dump\_phy\_cap\_by\_phydmapi：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \[PHY SPEC\] TRx Capability : 0x%08x "，并访问全局量 DAT\_00010420，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ae34](0x9ae34.c) | `rtw_dump_phy_cap` | 实现 rtw\_dump\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf、rtw\_dump\_phy\_cap\_by\_phydmapi，使用字符串 "%s%sRTW: ======== PHY Capability ======== "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ae78](0x9ae78.c) | `translate_dbm_to_percentage` | 实现 translate\_dbm\_to\_percentage：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ae94](0x9ae94.c) | `rtw_hal_get_trx_path` | 实现 rtw\_hal\_get\_trx\_path：查询、读取或获取所需数据；调用 rf\_type\_to\_default\_trx\_bmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9aee6](0x9aee6.c) | `phy_get_capable_tx_num` | 实现 phy\_get\_capable\_tx\_num：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9af6e](0x9af6e.c) | `phy_get_current_tx_num` | 实现 phy\_get\_current\_tx\_num：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9aff6](0x9aff6.c) | `rtw_hal_bcn_early_rpt_c2h_handler` | 将调用转交给 rtw\_mi\_update\_csa，不传入参数。 | 已注释 | — |
| [0x9b000](0x9b000.c) | `get_val_from_dhex` | 读取 val\_from\_dhex。 | 已注释 | — |
| [0x9b01e](0x9b01e.c) | `get_val_from_hex` | 读取 val\_from\_hex。 | 已注释 | — |
| [0x9b026](0x9b026.c) | `FUN_0009b026` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: Invalid Band %d in %s "，并访问全局量 LAB\_0009b076，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b0d8](0x9b0d8.c) | `FUN_0009b0d8` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com\_phy…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b110](0x9b110.c) | `FUN_0009b110` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_chk\_band\_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b1ce](0x9b1ce.c) | `FUN_0009b1ce` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_chk\_band\_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b294](0x9b294.c) | `hal_pg_txpwr_def_info` | 实现 hal\_pg\_txpwr\_def\_info：处理相关业务逻辑；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s: unknown chip\_type:%u "，并访问全局量 DAT\_00120efc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b2f0](0x9b2f0.c) | `hal_load_pg_txpwr_info_path_2g` | 实现 hal\_load\_pg\_txpwr\_info\_path\_2g：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、map\_read8、printk、warn\_slowpath\_null，使用字符串 "UNKNOWN"，并访问全局量 LAB\_0009b534，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b840](0x9b840.c) | `hal_load_pg_txpwr_info_path_5g` | 实现 hal\_load\_pg\_txpwr\_info\_path\_5g：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、map\_read8、printk、warn\_slowpath\_null，使用字符串 "UNKNOWN"，并访问全局量 LAB\_0009b9f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bf0c](0x9bf0c.c) | `hal_load_pg_txpwr_info` | 实现 hal\_load\_pg\_txpwr\_info：查询、读取或获取所需数据；调用 \_rtw\_memset、hal\_load\_pg\_txpwr\_info\_path\_2g、hal\_load\_pg\_txpwr\_info\_path\_5g、FUN\_0009b110、FUN\_0009b1ce，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com\_phy…"，并访问全局量 DAT\_0001041c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c0f0](0x9c0f0.c) | `check_phy_efuse_tx_power_info_valid` | 检查 phy\_efuse\_tx\_power\_info\_valid。 | 已注释 | — |
| [0x9c23c](0x9c23c.c) | `hal_load_txpwr_info` | 实现 hal\_load\_txpwr\_info：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、dbg\_rtw\_vmalloc、hal\_load\_pg\_txpwr\_info、rtw\_get\_ch\_group、dbg\_rtw\_vmfree，使用字符串 "hal\_load\_txpwr\_info"，并访问全局量 DAT\_0001041c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c4fc](0x9c4fc.c) | `dump_hal_txpwr_info_2g` | 实现 dump\_hal\_txpwr\_info\_2g：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 2.4G "，并访问全局量 LAB\_0009c61c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d17a](0x9d17a.c) | `dump_hal_txpwr_info_5g` | 实现 dump\_hal\_txpwr\_info\_5g：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 5G "，并访问全局量 LAB\_0009d446，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ded8](0x9ded8.c) | `rtw_regsty_get_target_tx_power` | 实现 rtw\_regsty\_get\_target\_tx\_power：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in Band:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9dfc8](0x9dfc8.c) | `rtw_regsty_chk_target_tx_power_valid` | 实现 rtw\_regsty\_chk\_target\_tx\_power\_valid：处理相关业务逻辑；调用 hal\_is\_band\_support、rtw\_regsty\_get\_target\_tx\_power、printk，使用字符串 "%s%sRTW: %s return \_FALSE for band:%d, path:%…"，并访问全局量 LAB\_0009dffa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e108](0x9e108.c) | `phy_get_target_txpwr` | 实现 phy\_get\_target\_txpwr：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in Band:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e1e0](0x9e1e0.c) | `PHY_GetRateValuesOfTxPowerByRate` | 实现 PHY\_GetRateValuesOfTxPowerByRate：查询、读取或获取所需数据；调用 printk、s，使用字符串 "%s%sRTW: Invalid RegAddr 0x%x in %s() "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9eb88](0x9eb88.c) | `PHY_InitTxPowerByRate` | 实现 PHY\_InitTxPowerByRate：初始化、分配或创建对象并建立所需关联；包含循环遍历，读写参数对象字段，使用常量 0x4558、0x10417、0x3e00。 | 已确认（静态）、重点复核 | — |
| [0x9ebd8](0x9ebd8.c) | `phy_get_ch_idx` | 实现 phy\_get\_ch\_idx：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ec0e](0x9ec0e.c) | `phy_chk_ch_setting_consistency` | 实现 phy\_chk\_ch\_setting\_consistency：处理相关业务逻辑；调用 phy\_get\_ch\_idx、warn\_slowpath\_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com\_phy…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ed06](0x9ed06.c) | `phy_get_pg_txpwr_idx` | 实现 phy\_get\_pg\_txpwr\_idx：查询、读取或获取所需数据；调用 HAL\_IsLegalChannel、printk、phy\_get\_ch\_idx、rtw\_mp\_mode\_check、warn\_slowpath\_null，使用字符串 "%s%sRTW: Illegal channel!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9f120](0x9f120.c) | `PHY_GetTxPowerTrackingOffset` | 实现 PHY\_GetTxPowerTrackingOffset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x53f7、0x7841，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f164](0x9f164.c) | `phy_get_rate_idx_of_txpwr_by_rate` | 实现 phy\_get\_rate\_idx\_of\_txpwr\_by\_rate：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: WARN Invalid rate 0x%x in %s "，并访问全局量 DAT\_00121050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f1c4](0x9f1c4.c) | `FUN_0009f1c4` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_rate\_idx\_of\_txpwr\_by\_rate、printk，使用字符串 "%s%sRTW: Invalid RateIndex %d in %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f29c](0x9f29c.c) | `phy_store_target_tx_power` | 实现 phy\_store\_target\_tx\_power：设置、写入或发送数据；调用 hal\_is\_band\_support、rtw\_regsty\_get\_target\_tx\_power、FUN\_0009f1c4、printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in %sG, Rf…"，并访问全局量 LAB\_0009f452，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f4b4](0x9f4b4.c) | `PHY_TxPowerByRateConfiguration` | 实现 PHY\_TxPowerByRateConfiguration：处理相关业务逻辑；调用 hal\_is\_band\_support、printk、phy\_store\_target\_tx\_power，使用字符串 "%s%sRTW: ERROR %s all power by rate undefined…"，并访问全局量 LAB\_0009f512，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f74c](0x9f74c.c) | `PHY_StoreTxPowerByRateNew` | 实现 PHY\_StoreTxPowerByRateNew：设置、写入或发送数据；调用 PHY\_GetRateValuesOfTxPowerByRate、phy\_get\_rate\_idx\_of\_txpwr\_by\_rate、printk，使用字符串 "%s%sRTW: Invalid RfPath %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9f828](0x9f828.c) | `phy_store_tx_power_by_rate` | 实现 phy\_store\_tx\_power\_by\_rate：设置、写入或发送数据；调用 printk、PHY\_StoreTxPowerByRateNew，使用字符串 "%s%sRTW: Invalid PHY\_REG\_PG.txt version %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9f87a](0x9f87a.c) | `phy_check_under_survey_ch` | 实现 phy\_check\_under\_survey\_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x104、0x740，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f8c0](0x9f8c0.c) | `phy_get_txpwr_lmt` | 实现 phy\_get\_txpwr\_lmt：查询、读取或获取所需数据；调用 FUN\_0009b0d8、printk、warn\_slowpath\_null、mutex\_lock\_interruptible、strcmp，使用字符串 "%s%sRTW: ERROR %s invalid band:%u "，并访问全局量 LAB\_0009faf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fb10](0x9fb10.c) | `phy_get_txpwr_lmt_diff` | 实现 phy\_get\_txpwr\_lmt\_diff：查询、读取或获取所需数据；调用 phy\_get\_txpwr\_lmt、phy\_get\_target\_txpwr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9fb62](0x9fb62.c) | `phy_get_txpwr_lmt_sub_chs` | 实现 phy\_get\_txpwr\_lmt\_sub\_chs：查询、读取或获取所需数据；调用 rtw\_mp\_mode\_check、printk、warn\_slowpath\_null、rtw\_get\_scch\_by\_cch\_opch、rtw\_get\_tx\_bw\_bmp\_of\_ht\_rate，使用字符串 "%s%sRTW: ERROR %s invalid rate 0x%x "，并访问全局量 LAB\_0009fcde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fe70](0x9fe70.c) | `GetS1ByteIntegerFromStringInDecimal` | 实现 GetS1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9feda](0x9feda.c) | `phy_set_tx_power_limit` | 实现 phy\_set\_tx\_power\_limit：设置、写入或发送数据；调用 FUN\_0009b0d8、GetU1ByteIntegerFromStringInDecimal、GetS1ByteIntegerFromStringInDecimal、printk、strncmp，使用字符串 "%s%sRTW: Illegal index of power limit table \[…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0294](0xa0294.c) | `phy_set_tx_power_limit_ex` | 实现 phy\_set\_tx\_power\_limit\_ex：设置、写入或发送数据；调用 FUN\_0009b0d8、printk、FUN\_0009b026、rtw\_txpwr\_lmt\_add，使用字符串 "%s%sRTW: Illegal power limit value \[ch %d\]\[va…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa0550](0xa0550.c) | `phy_get_tx_power_index_ex` | 将调用转交给 rtw\_hal\_get\_tx\_power\_index，不传入参数。 | 已注释 | — |
| [0xa0574](0xa0574.c) | `phy_set_tx_power_index_by_rate_section` | 实现 phy\_set\_tx\_power\_index\_by\_rate\_section：设置、写入或发送数据；调用 phy\_get\_tx\_power\_index\_ex、rtw\_hal\_set\_tx\_power\_index、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: Invalid RateSection %d in %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0648](0xa0648.c) | `phy_set_tx_power_level_by_path` | 实现 phy\_set\_tx\_power\_level\_by\_path：设置、写入或发送数据；调用 phy\_check\_under\_survey\_ch、phy\_set\_tx\_power\_index\_by\_rate\_section，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa070e](0xa070e.c) | `phy_get_tx_power_index` | 实现 phy\_get\_tx\_power\_index：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、rtw\_hal\_get\_tx\_power\_index。 | 已确认（静态）、重点复核 | — |
| [0xa074e](0xa074e.c) | `PHY_SetTxPowerIndex` | 将调用转交给 rtw\_hal\_set\_tx\_power\_index，不传入参数。 | 已注释 | — |
| [0xa0756](0xa0756.c) | `dump_tx_power_index_inline` | 实现 dump\_tx\_power\_index\_inline：输出日志或调试信息；调用 MGN\_RATE\_STR、printk、u、base、min，使用字符串 "CHANNEL\_WIDTH\_MAX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa09ca](0xa09ca.c) | `dump_tx_power_idx_value` | 实现 dump\_tx\_power\_idx\_value：输出日志或调试信息；调用 txpwr\_idx\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %4c %9s %uT %s %3u(0x%02x) %4d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0bea](0xa0bea.c) | `dump_tx_power_idx_by_path_rs` | 实现 dump\_tx\_power\_idx\_by\_path\_rs：输出日志或调试信息；调用 rtw\_hal\_get\_tx\_power\_index、dump\_tx\_power\_idx\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0d10](0xa0d10.c) | `dump_txpwr_total_dbm_value` | 实现 dump\_txpwr\_total\_dbm\_value：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %9s %uT %s = ((%s %s %s), %s,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0e1a](0xa0e1a.c) | `dump_txpwr_total_dbm_value_utgt` | 实现 dump\_txpwr\_total\_dbm\_value\_utgt：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %9s %uT %s = (%s, %s, %s, %s) %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0ef8](0xa0ef8.c) | `phy_is_tx_power_limit_needed` | 实现 phy\_is\_tx\_power\_limit\_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x2f42、0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0f2c](0xa0f2c.c) | `phy_is_tx_power_by_rate_needed` | 实现 phy\_is\_tx\_power\_by\_rate\_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x2f43、0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0f5e](0xa0f5e.c) | `phy_get_txpwr_by_rate` | 实现 phy\_get\_txpwr\_by\_rate：查询、读取或获取所需数据；调用 phy\_is\_tx\_power\_by\_rate\_needed、phy\_get\_target\_txpwr、FUN\_0009f1c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0f8c](0xa0f8c.c) | `phy_get_txpwr_by_rate_single_mbm` | 实现 phy\_get\_txpwr\_by\_rate\_single\_mbm：查询、读取或获取所需数据；调用 phy\_get\_txpwr\_by\_rate、\_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0fd4](0xa0fd4.c) | `phy_get_txpwr_by_rate_total_mbm` | 实现 phy\_get\_txpwr\_by\_rate\_total\_mbm：查询、读取或获取所需数据；调用 phy\_get\_current\_tx\_num、phy\_get\_capable\_tx\_num、phy\_get\_txpwr\_by\_rate\_single\_mbm、mb\_of\_ntx，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1030](0xa1030.c) | `FUN_000a1030` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_txpwr\_by\_rate\_total\_mbm、phy\_get\_txpwr\_by\_rate\_single\_mbm，操作全局量 LAB\_000a10de、LAB\_000a110c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1130](0xa1130.c) | `phy_get_txpwr_by_rate_single_max_mbm` | 将调用转交给 FUN\_000a1030。 | 已注释 | — |
| [0xa1144](0xa1144.c) | `phy_get_txpwr_by_rate_total_max_mbm` | 将调用转交给 FUN\_000a1030。 | 已注释 | — |
| [0xa115a](0xa115a.c) | `phy_reload_tx_power_ext_info` | 实现 phy\_reload\_tx\_power\_ext\_info：处理相关业务逻辑；调用 phy\_load\_tx\_power\_ext\_info、op\_class\_pref\_apply\_regulatory。 | 已确认（静态）、重点复核 | — |
| [0xa116e](0xa116e.c) | `phy_reload_default_tx_power_ext_info` | 实现 phy\_reload\_default\_tx\_power\_ext\_info：处理相关业务逻辑；调用 phy\_load\_tx\_power\_ext\_info、op\_class\_pref\_apply\_regulatory。 | 已确认（静态）、重点复核 | — |
| [0xa1182](0xa1182.c) | `dump_tx_power_ext_info` | 实现 dump\_tx\_power\_ext\_info：输出日志或调试信息；调用 printk、phy\_is\_tx\_power\_by\_rate\_needed、phy\_is\_tx\_power\_limit\_needed、seq\_printf，使用字符串 "UNKNOWN"，并访问全局量 LAB\_000a11e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa14ae](0xa14ae.c) | `dump_target_tx_power` | 实现 dump\_target\_tx\_power：输出日志或调试信息；调用 hal\_is\_band\_support、printk、seq\_printf、phy\_get\_target\_txpwr、\_\_aeabi\_uidivmod，使用字符串 "(dup)"，并访问全局量 LAB\_000a174e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa17b8](0xa17b8.c) | `dump_tx_power_by_rate` | 实现 dump\_tx\_power\_by\_rate：输出日志或调试信息；调用 hal\_is\_band\_support、printk、seq\_printf、rate\_section\_str、phy\_get\_txpwr\_by\_rate，使用字符串 "(dup)"，并访问全局量 LAB\_000a1bec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1c42](0xa1c42.c) | `rtw_get_phy_file_path` | 实现 rtw\_get\_phy\_file\_path：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1c84](0xa1c84.c) | `phy_ConfigMACWithParaFile` | 实现 phy\_ConfigMACWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "phy\_ConfigMACWithParaFile"，并访问全局量 LAB\_000a1da8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1e40](0xa1e40.c) | `phy_ConfigBBWithParaFile` | 实现 phy\_ConfigBBWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "phy\_ConfigBBWithParaFile"，并访问全局量 LAB\_000a1e94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa20dc](0xa20dc.c) | `phy_DecryptBBPgParaFile` | 实现 phy\_DecryptBBPgParaFile：处理相关业务逻辑；调用 memset、strsep、strlen，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2190](0xa2190.c) | `phy_ParseBBPgParaFile` | 实现 phy\_ParseBBPgParaFile：解析输入并执行相应处理流程；调用 phy\_DecryptBBPgParaFile、strsep、isAllSpaceOrTab、IsCommentString、strncmp，使用字符串 "\\r "，并访问全局量 LAB\_000a25fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2648](0xa2648.c) | `phy_ConfigBBWithPgParaFile` | 实现 phy\_ConfigBBWithPgParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "phy\_ConfigBBWithPgParaFile"，并访问全局量 LAB\_000a2764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa278c](0xa278c.c) | `phy_load_tx_power_by_rate` | 实现 phy\_load\_tx\_power\_by\_rate：查询、读取或获取所需数据；调用 PHY\_InitTxPowerByRate、phy\_ConfigBBWithPgParaFile、odm\_config\_bb\_with\_header\_file、printk、s，使用字符串 "PHY\_REG\_PG.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2878](0xa2878.c) | `phy_ConfigBBWithMpParaFile` | 实现 phy\_ConfigBBWithMpParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "phy\_ConfigBBWithMpParaFile"，并访问全局量 LAB\_000a299c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2a8c](0xa2a8c.c) | `PHY_ConfigRFWithParaFile` | 实现 PHY\_ConfigRFWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "PHY\_ConfigRFWithParaFile"，并访问全局量 LAB\_000a2ae0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2d5c](0xa2d5c.c) | `initDeltaSwingIndexTables` | 初始化 DeltaSwingIndexTables。 | 已注释 | — |
| [0xa387a](0xa387a.c) | `PHY_ConfigRFWithTxPwrTrackParaFile` | 实现 PHY\_ConfigRFWithTxPwrTrackParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "PHY\_ConfigRFWithTxPwrTrackParaFile"，并访问全局量 LAB\_000a39bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3b10](0xa3b10.c) | `PHY_ConfigRFWithPowerLimitTableParaFile` | 实现 PHY\_ConfigRFWithPowerLimitTableParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、dbg\_rtw\_zvmalloc，使用字符串 "PHY\_ConfigRFWithPowerLimitTableParaFile"，并访问全局量 LAB\_000a3c46，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa469c](0xa469c.c) | `phy_load_tx_power_limit` | 实现 phy\_load\_tx\_power\_limit：查询、读取或获取所需数据；调用 rtw\_regd\_exc\_list\_free、rtw\_txpwr\_lmt\_list\_free、printk、s、PHY\_ConfigRFWithPowerLimitTableParaFile，使用字符串 "%s%sRTW: ERROR %s():Read Tx power limit befor…"，并访问全局量 LAB\_000a49bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4b40](0xa4b40.c) | `phy_load_tx_power_ext_info` | 实现 phy\_load\_tx\_power\_ext\_info：查询、读取或获取所需数据；调用 rtw\_regsty\_chk\_target\_tx\_power\_valid、phy\_is\_tx\_power\_by\_rate\_needed、phy\_load\_tx\_power\_by\_rate、phy\_is\_tx\_power\_limit\_needed、phy\_load\_tx\_power\_limit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4b84](0xa4b84.c) | `phy_free_filebuf_mask` | 实现 phy\_free\_filebuf\_mask：清理、释放相关资源或注销对象；调用 dbg\_rtw\_vmfree，使用字符串 "phy\_free\_filebuf\_mask"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4d10](0xa4d10.c) | `phy_free_filebuf` | 将调用转交给 phy\_free\_filebuf\_mask。 | 已注释 | — |
| [0xa4d1a](0xa4d1a.c) | `phy_get_txpwr_regd_lmt` | 读取并返回 param\_2 偏移 0x17 处的字段。 | 已注释 | — |
| [0xa4d20](0xa4d20.c) | `phy_is_txpwr_user_mbm_valid` | 实现 phy\_is\_txpwr\_user\_mbm\_valid：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558、0x10418、0x10417，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4d4e](0xa4d4e.c) | `phy_is_txpwr_user_target_specified` | 实现 phy\_is\_txpwr\_user\_target\_specified：检查条件或比较数据并返回判断结果；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4d62](0xa4d62.c) | `dump_tx_power_idx_title` | 实现 dump\_tx\_power\_idx\_title：输出日志或调试信息；调用 rtw\_get\_scch\_by\_cch\_opch、printk、phy\_is\_txpwr\_user\_target\_specified、min、seq\_printf，使用字符串 "CHANNEL\_WIDTH\_MAX"，并访问全局量 LAB\_000a4e7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa51aa](0xa51aa.c) | `dump_tx_power_idx` | 实现 dump\_tx\_power\_idx：输出日志或调试信息；调用 dump\_tx\_power\_idx\_title、dump\_tx\_power\_idx\_by\_path\_rs，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa51f0](0xa51f0.c) | `dump_txpwr_total_dbm_title` | 实现 dump\_txpwr\_total\_dbm\_title：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、printk、seq\_printf、rtw\_get\_scch\_by\_cch\_opch、phy\_is\_txpwr\_user\_target\_specified，使用字符串 "%s%sRTW: antenna\_gain:%s "，并访问全局量 LAB\_000a5324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa55b0](0xa55b0.c) | `phy_get_txpwr_user_target` | 实现 phy\_get\_txpwr\_user\_target：查询、读取或获取所需数据；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm、mb\_of\_ntx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa55fc](0xa55fc.c) | `phy_get_txpwr_user_lmt` | 实现 phy\_get\_txpwr\_user\_lmt：查询、读取或获取所需数据；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_lmt\_mbm、mb\_of\_ntx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5648](0xa5648.c) | `phy_get_txpwr_tpc` | 实现 phy\_get\_txpwr\_tpc：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xac3、0xac4、0x51eb851f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5674](0xa5674.c) | `dump_txpwr_tpc_settings` | 实现 dump\_txpwr\_tpc\_settings：输出日志或调试信息；调用 printk、DISABLE、seq\_printf、MANUAL、d，使用字符串 "%s%sRTW: mode:DISABLE(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5732](0xa5732.c) | `dump_txpwr_antenna_gain` | 实现 dump\_txpwr\_antenna\_gain：输出日志或调试信息；调用 printk、d、seq\_printf，使用字符串 "%s%sRTW: %d (mBi) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5774](0xa5774.c) | `phy_get_txpwr_target` | 实现 phy\_get\_txpwr\_target：查询、读取或获取所需数据；调用 block、phy\_get\_txpwr\_user\_target、phy\_get\_txpwr\_by\_rate、rtw\_btcoex\_query\_reduced\_wl\_pwr\_lvl、rtw\_hal\_get\_txpwr\_target\_extra\_bias，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa59d6](0xa59d6.c) | `FUN_000a59d6` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_current\_tx\_num、phy\_get\_capable\_tx\_num、warn\_slowpath\_null、phy\_get\_txpwr\_target、\_\_aeabi\_idiv，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal\_com\_phy…"，并访问全局量 LAB\_000a5b14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa5b28](0xa5b28.c) | `phy_get_txpwr_amends` | 实现 phy\_get\_txpwr\_amends：查询、读取或获取所需数据；调用 PHY\_GetTxPowerTrackingOffset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5b76](0xa5b76.c) | `hal_com_get_txpwr_idx` | 实现 hal\_com\_get\_txpwr\_idx：查询、读取或获取所需数据；调用 phy\_get\_current\_tx\_num、phy\_get\_txpwr\_target、phy\_get\_txpwr\_amends、phy\_get\_pg\_txpwr\_idx、phy\_get\_target\_txpwr，操作全局量 LAB\_000a5bfc、LAB\_000a5c0a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5cae](0xa5cae.c) | `phy_get_txpwr_single_mbm` | 将调用转交给 FUN\_000a59d6，不传入参数。 | 已注释 | — |
| [0xa5cde](0xa5cde.c) | `phy_get_txpwr_total_mbm` | 将调用转交给 FUN\_000a59d6。 | 已注释 | — |
| [0xa5d12](0xa5d12.c) | `dump_txpwr_total_dbm_by_rs` | 实现 dump\_txpwr\_total\_dbm\_by\_rs：输出日志或调试信息；调用 phy\_get\_txpwr\_total\_mbm、\_\_aeabi\_idiv、mb\_of\_ntx、dump\_txpwr\_total\_dbm\_value、dump\_txpwr\_total\_dbm\_value\_utgt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5f8c](0xa5f8c.c) | `dump_txpwr_total_dbm` | 实现 dump\_txpwr\_total\_dbm：输出日志或调试信息；调用 dump\_txpwr\_total\_dbm\_title、dump\_txpwr\_total\_dbm\_by\_rs，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5fc6](0xa5fc6.c) | `FUN_000a5fc6` | 内部函数：作为内部辅助例程执行数据处理；调用 MRateToHwRate、phy\_get\_txpwr\_total\_mbm、phy\_get\_txpwr\_single\_mbm，操作全局量 LAB\_000a612c、LAB\_000a615e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa6188](0xa6188.c) | `phy_get_txpwr_single_max_mbm` | 将调用转交给 FUN\_000a5fc6。 | 已注释 | — |
| [0xa61ba](0xa61ba.c) | `phy_get_txpwr_total_max_mbm` | 将调用转交给 FUN\_000a5fc6。 | 已注释 | — |
| [0xa61ee](0xa61ee.c) | `phy_get_tx_power_final_absolute_value` | 实现 phy\_get\_tx\_power\_final\_absolute\_value：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、phy\_get\_current\_tx\_num、phy\_get\_txpwr\_target、\_\_aeabi\_idiv，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6250](0xa6250.c) | `PHY_CalculateBitShift` | 实现 PHY\_CalculateBitShift：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6270](0xa6270.c) | `record_ra_info` | 实现 record\_ra\_info：处理相关业务逻辑；调用 rtw\_macid\_ctl\_set\_bw、rtw\_macid\_ctl\_set\_vht\_en、rtw\_macid\_ctl\_set\_rate\_bmp0、rtw\_macid\_ctl\_set\_rate\_bmp1、rtw\_update\_tx\_rate\_bmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa62c6](0xa62c6.c) | `boardType` | 直接返回常量 0。 | 已注释 | — |
| [0xa62ca](0xa62ca.c) | `rtw_hal_update_iqk_fw_offload_cap` | 实现 rtw\_hal\_update\_iqk\_fw\_offload\_cap：设置、写入或发送数据；调用 phydm\_fwoffload\_ability\_clear、rtw\_sctx\_init、phydm\_fwoffload\_ability\_init、printk、rtw\_mi\_check\_status，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6366](0xa6366.c) | `rtw_phydm_iqk_trigger` | 实现 rtw\_phydm\_iqk\_trigger：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_segment\_iqk\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6398](0xa6398.c) | `rtw_phydm_iqk_trigger_all` | 实现 rtw\_phydm\_iqk\_trigger\_all：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_segment\_iqk\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa63ca](0xa63ca.c) | `rtw_phydm_iqk_trigger_dbg` | 将调用转交给 halrf\_segment\_iqk\_trigger。 | 已注释 | — |
| [0xa63e2](0xa63e2.c) | `rtw_phydm_lck_trigger` | 将调用转交给 halrf\_lck\_trigger。 | 已注释 | — |
| [0xa63f6](0xa63f6.c) | `rtw_hal_phydm_cal_trigger` | 实现 rtw\_hal\_phydm\_cal\_trigger：处理相关业务逻辑；调用 rtw\_ps\_deny、LeaveAllPowerSaveModeDirect、rtw\_phydm\_iqk\_trigger\_all、rtw\_ps\_deny\_cancel。 | 已确认（静态）、重点复核 | — |
| [0xa6416](0xa6416.c) | `rtw_phydm_ops_func_init` | 实现 rtw\_phydm\_ops\_func\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x3dcc。 | 已确认（静态）、重点复核 | — |
| [0xa6426](0xa6426.c) | `rtw_phydm_priv_init` | 实现 rtw\_phydm\_priv\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_cmn\_info\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6442](0xa6442.c) | `Init_ODM_ComInfo` | 实现 Init\_ODM\_ComInfo：初始化、分配或创建对象并建立所需关联；调用 rtw\_odm\_init\_ic\_type、odm\_cmn\_info\_init、rtw\_odm\_update\_dfs\_region、odm\_cmn\_info\_hook、phydm\_adaptivity\_info\_init，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6810](0xa6810.c) | `rtw_hal_turbo_edca` | 实现 rtw\_hal\_turbo\_edca：处理相关业务逻辑；调用 rtw\_mi\_check\_status、CARRY4、printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: 8812A: EDCA\_BE\_UL=0x%x EDCA\_BE\_DL =0…"，并访问全局量 LAB\_000a6870，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6ab4](0xa6ab4.c) | `rtw_dm_get_min_rssi` | 实现 rtw\_dm\_get\_min\_rssi：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2c0、0x159、0xffff00。 | 已确认（静态）、重点复核 | — |
| [0xa6b2e](0xa6b2e.c) | `rtw_phydm_get_min_rssi` | 实现 rtw\_phydm\_get\_min\_rssi：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6b46](0xa6b46.c) | `rtw_phydm_get_cur_igi` | 调用 phydm\_cmn\_info\_query 并返回其结果。 | 已注释 | — |
| [0xa6b5e](0xa6b5e.c) | `rtw_phydm_get_edcca_flag` | 实现 rtw\_phydm\_get\_edcca\_flag：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6b7a](0xa6b7a.c) | `rtw_phydm_get_phy_cnt` | 实现 rtw\_phydm\_get\_phy\_cnt：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6c30](0xa6c30.c) | `rtw_phydm_is_iqk_in_progress` | 实现 rtw\_phydm\_is\_iqk\_in\_progress：检查条件或比较数据并返回判断结果；调用 odm\_acquire\_spin\_lock、printk、odm\_release\_spin\_lock，使用字符串 "%s%sRTW: ERROR IQK InProgress "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6c88](0xa6c88.c) | `SetHalODMVar` | 实现 SetHalODMVar：设置、写入或发送数据；调用 printk、STA\_、phydm\_cmn\_sta\_info\_hook、odm\_cmn\_info\_update、odm\_pause\_dig，使用字符串 "%s%sRTW: ### Clean STA\_(%d) info ### "，并访问全局量 LAB\_000a6e44，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa6fb2](0xa6fb2.c) | `GetHalODMVar` | 实现 GetHalODMVar：查询、读取或获取所需数据；调用 rtw\_phydm\_get\_cur\_igi，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6fc4](0xa6fc4.c) | `rtw_phydm_rfe_ctrl_gpio` | 实现 rtw\_phydm\_rfe\_ctrl\_gpio：处理相关业务逻辑；调用 rtw\_halmac\_rfe\_ctrl\_cfg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6fd4](0xa6fd4.c) | `rtw_phydm_fw_iqk` | 实现 rtw\_phydm\_fw\_iqk：处理相关业务逻辑；调用 rtw\_halmac\_iqk，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6fe6](0xa6fe6.c) | `rtw_phydm_cfg_phy_para` | 实现 rtw\_phydm\_cfg\_phy\_para：处理相关业务逻辑；调用 rtw\_halmac\_cfg\_phy\_para，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7158](0xa7158.c) | `dump_sta_traffic` | 实现 dump\_sta\_traffic：输出日志或调试信息；调用 printk、is\_client\_associated\_to\_ap、rtw\_get\_current\_tx\_sgi、d、rtw\_get\_current\_tx\_rate，使用字符串 "%s%sRTW: "，并访问全局量 LAB\_000a7270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa77d2](0xa77d2.c) | `dump_sta_info` | 实现 dump\_sta\_info：输出日志或调试信息；调用 printk、d、rtw\_get\_current\_tx\_sgi、rtw\_get\_current\_tx\_rate、s，使用字符串 "%s%sRTW: ============ STA \[%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7e32](0xa7e32.c) | `rtw_phydm_ra_registed` | 实现 rtw\_phydm\_ra\_registed：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、phydm\_ra\_registed、dump\_sta\_info，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7eb2](0xa7eb2.c) | `rtw_hal_runtime_trx_path_decision` | 实现 rtw\_hal\_runtime\_trx\_path\_decision：处理相关业务逻辑；调用 rtw\_hal\_get\_trx\_path、printk、warn\_slowpath\_null、tx\_path\_nss\_set\_default、dump\_hal\_runtime\_trx\_mode，使用字符串 "%s%sRTW: ERROR %s tx\_path\_bmp is empty "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7f84](0xa7f84.c) | `rtw_phydm_init` | 实现 rtw\_phydm\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_cmn\_info\_init、odm\_dm\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7fb8](0xa7fb8.c) | `rtw_phydm_set_crystal_cap` | 将调用转交给 phydm\_set\_crystal\_cap\_reg。 | 已注释 | — |
| [0xa7fcc](0xa7fcc.c) | `rtw_phydm_set_rrsr` | 实现 rtw\_phydm\_set\_rrsr：设置、写入或发送数据；调用 odm\_cmn\_info\_update、phydm\_rrsr\_set\_register，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8004](0xa8004.c) | `rtw_phydm_dyn_rrsr_en` | 将调用转交给 phydm\_rrsr\_en。 | 已注释 | — |
| [0xa8018](0xa8018.c) | `rtw_phydm_read_efuse` | 实现 rtw\_phydm\_read\_efuse：查询、读取或获取所需数据；调用 phydm\_get\_thermal\_trim\_offset、phydm\_get\_power\_trim\_offset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8034](0xa8034.c) | `rtw_phydm_update_ap_vendor_ie` | 实现 rtw\_phydm\_update\_ap\_vendor\_ie：设置、写入或发送数据；调用 printk、odm\_cmn\_info\_update，使用字符串 "%s%sRTW: %s ODM\_CMNINFO\_HUAWEI\_HWID:%d ATHERO…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa80b4](0xa80b4.c) | `rtw_phydm_watchdog` | 实现 rtw\_phydm\_watchdog：处理相关业务逻辑；调用 printk、rtw\_mi\_check\_fwstate、rtw\_mi\_check\_status、odm\_cmn\_info\_update、rtw\_btcoex\_IsBtDisabled，使用字符串 "%s%sRTW: %s skip due to hw\_init\_completed == …"，并访问全局量 LAB\_000a825e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa834c](0xa834c.c) | `rtw_get_ch_num_by_idx` | 实现 rtw\_get\_ch\_num\_by\_idx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x689、0x68d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8362](0xa8362.c) | `rtw_acs_version_dump` | 实现 rtw\_acs\_version\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "RTK\_ACS VER\_%d "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8394](0xa8394.c) | `rtw_phydm_clm_ratio` | 调用 phydm\_cmn\_info\_query 并返回其结果。 | 已注释 | — |
| [0xa83ac](0xa83ac.c) | `rtw_phydm_nhm_ratio` | 调用 phydm\_cmn\_info\_query 并返回其结果。 | 已注释 | — |
| [0xa83c4](0xa83c4.c) | `rtw_phydm_nhm_noise_pwr` | 调用 phydm\_cmn\_info\_query 并返回其结果。 | 已注释 | — |
| [0xa83dc](0xa83dc.c) | `rtw_acs_reset` | 将调用转交给 \_rtw\_memset。 | 已注释 | — |
| [0xa83f2](0xa83f2.c) | `rtw_acs_trigger` | 实现 rtw\_acs\_trigger：处理相关业务逻辑；调用 phydm\_env\_mntr\_trigger、printk、failed，使用字符串 "%s%sRTW: ERROR \[ACS\] trigger failed (rst = 0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa84a2](0xa84a2.c) | `rtw_acs_get_rst` | 实现 rtw\_acs\_get\_rst：查询、读取或获取所需数据；调用 rtw\_chset\_search\_ch、printk、chan\_idx、phydm\_env\_mntr\_result、\_rtw\_memcpy，使用字符串 "%s%sRTW: ERROR \[ACS\] %s can\\'t get chan\_idx(C…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa85f6](0xa85f6.c) | `_rtw_phydm_acs_select_best_chan` | 实现 \_rtw\_phydm\_acs\_select\_best\_chan：查询、读取或获取所需数据；调用 rtw\_get\_ch\_num\_by\_idx，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa86ec](0xa86ec.c) | `rtw_acs_info_dump` | 实现 rtw\_acs\_info\_dump：输出日志或调试信息；调用 printk、seq\_printf、ACS，使用字符串 "========== ACS (VER-%d) ========== "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8786](0xa8786.c) | `rtw_acs_select_best_chan` | 实现 rtw\_acs\_select\_best\_chan：查询、读取或获取所需数据；调用 printk、\_rtw\_memset、rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、chan\_idx，使用字符串 "%s%sRTW: ERROR %s pbss\_nums is null pointer "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8880](0xa8880.c) | `rtw_acs_start` | 实现 rtw\_acs\_start：初始化、分配或创建对象并建立所需关联；调用 rtw\_acs\_reset、ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa88aa](0xa88aa.c) | `rtw_acs_stop` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0xa88bc](0xa88bc.c) | `rtw_acs_get_clm_ratio_by_ch_num` | 实现 rtw\_acs\_get\_clm\_ratio\_by\_ch\_num：查询、读取或获取所需数据；调用 rtw\_chset\_search\_ch、printk、chan\_idx，使用字符串 "%s%sRTW: ERROR \[ACS\] Get CLM fail, can\\'t get…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa891a](0xa891a.c) | `rtw_acs_get_clm_ratio_by_ch_idx` | 实现 rtw\_acs\_get\_clm\_ratio\_by\_ch\_idx：查询、读取或获取所需数据；调用 printk、ch\_idx，使用字符串 "%s%sRTW: ERROR %s \[ACS\] ch\_idx(%d) is invalid…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8968](0xa8968.c) | `rtw_acs_get_nhm_ratio_by_ch_num` | 实现 rtw\_acs\_get\_nhm\_ratio\_by\_ch\_num：查询、读取或获取所需数据；调用 rtw\_chset\_search\_ch、printk、chan\_idx，使用字符串 "%s%sRTW: ERROR \[ACS\] Get NHM fail, can\\'t get…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa89c6](0xa89c6.c) | `rtw_acs_get_nhm_noise_pwr_by_ch_idx` | 实现 rtw\_acs\_get\_nhm\_noise\_pwr\_by\_ch\_idx：查询、读取或获取所需数据；调用 printk、ch\_idx，使用字符串 "%s%sRTW: ERROR %s \[ACS\] ch\_idx(%d) is invalid…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a14](0xa8a14.c) | `rtw_acs_get_num_ratio_by_ch_idx` | 实现 rtw\_acs\_get\_num\_ratio\_by\_ch\_idx：查询、读取或获取所需数据；调用 printk、ch\_idx，使用字符串 "%s%sRTW: ERROR %s \[ACS\] ch\_idx(%d) is invalid…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a64](0xa8a64.c) | `rtw_acs_chan_info_dump` | 实现 rtw\_acs\_chan\_info\_dump：输出日志或调试信息；调用 printk、seq\_printf、rtw\_get\_ch\_num\_by\_idx，使用字符串 "Index"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8bec](0xa8bec.c) | `rtw_acs_current_info_dump` | 实现 rtw\_acs\_current\_info\_dump：输出日志或调试信息；调用 printk、rtw\_get\_oper\_ch、rtw\_get\_oper\_bw、rtw\_get\_oper\_choffset、rtw\_get\_center\_ch，使用字符串 "CHANNEL\_WIDTH\_MAX"，并访问全局量 LAB\_000a8cd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8d88](0xa8d88.c) | `rtw_acs_update_current_info` | 实现 rtw\_acs\_update\_current\_info：设置、写入或发送数据；调用 rtw\_phydm\_clm\_ratio、rtw\_phydm\_nhm\_ratio，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8da6](0xa8da6.c) | `rtw_acs_get_rsni` | 实现 rtw\_acs\_get\_rsni：查询、读取或获取所需数据；调用 rtw\_chset\_search\_ch、rtw\_acs\_get\_nhm\_noise\_pwr\_by\_ch\_idx、phydm\_env\_mntr\_get\_802\_11\_k\_rsni、printk，使用字符串 "%s%sRTW: \[ACS\]\[RSNI\]ch=%d chan\_idx=%d RSNI=%u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8e38](0xa8e38.c) | `halwifionly_write1byte` | 将调用转交给 \_rtw\_write8。 | 已注释 | — |
| [0xa8e42](0xa8e42.c) | `halwifionly_write2byte` | 将调用转交给 \_rtw\_write16。 | 已注释 | — |
| [0xa8e4c](0xa8e4c.c) | `halwifionly_write4byte` | 将调用转交给 \_rtw\_write32。 | 已注释 | — |
| [0xa8e56](0xa8e56.c) | `halwifionly_read1byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xa8e60](0xa8e60.c) | `halwifionly_read2byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xa8e6a](0xa8e6a.c) | `halwifionly_read4byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xa8e74](0xa8e74.c) | `halwifionly_bitmaskwrite1byte` | 实现 halwifionly\_bitmaskwrite1byte：处理相关业务逻辑；调用 \_rtw\_read8、\_rtw\_write8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8ed2](0xa8ed2.c) | `halwifionly_phy_set_rf_reg` | 将调用转交给 rtw\_hal\_write\_rfreg。 | 已注释 | — |
| [0xa8ee4](0xa8ee4.c) | `halwifionly_phy_set_bb_reg` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0xa8eee](0xa8eee.c) | `hal_btcoex_wifionly_switchband_notify` | 实现 hal\_btcoex\_wifionly\_switchband\_notify：处理相关业务逻辑；调用 ex\_hal8821c\_wifi\_only\_switchbandnotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8f1a](0xa8f1a.c) | `hal_btcoex_wifionly_scan_notify` | 实现 hal\_btcoex\_wifionly\_scan\_notify：解析输入并执行相应处理流程；调用 ex\_hal8821c\_wifi\_only\_scannotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8f46](0xa8f46.c) | `hal_btcoex_wifionly_connect_notify` | 实现 hal\_btcoex\_wifionly\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 ex\_hal8821c\_wifi\_only\_connectnotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8f72](0xa8f72.c) | `hal_btcoex_wifionly_hw_config` | 实现 hal\_btcoex\_wifionly\_hw\_config：处理相关业务逻辑；调用 ex\_hal8821c\_wifi\_only\_hw\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8f8e](0xa8f8e.c) | `hal_btcoex_wifionly_initlizevariables` | 实现 hal\_btcoex\_wifionly\_initlizevariables：处理相关业务逻辑；调用 \_rtw\_memset，操作全局量 DAT\_001c8560、DAT\_001c8558。 | 已确认（静态）、重点复核 | — |
| [0xa8fb0](0xa8fb0.c) | `hal_btcoex_wifionly_AntInfoSetting` | 实现 hal\_btcoex\_wifionly\_AntInfoSetting：处理相关业务逻辑；操作全局量 DAT\_001c855a、DAT\_001c855b，读写参数对象字段，使用常量 0x4558、0x783、0x4146。 | 已确认（静态）、重点复核 | — |
| [0xa8fe0](0xa8fe0.c) | `FUN_000a8fe0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8ff0](0xa8ff0.c) | `FUN_000a8ff0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9012](0xa9012.c) | `halbtcoutsrc_GetPhydmVersion` | 直接返回常量 0x40。 | 已注释 | — |
| [0xa9016](0xa9016.c) | `halbtcoutsrc_Read_scbd` | 实现 halbtcoutsrc\_Read\_scbd：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2f0、0x37c、0x7fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa903c](0xa903c.c) | `halbtcoutsrc_Read_scbd_32bit` | 实现 halbtcoutsrc\_Read\_scbd\_32bit：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2f0、0x7fffffff、0x1d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9062](0xa9062.c) | `halbtcoutsrc_SetBtAntDetection` | 直接返回常量 0。 | 已注释 | — |
| [0xa9066](0xa9066.c) | `halbtcoutsrc_GetAntDetValFromBt` | 直接返回常量 0。 | 已注释 | — |
| [0xa906a](0xa906a.c) | `halbtcoutsrc_SetAtomic` | 实现 halbtcoutsrc\_SetAtomic：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9070](0xa9070.c) | `halbtcoutsrc_phydm_modify_AntDiv_HwSw` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9072](0xa9072.c) | `halbtcoutsrc_Write_scbd` | 实现 halbtcoutsrc\_Write\_scbd：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], return for nochange "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9114](0xa9114.c) | `halbtcoutsrc_Write_scbd_32bit` | 实现 halbtcoutsrc\_Write\_scbd\_32bit：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], return for nochange "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa91b4](0xa91b4.c) | `halbtcoutsrc_SetTimer` | 实现 halbtcoutsrc\_SetTimer：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], Set Timer: type = %d, val = %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa91fe](0xa91fe.c) | `halbtcoutsrc_FillH2cCmd` | 将调用转交给 rtw\_hal\_fill\_h2c\_cmd。 | 已注释 | — |
| [0xa9208](0xa9208.c) | `FUN_000a9208` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 \_rtw\_memcpy、mod\_timer、rtw\_hal\_fill\_h2c\_cmd、del\_timer、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s: Didn\\'t get H2C Rsp Event! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9484](0xa9484.c) | `halbtcoutsrc_GetBtCoexSupportedFeature` | 实现 halbtcoutsrc\_GetBtCoexSupportedFeature：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa94e4](0xa94e4.c) | `halbtcoutsrc_GetBtCoexSupportedVersion` | 实现 halbtcoutsrc\_GetBtCoexSupportedVersion：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9548](0xa9548.c) | `halbtcoutsrc_SetBtReg` | 实现 halbtcoutsrc\_SetBtReg：设置、写入或发送数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa95cc](0xa95cc.c) | `halbtcoutsrc_SetBtTRXMASK` | 实现 halbtcoutsrc\_SetBtTRXMASK：设置、写入或发送数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9668](0xa9668.c) | `halbtcoutsrc_GetBleScanTypeFromBt` | 实现 halbtcoutsrc\_GetBleScanTypeFromBt：解析输入并执行相应处理流程；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa96c8](0xa96c8.c) | `halbtcoutsrc_GetBleScanParaFromBt` | 实现 halbtcoutsrc\_GetBleScanParaFromBt：解析输入并执行相应处理流程；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa972c](0xa972c.c) | `halbtcoutsrc_GetBtAFHMapFromBt` | 实现 halbtcoutsrc\_GetBtAFHMapFromBt：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa97e8](0xa97e8.c) | `halbtcoutsrc_Read1Byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xa97f2](0xa97f2.c) | `halbtcoutsrc_Read2Byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xa97fc](0xa97fc.c) | `halbtcoutsrc_Read4Byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xa9806](0xa9806.c) | `halbtcoutsrc_Write1Byte` | 将调用转交给 \_rtw\_write8。 | 已注释 | — |
| [0xa9810](0xa9810.c) | `halbtcoutsrc_BitMaskWrite1Byte` | 实现 halbtcoutsrc\_BitMaskWrite1Byte：设置、写入或发送数据；调用 \_rtw\_read8、\_rtw\_write8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa986e](0xa986e.c) | `halbtcoutsrc_WriteLocalReg1Byte` | 实现 halbtcoutsrc\_WriteLocalReg1Byte：设置、写入或发送数据；调用 \_rtw\_write8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa988a](0xa988a.c) | `halbtcoutsrc_Write2Byte` | 将调用转交给 \_rtw\_write16。 | 已注释 | — |
| [0xa9894](0xa9894.c) | `halbtcoutsrc_Write4Byte` | 将调用转交给 \_rtw\_write32。 | 已注释 | — |
| [0xa989e](0xa989e.c) | `halbtcoutsrc_SetBbReg` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0xa98a8](0xa98a8.c) | `halbtcoutsrc_GetBbReg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xa98b2](0xa98b2.c) | `halbtcoutsrc_SetRfReg` | 将调用转交给 rtw\_hal\_write\_rfreg。 | 已注释 | — |
| [0xa98c4](0xa98c4.c) | `halbtcoutsrc_GetRfReg` | 将调用转交给 rtw\_hal\_read\_rfreg。 | 已注释 | — |
| [0xa98ce](0xa98ce.c) | `halbtcoutsrc_CoexH2cProcess` | 实现 halbtcoutsrc\_CoexH2cProcess：解析输入并执行相应处理流程；调用 \_rtw\_memmove、RTW\_BUF\_DUMP\_SEL，使用字符串 "\[COL\], H2C cmd:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9a16](0xa9a16.c) | `halbtcoutsrc_phydm_modify_RA_PCR_threshold` | 将调用转交给 phydm\_modify\_RA\_PCR\_threshold。 | 已注释 | — |
| [0xa9a22](0xa9a22.c) | `halbtcoutsrc_phydm_query_PHY_counter` | 将调用转交给 phydm\_cmn\_info\_query。 | 已注释 | — |
| [0xa9a2e](0xa9a2e.c) | `halbtcoutsrc_reduce_wl_tx_power` | 实现 halbtcoutsrc\_reduce\_wl\_tx\_power：处理相关业务逻辑；调用 rtw\_hal\_set\_tx\_power\_level，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9a5a](0xa9a5a.c) | `_btmpoper_timer_hdl` | 实现 \_btmpoper\_timer\_hdl：处理相关业务逻辑；调用 \_rtw\_up\_sema，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9a80](0xa9a80.c) | `DBG_BT_INFO` | 实现 DBG\_BT\_INFO：处理相关业务逻辑；调用 strlen、\_rtw\_memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9ace](0xa9ace.c) | `halbtcoutsrc_EnterLps` | 实现 halbtcoutsrc\_EnterLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Enter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9aea](0xa9aea.c) | `halbtcoutsrc_NormalLps` | 实现 halbtcoutsrc\_NormalLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b08](0xa9b08.c) | `halbtcoutsrc_Pre_NormalLps` | 实现 halbtcoutsrc\_Pre\_NormalLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b20](0xa9b20.c) | `halbtcoutsrc_Post_NormalLps` | 实现 halbtcoutsrc\_Post\_NormalLps：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b2e](0xa9b2e.c) | `halbtcoutsrc_LeaveLowPower` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9b30](0xa9b30.c) | `halbtcoutsrc_NormalLowPower` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9b32](0xa9b32.c) | `halbtcoutsrc_DisableLowPower` | 实现 halbtcoutsrc\_DisableLowPower：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9b3e](0xa9b3e.c) | `halbtcoutsrc_AggregationCheck` | 实现 halbtcoutsrc\_AggregationCheck：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_systime\_to\_ms、rtw\_btcoex\_rx\_ampdu\_apply，操作全局量 DAT\_001c8bfc、LAB\_000a9b78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9bc4](0xa9bc4.c) | `halbtcoutsrc_is_autoload_fail` | 实现 halbtcoutsrc\_is\_autoload\_fail：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x4558、0x370，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9bd2](0xa9bd2.c) | `halbtcoutsrc_is_fw_ready` | 返回表达式 \*(undefined1 \*)(\*(int \*)(\*(int \*)(param\_1 + 4) + 0x4558) + 0x35) 的值。 | 已注释 | — |
| [0xa9be0](0xa9be0.c) | `halbtcoutsrc_IsDualBandConnected` | 直接返回常量 0。 | 已注释 | — |
| [0xa9be4](0xa9be4.c) | `halbtcoutsrc_IsWifiBusy` | 实现 halbtcoutsrc\_IsWifiBusy：检查条件或比较数据并返回判断结果；调用 rtw\_mi\_check\_status、rtw\_mi\_busy\_traffic\_check，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9c02](0xa9c02.c) | `halbtcoutsrc_GetWifiLinkStatus` | 实现 halbtcoutsrc\_GetWifiLinkStatus：查询、读取或获取所需数据；调用 rtw\_is\_adapter\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9c64](0xa9c64.c) | `halbtcoutsrc_getwifilinkinfo` | 实现 halbtcoutsrc\_getwifilinkinfo：处理相关业务逻辑；调用 rtw\_mi\_get\_assoc\_if\_num、rtw\_get\_center\_ch、rtw\_linked\_check、printk，使用字符串 "%s%sRTW: ERROR %s do not support n\_assoc\_ifac…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9ea8](0xa9ea8.c) | `halbtcoutsrc_GetBtPatchVer` | 实现 halbtcoutsrc\_GetBtPatchVer：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9efc](0xa9efc.c) | `halbtcoutsrc_GetWifiRssi` | 将调用转交给 rtw\_dm\_get\_min\_rssi，不传入参数。 | 已注释 | — |
| [0xa9f04](0xa9f04.c) | `halbtcoutsrc_GetBtDeviceInfo` | 实现 halbtcoutsrc\_GetBtDeviceInfo：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9f60](0xa9f60.c) | `halbtcoutsrc_GetBtForbiddenSlotVal` | 实现 halbtcoutsrc\_GetBtForbiddenSlotVal：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9fbc](0xa9fbc.c) | `halbtcoutsrc_Get` | 实现 halbtcoutsrc\_Get：查询、读取或获取所需数据；调用 FUN\_000a8fe0、rtw\_mi\_check\_status、halbtcoutsrc\_getwifilinkinfo、halbtcoutsrc\_IsWifiBusy、rtw\_dm\_get\_min\_rssi，使用字符串 "%s%sRTW: \[BTCOEX\] unknown bandwidth(%d) "，并访问全局量 DAT\_001c8c01，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xaa35c](0xaa35c.c) | `halbtcoutsrc_LnaConstrainLvl` | 实现 halbtcoutsrc\_LnaConstrainLvl：处理相关业务逻辑；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock、printk，使用字符串 "%s%sRTW: %s halbtcoutsrc\_IsHwMailboxExist(pBt…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa3cc](0xaa3cc.c) | `halbtcoutsrc_Set` | 实现 halbtcoutsrc\_Set：设置、写入或发送数据；调用 FUN\_000a8fe0、halbtcoutsrc\_LnaConstrainLvl、halbtcoutsrc\_AggregationCheck、rtw\_btcoex\_LPS\_Leave、halbtcoutsrc\_EnterLps，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa5f6](0xaa5f6.c) | `halbtcoutsrc_SetBtGoldenRxRange` | 直接返回常量 0。 | 已注释 | — |
| [0xaa5fa](0xaa5fa.c) | `halbtcoutsrc_UnderIps` | 实现 halbtcoutsrc\_UnderIps：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa642](0xaa642.c) | `halbtcoutsrc_UnderLps` | 实现 halbtcoutsrc\_UnderLps：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa650](0xaa650.c) | `halbtcoutsrc_Under32K` | 直接返回常量 0。 | 已注释 | — |
| [0xaa654](0xaa654.c) | `halbtcoutsrc_DisplayCoexStatistics` | 实现 halbtcoutsrc\_DisplayCoexStatistics：处理相关业务逻辑；调用 snprintf、DBG\_BT\_INFO、rtw\_btcoex\_IsBtDisabled、rtw\_btcoex\_IsBtControlLps，使用字符串 "\\r %-35s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa6d8](0xaa6d8.c) | `halbtcoutsrc_DisplayBtLinkInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa6da](0xaa6da.c) | `halbtcoutsrc_DisplayWifiStatus` | 实现 halbtcoutsrc\_DisplayWifiStatus：处理相关业务逻辑；调用 halbtcoutsrc\_getwifilinkinfo、snprintf、DBG\_BT\_INFO、halbtcoutsrc\_GetWifiLinkStatus、halbtcoutsrc\_UnderIps，使用字符串 "\\r %-35s = %s/ %d/ %d/ %d"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaade4](0xaade4.c) | `halbtcoutsrc_DisplayDbgMsg` | 实现 halbtcoutsrc\_DisplayDbgMsg：处理相关业务逻辑；调用 halbtcoutsrc\_DisplayCoexStatistics、halbtcoutsrc\_DisplayWifiStatus，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaadfa](0xaadfa.c) | `halbtcoutsrc_WaitLIndirectReg_Ready` | 实现 halbtcoutsrc\_WaitLIndirectReg\_Ready：执行同步、等待或加解锁操作；调用 halbtcoutsrc\_Read1Byte、rtw\_mdelay\_os，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaae42](0xaae42.c) | `halbtcoutsrc_ReadLIndirectReg` | 实现 halbtcoutsrc\_ReadLIndirectReg：查询、读取或获取所需数据；调用 halbtcoutsrc\_WaitLIndirectReg\_Ready、halbtcoutsrc\_Write4Byte、halbtcoutsrc\_Read4Byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaea6](0xaaea6.c) | `halbtcoutsrc_WriteLIndirectReg` | 实现 halbtcoutsrc\_WriteLIndirectReg：设置、写入或发送数据；调用 halbtcoutsrc\_WaitLIndirectReg\_Ready、halbtcoutsrc\_Write4Byte、halbtcoutsrc\_ReadLIndirectReg，操作全局量 LAB\_000aaefe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaaf62](0xaaf62.c) | `halbtcoutsrc_GetBtReg_with_status` | 实现 halbtcoutsrc\_GetBtReg\_with\_status：查询、读取或获取所需数据；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaafc8](0xaafc8.c) | `halbtcoutsrc_GetBtReg` | 实现 halbtcoutsrc\_GetBtReg：查询、读取或获取所需数据；调用 halbtcoutsrc\_GetBtReg\_with\_status，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaafe2](0xaafe2.c) | `halbtcoutsrc_setbttestmode` | 实现 halbtcoutsrc\_setbttestmode：处理相关业务逻辑；调用 FUN\_000a8ff0、mutex\_lock\_interruptible、FUN\_000a9208、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab030](0xab030.c) | `EXhalbtcoutsrc_BindBtCoexWithAdapter` | 实现 EXhalbtcoutsrc\_BindBtCoexWithAdapter：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x4178、0x36c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab0aa](0xab0aa.c) | `EXhalbtcoutsrc_AntInfoSetting` | 实现 EXhalbtcoutsrc\_AntInfoSetting：处理相关业务逻辑；调用 rtw\_btcoex\_get\_pg\_ant\_num、rtw\_btcoex\_get\_pg\_single\_ant\_path、rtw\_btcoex\_is\_tfbga\_package\_type、rtw\_btcoex\_get\_pg\_rfe\_type、rtw\_btcoex\_get\_ant\_div\_cfg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab126](0xab126.c) | `EXhalbtcoutsrc_InitlizeVariables` | 实现 EXhalbtcoutsrc\_InitlizeVariables：处理相关业务逻辑；调用 \_\_init\_waitqueue\_head、EXhalbtcoutsrc\_BindBtCoexWithAdapter、\_rtw\_mutex\_init、rtw\_init\_timer、\_rtw\_init\_sema，使用字符串 "&amp;x-&gt;wait"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab3d0](0xab3d0.c) | `EXhalbtcoutsrc_PowerOnSetting` | 实现 EXhalbtcoutsrc\_PowerOnSetting：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_power\_on\_setting、ex\_halbtc8821c1ant\_power\_on\_setting，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab412](0xab412.c) | `EXhalbtcoutsrc_PreLoadFirmware` | 实现 EXhalbtcoutsrc\_PreLoadFirmware：查询、读取或获取所需数据；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_pre\_load\_firmware、ex\_halbtc8821c1ant\_pre\_load\_firmware，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab450](0xab450.c) | `EXhalbtcoutsrc_init_hw_config` | 实现 EXhalbtcoutsrc\_init\_hw\_config：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_init\_hw\_config、ex\_halbtc8821c1ant\_init\_hw\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab49c](0xab49c.c) | `EXhalbtcoutsrc_init_coex_dm` | 实现 EXhalbtcoutsrc\_init\_coex\_dm：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_init\_coex\_dm、ex\_halbtc8821c1ant\_init\_coex\_dm，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab4e0](0xab4e0.c) | `EXhalbtcoutsrc_ips_notify` | 实现 EXhalbtcoutsrc\_ips\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_ips\_notify、ex\_halbtc8821c1ant\_ips\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab53c](0xab53c.c) | `EXhalbtcoutsrc_lps_notify` | 实现 EXhalbtcoutsrc\_lps\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_lps\_notify、ex\_halbtc8821c1ant\_lps\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab598](0xab598.c) | `EXhalbtcoutsrc_scan_notify` | 实现 EXhalbtcoutsrc\_scan\_notify：解析输入并执行相应处理流程；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_scan\_notify、ex\_halbtc8821c1ant\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab5f4](0xab5f4.c) | `EXhalbtcoutsrc_SetAntennaPathNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5f6](0xab5f6.c) | `EXhalbtcoutsrc_connect_notify` | 实现 EXhalbtcoutsrc\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_connect\_notify、ex\_halbtc8821c1ant\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab640](0xab640.c) | `EXhalbtcoutsrc_media_status_notify` | 实现 EXhalbtcoutsrc\_media\_status\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、printk、ex\_halbtc8821c2ant\_media\_status\_notify、ex\_halbtc8821c1ant\_media\_status\_notify，使用字符串 "%s%sRTW: ERROR %s unknow band type "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab6d4](0xab6d4.c) | `EXhalbtcoutsrc_specific_packet_notify` | 实现 EXhalbtcoutsrc\_specific\_packet\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_specific\_packet\_notify、ex\_halbtc8821c1ant\_specific\_packet\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab73a](0xab73a.c) | `EXhalbtcoutsrc_bt_info_notify` | 实现 EXhalbtcoutsrc\_bt\_info\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_bt\_info\_notify、ex\_halbtc8821c1ant\_bt\_info\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab784](0xab784.c) | `EXhalbtcoutsrc_WlFwDbgInfoNotify` | 实现 EXhalbtcoutsrc\_WlFwDbgInfoNotify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_wl\_fwdbginfo\_notify、ex\_halbtc8821c1ant\_wl\_fwdbginfo\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab7c4](0xab7c4.c) | `EXhalbtcoutsrc_rx_rate_change_notify` | 实现 EXhalbtcoutsrc\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c1ant\_rx\_rate\_change\_notify、ex\_halbtc8821c2ant\_rx\_rate\_change\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab80e](0xab80e.c) | `EXhalbtcoutsrc_RfStatusNotify` | 实现 EXhalbtcoutsrc\_RfStatusNotify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_rf\_status\_notify、ex\_halbtc8821c1ant\_rf\_status\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab852](0xab852.c) | `EXhalbtcoutsrc_StackOperationNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab854](0xab854.c) | `EXhalbtcoutsrc_halt_notify` | 实现 EXhalbtcoutsrc\_halt\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_halt\_notify、ex\_halbtc8821c1ant\_halt\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab892](0xab892.c) | `EXhalbtcoutsrc_SwitchBtTRxMask` | 实现 EXhalbtcoutsrc\_SwitchBtTRxMask：处理相关业务逻辑；调用 halbtcoutsrc\_SetBtReg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab8c6](0xab8c6.c) | `EXhalbtcoutsrc_pnp_notify` | 实现 EXhalbtcoutsrc\_pnp\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_pnp\_notify、ex\_halbtc8821c1ant\_pnp\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab90a](0xab90a.c) | `EXhalbtcoutsrc_CoexDmSwitch` | 实现 EXhalbtcoutsrc\_CoexDmSwitch：处理相关业务逻辑；调用 FUN\_000a8fe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab920](0xab920.c) | `EXhalbtcoutsrc_WL_RFK_Notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab922](0xab922.c) | `EXhalbtcoutsrc_periodical` | 实现 EXhalbtcoutsrc\_periodical：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_periodical、ex\_halbtc8821c1ant\_periodical，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab960](0xab960.c) | `EXhalbtcoutsrc_dbg_control` | 实现 EXhalbtcoutsrc\_dbg\_control：处理相关业务逻辑；调用 FUN\_000a8fe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab976](0xab976.c) | `EXhalbtcoutsrc_StackUpdateProfileInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab978](0xab978.c) | `EXhalbtcoutsrc_UpdateMinBtRssi` | 实现 EXhalbtcoutsrc\_UpdateMinBtRssi：设置、写入或发送数据；调用 FUN\_000a8fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab998](0xab998.c) | `EXhalbtcoutsrc_SetHciVersion` | 实现 EXhalbtcoutsrc\_SetHciVersion：设置、写入或发送数据；调用 FUN\_000a8fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab9b8](0xab9b8.c) | `EXhalbtcoutsrc_SetBtPatchVersion` | 实现 EXhalbtcoutsrc\_SetBtPatchVersion：设置、写入或发送数据；调用 FUN\_000a8fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab9dc](0xab9dc.c) | `EXhalbtcoutsrc_SetChipType` | 实现 EXhalbtcoutsrc\_SetChipType：设置、写入或发送数据；按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xaba4c](0xaba4c.c) | `EXhalbtcoutsrc_SetAntNum` | 实现 EXhalbtcoutsrc\_SetAntNum：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaba86](0xaba86.c) | `EXhalbtcoutsrc_SetSingleAntPath` | 实现 EXhalbtcoutsrc\_SetSingleAntPath：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xaba94](0xaba94.c) | `EXhalbtcoutsrc_DisplayBtCoexInfo` | 实现 EXhalbtcoutsrc\_DisplayBtCoexInfo：处理相关业务逻辑；调用 FUN\_000a8fe0、\_rtw\_down\_sema、ex\_halbtc8821c2ant\_display\_coex\_info、ex\_halbtc8821c1ant\_display\_coex\_info、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabae2](0xabae2.c) | `EXhalbtcoutsrc_DisplayAntDetection` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabae4](0xabae4.c) | `ex_halbtcoutsrc_pta_off_on_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabae6](0xabae6.c) | `EXhalbtcoutsrc_set_rfe_type` | 实现 EXhalbtcoutsrc\_set\_rfe\_type：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xabaf4](0xabaf4.c) | `EXhalbtcoutsrc_switchband_notify` | 实现 EXhalbtcoutsrc\_switchband\_notify：处理相关业务逻辑；调用 FUN\_000a8fe0、ex\_halbtc8821c2ant\_switchband\_notify、ex\_halbtc8821c1ant\_switchband\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabb34](0xabb34.c) | `EXhalbtcoutsrc_rate_id_to_btc_rate_id` | 实现 EXhalbtcoutsrc\_rate\_id\_to\_btc\_rate\_id：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabb94](0xabb94.c) | `hal_btcoex_SetBTCoexist` | 实现 hal\_btcoex\_SetBTCoexist：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x83b0。 | 已确认（静态）、重点复核 | — |
| [0xabba2](0xabba2.c) | `hal_btcoex_IsBtExist` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x4558) + 0x83b0) 的值。 | 已注释 | — |
| [0xabbb0](0xabbb0.c) | `hal_btcoex_IsBtDisabled` | 实现 hal\_btcoex\_IsBtDisabled：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabbd0](0xabbd0.c) | `hal_btcoex_SetChipType` | 实现 hal\_btcoex\_SetChipType：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x83b2。 | 已确认（静态）、重点复核 | — |
| [0xabbde](0xabbde.c) | `hal_btcoex_SetPgAntNum` | 实现 hal\_btcoex\_SetPgAntNum：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x83b1。 | 已确认（静态）、重点复核 | — |
| [0xabbec](0xabbec.c) | `hal_btcoex_Initialize` | 实现 hal\_btcoex\_Initialize：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、EXhalbtcoutsrc\_InitlizeVariables。 | 已确认（静态）、重点复核 | — |
| [0xabc08](0xabc08.c) | `hal_btcoex_PowerOnSetting` | 将调用转交给 EXhalbtcoutsrc\_PowerOnSetting。 | 已注释 | — |
| [0xabc18](0xabc18.c) | `hal_btcoex_AntInfoSetting` | 实现 hal\_btcoex\_AntInfoSetting：处理相关业务逻辑；调用 rtw\_btcoex\_get\_bt\_coexist、rtw\_btcoex\_get\_chip\_type、rtw\_btcoex\_get\_pg\_ant\_num、EXhalbtcoutsrc\_AntInfoSetting，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabc50](0xabc50.c) | `hal_btcoex_PowerOffSetting` | 实现 hal\_btcoex\_PowerOffSetting：处理相关业务逻辑；调用 \_rtw\_write16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabc7c](0xabc7c.c) | `hal_btcoex_PreLoadFirmware` | 将调用转交给 EXhalbtcoutsrc\_PreLoadFirmware。 | 已注释 | — |
| [0xabc8c](0xabc8c.c) | `hal_btcoex_InitHwConfig` | 实现 hal\_btcoex\_InitHwConfig：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc\_init\_hw\_config、EXhalbtcoutsrc\_init\_coex\_dm，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabcb4](0xabcb4.c) | `hal_btcoex_IpsNotify` | 将调用转交给 EXhalbtcoutsrc\_ips\_notify。 | 已注释 | — |
| [0xabcc4](0xabcc4.c) | `hal_btcoex_LpsNotify` | 将调用转交给 EXhalbtcoutsrc\_lps\_notify。 | 已注释 | — |
| [0xabcd4](0xabcd4.c) | `hal_btcoex_ScanNotify` | 将调用转交给 EXhalbtcoutsrc\_scan\_notify。 | 已注释 | — |
| [0xabce4](0xabce4.c) | `hal_btcoex_ConnectNotify` | 实现 hal\_btcoex\_ConnectNotify：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabd0c](0xabd0c.c) | `hal_btcoex_MediaStatusNotify` | 将调用转交给 EXhalbtcoutsrc\_media\_status\_notify。 | 已注释 | — |
| [0xabd1c](0xabd1c.c) | `hal_btcoex_SpecialPacketNotify` | 将调用转交给 EXhalbtcoutsrc\_specific\_packet\_notify。 | 已注释 | — |
| [0xabd2c](0xabd2c.c) | `hal_btcoex_IQKNotify` | 实现 hal\_btcoex\_IQKNotify：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xabd3a](0xabd3a.c) | `hal_btcoex_WLRFKNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabd3c](0xabd3c.c) | `hal_btcoex_BtInfoNotify` | 实现 hal\_btcoex\_BtInfoNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_bt\_info\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabd60](0xabd60.c) | `hal_btcoex_BtMpRptNotify` | 实现 hal\_btcoex\_BtMpRptNotify：处理相关业务逻辑；调用 \_rtw\_memcpy、del\_timer、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabdf2](0xabdf2.c) | `hal_btcoex_SuspendNotify` | 实现 hal\_btcoex\_SuspendNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_pnp\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe2c](0xabe2c.c) | `hal_btcoex_HaltNotify` | 实现 hal\_btcoex\_HaltNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_halt\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe54](0xabe54.c) | `hal_btcoex_SwitchBtTRxMask` | 将调用转交给 EXhalbtcoutsrc\_SwitchBtTRxMask。 | 已注释 | — |
| [0xabe64](0xabe64.c) | `hal_btcoex_Hanlder` | 实现 hal\_btcoex\_Hanlder：处理相关业务逻辑；调用 EXhalbtcoutsrc\_periodical，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe9e](0xabe9e.c) | `hal_btcoex_IsBTCoexRejectAMPDU` | 实现 hal\_btcoex\_IsBTCoexRejectAMPDU：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabeac](0xabeac.c) | `hal_btcoex_IsBTCoexCtrlAMPDUSize` | 实现 hal\_btcoex\_IsBTCoexCtrlAMPDUSize：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabeba](0xabeba.c) | `hal_btcoex_GetAMPDUSize` | 实现 hal\_btcoex\_GetAMPDUSize：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabec8](0xabec8.c) | `hal_btcoex_SetManualControl` | 实现 hal\_btcoex\_SetManualControl：设置、写入或发送数据；使用常量 0x30a。 | 已确认（静态）、重点复核 | — |
| [0xabed6](0xabed6.c) | `hal_btcoex_set_policy_control` | 实现 hal\_btcoex\_set\_policy\_control：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabf22](0xabf22.c) | `hal_btcoex_1Ant` | 实现 hal\_btcoex\_1Ant：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabf46](0xabf46.c) | `hal_btcoex_IsBtControlLps` | 实现 hal\_btcoex\_IsBtControlLps：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x30b、0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabf86](0xabf86.c) | `hal_btcoex_IsLpsOn` | 实现 hal\_btcoex\_IsLpsOn：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x30b、0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabfc8](0xabfc8.c) | `hal_btcoex_RpwmVal` | 实现 hal\_btcoex\_RpwmVal：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabfd6](0xabfd6.c) | `hal_btcoex_LpsVal` | 实现 hal\_btcoex\_LpsVal：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabfe4](0xabfe4.c) | `hal_btcoex_GetRaMask` | 实现 hal\_btcoex\_GetRaMask：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac016](0xac016.c) | `hal_btcoex_query_reduced_wl_pwr_lvl` | 实现 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac024](0xac024.c) | `hal_btcoex_set_reduced_wl_pwr_lvl` | 实现 hal\_btcoex\_set\_reduced\_wl\_pwr\_lvl：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xac032](0xac032.c) | `hal_btcoex_do_reduce_wl_pwr_lvl` | 将调用转交给 halbtcoutsrc\_reduce\_wl\_tx\_power。 | 已注释 | — |
| [0xac044](0xac044.c) | `hal_btcoex_RecordPwrMode` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0xac054](0xac054.c) | `hal_btcoex_DisplayBtCoexInfo` | 实现 hal\_btcoex\_DisplayBtCoexInfo：处理相关业务逻辑；调用 \_rtw\_memset、EXhalbtcoutsrc\_DisplayBtCoexInfo，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac0a0](0xac0a0.c) | `hal_btcoex_SetDBG` | 实现 hal\_btcoex\_SetDBG：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac0b2](0xac0b2.c) | `hal_btcoex_GetDBG` | 实现 hal\_btcoex\_GetDBG：查询、读取或获取所需数据；调用 snprintf，使用字符串 "#define DBG\\t%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac138](0xac138.c) | `hal_btcoex_IncreaseScanDeviceNum` | 实现 hal\_btcoex\_IncreaseScanDeviceNum：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x83b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac154](0xac154.c) | `hal_btcoex_IsBtLinkExist` | 实现 hal\_btcoex\_IsBtLinkExist：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac162](0xac162.c) | `hal_btcoex_SetBtPatchVersion` | 将调用转交给 EXhalbtcoutsrc\_SetBtPatchVersion。 | 已注释 | — |
| [0xac16e](0xac16e.c) | `hal_btcoex_SetHciVersion` | 将调用转交给 EXhalbtcoutsrc\_SetHciVersion。 | 已注释 | — |
| [0xac178](0xac178.c) | `hal_btcoex_StackUpdateProfileInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac17a](0xac17a.c) | `hal_btcoex_pta_off_on_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac17c](0xac17c.c) | `hal_btcoex_SetAntIsolationType` | 实现 hal\_btcoex\_SetAntIsolationType：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x4558、0x83b4。 | 已确认（静态）、重点复核 | — |
| [0xac1e6](0xac1e6.c) | `hal_btcoex_ParseAntIsolationConfigFile` | 实现 hal\_btcoex\_ParseAntIsolationConfigFile：解析输入并执行相应处理流程；调用 strsep、IsCommentString、strstr、strlen、strchr，使用字符串 "ANT\_NUMBER"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac468](0xac468.c) | `hal_btcoex_AntIsolationConfig_ParaFile` | 实现 hal\_btcoex\_AntIsolationConfig\_ParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_is\_file\_readable、rtw\_retrieve\_from\_file、hal\_btcoex\_ParseAntIsolationConfigFile，使用字符串 "%s%sRTW: %s(): No File %s, Load from \*\*\* Arra…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac4f8](0xac4f8.c) | `hal_btcoex_btreg_read` | 将调用转交给 halbtcoutsrc\_GetBtReg\_with\_status。 | 已注释 | — |
| [0xac508](0xac508.c) | `hal_btcoex_btreg_write` | 将调用转交给 halbtcoutsrc\_SetBtReg。 | 已注释 | — |
| [0xac518](0xac518.c) | `hal_btcoex_set_rfe_type` | 实现 hal\_btcoex\_set\_rfe\_type：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xac526](0xac526.c) | `hal_btcoex_switchband_notify` | 实现 hal\_btcoex\_switchband\_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_switchband\_notify、printk，使用字符串 "%s%sRTW: \[BTCOEX\] unkown switch band type "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac578](0xac578.c) | `hal_btcoex_WlFwDbgInfoNotify` | 将调用转交给 EXhalbtcoutsrc\_WlFwDbgInfoNotify。 | 已注释 | — |
| [0xac588](0xac588.c) | `hal_btcoex_rx_rate_change_notify` | 实现 hal\_btcoex\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_rate\_id\_to\_btc\_rate\_id、EXhalbtcoutsrc\_rx\_rate\_change\_notify。 | 已确认（静态）、重点复核 | — |
| [0xac5a4](0xac5a4.c) | `hal_btcoex_btset_testode` | 将调用转交给 halbtcoutsrc\_setbttestmode。 | 已注释 | — |
| [0xac5b4](0xac5b4.c) | `FUN_000ac5b4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_write\_bbreg，操作全局量 LAB\_000ac6b0、LAB\_000ac636，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac702](0xac702.c) | `FUN_000ac702` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg，操作全局量 LAB\_000ac8dc、LAB\_000ac738，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac8ee](0xac8ee.c) | `FUN_000ac8ee` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg，操作全局量 LAB\_000aca20、LAB\_000ac92e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaca42](0xaca42.c) | `FUN_000aca42` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_write\_bbreg、rtw\_mdelay\_os，操作全局量 LAB\_000acb42、LAB\_000aca72，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacb54](0xacb54.c) | `MgntQuery_NssTxRate` | 实现 MgntQuery\_NssTxRate：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacb9c](0xacb9c.c) | `hal_mpt_SwitchRfSetting` | 实现 hal\_mpt\_SwitchRfSetting：处理相关业务逻辑；调用 rtw\_hal\_read\_rfreg、\_rtw\_read32、rtw\_hal\_write\_rfreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacc88](0xacc88.c) | `hal_mpt_SetPowerTracking` | 实现 hal\_mpt\_SetPowerTracking：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x46a4、0x10000、0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaccca](0xaccca.c) | `hal_mpt_GetPowerTracking` | 实现 hal\_mpt\_GetPowerTracking：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x4558、0x53f7。 | 已确认（静态）、重点复核 | — |
| [0xaccdc](0xaccdc.c) | `hal_mpt_CCKTxPowerAdjust` | 实现 hal\_mpt\_CCKTxPowerAdjust：处理相关业务逻辑；调用 mpt\_to\_mgnt\_rate、rtw\_hal\_write\_bbreg、read\_bbreg、write\_bbreg、printk，使用字符串 "%s%sRTW: %s , cck\_swing\_table\_ch14\_88f\[%d\] "，并访问全局量 LAB\_000ad1e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad220](0xad220.c) | `hal_mpt_SetChannel` | 实现 hal\_mpt\_SetChannel：设置、写入或发送数据；调用 hal\_mpt\_SwitchRfSetting、rtw\_hal\_set\_chnl\_bw、hal\_mpt\_CCKTxPowerAdjust、rtw\_btcoex\_wifionly\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xad29e](0xad29e.c) | `hal_mpt_SetBandwidth` | 实现 hal\_mpt\_SetBandwidth：设置、写入或发送数据；调用 rtw\_hal\_set\_chnl\_bw、hal\_mpt\_SwitchRfSetting、rtw\_btcoex\_wifionly\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad2fe](0xad2fe.c) | `mpt_SetTxPower_Old` | 实现 mpt\_SetTxPower\_Old：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk、rf，使用字符串 "%s%sRTW: HT Tx-rf(A) Power = 0x%x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad4c2](0xad4c2.c) | `mpt_SetTxPower` | 实现 mpt\_SetTxPower：设置、写入或发送数据；调用 PHY\_SetTxPowerIndex、printk，使用字符串 "%s%sRTW: &lt;===mpt\_SetTxPower: Illegal channel!…"，并访问全局量 LAB\_000ad510，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xad71c](0xad71c.c) | `hal_mpt_SetTxPower` | 实现 hal\_mpt\_SetTxPower：设置、写入或发送数据；调用 printk、mpt\_SetTxPower\_Old、mpt\_SetTxPower、rtw\_hal\_set\_txpwr\_done、odm\_clear\_txpowertracking\_state，使用字符串 "%s%sRTW: RFChipID &lt; RF\_CHIP\_MAX, the RF chip …"，并访问全局量 LAB\_000ad77a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad840](0xad840.c) | `hal_mpt_SetDataRate` | 实现 hal\_mpt\_SetDataRate：设置、写入或发送数据；调用 mpt\_to\_mgnt\_rate、hal\_mpt\_SwitchRfSetting、hal\_mpt\_CCKTxPowerAdjust，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad86a](0xad86a.c) | `hal_mpt_tssi_turn_target_power` | 实现 hal\_mpt\_tssi\_turn\_target\_power：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s()===&gt; pout %d "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad8a8](0xad8a8.c) | `hal_mpt_tssi_set_power_offset` | 实现 hal\_mpt\_tssi\_set\_power\_offset：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s()===&gt; path%d = %d "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad8e4](0xad8e4.c) | `mpt_SetRFPath_819X` | 实现 mpt\_SetRFPath\_819X：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "%s%sRTW: Unsupported RFChipID for switching a…"，并访问全局量 LAB\_000ad9a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xadc6a](0xadc6a.c) | `hal_mpt_SetAntenna` | 实现 hal\_mpt\_SetAntenna：设置、写入或发送数据；调用 tx\_path\_nss\_set\_full\_tx、printk、rtl8821c\_mp\_config\_rfpath、mpt\_SetRFPath\_819X，使用字符串 "%s%sRTW: %s ,ant idx %d, tx path\_num\_nss = %d…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadd58](0xadd58.c) | `hal_mpt_SetThermalMeter` | 实现 hal\_mpt\_SetThermalMeter：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x46a4、0x10000、0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadd82](0xadd82.c) | `hal_mpt_TriggerRFThermalMeter` | 实现 hal\_mpt\_TriggerRFThermalMeter：处理相关业务逻辑；调用 rtw\_hal\_write\_rfreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadddc](0xadddc.c) | `hal_mpt_ReadRFThermalMeter` | 实现 hal\_mpt\_ReadRFThermalMeter：查询、读取或获取所需数据；调用 rtw\_hal\_read\_rfreg、phydm\_get\_thermal\_offset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xade1a](0xade1a.c) | `hal_mpt_GetThermalMeter` | 实现 hal\_mpt\_GetThermalMeter：查询、读取或获取所需数据；调用 hal\_mpt\_TriggerRFThermalMeter、rtw\_msleep\_os、hal\_mpt\_ReadRFThermalMeter，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xade3a](0xade3a.c) | `hal_mpt_SetSingleCarrierTx` | 实现 hal\_mpt\_SetSingleCarrierTx：设置、写入或发送数据；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg、rtw\_msleep\_os，操作全局量 LAB\_000adf0c、LAB\_000ade64，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadf38](0xadf38.c) | `hal_mpt_SetSingleToneTx` | 实现 hal\_mpt\_SetSingleToneTx：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg、rtw\_hal\_write\_bbreg、printk、write\_bbreg、rtw\_hal\_read\_rfreg，使用字符串 "%s%sRTW: Restore RFE control Pin cbc "，并访问全局量 DAT\_001c9280，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae7b6](0xae7b6.c) | `hal_mpt_SetCarrierSuppressionTx` | 实现 hal\_mpt\_SetCarrierSuppressionTx：设置、写入或发送数据；调用 HwRateToMPTRate、write\_bbreg、read\_bbreg、rtw\_hal\_write\_bbreg、printk，使用字符串 "%s%sRTW: MPT\_ProSetCarrierSupp() is finishe…"，并访问全局量 LAB\_000ae80a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae92c](0xae92c.c) | `hal_mpt_query_phytxok` | 实现 hal\_mpt\_query\_phytxok：查询、读取或获取所需数据；调用 rtw\_hal\_read\_bbreg、rtw\_reset\_phy\_trx\_ok\_counters，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae978](0xae978.c) | `hal_mpt_SetContinuousTx` | 实现 hal\_mpt\_SetContinuousTx：设置、写入或发送数据；调用 printk、HwRateToMPTRate、FUN\_000ac5b4、FUN\_000ac702、FUN\_000aca42，使用字符串 "%s%sRTW: SetContinuousTx: rate:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae9e2](0xae9e2.c) | `mpt_SetSingleTone_8814A` | 实现 mpt\_SetSingleTone\_8814A：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg、rtw\_hal\_write\_bbreg、hal\_mpt\_SetContinuousTx、rtw\_hal\_read\_bbreg、issue\_nulldata，操作全局量 DAT\_001c9290、DAT\_001c9294，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaec62](0xaec62.c) | `mpt_ProSetPMacTx` | 实现 mpt\_ProSetPMacTx：设置、写入或发送数据；调用 printk、hal\_chk\_bw\_cap、rtw\_hal\_write\_bbreg、FUN\_000ac5b4、FUN\_000aca42，使用字符串 "%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC …"，并访问全局量 LAB\_000aef7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf4a2](0xaf4a2.c) | `mpt_trigger_tssi_tracking` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf4a4](0xaf4a4.c) | `sdio_initrecvbuf` | 实现 sdio\_initrecvbuf：处理相关业务逻辑；调用 \_rtw\_init\_listhead，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf4b4](0xaf4b4.c) | `sdio_freerecvbuf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf4b8](0xaf4b8.c) | `init_hal_spec_rtl8821c` | 初始化 hal\_spec\_rtl8821c。 | 已注释 | — |
| [0xaf572](0xaf572.c) | `rtl8821c_power_on` | 实现 rtl8821c\_power\_on：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、rtw\_halmac\_poweron、rtw\_hal\_set\_hwreg、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s: Power ON Fail!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf5f2](0xaf5f2.c) | `rtl8821c_power_off` | 实现 rtl8821c\_power\_off：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg、rtw\_halmac\_poweroff、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s: Power OFF Fail!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf678](0xaf678.c) | `rtl8821c_hal_init_main` | 实现 rtl8821c\_hal\_init\_main：初始化、分配或创建对象并建立所需关联；调用 rtw\_halmac\_init\_hal\_fw、printk，使用字符串 "%s%sRTW: FW Version:%d SubVersion:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf77c](0xaf77c.c) | `rtl8821c_mac_verify` | 实现 rtl8821c\_mac\_verify：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_self\_verify、printk，使用字符串 "%s%sRTW: %s successful "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf7e8](0xaf7e8.c) | `rtl8821c_hal_init_misc` | 实现 rtl8821c\_hal\_init\_misc：初始化、分配或创建对象并建立所需关联；调用 invalidate\_cam\_all、\_rtw\_write16、rtw\_hal\_get\_hwreg、rtw\_halmac\_get\_rx\_drv\_info\_sz、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf8d4](0xaf8d4.c) | `rtl8821c_hal_init` | 实现 rtl8821c\_hal\_init：初始化、分配或创建对象并建立所需关联；调用 rtl8821c\_hal\_init\_main、rtl8821c\_hal\_init\_misc、rtl8821c\_phy\_init\_haldm、rtw\_btcoex\_HAL\_Initialize、rtw\_btcoex\_wifionly\_hw\_config，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf912](0xaf912.c) | `rtl8821c_hal_deinit` | 实现 rtl8821c\_hal\_deinit：清理、释放相关资源或注销对象；调用 rtw\_halmac\_deinit\_hal，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf934](0xaf934.c) | `rtl8821c_init_default_value` | 实现 rtl8821c\_init\_default\_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x4558、0x82e8、0x794。 | 已确认（静态）、重点复核 | — |
| [0xaf950](0xaf950.c) | `rtl8821c_set_mgnt_xmit_ack` | 实现 rtl8821c\_set\_mgnt\_xmit\_ack：设置、写入或发送数据；调用 \_rtw\_read32、\_rtw\_write32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf972](0xaf972.c) | `rtl8821c_rx_ba_ssn_appended` | 将调用转交给 rtw\_hal\_rcr\_check。 | 已注释 | — |
| [0xaf97e](0xaf97e.c) | `rtl8821c_rx_fcs_append_switch` | 实现 rtl8821c\_rx\_fcs\_append\_switch：设置、写入或发送数据；调用 rtw\_hal\_rcr\_add、rtw\_hal\_rcr\_clear，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf998](0xaf998.c) | `rtl8821c_rx_fcs_appended` | 将调用转交给 rtw\_hal\_rcr\_check。 | 已注释 | — |
| [0xaf9a4](0xaf9a4.c) | `rtl8821c_rx_tsf_addr_filter_config` | 实现 rtl8821c\_rx\_tsf\_addr\_filter\_config：处理相关业务逻辑；调用 \_rtw\_write8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf9d8](0xaf9d8.c) | `rtl8821c_fw_dl` | 实现 rtl8821c\_fw\_dl：处理相关业务逻辑；调用 rtw\_halmac\_dlfw、printk，使用字符串 "%s%sRTW: %s Download Firmware from %s success…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafad0](0xafad0.c) | `rtl8821c_fw_mem_dl` | 实现 rtl8821c\_fw\_mem\_dl：处理相关业务逻辑；调用 rtw\_halmac\_dlfw\_mem、printk，使用字符串 "%s%sRTW: %s Download Firmware MEM from %s suc…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafb6c](0xafb6c.c) | `rtl8821c_fillh2ccmd` | 实现 rtl8821c\_fillh2ccmd：处理相关业务逻辑；调用 memset、ATOMIC\_READ、snprintf、printk、s，使用字符串 "0x%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xafc46](0xafc46.c) | `_rtl8821c_set_FwPwrMode_cmd` | 实现 \_rtl8821c\_set\_FwPwrMode\_cmd：设置、写入或发送数据；调用 rtw\_hal\_get\_port、printk、s、rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_RpwmVal，使用字符串 "%s%sRTW: %s(%s): HW port id=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafeb8](0xafeb8.c) | `rtl8821c_set_FwPwrMode_cmd` | 将调用转交给 \_rtl8821c\_set\_FwPwrMode\_cmd。 | 已注释 | — |
| [0xafec2](0xafec2.c) | `rtl8821c_set_FwPwrMode_rfon_ctrl_cmd` | 实现 rtl8821c\_set\_FwPwrMode\_rfon\_ctrl\_cmd：设置、写入或发送数据；调用 \_rtl8821c\_set\_FwPwrMode\_cmd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafed2](0xafed2.c) | `rtl8821c_set_FwPwrModeInIPS_cmd` | 实现 rtl8821c\_set\_FwPwrModeInIPS\_cmd：设置、写入或发送数据；调用 RTW\_BUF\_DUMP\_SEL、rtw\_halmac\_send\_h2c，使用字符串 "FW\_IPS Parm:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaff20](0xaff20.c) | `rtl8821c_download_BTCoex_AP_mode_rsvd_page` | 将调用转交给 rtl8821c\_dl\_rsvd\_page。 | 已注释 | — |
| [0xaff2a](0xaff2a.c) | `c2h_handler_rtl8821c` | 实现 c2h\_handler\_rtl8821c：处理相关业务逻辑；调用 rtw\_halmac\_get\_rx\_desc\_size、printk、length、RXDESC\_SIZE、C2H\_ID，使用字符串 "%s%sRTW: %s: \[ERROR\] c2h length(%d) is smalle…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0068](0xb0068.c) | `c2h_pre_handler_rtl8821c` | 实现 c2h\_pre\_handler\_rtl8821c：处理相关业务逻辑；调用 rtw\_halmac\_get\_rx\_desc\_size、c2h\_handler\_rtl8821c、rtw\_c2h\_packet\_wk\_cmd，操作全局量 LAB\_000b00be，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb00cc](0xb00cc.c) | `rtl8821c_init_phy_parameter_mac` | 实现 rtl8821c\_init\_phy\_parameter\_mac：初始化、分配或创建对象并建立所需关联；调用 phy\_ConfigMACWithParaFile、odm\_config\_mac\_with\_header\_file，使用字符串 "MAC\_REG.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb00f6](0xb00f6.c) | `rtl8821c_phy_init` | 实现 rtl8821c\_phy\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_read8、\_rtw\_write8、rtw\_usleep\_os、config\_phydm\_parameter\_init\_8821c、phy\_ConfigBBWithParaFile，使用字符串 "PHY\_REG.txt"，并访问全局量 DAT\_00010420，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb04a0](0xb04a0.c) | `rtl8821c_read_bb_reg` | 实现 rtl8821c\_read\_bb\_reg：查询、读取或获取所需数据；调用 \_rtw\_read32，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb04ca](0xb04ca.c) | `rtl8821c_write_bb_reg` | 实现 rtl8821c\_write\_bb\_reg：设置、写入或发送数据；调用 \_rtw\_read32、\_rtw\_write32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb0510](0xb0510.c) | `rtl8821c_read_rf_reg` | 实现 rtl8821c\_read\_rf\_reg：查询、读取或获取所需数据；调用 config\_phydm\_read\_rf\_reg\_8821c、printk、s，使用字符串 "%s%sRTW: %s(%s): read RF reg path=%d addr=0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb057c](0xb057c.c) | `rtl8821c_write_rf_reg` | 实现 rtl8821c\_write\_rf\_reg：设置、写入或发送数据；调用 config\_phydm\_write\_rf\_reg\_8821c、printk、s，使用字符串 "%s%sRTW: %s(%s): write RF reg path=%d addr=0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb05e4](0xb05e4.c) | `rtl8821c_set_tx_power_level` | 实现 rtl8821c\_set\_tx\_power\_level：设置、写入或发送数据；调用 phy\_check\_under\_survey\_ch、query\_phydm\_default\_rf\_set\_8821c、phy\_set\_tx\_power\_index\_by\_rate\_section，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0656](0xb0656.c) | `rtl8821c_set_tx_power_index` | 实现 rtl8821c\_set\_tx\_power\_index：设置、写入或发送数据；调用 MRateToHwRate、config\_phydm\_write\_txagc\_8821c、printk、s、warn\_slowpath\_null，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb07a0](0xb07a0.c) | `phy_get_tx_bbswing_8821c` | 实现 phy\_get\_tx\_bbswing\_8821c：查询、读取或获取所需数据；操作全局量 LAB\_000b08be、LAB\_000b08fa，根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x2f96、0x2f97。 | 已确认（静态）、重点复核 | — |
| [0xb09a4](0xb09a4.c) | `phy_set_bb_swing_by_band_8821c` | 实现 phy\_set\_bb\_swing\_by\_band\_8821c：设置、写入或发送数据；调用 phy\_get\_tx\_bbswing\_8821c、rtw\_hal\_write\_bbreg、odm\_clear\_txpowertracking\_state，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0a0e](0xb0a0e.c) | `phy_switch_wireless_band_8821c` | 实现 phy\_switch\_wireless\_band\_8821c：处理相关业务逻辑；调用 rtw\_btcoex\_wifionly\_switchband\_notify、rtw\_btcoex\_switchband\_notify、config\_phydm\_switch\_band\_8821c、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s: config\_phydm\_switch\_band\_8…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0aac](0xb0aac.c) | `rtl8821c_switch_chnl_and_set_bw` | 实现 rtl8821c\_switch\_chnl\_and\_set\_bw：设置、写入或发送数据；调用 printk、ATOMIC\_READ、phy\_switch\_wireless\_band\_8821c、config\_phydm\_switch\_channel\_8821c、warn\_slowpath\_null，使用字符串 "%s%sRTW: \[%s\] bSwChnl=%d, ch=%d, bSetChnlBW=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0db0](0xb0db0.c) | `rtl8821c_handle_sw_chnl_and_set_bw` | 实现 rtl8821c\_handle\_sw\_chnl\_and\_set\_bw：解析输入并执行相应处理流程；调用 printk、HAL\_IsLegalChannel、ATOMIC\_READ、rtl8821c\_switch\_chnl\_and\_set\_bw，使用字符串 "%s%sRTW: %s: not switch channel and not set b…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0f00](0xb0f00.c) | `rtl8821c_set_channel_bw` | 将调用转交给 rtl8821c\_handle\_sw\_chnl\_and\_set\_bw。 | 已注释 | — |
| [0xb0f1e](0xb0f1e.c) | `rtl8821c_notch_filter_switch` | 实现 rtl8821c\_notch\_filter\_switch：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s: Disable notch filter "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0f78](0xb0f78.c) | `rtl8821c_mp_config_rfpath` | 实现 rtl8821c\_mp\_config\_rfpath：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0fe0](0xb0fe0.c) | `rtl8821c_phy_init_dm_priv` | 实现 rtl8821c\_phy\_init\_dm\_priv：初始化、分配或创建对象并建立所需关联；调用 Init\_ODM\_ComInfo、odm\_cmn\_info\_init、printk、odm\_init\_all\_timers，使用字符串 "%s%sRTW: %s: Fv=%d Cv=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb105c](0xb105c.c) | `rtl8821c_phy_deinit_dm_priv` | 将调用转交给 odm\_cancel\_all\_timers。 | 已注释 | — |
| [0xb1070](0xb1070.c) | `rtl8821c_phy_init_haldm` | 将调用转交给 rtw\_phydm\_init，不传入参数。 | 已注释 | — |
| [0xb1078](0xb1078.c) | `rtl8821c_phy_haldm_watchdog` | 实现 rtl8821c\_phy\_haldm\_watchdog：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、\_rtw\_read8、\_rtw\_write8、\_rtw\_read16、CARRY4，使用字符串 "%s%sRTW: WARN Can\\'t find a adapter with LPS …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb11e4](0xb11e4.c) | `check_ips_status` | 检查 ips\_status。 | 已注释 | — |
| [0xb124c](0xb124c.c) | `rtl8821c_read_efuse` | 实现 rtl8821c\_read\_efuse：查询、读取或获取所需数据；调用 \_rtw\_read8、EFUSE\_ShadowMapUpdate、check\_phy\_efuse\_tx\_power\_info\_valid、Hal\_readPGDataFromConfigFile、printk，使用字符串 "%s%sRTW: %s: &lt;WARN&gt; invalid phy efuse and rea…"，并访问全局量 LAB\_000b1286，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1c22](0xb1c22.c) | `FUN_000b1c22` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、\_rtw\_read32、printk，使用字符串 "%s%sRTW: %s: \[HW\_VAR\_SEC\_DK\_CFG\] 0x%x=0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1c98](0xb1c98.c) | `FUN_000b1c98` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_write8、printk、s、Port、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001219d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1d00](0xb1d00.c) | `FUN_000b1d00` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001219d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1d7c](0xb1d7c.c) | `FUN_000b1d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001219d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1df8](0xb1df8.c) | `FUN_000b1df8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt\_num:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1e8e](0xb1e8e.c) | `linked_status_check` | 实现 linked\_status\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_read32、printk、rtw\_hal\_sreset\_reset，使用字符串 "%s%sRTW: %s REG\_RXDMA\_STATUS:0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1f28](0xb1f28.c) | `xmit_status_check` | 实现 xmit\_status\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_read32、printk、rtw\_hal\_sreset\_reset，使用字符串 "%s%sRTW: %s REG\_TXDMA\_STATUS:0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1fb4](0xb1fb4.c) | `read_chip_version` | 读取 chip\_version。 | 已注释 | — |
| [0xb2048](0xb2048.c) | `rtl8821c_run_thread` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb204a](0xb204a.c) | `rtl8821c_cancel_thread` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb204c](0xb204c.c) | `hw_port0_tsf_sync` | 实现 hw\_port0\_tsf\_sync：执行同步、等待或加解锁操作；调用 \_rtw\_read8、\_rtw\_write8。 | 已确认（静态）、重点复核 | — |
| [0xb206a](0xb206a.c) | `hw_tsf_reset` | 实现 hw\_tsf\_reset：清理、释放相关资源或注销对象；调用 rtw\_hal\_get\_port、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001219dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb20e0](0xb20e0.c) | `set_beacon_related_registers` | 设置 beacon\_related\_registers。 | 已注释 | — |
| [0xb2190](0xb2190.c) | `hw_set_ta` | 实现 hw\_set\_ta：设置、写入或发送数据；调用 \_rtw\_write8、printk、s，使用字符串 "%s%sRTW: %s(%s) hw port -%d TA: %02x:%02x:%02…"，并访问全局量 DAT\_001219f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2228](0xb2228.c) | `hw_set_aid` | 实现 hw\_set\_aid：设置、写入或发送数据；调用 \_rtw\_write16、printk、s，使用字符串 "%s%sRTW: %s(%s) hw port -%d AID: %d "，并访问全局量 DAT\_001219ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2288](0xb2288.c) | `hw_var_lps_rfon_chk` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb228a](0xb228a.c) | `rtl8821c_dl_rsvd_page` | 实现 rtl8821c\_dl\_rsvd\_page：处理相关业务逻辑；调用 rtw\_hal\_get\_port、printk、s、mstatus、\_rtw\_write16，使用字符串 "%s%sRTW: %s(%s):+ hw\_port=%d mstatus(%x) "，并访问全局量 DAT\_001219ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb249c](0xb249c.c) | `rtl8821c_sethwreg` | 实现 rtl8821c\_sethwreg：处理相关业务逻辑；调用 Set\_MSR、rtw\_hal\_set\_hwreg、printk、hw\_port、rtw\_iface\_disable\_tsf\_update，使用字符串 "%s%sRTW: %s: hw\_port(%d) set mode=%d "，并访问全局量 LAB\_000b2d0a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb2ef4](0xb2ef4.c) | `rtl8821c_gethwreg` | 实现 rtl8821c\_gethwreg：处理相关业务逻辑；调用 \_rtw\_read8、GetHwReg、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001219d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb3454](0xb3454.c) | `rtl8821c_read_wmmedca_reg` | 实现 rtl8821c\_read\_wmmedca\_reg：查询、读取或获取所需数据；调用 rtl8821c\_gethwreg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3570](0xb3570.c) | `rtl8821c_sethaldefvar` | 将调用转交给 SetHalDefVar，不传入参数。 | 已注释 | — |
| [0xb3578](0xb3578.c) | `rtl8821c_ra_info_dump` | 实现 rtl8821c\_ra\_info\_dump：输出日志或调试信息；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_bmc、dump\_sta\_info、printk、seq\_printf，使用字符串 "rate\_mask2:0x%08x, rate\_mask1:0x%08x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb360e](0xb360e.c) | `rtl8821c_gethaldefvar` | 实现 rtl8821c\_gethaldefvar：处理相关业务逻辑；调用 GetHalDefVar、rtw\_halmac\_get\_rx\_desc\_size、rtw\_halmac\_get\_rx\_drv\_info\_sz、rtl8821c\_ra\_info\_dump、rtw\_halmac\_get\_rsvd\_drv\_pg\_bndy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3742](0xb3742.c) | `rtl8821c_init_xmit_priv` | 实现 rtl8821c\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 rtw\_get\_hwseq\_no，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb375a](0xb375a.c) | `fill_txdesc_force_bmc_camid` | 实现 fill\_txdesc\_force\_bmc\_camid：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200000、0xffffff80。 | 已确认（静态）、重点复核 | — |
| [0xb3784](0xb3784.c) | `fill_txdesc_bmc_tx_rate` | 实现 fill\_txdesc\_bmc\_tx\_rate：处理相关业务逻辑；调用 MRateToHwRate，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb37b0](0xb37b0.c) | `rtl8821c_fill_txdesc_sectype` | 实现 rtl8821c\_fill\_txdesc\_sectype：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xff3fffff、0x400000、0xc00000。 | 已确认（静态）、重点复核 | — |
| [0xb380a](0xb380a.c) | `rtl8821c_fill_txdesc_vcs` | 实现 rtl8821c\_fill\_txdesc\_vcs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x800、0xb10。 | 已确认（静态）、重点复核 | — |
| [0xb384e](0xb384e.c) | `rtl8821c_bw_mapping` | 实现 rtl8821c\_bw\_mapping：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3888](0xb3888.c) | `rtl8821c_sc_mapping` | 实现 rtl8821c\_sc\_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: SCMapping: DONOT CARE Mode Setting "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb397e](0xb397e.c) | `rtl8821c_fill_txdesc_phy` | 实现 rtl8821c\_fill\_txdesc\_phy：处理相关业务逻辑；调用 rtl8821c\_bw\_mapping、rtl8821c\_sc\_mapping，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb39b8](0xb39b8.c) | `rtl8821c_cal_txdesc_chksum` | 通过表中偏移 0xf8 处的函数指针转发调用。 | 已注释 | — |
| [0xb39cc](0xb39cc.c) | `fill_fake_txdesc` | 实现 fill\_fake\_txdesc：处理相关业务逻辑；调用 rtw\_hal\_get\_port、rtw\_halmac\_get\_tx\_desc\_size、\_rtw\_memset、MRateToHwRate、rtl8821c\_cal\_txdesc\_chksum，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3b4c](0xb3b4c.c) | `rtl8821c_prepare_mp_txdesc` | 实现 rtl8821c\_prepare\_mp\_txdesc：处理相关业务逻辑；调用 rtw\_halmac\_get\_tx\_desc\_size、printk，使用字符串 "%s%sRTW: %s: &lt;ERROR&gt; unknown bandwidth %d, us…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3c8c](0xb3c8c.c) | `rtl8821c_dbg_dump_tx_desc` | 实现 rtl8821c\_dbg\_dump\_tx\_desc：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、printk、Offset00、Offset04、Offset08，使用字符串 "%s%sRTW: dump tx\_desc for data frame "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3f30](0xb3f30.c) | `rtl8821c_update_txdesc` | 实现 rtl8821c\_update\_txdesc：设置、写入或发送数据；调用 rtw\_hal\_get\_port、rtw\_halmac\_get\_tx\_desc\_size、\_rtw\_memset、rtl8821c\_fill\_txdesc\_sectype、fill\_txdesc\_force\_bmc\_camid，使用字符串 "%s%sRTW: %s(%s): SP Packet(0x%04X) rate=0x%x …"，并访问全局量 LAB\_000b4058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4378](0xb4378.c) | `rtl8821c_rxdesc2attribute` | 实现 rtl8821c\_rxdesc2attribute：处理相关业务逻辑；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4448](0xb4448.c) | `rtl8821c_query_rx_desc` | 将调用转交给 rtl8821c\_rxdesc2attribute。 | 已注释 | — |
| [0xb4452](0xb4452.c) | `rtl8821c_set_hal_ops` | 实现 rtl8821c\_set\_hal\_ops：设置、写入或发送数据；读写参数对象字段，使用常量 0x4560、0x456c、0x4570。 | 已确认（静态）、重点复核 | — |
| [0xb45dc](0xb45dc.c) | `rtl8821cs_hal_init` | 实现 rtl8821cs\_hal\_init：初始化、分配或创建对象并建立所需关联；调用 rtl8821c\_hal\_init、rtw\_hal\_get\_def\_var、\_rtw\_read16、\_\_aeabi\_uidiv、rtw\_halmac\_get\_oqt\_size，使用字符串 "%s%sRTW: WARN %s: Fail to get Max OQT size! u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4756](0xb4756.c) | `rtl8821cs_hal_deinit` | 将调用转交给 rtl8821c\_hal\_deinit，不传入参数。 | 已注释 | — |
| [0xb475e](0xb475e.c) | `rtl8821cs_init_default_value` | 实现 rtl8821cs\_init\_default\_value：初始化、分配或创建对象并建立所需关联；调用 rtl8821c\_init\_default\_value，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4774](0xb4774.c) | `sdio_write_data_h2c` | 实现 sdio\_write\_data\_h2c：设置、写入或发送数据；调用 rtw\_halmac\_get\_tx\_desc\_size、dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtl8821cs\_write\_port、dbg\_rtw\_mfree，使用字符串 "sdio\_write\_data\_h2c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb480a](0xb480a.c) | `sdio_write_data_rsvd_page` | 实现 sdio\_write\_data\_rsvd\_page：设置、写入或发送数据；调用 rtw\_halmac\_get\_tx\_desc\_size、dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtl8821cs\_write\_port、dbg\_rtw\_mfree，使用字符串 "sdio\_write\_data\_rsvd\_page"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb48ac](0xb48ac.c) | `rtl8821cs_halmac_init_adapter` | 实现 rtl8821cs\_halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 rtw\_halmac\_init\_adapter，操作全局量 DAT\_001b49e4、DAT\_001b49e8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb48d4](0xb48d4.c) | `sdio_f0_read8` | 实现 sdio\_f0\_read8：查询、读取或获取所需数据；调用 rtw\_sdio\_f0\_read、printk，使用字符串 "%s%sRTW: ERROR %s: Read f0 register(0x%x) FAI…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4926](0xb4926.c) | `sdio_write_port` | 实现 sdio\_write\_port：设置、写入或发送数据；调用 rtw\_halmac\_sdio\_get\_tx\_addr、printk、\_\_aeabi\_uidiv、sd\_write、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: ERROR %s, addr error=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4a40](0xb4a40.c) | `FUN_000b4a40` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_halmac\_sdio\_get\_rx\_addr、\_\_aeabi\_uidiv、\_sd\_read，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4a9e](0xb4a9e.c) | `sdio_read_port` | 将调用转交给 FUN\_000b4a40，不传入参数。 | 已注释 | — |
| [0xb4aa6](0xb4aa6.c) | `rtl8821cs_write_port` | 实现 rtl8821cs\_write\_port：设置、写入或发送数据；调用 rtw\_halmac\_sdio\_get\_tx\_addr、\_\_aeabi\_uidiv、rtw\_sdio\_write\_cmd53，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4af4](0xb4af4.c) | `sdio_set_intf_ops` | 实现 sdio\_set\_intf\_ops：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4b88](0xb4b88.c) | `sd_int_dpc` | 实现 sd\_int\_dpc：处理相关业务逻辑；调用 \_rtw\_read8、\_rtw\_read32、\_rtw\_write32、printk、TXDMA\_STATUS，使用字符串 "%s%sRTW: ERROR \[DMA ERROR\] TXDMA\_STATUS (0x%0…"，并访问全局量 LAB\_000b4ca8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5008](0xb5008.c) | `sd_int_hdl` | 实现 sd\_int\_hdl：处理相关业务逻辑；调用 ATOMIC\_READ、rtw\_hal\_get\_hwreg、\_rtw\_read\_mem、rtl8821cs\_clear\_interrupt、sd\_int\_dpc，使用字符串 "%s%sRTW: WARN %s: unexpected interrupt! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb50c4](0xb50c4.c) | `_dequeue_writeport` | 实现 \_dequeue\_writeport：处理相关业务逻辑；调用 select\_and\_dequeue\_pending\_xmitbuf、rtw\_is\_xmit\_blocked、rtw\_halmac\_sdio\_tx\_allowed、enqueue\_pending\_xmitbuf\_to\_head、\_rtw\_write\_port，使用字符串 "%s%sRTW: %s: bSurpriseRemoved(write port) "，并访问全局量 LAB\_000b5162，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb51b0](0xb51b0.c) | `rtl8821cs_xmit_buf_handler` | 实现 rtl8821cs\_xmit\_buf\_handler：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、ATOMIC\_READ、s、bDriverStopped，使用字符串 "%s%sRTW: ERROR %s: down SdioXmitBufSema fail!…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb52a8](0xb52a8.c) | `rtl8821cs_get_tx_max_page` | 实现 rtl8821cs\_get\_tx\_max\_page：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x4558、0x8358，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5318](0xb5318.c) | `rtl8821cs_xmit_thread` | 实现 rtl8821cs\_xmit\_thread：处理相关业务逻辑；调用 snprintf、kernel\_sigaction、printk、s、\_rtw\_down\_sema，使用字符串 "RTWHALXT-%s"，并访问全局量 LAB\_000b53ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb59dc](0xb59dc.c) | `rtl8821cs_mgnt_xmit` | 实现 rtl8821cs\_mgnt\_xmit：处理相关业务逻辑；调用 rtw\_halmac\_get\_tx\_desc\_size、rtw\_hal\_get\_def\_var、rtl8821c\_update\_txdesc、\_\_aeabi\_uidiv、rtw\_count\_tx\_stats，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5aa2](0xb5aa2.c) | `rtl8821cs_hal_mgmt_xmit_enqueue` | 实现 rtl8821cs\_hal\_mgmt\_xmit\_enqueue：设置、写入或发送数据；调用 rtw\_mgmt\_xmitframe\_enqueue、\_rtw\_up\_sema、rtw\_free\_xmitbuf、rtw\_free\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5ae8](0xb5ae8.c) | `rtl8821cs_hal_xmit_enqueue` | 实现 rtl8821cs\_hal\_xmit\_enqueue：设置、写入或发送数据；调用 rtw\_xmitframe\_enqueue、\_rtw\_up\_sema、rtw\_free\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5b26](0xb5b26.c) | `rtl8821cs_hal_xmit` | 实现 rtl8821cs\_hal\_xmit：处理相关业务逻辑；调用 rtw\_issue\_addbareq\_cmd、rtw\_xmitframe\_enqueue、\_\_local\_bh\_enable\_ip、\_rtw\_up\_sema、rtw\_free\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5bbc](0xb5bbc.c) | `rtl8821cs_init_xmit_priv` | 实现 rtl8821cs\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、rtl8821c\_init\_xmit\_priv，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5bd6](0xb5bd6.c) | `rtl8821cs_free_xmit_priv` | 实现 rtl8821cs\_free\_xmit\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_init\_listhead、\_rtw\_queue\_empty、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、rtw\_is\_list\_empty，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5c60](0xb5c60.c) | `rtl8821cs_recv_hdl` | 实现 rtl8821cs\_recv\_hdl：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_rx\_desc\_size、ATOMIC\_READ、rtw\_dequeue\_recvbuf、rtw\_alloc\_recvframe、rtw\_enqueue\_recvbuf\_to\_head，使用字符串 "%s%sRTW: %s()-%d: RX Warning! rx CRC ERROR !!…"，并访问全局量 LAB\_000b5c8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5f9c](0xb5f9c.c) | `rtl8821c_recv_tasklet` | 实现 rtl8821c\_recv\_tasklet：查询、读取或获取所需数据；调用 rtl8821cs\_recv\_hdl、disableIRQinterrupts、\_\_tasklet\_schedule、SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5fd4](0xb5fd4.c) | `rtl8821cs_init_recv_priv` | 实现 rtl8821cs\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_queue、dbg\_rtw\_zmalloc、sdio\_initrecvbuf、rtw\_os\_recvbuf\_resource\_free、sdio\_freerecvbuf，使用字符串 "rtl8821cs\_init\_recv\_priv"，并访问全局量 LAB\_000b6096，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6124](0xb6124.c) | `rtl8821cs_free_recv_priv` | 实现 rtl8821cs\_free\_recv\_priv：清理、释放相关资源或注销对象；调用 tasklet\_kill、rtw\_os\_recvbuf\_resource\_free、sdio\_freerecvbuf、dbg\_rtw\_mfree，使用字符串 "rtl8821cs\_free\_recv\_priv"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb61bc](0xb61bc.c) | `rtl8821cs_rxhandler` | 实现 rtl8821cs\_rxhandler：处理相关业务逻辑；调用 rtw\_enqueue\_recvbuf、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb61d8](0xb61d8.c) | `intf_chip_configure` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61da](0xb61da.c) | `sethaldefvar` | 将调用转交给 rtl8821c\_sethaldefvar，不传入参数。 | 已注释 | — |
| [0xb61e2](0xb61e2.c) | `gethaldefvar` | 实现 gethaldefvar：处理相关业务逻辑；调用 printk、rtl8821c\_gethaldefvar，使用字符串 "%s%sRTW: AMPDU FACTOR - 8K "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb629c](0xb629c.c) | `gethwreg` | 实现 gethwreg：处理相关业务逻辑；调用 \_rtw\_read8、rtl8821c\_gethwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb62ce](0xb62ce.c) | `sethwreg` | 实现 sethwreg：处理相关业务逻辑；调用 \_rtw\_write8、rtl8821c\_sethwreg，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb62ee](0xb62ee.c) | `cancel_thread` | 实现 cancel\_thread：处理相关业务逻辑；调用 rtl8821c\_cancel\_thread、\_rtw\_up\_sema、kthread\_stop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb631e](0xb631e.c) | `run_thread` | 实现 run\_thread：解析输入并执行相应处理流程；调用 printk、s、kthread\_create\_on\_node、wake\_up\_process、rtl8821c\_run\_thread，使用字符串 "%s%sRTW: %s(%s) start RTWHALXT "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb63e0](0xb63e0.c) | `rtl8821cs_get_interrupt` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xb63ee](0xb63ee.c) | `rtl8821cs_clear_interrupt` | 实现 rtl8821cs\_clear\_interrupt：清理、释放相关资源或注销对象；调用 \_rtw\_write32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6402](0xb6402.c) | `rtl8821cs_get_himr` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xb6410](0xb6410.c) | `rtl8821cs_update_himr` | 将调用转交给 \_rtw\_write32。 | 已注释 | — |
| [0xb6420](0xb6420.c) | `disable_interrupt` | 禁用 interrupt。 | 已注释 | — |
| [0xb6458](0xb6458.c) | `enable_interrupt` | 启用 interrupt。 | 已注释 | — |
| [0xb64b0](0xb64b0.c) | `rtl8821cs_update_interrupt_mask` | 实现 rtl8821cs\_update\_interrupt\_mask：设置、写入或发送数据；调用 rtl8821cs\_update\_himr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb64e0](0xb64e0.c) | `rtl8821cs_init_interrupt` | 实现 rtl8821cs\_init\_interrupt：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x4558、0x833c、0x1000d。 | 已确认（静态）、重点复核 | — |
| [0xb64f4](0xb64f4.c) | `rtl8821cs_set_hal_ops` | 实现 rtl8821cs\_set\_hal\_ops：设置、写入或发送数据；调用 rtl8821cs\_halmac\_init\_adapter、rtl8821c\_set\_hal\_ops、printk，使用字符串 "%s%sRTW: %s: \[ERROR\]HALMAC initialize FAIL! "，并访问全局量 DAT\_000045ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb663c](0xb663c.c) | `EFUSE_GetArrayLen_MP_8821C_MSDIO` | 直接返回常量 0x20。 | 已注释 | — |
| [0xb6640](0xb6640.c) | `EFUSE_GetMaskArray_MP_8821C_MSDIO` | 实现 EFUSE\_GetMaskArray\_MP\_8821C\_MSDIO：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段，使用常量 0x1b4983、0x1b49a3。 | 已确认（静态）、重点复核 | — |
| [0xb665c](0xb665c.c) | `EFUSE_IsAddressMasked_MP_8821C_MSDIO` | 实现 EFUSE\_IsAddressMasked\_MP\_8821C\_MSDIO：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6698](0xb6698.c) | `FUN_000b6698` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb66c4](0xb66c4.c) | `FUN_000b66c4` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb66f6](0xb66f6.c) | `FUN_000b66f6` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 printk、GPIO，使用字符串 "%s%sRTW: ERROR %s: pinmux free GPIO(%d) fail!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb679c](0xb679c.c) | `_halmac_memcpy` | 实现 \_halmac\_memcpy：处理相关业务逻辑；调用 \_rtw\_memcpy。 | 已确认（静态）、重点复核 | — |
| [0xb67ac](0xb67ac.c) | `_halmac_event_indication` | 实现 \_halmac\_event\_indication：处理相关业务逻辑；调用 printk、id、status、rtw\_sctx\_done\_err、enough，使用字符串 "%s%sRTW: %s: %s "，并访问全局量 LAB\_000b6b96，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb6d28](0xb6d28.c) | `_halmac_buff_print` | 实现 \_halmac\_buff\_print：输出日志或调试信息；调用 RTW\_BUF\_DUMP\_SEL，使用字符串 "\[HALMAC\]"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6d54](0xb6d54.c) | `_halmac_msg_print` | 实现 \_halmac\_msg\_print：输出日志或调试信息；调用 memset、vsnprintf、printk，使用字符串 "%s%sRTW: \[HALMAC\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6e54](0xb6e54.c) | `_halmac_mutex_unlock` | 实现 \_halmac\_mutex\_unlock：执行同步、等待或加解锁操作；调用 mutex\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6e60](0xb6e60.c) | `_halmac_mutex_lock` | 实现 \_halmac\_mutex\_lock：执行同步、等待或加解锁操作；调用 mutex\_lock\_interruptible，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6e70](0xb6e70.c) | `_halmac_mutex_deinit` | 实现 \_halmac\_mutex\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_mutex\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6e7c](0xb6e7c.c) | `_halmac_mutex_init` | 实现 \_halmac\_mutex\_init：执行同步、等待或加解锁操作；调用 \_rtw\_mutex\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6e88](0xb6e88.c) | `_halmac_udelay` | 实现 \_halmac\_udelay：处理相关业务逻辑；调用 rtw\_udelay\_os、rtw\_usleep\_os、rtw\_msleep\_os，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6eba](0xb6eba.c) | `_halmac_memset` | 实现 \_halmac\_memset：处理相关业务逻辑；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |
| [0xb6eca](0xb6eca.c) | `_halmac_malloc` | 将调用转交给 dbg\_rtw\_zmalloc。 | 已注释 | — |
| [0xb6ee0](0xb6ee0.c) | `_halmac_mfree` | 实现 \_halmac\_mfree：处理相关业务逻辑；调用 dbg\_rtw\_mfree，使用字符串 "\_halmac\_mfree"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6f04](0xb6f04.c) | `FUN_000b6f04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、id、dbg\_rtw\_mfree，使用字符串 "%s%sRTW: WARN %s: %s id(%d) sctx still exist!…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb6fa4](0xb6fa4.c) | `FUN_000b6fa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_mfree，使用字符串 "free\_halmac\_event"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6fd8](0xb6fd8.c) | `_halmac_sdio_read_cia` | 实现 \_halmac\_sdio\_read\_cia：查询、读取或获取所需数据；调用 rtw\_sdio\_f0\_read、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7024](0xb7024.c) | `_halmac_sdio_reg_write_32` | 实现 \_halmac\_sdio\_reg\_write\_32：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_write\_32"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7098](0xb7098.c) | `_halmac_sdio_reg_write_16` | 实现 \_halmac\_sdio\_reg\_write\_16：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_write\_16"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7110](0xb7110.c) | `_halmac_sdio_reg_write_8` | 实现 \_halmac\_sdio\_reg\_write\_8：设置、写入或发送数据；调用 dbg\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_write\_8"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7184](0xb7184.c) | `_halmac_sdio_cmd52_write` | 实现 \_halmac\_sdio\_cmd52\_write：设置、写入或发送数据；调用 rtw\_sdio\_write\_cmd52、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb71cc](0xb71cc.c) | `_halmac_sdio_reg_read_n` | 实现 \_halmac\_sdio\_reg\_read\_n：查询、读取或获取所需数据；调用 \_\_aeabi\_uidiv、dbg\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、\_rtw\_memcpy，使用字符串 "\_halmac\_sdio\_reg\_read\_n"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb727c](0xb727c.c) | `_halmac_sdio_reg_read_32` | 实现 \_halmac\_sdio\_reg\_read\_32：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_read\_32"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb72f8](0xb72f8.c) | `_halmac_sdio_reg_read_16` | 实现 \_halmac\_sdio\_reg\_read\_16：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_read\_16"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7374](0xb7374.c) | `_halmac_sdio_reg_read_8` | 实现 \_halmac\_sdio\_reg\_read\_8：查询、读取或获取所需数据；调用 dbg\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、dbg\_rtw\_mfree，使用字符串 "\_halmac\_sdio\_reg\_read\_8"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb73e8](0xb73e8.c) | `_halmac_sdio_cmd52_read` | 实现 \_halmac\_sdio\_cmd52\_read：查询、读取或获取所需数据；调用 rtw\_sdio\_read\_cmd52、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7434](0xb7434.c) | `FUN_000b7434` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_get\_rsvd\_page\_num、FUN\_000b66c4、printk，使用字符串 "fail"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7504](0xb7504.c) | `FUN_000b7504` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbg\_rtw\_zmalloc、printk、id、rtw\_sctx\_init，使用字符串 "init\_halmac\_event\_with\_waittime"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb75ac](0xb75ac.c) | `FUN_000b75ac` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_sctx\_wait、FUN\_000b6fa4、printk、id，使用字符串 "%s%sRTW: ERROR %s: id(%d, %s) status=0x%x ! R…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7650](0xb7650.c) | `rtw_halmac_read8` | 通过表中偏移 200 处的函数指针转发调用。 | 已注释 | — |
| [0xb7664](0xb7664.c) | `rtw_halmac_read16` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | — |
| [0xb7678](0xb7678.c) | `rtw_halmac_read32` | 通过表中偏移 0xd8 处的函数指针转发调用。 | 已注释 | — |
| [0xb768c](0xb768c.c) | `rtw_halmac_read_mem` | 实现 rtw\_halmac\_read\_mem：查询、读取或获取所需数据；调用 printk、\_rtw\_read32、\_rtw\_memcpy、\_rtw\_read8、\_rtw\_read16，使用字符串 "%s%sRTW: ERROR pmem is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb77a4](0xb77a4.c) | `rtw_halmac_iread8` | 通过表中偏移 200 处的函数指针转发调用。 | 已注释 | — |
| [0xb77b8](0xb77b8.c) | `rtw_halmac_iread16` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | — |
| [0xb77cc](0xb77cc.c) | `rtw_halmac_iread32` | 通过表中偏移 0xe0 处的函数指针转发调用。 | 已注释 | — |
| [0xb77e0](0xb77e0.c) | `rtw_halmac_write8` | 实现 rtw\_halmac\_write8：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb77fc](0xb77fc.c) | `rtw_halmac_write16` | 实现 rtw\_halmac\_write16：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7818](0xb7818.c) | `rtw_halmac_write32` | 实现 rtw\_halmac\_write32：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7834](0xb7834.c) | `rtw_halmac_get_version` | 实现 rtw\_halmac\_get\_version：查询、读取或获取所需数据；调用 halmac\_get\_version、snprintf，使用字符串 "V%d\_%02d\_%02d\_%02d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7870](0xb7870.c) | `rtw_halmac_deinit_adapter` | 实现 rtw\_halmac\_deinit\_adapter：清理、释放相关资源或注销对象；调用 halmac\_deinit\_adapter、FUN\_000b6f04，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb789a](0xb789a.c) | `rtw_halmac_get_hw_value` | 实现 rtw\_halmac\_get\_hw\_value：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb78b4](0xb78b4.c) | `rtw_halmac_get_tx_fifo_size` | 实现 rtw\_halmac\_get\_tx\_fifo\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb78e0](0xb78e0.c) | `rtw_halmac_get_rx_fifo_size` | 实现 rtw\_halmac\_get\_rx\_fifo\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb790c](0xb790c.c) | `rtw_halmac_get_rsvd_drv_pg_bndy` | 实现 rtw\_halmac\_get\_rsvd\_drv\_pg\_bndy：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb793e](0xb793e.c) | `rtw_halmac_get_page_size` | 实现 rtw\_halmac\_get\_page\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb796a](0xb796a.c) | `rtw_halmac_get_tx_agg_align_size` | 实现 rtw\_halmac\_get\_tx\_agg\_align\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb799c](0xb799c.c) | `rtw_halmac_get_rx_agg_align_size` | 实现 rtw\_halmac\_get\_rx\_agg\_align\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb79ce](0xb79ce.c) | `rtw_halmac_get_rx_drv_info_sz` | 实现 rtw\_halmac\_get\_rx\_drv\_info\_sz：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7a02](0xb7a02.c) | `rtw_halmac_get_tx_desc_size` | 实现 rtw\_halmac\_get\_tx\_desc\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7a2e](0xb7a2e.c) | `rtw_halmac_get_rx_desc_size` | 实现 rtw\_halmac\_get\_rx\_desc\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7a5a](0xb7a5a.c) | `rtw_halmac_get_tx_dma_ch_map` | 实现 rtw\_halmac\_get\_tx\_dma\_ch\_map：查询、读取或获取所需数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac。 | 已确认（静态）、重点复核 | — |
| [0xb7b3e](0xb7b3e.c) | `rtw_halmac_get_ori_h2c_size` | 实现 rtw\_halmac\_get\_ori\_h2c\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7b6a](0xb7b6a.c) | `rtw_halmac_get_oqt_size` | 实现 rtw\_halmac\_get\_oqt\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7b9e](0xb7b9e.c) | `rtw_halmac_get_ac_queue_number` | 实现 rtw\_halmac\_get\_ac\_queue\_number：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7bd2](0xb7bd2.c) | `rtw_halmac_get_mac_address` | 实现 rtw\_halmac\_get\_mac\_address：查询、读取或获取所需数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7c28](0xb7c28.c) | `rtw_halmac_get_network_type` | 实现 rtw\_halmac\_get\_network\_type：查询、读取或获取所需数据；调用 \_rtw\_read32，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7ca6](0xb7ca6.c) | `rtw_halmac_get_bcn_ctrl` | 实现 rtw\_halmac\_get\_bcn\_ctrl：查询、读取或获取所需数据；调用 \_rtw\_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d56](0xb7d56.c) | `rtw_halmac_config_rx_info` | 实现 rtw\_halmac\_config\_rx\_info：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d80](0xb7d80.c) | `rtw_halmac_set_max_dl_fw_size` | 实现 rtw\_halmac\_set\_max\_dl\_fw\_size：检查条件或比较数据并返回判断结果；调用 printk、cfg\_max\_dl\_size，使用字符串 "%s%sRTW: ERROR %s: HALMAC is not ready!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7e1c](0xb7e1c.c) | `rtw_halmac_init_adapter` | 实现 rtw\_halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、dbg\_rtw\_zmalloc、halmac\_init\_adapter、rtw\_halmac\_set\_max\_dl\_fw\_size、\_rtw\_memset，使用字符串 "%s%sRTW: WARN %s: initialize already complete…"，并访问全局量 LAB\_000b8010，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8110](0xb8110.c) | `rtw_halmac_set_mac_address` | 实现 rtw\_halmac\_set\_mac\_address：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb815a](0xb815a.c) | `rtw_halmac_set_bssid` | 实现 rtw\_halmac\_set\_bssid：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb81a4](0xb81a4.c) | `rtw_halmac_set_tx_address` | 实现 rtw\_halmac\_set\_tx\_address：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb81f0](0xb81f0.c) | `rtw_halmac_set_network_type` | 实现 rtw\_halmac\_set\_network\_type：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x1dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb823c](0xb823c.c) | `rtw_halmac_reset_tsf` | 实现 rtw\_halmac\_reset\_tsf：清理、释放相关资源或注销对象；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x1e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8268](0xb8268.c) | `rtw_halmac_set_bcn_interval` | 实现 rtw\_halmac\_set\_bcn\_interval：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x1e4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8294](0xb8294.c) | `rtw_halmac_set_bcn_ctrl` | 实现 rtw\_halmac\_set\_bcn\_ctrl：设置、写入或发送数据；调用 \_rtw\_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb831e](0xb831e.c) | `rtw_halmac_set_aid` | 实现 rtw\_halmac\_set\_aid：设置、写入或发送数据；调用 \_rtw\_read16、\_rtw\_write16，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb83f4](0xb83f4.c) | `rtw_halmac_set_bandwidth` | 实现 rtw\_halmac\_set\_bandwidth：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb840c](0xb840c.c) | `rtw_halmac_set_edca` | 实现 rtw\_halmac\_set\_edca：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x204，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb845c](0xb845c.c) | `rtw_halmac_set_rts_full_bw` | 实现 rtw\_halmac\_set\_rts\_full\_bw：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb848e](0xb848e.c) | `rtw_halmac_poweron` | 实现 rtw\_halmac\_poweron：处理相关业务逻辑；调用 printk，使用字符串 "OK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8558](0xb8558.c) | `rtw_halmac_poweroff` | 实现 rtw\_halmac\_poweroff：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8584](0xb8584.c) | `rtw_halmac_deinit_hal` | 实现 rtw\_halmac\_deinit\_hal：清理、释放相关资源或注销对象；调用 rtw\_hal\_power\_off，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb85b0](0xb85b0.c) | `rtw_halmac_self_verify` | 实现 rtw\_halmac\_self\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x10c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb85dc](0xb85dc.c) | `rtw_halmac_txfifo_wait_empty` | 实现 rtw\_halmac\_txfifo\_wait\_empty：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、printk、rtw\_msleep\_os，使用字符串 "%s%sRTW: WARN %s: Interrupted by I/O forbiden…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb8734](0xb8734.c) | `rtw_halmac_dlfw_mem` | 实现 rtw\_halmac\_dlfw\_mem：处理相关业务逻辑；调用 printk、fail，使用字符串 "%s%sRTW: ERROR %s: halmac\_free\_download\_firmw…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb87a4](0xb87a4.c) | `rtw_halmac_dlfw_mem_from_file` | 实现 rtw\_halmac\_dlfw\_mem\_from\_file：处理相关业务逻辑；调用 FUN\_000b6698、dbg\_rtw\_zmalloc、rtw\_retrieve\_from\_file、rtw\_halmac\_dlfw\_mem、dbg\_rtw\_mfree，使用字符串 "rtw\_halmac\_dlfw\_mem\_from\_file"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8844](0xb8844.c) | `rtw_halmac_phy_power_switch` | 实现 rtw\_halmac\_phy\_power\_switch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb887e](0xb887e.c) | `rtw_halmac_send_h2c` | 实现 rtw\_halmac\_send\_h2c：设置、写入或发送数据；调用 printk、ATOMIC\_READ、mutex\_lock\_interruptible、\_rtw\_read8、\_rtw\_memcpy，使用字符串 "%s%sRTW: WARN %s: pbuf is NULL "，并访问全局量 LAB\_000b8912，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8a3c](0xb8a3c.c) | `FUN_000b8a3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memset、rtw\_hal\_get\_trx\_path、printk、type、rtw\_halmac\_send\_h2c，使用字符串 "%s%sRTW: ERROR %s: Invalid RF type(0x%x)! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8c80](0xb8c80.c) | `rtw_halmac_c2h_handle` | 实现 rtw\_halmac\_c2h\_handle：解析输入并执行相应处理流程；调用 printk、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: %s: unhandled C2H, id=0xFF subid=0x%…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8d78](0xb8d78.c) | `rtw_halmac_get_available_efuse_size` | 实现 rtw\_halmac\_get\_available\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8d9c](0xb8d9c.c) | `rtw_halmac_get_physical_efuse_size` | 实现 rtw\_halmac\_get\_physical\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8dc0](0xb8dc0.c) | `rtw_halmac_read_physical_efuse_map` | 实现 rtw\_halmac\_read\_physical\_efuse\_map：查询、读取或获取所需数据；调用 FUN\_000b7504、FUN\_000b75ac、FUN\_000b6fa4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8e12](0xb8e12.c) | `rtw_halmac_read_physical_efuse` | 实现 rtw\_halmac\_read\_physical\_efuse：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_physical\_efuse\_size、dbg\_rtw\_zmalloc、rtw\_halmac\_read\_physical\_efuse\_map、\_rtw\_memcpy、dbg\_rtw\_mfree，使用字符串 "rtw\_halmac\_read\_physical\_efuse"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb8ed4](0xb8ed4.c) | `rtw_halmac_write_physical_efuse` | 实现 rtw\_halmac\_write\_physical\_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0x250。 | 已确认（静态）、重点复核 | — |
| [0xb8f18](0xb8f18.c) | `rtw_halmac_get_logical_efuse_size` | 实现 rtw\_halmac\_get\_logical\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8f3e](0xb8f3e.c) | `rtw_halmac_read_logical_efuse_map` | 实现 rtw\_halmac\_read\_logical\_efuse\_map：查询、读取或获取所需数据；调用 FUN\_000b7504、FUN\_000b75ac、printk、FUN\_000b6fa4，使用字符串 "%s%sRTW: WARN %s: mask logical efuse FAIL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8ff4](0xb8ff4.c) | `rtw_halmac_write_logical_efuse_map` | 实现 rtw\_halmac\_write\_logical\_efuse\_map：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128。 | 已确认（静态）、重点复核 | — |
| [0xb9020](0xb9020.c) | `rtw_halmac_read_logical_efuse` | 实现 rtw\_halmac\_read\_logical\_efuse：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb9066](0xb9066.c) | `rtw_halmac_write_logical_efuse` | 实现 rtw\_halmac\_write\_logical\_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xcdc、0x128、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb90a0](0xb90a0.c) | `rtw_halmac_write_bt_physical_efuse` | 实现 rtw\_halmac\_write\_bt\_physical\_efuse：设置、写入或发送数据；调用 printk，使用字符串 "%s: halmac\_write\_efuse\_bt status = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb9108](0xb9108.c) | `rtw_halmac_read_bt_physical_efuse_map` | 实现 rtw\_halmac\_read\_bt\_physical\_efuse\_map：查询、读取或获取所需数据；调用 printk，使用字符串 "%s: OK! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9148](0xb9148.c) | `rtw_halmac_dump_fifo` | 实现 rtw\_halmac\_dump\_fifo：输出日志或调试信息；调用 dbg\_rtw\_zvmalloc、dbg\_rtw\_vmfree，使用字符串 "rtw\_halmac\_dump\_fifo"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9230](0xb9230.c) | `rtw_halmac_rx_agg_switch` | 实现 rtw\_halmac\_rx\_agg\_switch：处理相关业务逻辑；调用 \_rtw\_memset、printk，使用字符串 "%s%sRTW: %s: RX aggregation threshold: timeou…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb92d4](0xb92d4.c) | `FUN_000b92d4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_halmac\_txfifo\_wait\_empty、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、rtw\_msleep\_os、printk，使用字符串 "%s%sRTW: ERROR %s: Fail to enter sleep mode! …"，并访问全局量 LAB\_000b9316，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb97e4](0xb97e4.c) | `FUN_000b97e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b7434、rtw\_hal\_get\_hwreg、rtw\_halmac\_set\_rts\_full\_bw、printk、rtw\_halmac\_rx\_agg\_switch，使用字符串 "%s%sRTW: WARN %s: Fail to set RTS FULL BW mod…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb98b8](0xb98b8.c) | `FUN_000b98b8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_hal\_power\_on、FUN\_000b92d4、FUN\_000b97e4、rtw\_start\_drv\_threads、printk，使用字符串 "%s%sRTW: ERROR %s: Start threads Failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb99c0](0xb99c0.c) | `rtw_halmac_init_hal` | 将调用转交给 FUN\_000b98b8。 | 已注释 | — |
| [0xb99cc](0xb99cc.c) | `rtw_halmac_init_hal_fw` | 将调用转交给 FUN\_000b98b8，不传入参数。 | 已注释 | — |
| [0xb99d4](0xb99d4.c) | `rtw_halmac_init_hal_fw_file` | 实现 rtw\_halmac\_init\_hal\_fw\_file：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b6698、dbg\_rtw\_zmalloc、rtw\_retrieve\_from\_file、FUN\_000b98b8、dbg\_rtw\_mfree，使用字符串 "rtw\_halmac\_init\_hal\_fw\_file"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9a70](0xb9a70.c) | `rtw_halmac_dlfw` | 实现 rtw\_halmac\_dlfw：处理相关业务逻辑；调用 FUN\_000b92d4、rtw\_hal\_power\_on、FUN\_000b97e4、FUN\_000b8a3c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9ada](0xb9ada.c) | `rtw_halmac_dlfw_from_file` | 实现 rtw\_halmac\_dlfw\_from\_file：处理相关业务逻辑；调用 FUN\_000b6698、dbg\_rtw\_zmalloc、rtw\_retrieve\_from\_file、rtw\_halmac\_dlfw、dbg\_rtw\_mfree，使用字符串 "rtw\_halmac\_dlfw\_from\_file"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9b74](0xb9b74.c) | `rtw_halmac_download_rsvd_page` | 实现 rtw\_halmac\_download\_rsvd\_page：处理相关业务逻辑；读写参数对象字段，使用常量 0xcdc、0x128、0x1c0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9b8e](0xb9b8e.c) | `rtw_halmac_fill_hal_spec` | 实现 rtw\_halmac\_fill\_hal\_spec：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9bc0](0xb9bc0.c) | `rtw_halmac_p2pps` | 实现 rtw\_halmac\_p2pps：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x15c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9c76](0xb9c76.c) | `rtw_halmac_iqk` | 实现 rtw\_halmac\_iqk：处理相关业务逻辑；调用 FUN\_000b7504、printk、rtw\_msleep\_os、FUN\_000b75ac、FUN\_000b6fa4，使用字符串 "%s%sRTW: WARN %s: Fail to start IQK, status i…"，并访问全局量 LAB\_000b9d10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9d28](0xb9d28.c) | `rtw_halmac_dpk` | 实现 rtw\_halmac\_dpk：处理相关业务逻辑；调用 FUN\_000b7504、FUN\_000b75ac、FUN\_000b6fa4、printk、DPK，使用字符串 "%s%sRTW: ERROR %s: Fail to start DPK (0x%x)! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9db0](0xb9db0.c) | `rtw_halmac_cfg_phy_para` | 实现 rtw\_halmac\_cfg\_phy\_para：处理相关业务逻辑；调用 \_rtw\_memset、FUN\_000b7504、FUN\_000b75ac、FUN\_000b6fa4、printk，使用字符串 "%s%sRTW: ERROR %s: Fail to send END of cfg pa…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb9fe8](0xb9fe8.c) | `rtw_halmac_led_cfg` | 实现 rtw\_halmac\_led\_cfg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: pinmux free fail!(0x%x) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba0f8](0xba0f8.c) | `rtw_halmac_led_switch` | 通过表中偏移 0x218 处的函数指针转发调用。 | 已注释 | — |
| [0xba10a](0xba10a.c) | `rtw_halmac_bt_wake_cfg` | 将调用转交给 FUN\_000b66f6。 | 已注释 | — |
| [0xba116](0xba116.c) | `rtw_halmac_rfe_ctrl_cfg` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0xba11c](0xba11c.c) | `rtw_halmac_preinit_sdio_io_indirect` | 实现 rtw\_halmac\_preinit\_sdio\_io\_indirect：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN %s: illegal operation! preinit …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba16c](0xba16c.c) | `rtw_halmac_query_tx_page_num` | 实现 rtw\_halmac\_query\_tx\_page\_num：查询、读取或获取所需数据；调用 \_rtw\_memset，操作全局量 LAB\_000ba220，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xba27e](0xba27e.c) | `rtw_halmac_get_tx_queue_page_num` | 实现 rtw\_halmac\_get\_tx\_queue\_page\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x674，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba294](0xba294.c) | `rtw_halmac_sdio_get_tx_addr` | 实现 rtw\_halmac\_sdio\_get\_tx\_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba2b4](0xba2b4.c) | `rtw_halmac_sdio_tx_allowed` | 实现 rtw\_halmac\_sdio\_tx\_allowed：处理相关业务逻辑；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba2ce](0xba2ce.c) | `rtw_halmac_sdio_get_rx_addr` | 实现 rtw\_halmac\_sdio\_get\_rx\_addr：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xe000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba2de](0xba2de.c) | `rtw_halmac_sdio_set_tx_format` | 实现 rtw\_halmac\_sdio\_set\_tx\_format：转换、编码或序列化数据；读写参数对象字段，使用常量 0xcdc、0x128、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba304](0xba304.c) | `FUN_000ba304` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000、0x10250000、0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba33e](0xba33e.c) | `FUN_000ba33e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ba304，使用字符串 "\[ERR\]sdio indir read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xba3d8](0xba3d8.c) | `halmac_init_adapter` | 实现 halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 FUN\_000ba304、FUN\_000ba33e、init\_adapter\_param\_88xx、mount\_api\_88xx，使用字符串 "\[ERR\]sdio-r "，并访问全局量 LAB\_000ba4c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba87c](0xba87c.c) | `halmac_halt_api` | 实现 halmac\_halt\_api：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba8c8](0xba8c8.c) | `halmac_deinit_adapter` | 实现 halmac\_deinit\_adapter：清理、释放相关资源或注销对象；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba9a8](0xba9a8.c) | `halmac_get_version` | 实现 halmac\_get\_version：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba9b8](0xba9b8.c) | `start_dpk_88xx` | 启动 dpk\_88xx。 | 已注释 | — |
| [0xbaab6](0xbaab6.c) | `start_iqk_88xx` | 启动 iqk\_88xx。 | 已注释 | — |
| [0xbabbc](0xbabbc.c) | `ctrl_pwr_tracking_88xx` | 实现 ctrl\_pwr\_tracking\_88xx：处理相关业务逻辑；调用 event、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx、reset\_ofld\_feature\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbad6c](0xbad6c.c) | `get_iqk_status_88xx` | 读取 iqk\_status\_88xx。 | 已注释 | — |
| [0xbad76](0xbad76.c) | `get_dpk_status_88xx` | 读取 dpk\_status\_88xx。 | 已注释 | — |
| [0xbadbe](0xbadbe.c) | `get_pwr_trk_status_88xx` | 读取 pwr\_trk\_status\_88xx。 | 已注释 | — |
| [0xbadc8](0xbadc8.c) | `get_psd_status_88xx` | 读取 psd\_status\_88xx。 | 已注释 | — |
| [0xbae10](0xbae10.c) | `psd_88xx` | 实现 psd\_88xx：处理相关业务逻辑；调用 event、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx、reset\_ofld\_feature\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbaf24](0xbaf24.c) | `get_h2c_ack_iqk_88xx` | 读取 h2c\_ack\_iqk\_88xx。 | 已注释 | — |
| [0xbafde](0xbafde.c) | `get_h2c_ack_dpk_88xx` | 读取 h2c\_ack\_dpk\_88xx。 | 已注释 | — |
| [0xbb098](0xbb098.c) | `get_dpk_data_88xx` | 读取 dpk\_data\_88xx。 | 已注释 | — |
| [0xbb1cc](0xbb1cc.c) | `get_h2c_ack_pwr_trk_88xx` | 读取 h2c\_ack\_pwr\_trk\_88xx。 | 已注释 | — |
| [0xbb286](0xbb286.c) | `get_psd_data_88xx` | 读取 psd\_data\_88xx。 | 已注释 | — |
| [0xbb378](0xbb378.c) | `cfg_mac_addr_88xx` | 实现 cfg\_mac\_addr\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb43c](0xbb43c.c) | `cfg_bssid_88xx` | 实现 cfg\_bssid\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb4f8](0xbb4f8.c) | `cfg_transmitter_addr_88xx` | 实现 cfg\_transmitter\_addr\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb5b4](0xbb5b4.c) | `cfg_net_type_88xx` | 实现 cfg\_net\_type\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb6f4](0xbb6f4.c) | `cfg_tsf_rst_88xx` | 实现 cfg\_tsf\_rst\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb784](0xbb784.c) | `cfg_bcn_space_88xx` | 实现 cfg\_bcn\_space\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb878](0xbb878.c) | `rw_bcn_ctrl_88xx` | 实现 rw\_bcn\_ctrl\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb9fc](0xbb9fc.c) | `cfg_multicast_addr_88xx` | 实现 cfg\_multicast\_addr\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xdc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xbba6c](0xbba6c.c) | `cfg_operation_mode_88xx` | 直接返回常量 0。 | 已注释 | — |
| [0xbba70](0xbba70.c) | `cfg_ch_88xx` | 实现 cfg\_ch\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbae4](0xbbae4.c) | `cfg_pri_ch_idx_88xx` | 实现 cfg\_pri\_ch\_idx\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbb50](0xbbb50.c) | `cfg_txfifo_lt_88xx` | 实现 cfg\_txfifo\_lt\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x426、0x4c0，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xbbbae](0xbbbae.c) | `enable_bb_rf_88xx` | 启用 bb\_rf\_88xx。 | 已注释 | — |
| [0xbbd2c](0xbbd2c.c) | `cfg_mac_clk_88xx` | 实现 cfg\_mac\_clk\_88xx：处理相关业务逻辑；读写参数对象字段，使用常量 0x128、0xffcfffff、0x55c，反编译提示：通过 iVar2 + 0xd8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xbbd68](0xbbd68.c) | `cfg_bw_88xx` | 实现 cfg\_bw\_88xx：处理相关业务逻辑；调用 cfg\_mac\_clk\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbbdec](0xbbdec.c) | `cfg_ch_bw_88xx` | 实现 cfg\_ch\_bw\_88xx：处理相关业务逻辑；调用 cfg\_pri\_ch\_idx\_88xx、cfg\_bw\_88xx、cfg\_ch\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbe5c](0xbbe5c.c) | `cfg_la_mode_88xx` | 实现 cfg\_la\_mode\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbeb8](0xbbeb8.c) | `cfg_rxfifo_expand_mode_88xx` | 实现 cfg\_rxfifo\_expand\_mode\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbbf14](0xbbf14.c) | `config_security_88xx` | 实现 config\_security\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc038](0xbc038.c) | `get_used_cam_entry_num_88xx` | 读取 used\_cam\_entry\_num\_88xx。 | 已注释 | — |
| [0xbc0a0](0xbc0a0.c) | `write_cam_88xx` | 写入 cam\_88xx。 | 已注释 | — |
| [0xbc34c](0xbc34c.c) | `read_cam_entry_88xx` | 读取 cam\_entry\_88xx。 | 已注释 | — |
| [0xbc3e0](0xbc3e0.c) | `clear_cam_entry_88xx` | 清除 cam\_entry\_88xx。 | 已注释 | — |
| [0xbc4b0](0xbc4b0.c) | `rx_shift_88xx` | 实现 rx\_shift\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x10c。 | 已确认（静态）、重点复核 | — |
| [0xbc4e6](0xbc4e6.c) | `cfg_edca_para_88xx` | 实现 cfg\_edca\_para\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc580](0xbc580.c) | `rx_clk_gate_88xx` | 实现 rx\_clk\_gate\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x60a。 | 已确认（静态）、重点复核 | — |
| [0xbc5b6](0xbc5b6.c) | `rx_cut_amsdu_cfg_88xx` | 直接返回常量 1。 | 已注释 | — |
| [0xbc5ba](0xbc5ba.c) | `fast_edca_cfg_88xx` | 实现 fast\_edca\_cfg\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc64c](0xbc64c.c) | `get_mac_addr_88xx` | 读取 mac\_addr\_88xx。 | 已注释 | — |
| [0xbc764](0xbc764.c) | `rts_full_bw_88xx` | 实现 rts\_full\_bw\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x480。 | 已确认（静态）、重点复核 | — |
| [0xbc79c](0xbc79c.c) | `ofld_func_cfg_88xx` | 实现 ofld\_func\_cfg\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0x7c00、0x10c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc7c0](0xbc7c0.c) | `dl_rsvd_page_88xx` | 实现 dl\_rsvd\_page\_88xx：处理相关业务逻辑；调用 pg，使用字符串 "\[TRACE\]pkt size = 0 "，并访问全局量 LAB\_000bc8c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc908](0xbc908.c) | `dl_drv_rsvd_page_88xx` | 实现 dl\_drv\_rsvd\_page\_88xx：处理相关业务逻辑；调用 \_\_aeabi\_uidiv、dl\_rsvd\_page\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbc9ce](0xbc9ce.c) | `get_hw_value_88xx` | 读取 hw\_value\_88xx。 | 已注释 | — |
| [0xbcb58](0xbcb58.c) | `set_hw_value_88xx` | 设置 hw\_value\_88xx。 | 已注释 | — |
| [0xbcc8c](0xbcc8c.c) | `get_watcher_88xx` | 读取 watcher\_88xx。 | 已注释 | — |
| [0xbcd00](0xbcd00.c) | `set_h2c_pkt_hdr_88xx` | 设置 h2c\_pkt\_hdr\_88xx。 | 已注释 | — |
| [0xbcda8](0xbcda8.c) | `get_h2c_buf_free_space_88xx` | 读取 h2c\_buf\_free\_space\_88xx。 | 已注释 | — |
| [0xbcde2](0xbcde2.c) | `send_h2c_pkt_88xx` | 发送 h2c\_pkt\_88xx。 | 已注释 | — |
| [0xbce76](0xbce76.c) | `get_c2h_info_88xx` | 读取 c2h\_info\_88xx。 | 已注释 | — |
| [0xbd788](0xbd788.c) | `mac_debug_88xx` | 实现 mac\_debug\_88xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbda10](0xbda10.c) | `update_packet_88xx` | 更新 packet\_88xx。 | 已注释 | — |
| [0xbdc30](0xbdc30.c) | `send_scan_packet_88xx` | 发送 scan\_packet\_88xx。 | 已注释 | — |
| [0xbdd88](0xbdd88.c) | `drop_scan_packet_88xx` | 实现 drop\_scan\_packet\_88xx：解析输入并执行相应处理流程；调用 event、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx、reset\_ofld\_feature\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbdec4](0xbdec4.c) | `bcn_ie_filter_88xx` | 直接返回常量 1。 | 已注释 | — |
| [0xbdec8](0xbdec8.c) | `update_datapack_88xx` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xbdecc](0xbdecc.c) | `run_datapack_88xx` | 直接返回常量 1。 | 已注释 | — |
| [0xbded0](0xbded0.c) | `send_bt_coex_88xx` | 发送 bt\_coex\_88xx。 | 已注释 | — |
| [0xbdfd8](0xbdfd8.c) | `dump_fifo_88xx` | 实现 dump\_fifo\_88xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000be130，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe1f0](0xbe1f0.c) | `get_fifo_size_88xx` | 读取 fifo\_size\_88xx。 | 已注释 | — |
| [0xbe22c](0xbe22c.c) | `set_h2c_header_88xx` | 设置 h2c\_header\_88xx。 | 已注释 | — |
| [0xbe2c0](0xbe2c0.c) | `add_ch_info_88xx` | 添加 ch\_info\_88xx。 | 已注释 | — |
| [0xbe47c](0xbe47c.c) | `add_extra_ch_info_88xx` | 添加 extra\_ch\_info\_88xx。 | 已注释 | — |
| [0xbe5d0](0xbe5d0.c) | `ctrl_ch_switch_88xx` | 实现 ctrl\_ch\_switch\_88xx：处理相关业务逻辑；调用 event、state、dl\_rsvd\_page\_88xx、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000be9b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbe9d6](0xbe9d6.c) | `clear_ch_info_88xx` | 清除 ch\_info\_88xx。 | 已注释 | — |
| [0xbea74](0xbea74.c) | `chk_txdesc_88xx` | 实现 chk\_txdesc\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbed2c](0xbed2c.c) | `get_version_88xx` | 读取 version\_88xx。 | 已注释 | — |
| [0xbed80](0xbed80.c) | `p2pps_88xx` | 实现 p2pps\_88xx：处理相关业务逻辑；调用 set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[ERR\]send h2c!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbee6e](0xbee6e.c) | `query_status_88xx` | 查询 status\_88xx。 | 已注释 | — |
| [0xbef10](0xbef10.c) | `cfg_drv_rsvd_pg_num_88xx` | 实现 cfg\_drv\_rsvd\_pg\_num\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbefcc](0xbefcc.c) | `h2c_lb_88xx` | 直接返回常量 0。 | 已注释 | — |
| [0xbefd0](0xbefd0.c) | `pwr_seq_parser_88xx` | 实现 pwr\_seq\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[ERR\]chip info!! "，并访问全局量 LAB\_000bf2ac，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf2ba](0xbf2ba.c) | `parse_intf_phy_88xx` | 解析 intf\_phy\_88xx。 | 已注释 | — |
| [0xbf360](0xbf360.c) | `txfifo_is_empty_88xx` | 实现 txfifo\_is\_empty\_88xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf3ec](0xbf3ec.c) | `smart_malloc_88xx` | 实现 smart\_malloc\_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[ERR\]adptive malloc!! "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbf438](0xbf438.c) | `cfg_parameter_88xx` | 实现 cfg\_parameter\_88xx：处理相关业务逻辑；调用 event、idle、smart\_malloc\_88xx、reset\_ofld\_feature\_88xx、dl\_rsvd\_page\_88xx，使用字符串 "\[TRACE\]Wait event(para) "，并访问全局量 LAB\_000bf864，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbf87e](0xbf87e.c) | `ltecoex_reg_read_88xx` | 实现 ltecoex\_reg\_read\_88xx：查询、读取或获取所需数据；调用 ready，使用字符串 "\[ERR\]lte ready(R) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf902](0xbf902.c) | `ltecoex_reg_write_88xx` | 实现 ltecoex\_reg\_write\_88xx：设置、写入或发送数据；调用 ready，使用字符串 "\[ERR\]lte ready(W) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbf984](0xbf984.c) | `FUN_000bf984` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\[ERR\]read "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbfa80](0xbfa80.c) | `FUN_000bfa80` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\[ERR\]efuse idx:0x%X "，并访问全局量 LAB\_000bfc30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbfc40](0xbfc40.c) | `FUN_000bfc40` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\[ERR\]Offset is too large "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfc90](0xbfc90.c) | `FUN_000bfc90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 reset\_ofld\_feature\_88xx、FUN\_000bf984，使用字符串 "\[ERR\]malloc adapter map!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbfd8e](0xbfd8e.c) | `FUN_000bfd8e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 set\_h2c\_pkt\_hdr\_88xx、reset\_ofld\_feature\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[ERR\]malloc adapter map "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbfe50](0xbfe50.c) | `cfg_efuse_auto_check_88xx` | 实现 cfg\_efuse\_auto\_check\_88xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbfe9e](0xbfe9e.c) | `get_efuse_size_88xx` | 读取 efuse\_size\_88xx。 | 已注释 | — |
| [0xbfeec](0xbfeec.c) | `get_log_efuse_size_88xx` | 读取 log\_efuse\_size\_88xx。 | 已注释 | — |
| [0xbff3c](0xbff3c.c) | `mask_log_efuse_88xx` | 实现 mask\_log\_efuse\_88xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc008c](0xc008c.c) | `cnv_efuse_state_88xx` | 实现 cnv\_efuse\_state\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x14c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc00c6](0xc00c6.c) | `FUN_000c00c6` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_efuse\_state\_88xx、FUN\_000bfc90、FUN\_000bfd8e，使用字符串 "\[ERR\]dump efsue drv/fw "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0144](0xc0144.c) | `switch_efuse_bank_88xx` | 实现 switch\_efuse\_bank\_88xx：处理相关业务逻辑；调用 cnv\_efuse\_state\_88xx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc01a8](0xc01a8.c) | `dump_efuse_map_88xx` | 实现 dump\_efuse\_map\_88xx：输出日志或调试信息；调用 event、FUN\_000c00c6、cnv\_efuse\_state\_88xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc03dc](0xc03dc.c) | `dump_efuse_map_bt_88xx` | 实现 dump\_efuse\_map\_bt\_88xx：输出日志或调试信息；调用 event、FUN\_000bf984、cnv\_efuse\_state\_88xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0554](0xc0554.c) | `write_hw_efuse_88xx` | 写入 hw\_efuse\_88xx。 | 已注释 | — |
| [0xc06e4](0xc06e4.c) | `write_efuse_bt_88xx` | 写入 efuse\_bt\_88xx。 | 已注释 | — |
| [0xc0874](0xc0874.c) | `eeprom_parser_88xx` | 实现 eeprom\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[ERR\]efuse idx:0x%X "，并访问全局量 LAB\_000c0990，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc09a0](0xc09a0.c) | `dump_log_efuse_map_88xx` | 实现 dump\_log\_efuse\_map\_88xx：输出日志或调试信息；调用 event、FUN\_000c00c6、eeprom\_parser\_88xx、cnv\_efuse\_state\_88xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0b98](0xc0b98.c) | `get_efuse_available_size_88xx` | 读取 efuse\_available\_size\_88xx。 | 已注释 | — |
| [0xc0c00](0xc0c00.c) | `eeprom_mask_parser_88xx` | 实现 eeprom\_mask\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[ERR\]efuse idx:0x%X "，并访问全局量 LAB\_000c0d1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0d2c](0xc0d2c.c) | `dump_log_efuse_mask_88xx` | 实现 dump\_log\_efuse\_mask\_88xx：输出日志或调试信息；调用 event、FUN\_000c00c6、eeprom\_mask\_parser\_88xx、cnv\_efuse\_state\_88xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0f24](0xc0f24.c) | `read_efuse_88xx` | 读取 efuse\_88xx。 | 已注释 | — |
| [0xc0f76](0xc0f76.c) | `read_efuse_bt_88xx` | 读取 efuse\_bt\_88xx。 | 已注释 | — |
| [0xc1104](0xc1104.c) | `FUN_000c1104` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read\_efuse\_88xx、eeprom\_parser\_88xx，使用字符串 "\[ERR\]local map "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1234](0xc1234.c) | `read_logical_efuse_88xx` | 读取 logical\_efuse\_88xx。 | 已注释 | — |
| [0xc13cc](0xc13cc.c) | `write_log_efuse_88xx` | 写入 log\_efuse\_88xx。 | 已注释 | — |
| [0xc1706](0xc1706.c) | `write_log_efuse_word_88xx` | 写入 log\_efuse\_word\_88xx。 | 已注释 | — |
| [0xc1a3a](0xc1a3a.c) | `FUN_000c1a3a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read\_efuse\_88xx、eeprom\_mask\_parser\_88xx、FUN\_000bfa80、FUN\_000bfc40，使用字符串 "\[ERR\]local map "，并访问全局量 LAB\_000c1c30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1e18](0xc1e18.c) | `FUN_000c1e18` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_000c1a3a，使用字符串 "\[ERR\]super\_usb\_chk "，并访问全局量 LAB\_000c1e7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1edc](0xc1edc.c) | `FUN_000c1edc` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN\_000c1a3a、write\_hw\_efuse\_88xx、efuse，使用字符串 "\[ERR\]write efuse "，并访问全局量 LAB\_000c1f60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2284](0xc2284.c) | `pg_efuse_by_map_88xx` | 实现 pg\_efuse\_by\_map\_88xx：处理相关业务逻辑；调用 event、idle、FUN\_000c1a3a、FUN\_000c1104、FUN\_000c1e18，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c2640，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc2b2c](0xc2b2c.c) | `get_efuse_data_88xx` | 读取 efuse\_data\_88xx。 | 已注释 | — |
| [0xc2e06](0xc2e06.c) | `get_dump_phy_efuse_status_88xx` | 读取 dump\_phy\_efuse\_status\_88xx。 | 已注释 | — |
| [0xc2f16](0xc2f16.c) | `get_dump_log_efuse_status_88xx` | 读取 dump\_log\_efuse\_status\_88xx。 | 已注释 | — |
| [0xc2fda](0xc2fda.c) | `get_dump_log_efuse_mask_status_88xx` | 读取 dump\_log\_efuse\_mask\_status\_88xx。 | 已注释 | — |
| [0xc309e](0xc309e.c) | `get_h2c_ack_phy_efuse_88xx` | 读取 h2c\_ack\_phy\_efuse\_88xx。 | 已注释 | — |
| [0xc311e](0xc311e.c) | `get_rsvd_efuse_size_88xx` | 读取 rsvd\_efuse\_size\_88xx。 | 已注释 | — |
| [0xc3124](0xc3124.c) | `write_wifi_phy_efuse_88xx` | 写入 wifi\_phy\_efuse\_88xx。 | 已注释 | — |
| [0xc323c](0xc323c.c) | `read_wifi_phy_efuse_88xx` | 读取 wifi\_phy\_efuse\_88xx。 | 已注释 | — |
| [0xc3368](0xc3368.c) | `download_flash_88xx` | 实现 download\_flash\_88xx：处理相关业务逻辑；调用 memset、dl\_rsvd\_page\_88xx、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc35a8](0xc35a8.c) | `read_flash_88xx` | 读取 flash\_88xx。 | 已注释 | — |
| [0xc37f0](0xc37f0.c) | `erase_flash_88xx` | 实现 erase\_flash\_88xx：清理、释放相关资源或注销对象；调用 memset、set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[ERR\]send h2c!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc38d0](0xc38d0.c) | `check_flash_88xx` | 检查 flash\_88xx。 | 已注释 | — |
| [0xc39f4](0xc39f4.c) | `FUN_000c39f4` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\[ERR\]FW size error! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc3a64](0xc3a64.c) | `FUN_000c3a64` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x128。 | 已确认（静态）、重点复核 | — |
| [0xc3ad4](0xc3ad4.c) | `FUN_000c3ad4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x1082、0x138，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc3b5c](0xc3b5c.c) | `FUN_000c3b5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dl\_rsvd\_page\_88xx，使用字符串 "\[ERR\]fw bin malloc!! "，并访问全局量 LAB\_000c3bf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc3e2a](0xc3e2a.c) | `FUN_000c3e2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3b5c、init\_ofld\_feature\_state\_machine\_88xx，使用字符串 "\[TRACE\]=== FW info === "，并访问全局量 LAB\_000c3fbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc4002](0xc4002.c) | `download_firmware_88xx` | 实现 download\_firmware\_88xx：处理相关业务逻辑；调用 FUN\_000c39f4、ltecoex\_reg\_read\_88xx、FUN\_000c3a64、FUN\_000c3ad4、FUN\_000c3e2a，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc43b4](0xc43b4.c) | `free_download_firmware_88xx` | 实现 free\_download\_firmware\_88xx：清理、释放相关资源或注销对象；调用 FUN\_000c39f4、FUN\_000c3e2a，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c445a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc4544](0xc4544.c) | `reset_wifi_fw_88xx` | 重置 wifi\_fw\_88xx。 | 已注释 | — |
| [0xc45cc](0xc45cc.c) | `get_fw_version_88xx` | 读取 fw\_version\_88xx。 | 已注释 | — |
| [0xc4616](0xc4616.c) | `check_fw_status_88xx` | 检查 fw\_status\_88xx。 | 已注释 | — |
| [0xc480c](0xc480c.c) | `dump_fw_dmem_88xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc4810](0xc4810.c) | `cfg_max_dl_size_88xx` | 实现 cfg\_max\_dl\_size\_88xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc48bc](0xc48bc.c) | `enter_cpu_sleep_mode_88xx` | 实现 enter\_cpu\_sleep\_mode\_88xx：执行同步、等待或加解锁操作；使用字符串 "\[ERR\]0x1CF != 0 "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4948](0xc4948.c) | `get_cpu_mode_88xx` | 读取 cpu\_mode\_88xx。 | 已注释 | — |
| [0xc49a8](0xc49a8.c) | `send_general_info_88xx` | 发送 general\_info\_88xx。 | 已注释 | — |
| [0xc4c94](0xc4c94.c) | `drv_fwctrl_88xx` | 实现 drv\_fwctrl\_88xx：处理相关业务逻辑；调用 set\_h2c\_pkt\_hdr\_88xx、send\_h2c\_pkt\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4d5c](0xc4d5c.c) | `pinmux_wl_led_mode_88xx` | 实现 pinmux\_wl\_led\_mode\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4df0](0xc4df0.c) | `pinmux_wl_led_sw_ctrl_88xx` | 实现 pinmux\_wl\_led\_sw\_ctrl\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128。 | 已确认（静态）、重点复核 | — |
| [0xc4e1a](0xc4e1a.c) | `pinmux_sdio_int_polarity_88xx` | 实现 pinmux\_sdio\_int\_polarity\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128。 | 已确认（静态）、重点复核 | — |
| [0xc4e44](0xc4e44.c) | `pinmux_gpio_mode_88xx` | 实现 pinmux\_gpio\_mode\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x101、0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4ea4](0xc4ea4.c) | `pinmux_gpio_output_88xx` | 实现 pinmux\_gpio\_output\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4f02](0xc4f02.c) | `pinmux_pin_status_88xx` | 实现 pinmux\_pin\_status\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4f3c](0xc4f3c.c) | `pinmux_parser_88xx` | 实现 pinmux\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[ERR\]offset:%X, value:%X, func:%X "，并访问全局量 LAB\_000c5004，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc5070](0xc5070.c) | `register_api_88xx` | 注册 api\_88xx。 | 已注释 | — |
| [0xc50d4](0xc50d4.c) | `init_mac_cfg_88xx` | 初始化 mac\_cfg\_88xx。 | 已注释 | — |
| [0xc51c0](0xc51c0.c) | `reset_ofld_feature_88xx` | 重置 ofld\_feature\_88xx。 | 已注释 | — |
| [0xc52ec](0xc52ec.c) | `verify_platform_api_88xx` | 实现 verify\_platform\_api\_88xx：检查条件或比较数据并返回判断结果；调用 cnv\_to\_sdio\_bus\_offset\_88xx、dl\_rsvd\_page\_88xx、dump\_fifo\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c54b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5664](0xc5664.c) | `init_adapter_dynamic_param_88xx` | 初始化 adapter\_dynamic\_param\_88xx。 | 已注释 | — |
| [0xc5670](0xc5670.c) | `mount_api_88xx` | 实现 mount\_api\_88xx：初始化、分配或创建对象并建立所需关联；调用 mount\_api\_8821c，使用字符串 "\[ERR\]Set halmac io function Error!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5c5c](0xc5c5c.c) | `init_ofld_feature_state_machine_88xx` | 初始化 ofld\_feature\_state\_machine\_88xx。 | 已注释 | — |
| [0xc5cc6](0xc5cc6.c) | `init_adapter_param_88xx` | 初始化 adapter\_param\_88xx。 | 已注释 | — |
| [0xc5e2e](0xc5e2e.c) | `tx_desc_chksum_88xx` | 实现 tx\_desc\_chksum\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5e90](0xc5e90.c) | `pg_num_parser_88xx` | 实现 pg\_num\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5fe0](0xc5fe0.c) | `rqpn_parser_88xx` | 实现 rqpn\_parser\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6050](0xc6050.c) | `fwff_is_empty_88xx` | 实现 fwff\_is\_empty\_88xx：检查条件或比较数据并返回判断结果；使用字符串 "\[ERR\]polling fwff empty fail "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc60bc](0xc60bc.c) | `cfg_txbf_88xx` | 实现 cfg\_txbf\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，并访问全局量 LAB\_000c60ee，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6162](0xc6162.c) | `cfg_mumimo_88xx` | 实现 cfg\_mumimo\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc63e4](0xc63e4.c) | `cfg_sounding_88xx` | 实现 cfg\_sounding\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc650c](0xc650c.c) | `del_sounding_88xx` | 实现 del\_sounding\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6564](0xc6564.c) | `su_bfee_entry_init_88xx` | 实现 su\_bfee\_entry\_init\_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc668c](0xc668c.c) | `su_bfer_entry_init_88xx` | 实现 su\_bfer\_entry\_init\_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc673c](0xc673c.c) | `mu_bfee_entry_init_88xx` | 实现 mu\_bfee\_entry\_init\_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar2 + 0xd4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc67d4](0xc67d4.c) | `mu_bfer_entry_init_88xx` | 实现 mu\_bfer\_entry\_init\_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar3 + 0xdc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc6868](0xc6868.c) | `su_bfee_entry_del_88xx` | 实现 su\_bfee\_entry\_del\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6934](0xc6934.c) | `su_bfer_entry_del_88xx` | 实现 su\_bfer\_entry\_del\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc69a8](0xc69a8.c) | `mu_bfee_entry_del_88xx` | 实现 mu\_bfee\_entry\_del\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar3 + 0xd4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc6a10](0xc6a10.c) | `mu_bfer_entry_del_88xx` | 实现 mu\_bfer\_entry\_del\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xdc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc6a78](0xc6a78.c) | `cfg_csi_rate_88xx` | 实现 cfg\_csi\_rate\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6b5c](0xc6b5c.c) | `fw_snding_88xx` | 实现 fw\_snding\_88xx：处理相关业务逻辑；调用 event、idle、dl\_rsvd\_page\_88xx、snd、set\_h2c\_pkt\_hdr\_88xx，使用字符串 "\[TRACE\]Wait event(snd) "，并访问全局量 LAB\_000c6bb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6dac](0xc6dac.c) | `get_h2c_ack_fw_snding_88xx` | 读取 h2c\_ack\_fw\_snding\_88xx。 | 已注释 | — |
| [0xc6e66](0xc6e66.c) | `get_fw_snding_status_88xx` | 读取 fw\_snding\_status\_88xx。 | 已注释 | — |
| [0xc6e70](0xc6e70.c) | `init_sdio_cfg_88xx` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc6e74](0xc6e74.c) | `deinit_sdio_cfg_88xx` | 实现 deinit\_sdio\_cfg\_88xx：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x1e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6e82](0xc6e82.c) | `cfg_sdio_rx_agg_88xx` | 实现 cfg\_sdio\_rx\_agg\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6fb8](0xc6fb8.c) | `cfg_txagg_sdio_align_88xx` | 实现 cfg\_txagg\_sdio\_align\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c707a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc7098](0xc7098.c) | `set_sdio_bulkout_num_88xx` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc709c](0xc709c.c) | `get_sdio_bulkout_id_88xx` | 读取 sdio\_bulkout\_id\_88xx。 | 已注释 | — |
| [0xc70a0](0xc70a0.c) | `sdio_cmd53_4byte_88xx` | 实现 sdio\_cmd53\_4byte\_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0x104、0x21c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc70c2](0xc70c2.c) | `sdio_hw_info_88xx` | 实现 sdio\_hw\_info\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7198](0xc7198.c) | `cfg_sdio_tx_page_threshold_88xx` | 实现 cfg\_sdio\_tx\_page\_threshold\_88xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7278](0xc7278.c) | `cnv_to_sdio_bus_offset_88xx` | 实现 cnv\_to\_sdio\_bus\_offset\_88xx：处理相关业务逻辑；使用字符串 "\[ERR\]base address!! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc72cc](0xc72cc.c) | `sdio_reg_rn_88xx` | 实现 sdio\_reg\_rn\_88xx：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx，使用字符串 "\[ERR\]offset 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7438](0xc7438.c) | `FUN_000c7438` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_88xx，使用字符串 "\[ERR\]sdio indirect CMD52 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc74fe](0xc74fe.c) | `FUN_000c74fe` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_88xx，使用字符串 "\[ERR\]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc75be](0xc75be.c) | `FUN_000c75be` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_88xx，使用字符串 "\[ERR\]sdio indirect CMD52 write "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc773e](0xc773e.c) | `FUN_000c773e` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_88xx，使用字符串 "\[ERR\]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc780a](0xc780a.c) | `leave_sdio_suspend_88xx` | 实现 leave\_sdio\_suspend\_88xx：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x128、0x10250086、0x220。 | 已确认（静态）、重点复核 | — |
| [0xc7880](0xc7880.c) | `r_indir_sdio_88xx` | 实现 r\_indir\_sdio\_88xx：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、FUN\_000c7438、FUN\_000c74fe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7a64](0xc7a64.c) | `sdio_indirect_reg_r32_88xx` | 将调用转交给 r\_indir\_sdio\_88xx。 | 已注释 | — |
| [0xc7a6e](0xc7a6e.c) | `w_indir_sdio_88xx` | 实现 w\_indir\_sdio\_88xx：处理相关业务逻辑；调用 FUN\_000c75be、FUN\_000c773e，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7c10](0xc7c10.c) | `en_ref_autok_sdio_88xx` | 直接返回常量 1。 | 已注释 | — |
| [0xc7c14](0xc7c14.c) | `cfg_drv_info_8821c` | 实现 cfg\_drv\_info\_8821c：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7d58](0xc7d58.c) | `init_low_pwr_8821c` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc7d5c](0xc7d5c.c) | `cfg_rx_ignore_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xc7d5e](0xc7d5e.c) | `cfg_ampdu_8821c` | 实现 cfg\_ampdu\_8821c：处理相关业务逻辑；使用字符串 "\[ERR\]max len ht != vht!! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7dc4](0xc7dc4.c) | `get_hw_value_8821c` | 读取 hw\_value\_8821c。 | 已注释 | — |
| [0xc7e58](0xc7e58.c) | `set_hw_value_8821c` | 设置 hw\_value\_8821c。 | 已注释 | — |
| [0xc7f30](0xc7f30.c) | `fill_txdesc_check_sum_8821c` | 实现 fill\_txdesc\_check\_sum\_8821c：检查条件或比较数据并返回判断结果；使用字符串 "\[ERR\]null pointer "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7f98](0xc7f98.c) | `FUN_000c7f98` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00122eb0、DAT\_00122d80，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc811c](0xc811c.c) | `pinmux_get_func_8821c` | 实现 pinmux\_get\_func\_8821c：查询、读取或获取所需数据；调用 FUN\_000c7f98、pinmux\_parser\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8200](0xc8200.c) | `pinmux_set_func_8821c` | 实现 pinmux\_set\_func\_8821c：设置、写入或发送数据；调用 FUN\_000c7f98，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c82ac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc8714](0xc8714.c) | `pinmux_free_func_8821c` | 实现 pinmux\_free\_func\_8821c：清理、释放相关资源或注销对象；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc88b0](0xc88b0.c) | `init_protocol_cfg_8821c` | 初始化 protocol\_cfg\_8821c。 | 已注释 | — |
| [0xc89d8](0xc89d8.c) | `init_edca_cfg_8821c` | 初始化 edca\_cfg\_8821c。 | 已注释 | — |
| [0xc8b24](0xc8b24.c) | `init_wmac_cfg_8821c` | 初始化 wmac\_cfg\_8821c。 | 已注释 | — |
| [0xc8c50](0xc8c50.c) | `init_system_cfg_8821c` | 初始化 system\_cfg\_8821c。 | 已注释 | — |
| [0xc8d28](0xc8d28.c) | `init_h2c_8821c` | 初始化 h2c\_8821c。 | 已注释 | — |
| [0xc8e46](0xc8e46.c) | `init_trx_cfg_8821c` | 初始化 trx\_cfg\_8821c。 | 已注释 | — |
| [0xc9448](0xc9448.c) | `pre_init_system_cfg_8821c` | 实现 pre\_init\_system\_cfg\_8821c：初始化、分配或创建对象并建立所需关联；调用 leave\_sdio\_suspend\_88xx、set\_hw\_value\_88xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc953c](0xc953c.c) | `mount_api_8821c` | 实现 mount\_api\_8821c：初始化、分配或创建对象并建立所需关联；使用字符串 "\[ERR\]mac id map malloc!! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9744](0xc9744.c) | `FUN_000c9744` | 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9812](0xc9812.c) | `init_sdio_cfg_8821c` | 初始化 sdio\_cfg\_8821c。 | 已注释 | — |
| [0xc98bc](0xc98bc.c) | `mac_pwr_switch_sdio_8821c` | 实现 mac\_pwr\_switch\_sdio\_8821c：处理相关业务逻辑；调用 pwr\_seq\_parser\_88xx、init\_adapter\_dynamic\_param\_88xx，使用字符串 "\[TRACE\]halmac\_mac\_power\_switch\_88xx\_sdio pwr "，并访问全局量 LAB\_000c9a02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9ab0](0xc9ab0.c) | `tx_allowed_sdio_8821c` | 实现 tx\_allowed\_sdio\_8821c：处理相关业务逻辑；调用 FUN\_000c9744，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c9b7e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc9f40](0xc9f40.c) | `reg_r8_sdio_8821c` | 实现 reg\_r8\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、r\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9fe0](0xc9fe0.c) | `reg_w8_sdio_8821c` | 实现 reg\_w8\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、w\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca084](0xca084.c) | `reg_r16_sdio_8821c` | 实现 reg\_r16\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、r\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca1be](0xca1be.c) | `reg_w16_sdio_8821c` | 实现 reg\_w16\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、w\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca2e0](0xca2e0.c) | `reg_r32_sdio_8821c` | 实现 reg\_r32\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、r\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca45a](0xca45a.c) | `reg_w32_sdio_8821c` | 实现 reg\_w32\_sdio\_8821c：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_88xx、w\_indir\_sdio\_88xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca5b6](0xca5b6.c) | `phy_cfg_sdio_8821c` | 直接返回常量 0。 | 已注释 | — |
| [0xca5ba](0xca5ba.c) | `pcie_switch_sdio_8821c` | 直接返回常量 1。 | 已注释 | — |
| [0xca5be](0xca5be.c) | `intf_tun_sdio_8821c` | 直接返回常量 0。 | 已注释 | — |
| [0xca5c2](0xca5c2.c) | `get_sdio_tx_addr_8821c` | 读取 sdio\_tx\_addr\_8821c。 | 已注释 | — |
| [0xca6fc](0xca6fc.c) | `phydm_bb_dbg_port_header_sel` | 实现 phydm\_bb\_dbg\_port\_header\_sel：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca71e](0xca71e.c) | `phydm_bb_dbg_port_clock_en` | 实现 phydm\_bb\_dbg\_port\_clock\_en：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca742](0xca742.c) | `phydm_get_bb_dbg_port_idx` | 实现 phydm\_get\_bb\_dbg\_port\_idx：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、phydm\_bb\_dbg\_port\_clock\_en，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca792](0xca792.c) | `phydm_set_bb_dbg_port` | 实现 phydm\_set\_bb\_dbg\_port：设置、写入或发送数据；调用 odm\_set\_bb\_reg、phydm\_bb\_dbg\_port\_clock\_en、printk、DbgPort，使用字符串 "%s%sRTW: \[PHYDM\] DbgPort ((0x%x)) set success…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca83e](0xca83e.c) | `phydm_release_bb_dbg_port` | 实现 phydm\_release\_bb\_dbg\_port：清理、释放相关资源或注销对象；调用 phydm\_bb\_dbg\_port\_clock\_en、phydm\_bb\_dbg\_port\_header\_sel、printk，使用字符串 "%s%sRTW: \[PHYDM\] Release BB dbg\_port "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca88a](0xca88a.c) | `phydm_get_bb_dbg_port_val` | 实现 phydm\_get\_bb\_dbg\_port\_val：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] dbg\_port\_value = 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca902](0xca902.c) | `phydm_get_l_sig_rate` | 实现 phydm\_get\_l\_sig\_rate：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca938](0xca938.c) | `phydm_bb_hw_dbg_info_ac` | 实现 phydm\_bb\_hw\_dbg\_info\_ac：处理相关业务逻辑；调用 snprintf、odm\_get\_bb\_reg、Power、Gain、LSIG，使用字符串 "\\r %-35s "，并访问全局量 LAB\_000cb2c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb2e2](0xcb2e2.c) | `phydm_bb_hw_dbg_info` | 实现 phydm\_bb\_hw\_dbg\_info：处理相关业务逻辑；调用 phydm\_bb\_hw\_dbg\_info\_ac、phydm\_reset\_bb\_hw\_cnt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb31a](0xcb31a.c) | `phydm_reset_rx_rate_distribution` | 实现 phydm\_reset\_rx\_rate\_distribution：清理、释放相关资源或注销对象；调用 odm\_memory\_set，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb384](0xcb384.c) | `phydm_init_debug_setting` | 实现 phydm\_init\_debug\_setting：输出日志或调试信息；调用 phydm\_reset\_rx\_rate\_distribution，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcb3b0](0xcb3b0.c) | `phydm_rx_rate_distribution` | 实现 phydm\_rx\_rate\_distribution：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[RxRate Cnt\] =============&gt; "，并访问全局量 LAB\_000cb3ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb7ee](0xcb7ee.c) | `phydm_rx_utility` | 实现 phydm\_rx\_utility：处理相关业务逻辑；调用 \_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcb83e](0xcb83e.c) | `phydm_rx_avg_phy_rate` | 实现 phydm\_rx\_avg\_phy\_rate：处理相关业务逻辑；调用 \_\_aeabi\_uidiv，使用字符串 "phydm\_watchdog"，并访问全局量 LAB\_000cb87e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb98c](0xcb98c.c) | `phydm_print_hist_2_buf` | 实现 phydm\_print\_hist\_2\_buf：输出日志或调试信息；调用 snprintf，使用字符串 "\[%.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcba18](0xcba18.c) | `phydm_nss_hitogram` | 实现 phydm\_nss\_hitogram：处理相关业务逻辑；调用 memset、phydm\_rate\_type\_2\_num\_ss、phydm\_print\_hist\_2\_buf、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%d-SS\]\[EVM\]\[%d\]=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcbaf8](0xcbaf8.c) | `phydm_show_phy_hitogram` | 实现 phydm\_show\_phy\_hitogram：处理相关业务逻辑；调用 memset、printk、phydm\_print\_hist\_2\_buf、phydm\_nss\_hitogram，使用字符串 "%s%sRTW: \[PHYDM\] \[PHY Histogram\] ============…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbc9c](0xcbc9c.c) | `phydm_avg_phy_val_nss` | 实现 phydm\_avg\_phy\_val\_nss：处理相关业务逻辑；调用 odm\_memory\_set、printk、\_\_aeabi\_uidiv，使用字符串 "\[L-OFDM\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcbdec](0xcbdec.c) | `phydm_get_avg_phystatus_val` | 实现 phydm\_get\_avg\_phystatus\_val：查询、读取或获取所需数据；调用 printk、phydm\_reset\_phystatus\_avg、\_\_aeabi\_uidiv、phydm\_avg\_phy\_val\_nss，使用字符串 "%s%sRTW: \[PHYDM\] \[PHY Avg\] ==============&gt; "，并访问全局量 LAB\_000cbe74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcbf08](0xcbf08.c) | `phydm_get_phy_statistic` | 实现 phydm\_get\_phy\_statistic：查询、读取或获取所需数据；调用 phydm\_rx\_avg\_phy\_rate、phydm\_get\_rx\_stream\_num、phydm\_rx\_utility、printk、phydm\_rx\_rate\_distribution，使用字符串 "%s%sRTW: \[PHYDM\] Avg\_rx\_rate = %d, rx\_utility…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbfa6](0xcbfa6.c) | `phydm_basic_dbg_msg_linked` | 实现 phydm\_basic\_dbg\_msg\_linked：处理相关业务逻辑；调用 memset、printk、phydm\_print\_rate\_2\_buff、s、phydm\_get\_phy\_statistic，使用字符串 "%s%sRTW: \[PHYDM\] \[CCK AGC Idx\] {LNA,VGA}={0x%…"，并访问全局量 LAB\_000cbfe8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcc426](0xcc426.c) | `phydm_dm_summary` | 实现 phydm\_dm\_summary：处理相关业务逻辑；调用 printk，使用字符串 "\[%s\]No Link !!! "，并访问全局量 LAB\_000cc65c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcc728](0xcc728.c) | `phydm_basic_dbg_message` | 实现 phydm\_basic\_dbg\_message：输出日志或调试信息；调用 printk、phydm\_basic\_dbg\_msg\_linked、duration、NHM\_Rpt，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] System up time: ((%d se…"，并访问全局量 LAB\_000cc762，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xccc48](0xccc48.c) | `phydm_basic_profile` | 实现 phydm\_basic\_profile：处理相关业务逻辑；调用 snprintf、s、odm\_get\_hw\_img\_version、d，使用字符串 "%-35s "，并访问全局量 LAB\_000cccbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd06c](0xcd06c.c) | `phydm_fw_trace_en_h2c` | 实现 phydm\_fw\_trace\_en\_h2c：输出日志或调试信息；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[H2C\] FW\_debug\_en: (( %d )),…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd114](0xcd114.c) | `phydm_get_per_path_txagc` | 实现 phydm\_get\_per\_path\_txagc：查询、读取或获取所需数据；调用 snprintf、phydm\_api\_get\_txagc，使用字符串 "%-35s "，并访问全局量 LAB\_000cd1da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd3ee](0xcd3ee.c) | `phydm_get_txagc` | 实现 phydm\_get\_txagc：查询、读取或获取所需数据；调用 snprintf、phydm\_get\_per\_path\_txagc，使用字符串 "%-35s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcd4ee](0xcd4ee.c) | `phydm_set_txagc` | 实现 phydm\_set\_txagc：设置、写入或发送数据；调用 snprintf、phydm\_api\_set\_txagc，使用字符串 "Write path-%d rate\_idx-0x%x fail "，并访问全局量 LAB\_000cd526，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd77a](0xcd77a.c) | `phydm_shift_txagc` | 实现 phydm\_shift\_txagc：处理相关业务逻辑；调用 snprintf、phydm\_api\_get\_txagc、phydm\_api\_set\_txagc、phydm\_api\_shift\_txagc、d，使用字符串 "Write path-%d fail "，并访问全局量 LAB\_000cd812，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcdad4](0xcdad4.c) | `phydm_set_txagc_dbg` | 实现 phydm\_set\_txagc\_dbg：设置、写入或发送数据；调用 memset、sscanf、strcmp、snprintf、D，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcdc1a](0xcdc1a.c) | `phydm_cmn_msg_setting` | 实现 phydm\_cmn\_msg\_setting：处理相关业务逻辑；调用 snprintf，使用字符串 "cmn\_dbg\_msg\_period=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdc5c](0xcdc5c.c) | `phydm_debug_trace` | 实现 phydm\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、snprintf、phydm\_cmn\_msg\_setting，使用字符串 "%d"，并访问全局量 LAB\_000cdcba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xce558](0xce558.c) | `phydm_fw_debug_trace` | 实现 phydm\_fw\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_fw\_trace\_en\_h2c，使用字符串 "%d"，并访问全局量 LAB\_000ce62e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xce698](0xce698.c) | `phydm_dump_bb_reg_ac` | 实现 phydm\_dump\_bb\_reg\_ac：输出日志或调试信息；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: 0x%04x 0x%08x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xce88a](0xce88a.c) | `phydm_dump_bb_reg` | 实现 phydm\_dump\_bb\_reg：输出日志或调试信息；调用 printk、phydm\_dump\_bb\_reg\_ac，使用字符串 "%s%sRTW: BB========== "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce90a](0xce90a.c) | `phydm_dump_rf_reg` | 实现 phydm\_dump\_rf\_reg：输出日志或调试信息；调用 printk、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: RF-A========== "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xce99e](0xce99e.c) | `phydm_dump_mac_reg` | 实现 phydm\_dump\_mac\_reg：输出日志或调试信息；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: MAC========== "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcea70](0xcea70.c) | `phydm_dump_reg` | 实现 phydm\_dump\_reg：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_dump\_mac\_reg，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xceb58](0xceb58.c) | `phydm_enable_big_jump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xceb5a](0xceb5a.c) | `phydm_show_rx_rate` | 实现 phydm\_show\_rx\_rate：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_reset\_rx\_rate\_distribution，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcecf2](0xcecf2.c) | `phydm_per_tone_evm` | 实现 phydm\_per\_tone\_evm：处理相关业务逻辑；调用 sscanf、snprintf、printk、nround、odm\_set\_bb\_reg，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf19c](0xcf19c.c) | `phydm_bw_ch_adjust` | 实现 phydm\_bw\_ch\_adjust：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_api\_switch\_bw\_channel，使用字符串 "{en} {CH} {pr\_ch\_idx 1/2/3/4/9/10} {0:20M,1:4…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf2be](0xcf2be.c) | `phydm_ext_rf_element_ctrl` | 实现 phydm\_ext\_rf\_element\_ctrl：处理相关业务逻辑；调用 memset、sscanf、phydm\_set\_ext\_switch，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf30a](0xcf30a.c) | `phydm_print_dbgport` | 实现 phydm\_print\_dbgport：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_bb\_dbg\_port，使用字符串 "{dbg\_port\_idx} "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf464](0xcf464.c) | `phydm_get_anapar_table` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcf466](0xcf466.c) | `phydm_get_csi_table` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcf468](0xcf468.c) | `phydm_dd_dbg_dump` | 实现 phydm\_dd\_dbg\_dump：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_dump\_mac\_reg，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf510](0xcf510.c) | `phydm_nss_hitogram_mp` | 实现 phydm\_nss\_hitogram\_mp：处理相关业务逻辑；调用 memset、phydm\_rate\_type\_2\_num\_ss、phydm\_print\_hist\_2\_buf、snprintf，使用字符串 "%-14s=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf66a](0xcf66a.c) | `phydm_mp_dbg` | 实现 phydm\_mp\_dbg：处理相关业务逻辑；调用 memset、snprintf、phydm\_print\_hist\_2\_buf、phydm\_nss\_hitogram\_mp、phydm\_get\_avg\_phystatus\_val，使用字符串 "BW=((%d)), fc=((CH-%d)) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf984](0xcf984.c) | `phydm_reg_monitor` | 实现 phydm\_reg\_monitor：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000cf9f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcfa92](0xcfa92.c) | `phydm_get_rxagc_table_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcfa94](0xcfa94.c) | `phydm_shift_rxagc_table_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcfa96](0xcfa96.c) | `phydm_cmd_parser` | 实现 phydm\_cmd\_parser：处理相关业务逻辑；调用 memset、snprintf、strcmp、sscanf、halrf\_cmd\_parser，使用字符串 "GET, nothing to print "，并访问全局量 LAB\_000cfb02，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd00a4](0xd00a4.c) | `phydm_cmd` | 实现 phydm\_cmd：处理相关业务逻辑；调用 strsep、strlen、strcpy、phydm\_cmd\_parser，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd0114](0xd0114.c) | `phydm_fw_trace_handler` | 实现 phydm\_fw\_trace\_handler：输出日志或调试信息；调用 printk、strncpy，使用字符串 "%s%sRTW: \[PHYDM\] \[FW Dbg Queue error: wrong C…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0290](0xd0290.c) | `phydm_fw_trace_handler_code` | 实现 phydm\_fw\_trace\_handler\_code：输出日志或调试信息；调用 printk、length，使用字符串 "%s%sRTW: \[PHYDM\] \[FW Msg\] Invalid cmd length …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd035c](0xd035c.c) | `phydm_fw_trace_handler_8051` | 实现 phydm\_fw\_trace\_handler\_8051：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[FW DBG Msg\] %s"，并访问全局量 LAB\_000d03aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0424](0xd0424.c) | `phydm_init_soft_ml_setting` | 实现 phydm\_init\_soft\_ml\_setting：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0448](0xd0448.c) | `timer_hdl` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0xd0452](0xd0452.c) | `odm_read_1byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xd045c](0xd045c.c) | `odm_read_2byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xd0466](0xd0466.c) | `odm_read_4byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xd0470](0xd0470.c) | `odm_write_1byte` | 实现 odm\_write\_1byte：设置、写入或发送数据；调用 \_rtw\_write8、printk，使用字符串 "1byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0498](0xd0498.c) | `odm_write_2byte` | 实现 odm\_write\_2byte：设置、写入或发送数据；调用 \_rtw\_write16、printk，使用字符串 "2byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd04c0](0xd04c0.c) | `odm_write_4byte` | 实现 odm\_write\_4byte：设置、写入或发送数据；调用 \_rtw\_write32、printk，使用字符串 "4byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd04e8](0xd04e8.c) | `odm_set_mac_reg` | 实现 odm\_set\_mac\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "MAC:addr=0x%x, mask=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0514](0xd0514.c) | `odm_get_mac_reg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xd051e](0xd051e.c) | `odm_set_bb_reg` | 实现 odm\_set\_bb\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "BB:addr=0x%x, mask=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd054a](0xd054a.c) | `odm_get_bb_reg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xd0554](0xd0554.c) | `odm_set_rf_reg` | 实现 odm\_set\_rf\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg、printk，使用字符串 "RF:path=0x%x, addr=0x%x, mask=0x%x, data=0x%x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd058e](0xd058e.c) | `odm_get_rf_reg` | 将调用转交给 rtw\_hal\_read\_rfreg。 | 已注释 | — |
| [0xd0598](0xd0598.c) | `phydm_set_reg_by_fw` | 将调用转交给 rtw\_phydm\_cfg\_phy\_para，不传入参数。 | 已注释 | — |
| [0xd05b0](0xd05b0.c) | `odm_allocate_memory` | 实现 odm\_allocate\_memory：初始化、分配或创建对象并建立所需关联；调用 dbg\_rtw\_zvmalloc，使用字符串 "odm\_allocate\_memory"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd05cc](0xd05cc.c) | `odm_free_memory` | 将调用转交给 dbg\_rtw\_vmfree。 | 已注释 | — |
| [0xd05ec](0xd05ec.c) | `odm_move_memory` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0xd05fa](0xd05fa.c) | `odm_convert_to_le16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd05fc](0xd05fc.c) | `odm_convert_to_le32` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd05fe](0xd05fe.c) | `odm_memory_set` | 将调用转交给 \_rtw\_memset。 | 已注释 | — |
| [0xd060c](0xd060c.c) | `odm_compare_memory` | 将调用转交给 \_rtw\_memcmp。 | 已注释 | — |
| [0xd061a](0xd061a.c) | `odm_acquire_spin_lock` | 将调用转交给 rtw\_odm\_acquirespinlock。 | 已注释 | — |
| [0xd0624](0xd0624.c) | `odm_release_spin_lock` | 将调用转交给 rtw\_odm\_releasespinlock。 | 已注释 | — |
| [0xd062e](0xd062e.c) | `ODM_delay_ms` | 将调用转交给 rtw\_mdelay\_os，不传入参数。 | 已注释 | — |
| [0xd0636](0xd0636.c) | `ODM_delay_us` | 将调用转交给 rtw\_udelay\_os，不传入参数。 | 已注释 | — |
| [0xd063e](0xd063e.c) | `ODM_sleep_ms` | 将调用转交给 rtw\_msleep\_os，不传入参数。 | 已注释 | — |
| [0xd0646](0xd0646.c) | `ODM_sleep_us` | 将调用转交给 rtw\_usleep\_os，不传入参数。 | 已注释 | — |
| [0xd064e](0xd064e.c) | `odm_set_timer` | 将调用转交给 mod\_timer。 | 已注释 | — |
| [0xd0678](0xd0678.c) | `odm_initialize_timer` | 实现 odm\_initialize\_timer：初始化、分配或创建对象并建立所需关联；调用 init\_timer\_key，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd069a](0xd069a.c) | `odm_cancel_timer` | 将调用转交给 del\_timer。 | 已注释 | — |
| [0xd06a4](0xd06a4.c) | `odm_release_timer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd06a6](0xd06a6.c) | `phydm_trans_h2c_id` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0xd06aa](0xd06aa.c) | `odm_fill_h2c_cmd` | 实现 odm\_fill\_h2c\_cmd：处理相关业务逻辑；调用 phydm\_trans\_h2c\_id、printk、rtw\_hal\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[H2C\] h2c\_id=((0x%x)) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0702](0xd0702.c) | `phydm_c2H_content_parsing` | 实现 phydm\_c2H\_content\_parsing：处理相关业务逻辑；调用 phydm\_fw\_trace\_handler、phydm\_c2h\_ra\_report\_handler、odm\_c2h\_ra\_para\_report\_handler、phydm\_clm\_c2h\_report\_handler、phydm\_fw\_trace\_handler\_code，使用字符串 "\[Warning\] Error C2H ID=%d, len=%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd07a4](0xd07a4.c) | `odm_get_current_time` | 将调用转交给 \_rtw\_get\_current\_time，不传入参数。 | 已注释 | — |
| [0xd07ae](0xd07ae.c) | `odm_get_progressing_time` | 将调用转交给 \_rtw\_get\_passing\_time\_ms。 | 已注释 | — |
| [0xd07ba](0xd07ba.c) | `phydm_set_hw_reg_handler_interface` | 通过表中偏移 0x45e0 处的函数指针转发调用。 | 已注释 | — |
| [0xd07c8](0xd07c8.c) | `phydm_get_hal_def_var_handler_interface` | 通过表中偏移 0x45e8 处的函数指针转发调用。 | 已注释 | — |
| [0xd07d6](0xd07d6.c) | `odm_set_tx_power_index_by_rate_section` | 将调用转交给 phy\_set\_tx\_power\_index\_by\_rate\_section。 | 已注释 | — |
| [0xd07e0](0xd07e0.c) | `odm_get_tx_power_index` | 将调用转交给 phy\_get\_tx\_power\_index。 | 已注释 | — |
| [0xd07f4](0xd07f4.c) | `odm_efuse_one_byte_read` | 将调用转交给 efuse\_OneByteRead。 | 已注释 | — |
| [0xd07fe](0xd07fe.c) | `odm_efuse_logical_map_read` | 将调用转交给 EFUSE\_ShadowRead。 | 已注释 | — |
| [0xd0808](0xd0808.c) | `odm_iq_calibrate_by_fw` | 将调用转交给 rtw\_phydm\_fw\_iqk，不传入参数。 | 已注释 | — |
| [0xd0810](0xd0810.c) | `odm_dpk_by_fw` | 直接返回常量 1。 | 已注释 | — |
| [0xd0814](0xd0814.c) | `phydm_cmn_sta_info_hook` | 实现 phydm\_cmn\_sta\_info\_hook：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2f0。 | 已确认（静态）、重点复核 | — |
| [0xd0830](0xd0830.c) | `phydm_macid2sta_idx_table` | 实现 phydm\_macid2sta\_idx\_table：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2f0。 | 已确认（静态）、重点复核 | — |
| [0xd0846](0xd0846.c) | `phydm_add_interrupt_mask_handler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd0848](0xd0848.c) | `phydm_enable_rx_related_interrupt_handler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd084a](0xd084a.c) | `phydm_iqk_wait` | 将调用转交给 c2h\_iqk\_offload\_wait。 | 已注释 | — |
| [0xd0854](0xd0854.c) | `phydm_get_hwrate_to_mrate` | 直接返回常量 0。 | 已注释 | — |
| [0xd0858](0xd0858.c) | `phydm_set_crystalcap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd085a](0xd085a.c) | `phydm_run_in_thread_cmd` | 将调用转交给 rtw\_run\_in\_thread\_cmd。 | 已注释 | — |
| [0xd0864](0xd0864.c) | `phydm_get_tx_rate` | 实现 phydm\_get\_tx\_rate：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、hw\_rate\_to\_m\_rate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd08a2](0xd08a2.c) | `phydm_get_tx_power_dbm` | 调用 phy\_get\_tx\_power\_final\_absolute\_value 并返回其结果。 | 已注释 | — |
| [0xd08b8](0xd08b8.c) | `phydm_get_tx_power_mdbm` | 将调用转交给 rtw\_odm\_get\_tx\_power\_mbm，不传入参数。 | 已注释 | — |
| [0xd08ca](0xd08ca.c) | `phydm_rfe_ctrl_gpio` | 将调用转交给 rtw\_phydm\_rfe\_ctrl\_gpio。 | 已注释 | — |
| [0xd08d4](0xd08d4.c) | `phydm_division64` | 将调用转交给 rtw\_division64，不传入参数。 | 已注释 | — |
| [0xd08dc](0xd08dc.c) | `FUN_000d08dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd08f6](0xd08f6.c) | `phydm_get_gid` | 实现 phydm\_get\_gid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd091a](0xd091a.c) | `phydm_rx_statistic_cal` | 实现 phydm\_rx\_statistic\_cal：处理相关业务逻辑；调用 phydm\_get\_gid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0a6c](0xd0a6c.c) | `phydm_reset_phystatus_avg` | 将调用转交给 odm\_memory\_set。 | 已注释 | — |
| [0xd0a7c](0xd0a7c.c) | `phydm_reset_phystatus_statistic` | 将调用转交给 odm\_memory\_set。 | 已注释 | — |
| [0xd0a8c](0xd0a8c.c) | `phydm_reset_phy_info` | 实现 phydm\_reset\_phy\_info：清理、释放相关资源或注销对象；调用 odm\_memory\_set，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0ac4](0xd0ac4.c) | `phydm_avg_rssi_evm_snr` | 实现 phydm\_avg\_rssi\_evm\_snr：处理相关业务逻辑；调用 phydm\_find\_intrvl，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0c02](0xd0c02.c) | `phydm_avg_phystatus_init` | 实现 phydm\_avg\_phystatus\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_move\_memory，使用字符串 "%s unsupported hw\_chplan:0x%02X "，并访问全局量 DAT\_001a0017，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0c62](0xd0c62.c) | `phydm_get_signal_quality` | 实现 phydm\_get\_signal\_quality：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0x1900、0x2e8ba2e9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd0ca6](0xd0ca6.c) | `phydm_pw_2_percent` | 实现 phydm\_pw\_2\_percent：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd0cc2](0xd0cc2.c) | `phydm_cck_rssi_convert` | 返回表达式 (int)(char)(\*(char \*)(param\_1 + param\_2 + 0x82) + param\_3 \* -2) 的值。 | 已注释 | — |
| [0xd0cd0](0xd0cd0.c) | `phydm_get_cck_rssi_table_from_reg` | 实现 phydm\_get\_cck\_rssi\_table\_from\_reg：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] CCK LNA Gain table init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0e28](0xd0e28.c) | `phydm_get_cck_rssi` | 实现 phydm\_get\_cck\_rssi：查询、读取或获取所需数据；调用 phydm\_cck\_rssi\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0e3e](0xd0e3e.c) | `phydm_rx_physts_bw_parsing` | 实现 phydm\_rx\_physts\_bw\_parsing：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0eae](0xd0eae.c) | `phydm_get_sq` | 实现 phydm\_get\_sq：查询、读取或获取所需数据；操作全局量 LAB\_000d0ecc，根据条件分支处理，读写参数对象字段，使用常量 0x1900。 | 已确认（静态）、重点复核 | — |
| [0xd0efa](0xd0efa.c) | `phydm_rx_physts_1st_type` | 实现 phydm\_rx\_physts\_1st\_type：处理相关业务逻辑；调用 phydm\_rx\_physts\_bw\_parsing、phydm\_pw\_2\_percent、FUN\_000d08dc、phydm\_parsing\_cfo、phydm\_get\_cck\_rssi，操作全局量 LAB\_000d10d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd1174](0xd1174.c) | `phydm_reset_rssi_for_dm` | 实现 phydm\_reset\_rssi\_for\_dm：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Reset RSSI for macid = (( %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd11d8](0xd11d8.c) | `phydm_get_rssi_8814_ofdm` | 实现 phydm\_get\_rssi\_8814\_ofdm：查询、读取或获取所需数据；调用 phydm\_db\_2\_linear、CARRY4、odm\_convert\_to\_db，操作全局量 LAB\_000d129c、LAB\_000d1224，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd12b8](0xd12b8.c) | `phydm_process_rssi_for_dm` | 实现 phydm\_process\_rssi\_for\_dm：解析输入并执行相应处理流程；调用 printk、\_\_aeabi\_idiv、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] rssi\_ofdm=%d "，并访问全局量 LAB\_000d1492，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1614](0xd1614.c) | `phydm_query_is_mu_api` | 实现 phydm\_query\_is\_mu\_api：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x582、0x586，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd1636](0xd1636.c) | `phydm_print_phy_sts_jgr2` | 实现 phydm\_print\_phy\_sts\_jgr2：输出日志或调试信息；调用 odm\_move\_memory、printk，使用字符串 "Phy Status Rpt: OFDM\_%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd1988](0xd1988.c) | `phydm_set_per_path_phy_info` | 实现 phydm\_set\_per\_path\_phy\_info：设置、写入或发送数据；调用 phydm\_pw\_2\_percent，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd19f2](0xd19f2.c) | `phydm_set_common_phy_info` | 实现 phydm\_set\_common\_phy\_info：设置、写入或发送数据；调用 phydm\_pw\_2\_percent，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1a40](0xd1a40.c) | `phydm_get_phy_sts_type0` | 实现 phydm\_get\_phy\_sts\_type0：查询、读取或获取所需数据；调用 phydm\_get\_cck\_rssi、phydm\_pw\_2\_percent、phydm\_set\_per\_path\_phy\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1b4c](0xd1b4c.c) | `phydm_get_phy_sts_type1` | 实现 phydm\_get\_phy\_sts\_type1：查询、读取或获取所需数据；调用 phydm\_set\_per\_path\_phy\_info、phydm\_pw\_2\_percent、phydm\_parsing\_cfo，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1d2a](0xd1d2a.c) | `phydm_get_phy_sts_type2` | 实现 phydm\_get\_phy\_sts\_type2：查询、读取或获取所需数据；调用 phydm\_set\_per\_path\_phy\_info、phydm\_pw\_2\_percent，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1e66](0xd1e66.c) | `phydm_process_rssi_for_dm_2nd_type` | 实现 phydm\_process\_rssi\_for\_dm\_2nd\_type：解析输入并执行相应处理流程；调用 phydm\_db\_2\_linear、CARRY4、odm\_convert\_to\_db，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1f6e](0xd1f6e.c) | `phydm_rx_physts_2nd_type` | 实现 phydm\_rx\_physts\_2nd\_type：处理相关业务逻辑；调用 phydm\_get\_phy\_sts\_type1、phydm\_get\_phy\_sts\_type2、phydm\_get\_phy\_sts\_type0、phydm\_print\_phy\_sts\_jgr2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1fbc](0xd1fbc.c) | `odm_phy_status_query` | 实现 odm\_phy\_status\_query：查询、读取或获取所需数据；调用 phydm\_rate\_to\_num\_ss、phydm\_reset\_phy\_info、phydm\_rx\_physts\_1st\_type、phydm\_process\_rssi\_for\_dm、phydm\_rx\_physts\_2nd\_type，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2112](0xd2112.c) | `phydm_rx_phy_status_init` | 实现 phydm\_rx\_phy\_status\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_avg\_phystatus\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd212a](0xd212a.c) | `phydm_physts_dbg` | 实现 phydm\_physts\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、bitmap，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd21cc](0xd21cc.c) | `odm_config_rf_with_header_file` | 实现 odm\_config\_rf\_with\_header\_file：处理相关业务逻辑；调用 printk、s、odm\_read\_and\_config\_mp\_8821c\_txpwr\_lmt、odm\_read\_and\_config\_mp\_8821c\_radioa、phydm\_set\_reg\_by\_fw，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd22fa](0xd22fa.c) | `odm_config_rf_with_tx_pwr_track_header_file` | 实现 odm\_config\_rf\_with\_tx\_pwr\_track\_header\_file：处理相关业务逻辑；调用 printk、s、odm\_read\_and\_config\_mp\_8821c\_txpowertrack\_type0x28、odm\_read\_and\_config\_mp\_8821c\_txpowertrack\_type0x20、odm\_read\_and\_config\_mp\_8821c\_txpowertrack，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd23c8](0xd23c8.c) | `odm_config_bb_with_header_file` | 实现 odm\_config\_bb\_with\_header\_file：处理相关业务逻辑；调用 odm\_read\_and\_config\_mp\_8821c\_phy\_reg、odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_pg\_type0x28、odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_pg、odm\_read\_and\_config\_mp\_8821c\_agc\_tab\_diff、odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_mp，使用字… | 已确认（静态）、重点复核 | — |
| [0xd24ca](0xd24ca.c) | `odm_config_mac_with_header_file` | 实现 odm\_config\_mac\_with\_header\_file：处理相关业务逻辑；调用 printk、s、odm\_read\_and\_config\_mp\_8821c\_mac\_reg、phydm\_set\_reg\_by\_fw，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd25d4](0xd25d4.c) | `odm_get_hw_img_version` | 实现 odm\_get\_hw\_img\_version：查询、读取或获取所需数据；调用 odm\_get\_version\_mp\_8821c\_phy\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd25ea](0xd25ea.c) | `query_phydm_trx_capability` | 实现 query\_phydm\_trx\_capability：查询、读取或获取所需数据；调用 query\_phydm\_trx\_capability\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2602](0xd2602.c) | `query_phydm_stbc_capability` | 实现 query\_phydm\_stbc\_capability：查询、读取或获取所需数据；调用 query\_phydm\_stbc\_capability\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd261a](0xd261a.c) | `query_phydm_ldpc_capability` | 实现 query\_phydm\_ldpc\_capability：查询、读取或获取所需数据；调用 query\_phydm\_ldpc\_capability\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2632](0xd2632.c) | `query_phydm_txbf_parameters` | 实现 query\_phydm\_txbf\_parameters：查询、读取或获取所需数据；调用 query\_phydm\_txbf\_parameters\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd264a](0xd264a.c) | `query_phydm_txbf_capability` | 实现 query\_phydm\_txbf\_capability：查询、读取或获取所需数据；调用 query\_phydm\_txbf\_capability\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2668](0xd2668.c) | `phydm_traffic_load_decision` | 实现 phydm\_traffic\_load\_decision：查询、读取或获取所需数据；操作全局量 LAB\_000d27e6，根据条件分支处理，读写参数对象字段，使用常量 0x1d4、0x1d0、0x1dc。 | 已确认（静态）、重点复核 | — |
| [0xd27f8](0xd27f8.c) | `phydm_cck_new_agc_chk` | 实现 phydm\_cck\_new\_agc\_chk：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd283e](0xd283e.c) | `phydm_cck_lna_bit_num_chk` | 实现 phydm\_cck\_lna\_bit\_num\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] cck\_agc\_report\_type=((%d)) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd288e](0xd288e.c) | `phydm_init_cck_setting` | 实现 phydm\_init\_cck\_setting：初始化、分配或创建对象并建立所需关联；调用 phydm\_cck\_new\_agc\_chk、odm\_get\_bb\_reg、printk、phydm\_config\_cck\_rx\_antenna\_init、phydm\_config\_cck\_rx\_path，使用字符串 "%s%sRTW: \[PHYDM\] ext\_lna\_gain=((%d)) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2954](0xd2954.c) | `phydm_init_hw_info_by_rfe` | 实现 phydm\_init\_hw\_info\_by\_rfe：初始化、分配或创建对象并建立所需关联；调用 phydm\_init\_hw\_info\_by\_rfe\_type\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2966](0xd2966.c) | `phydm_common_info_self_init` | 实现 phydm\_common\_info\_self\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_init\_cck\_setting、odm\_get\_bb\_reg、phydm\_init\_soft\_ml\_setting、phydm\_trx\_antenna\_setting\_init、odm\_memory\_set，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2ad2](0xd2ad2.c) | `phydm_iot_patch_id_update` | 实现 phydm\_iot\_patch\_id\_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[IOT\] 0x%x = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2c8e](0xd2c8e.c) | `phydm_cmn_sta_info_update` | 实现 phydm\_cmn\_sta\_info\_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid sta\_inf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2d84](0xd2d84.c) | `phydm_common_info_self_update` | 实现 phydm\_common\_info\_self\_update：设置、写入或发送数据；调用 phydm\_cmn\_sta\_info\_update、printk、phydm\_traffic\_load\_decision、phydm\_is\_dfs\_band，使用字符串 "%s%sRTW: \[PHYDM\] TP\[%d\]: ((%d )) bit/sec "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd2f36](0xd2f36.c) | `phydm_common_info_self_reset` | 实现 phydm\_common\_info\_self\_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x59b、0x59a、0x164。 | 已确认（静态）、重点复核 | — |
| [0xd2f58](0xd2f58.c) | `phydm_get_structure` | 实现 phydm\_get\_structure：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x3ddc、0x3eac、0x414，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd2f84](0xd2f84.c) | `phydm_phy_info_update` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd2f86](0xd2f86.c) | `phydm_hw_setting` | 实现 phydm\_hw\_setting：处理相关业务逻辑；调用 phydm\_hwsetting\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2f98](0xd2f98.c) | `phydm_chk_bb_rf_pkg_set_valid` | 直接返回常量 1。 | 已注释 | — |
| [0xd2f9c](0xd2f9c.c) | `phydm_supportability_init_ce` | 实现 phydm\_supportability\_init\_ce：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "\[Warning\] Supportability Init Warning !!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2fc4](0xd2fc4.c) | `phydm_fwoffload_ability_init` | 实现 phydm\_fwoffload\_ability\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fwofflad, wrong init type!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3074](0xd3074.c) | `phydm_fwoffload_ability_clear` | 实现 phydm\_fwoffload\_ability\_clear：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fwofflad, wrong init type!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3124](0xd3124.c) | `phydm_supportability_init` | 实现 phydm\_supportability\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_supportability\_init\_ce、printk，使用字符串 "%s%sRTW: \[PHYDM\] IC=0x%x, mp=%d, Supportabili…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd31ea](0xd31ea.c) | `phydm_rfe_init` | 实现 phydm\_rfe\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] RFE\_Init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3220](0xd3220.c) | `phydm_dm_early_init` | 将调用转交给 phydm\_init\_debug\_setting，不传入参数。 | 已注释 | — |
| [0xd3228](0xd3228.c) | `odm_dm_reset` | 将调用转交给 phydm\_set\_edcca\_threshold\_api，不传入参数。 | 已注释 | — |
| [0xd3230](0xd3230.c) | `phydm_supportability_en` | 实现 phydm\_supportability\_en：处理相关业务逻辑；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000d3288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd38bc](0xd38bc.c) | `phydm_watchdog_lps_32k` | 实现 phydm\_watchdog\_lps\_32k：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_dig\_lps\_32k、phydm\_common\_info\_self\_reset，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3914](0xd3914.c) | `phydm_watchdog_mp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd3916](0xd3916.c) | `phydm_pause_dm_watchdog` | 实现 phydm\_pause\_dm\_watchdog：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] PHYDM Stop "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd398e](0xd398e.c) | `phydm_pause_func_init` | 实现 phydm\_pause\_func\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00004154，读写参数对象字段，使用常量 0x4151、0x4150、0x4152。 | 已确认（静态）、重点复核 | — |
| [0xd39b0](0xd39b0.c) | `phydm_pause_func` | 实现 phydm\_pause\_func：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] "，并访问全局量 LAB\_000d409a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd40a8](0xd40a8.c) | `phydm_pause_func_console` | 实现 phydm\_pause\_func\_console：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_pause\_func，使用字符串 "{Func} {1:pause,2:pause no set 3:Resume} {lv:…"，并访问全局量 LAB\_000d41ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd42b2](0xd42b2.c) | `phydm_pause_dm_by_asso_pkt` | 实现 phydm\_pause\_dm\_by\_asso\_pkt：处理相关业务逻辑；调用 printk、phydm\_pause\_func、odm\_write\_dig，使用字符串 "Pause"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd438c](0xd438c.c) | `phydm_stop_dm_watchdog_check` | 实现 phydm\_stop\_dm\_watchdog\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Disable phydm "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd43d0](0xd43d0.c) | `phydm_fw_dm_ctrl_en` | 实现 phydm\_fw\_dm\_ctrl\_en：处理相关业务逻辑；调用 phydm\_fill\_fw\_dig\_info、printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] H2C\[0x59\] fun\_idx=%d,en=%d,p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd44fc](0xd44fc.c) | `odm_cmn_info_init` | 实现 odm\_cmn\_info\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_init\_hw\_info\_by\_rfe、halrf\_cmn\_info\_set，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd47a4](0xd47a4.c) | `odm_cmn_info_hook` | 实现 odm\_cmn\_info\_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x108、0x10c、0x110。 | 已确认（静态）、重点复核 | — |
| [0xd48ce](0xd48ce.c) | `odm_cmn_info_update` | 实现 odm\_cmn\_info\_update：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x1e7、0x13a、0x13b。 | 已确认（静态）、重点复核 | — |
| [0xd4adc](0xd4adc.c) | `phydm_cmn_info_query` | 实现 phydm\_cmn\_info\_query：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x3df8、0x3e00、0x3e04，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4c60](0xd4c60.c) | `odm_init_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd4c62](0xd4c62.c) | `odm_cancel_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd4c64](0xd4c64.c) | `odm_release_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd4c66](0xd4c66.c) | `odm_dtc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd4c68](0xd4c68.c) | `phydm_dc_cancellation` | 实现 phydm\_dc\_cancellation：处理相关业务逻辑；调用 printk、phydm\_stop\_ic\_trx、odm\_write\_dig、halrf\_rf\_lna\_setting、phydm\_stop\_3\_wire，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd52ca](0xd52ca.c) | `odm_dm_init` | 实现 odm\_dm\_init：初始化、分配或创建对象并建立所需关联；调用 halrf\_init、phydm\_supportability\_init、phydm\_pause\_func\_init、phydm\_rfe\_init、phydm\_common\_info\_self\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd533c](0xd533c.c) | `phydm_receiver_blocking` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd533e](0xd533e.c) | `phydm_dyn_bw_indication` | 实现 phydm\_dyn\_bw\_indication：处理相关业务逻辑；调用 phydm\_bw\_fixed\_setting、phydm\_bw\_fixed\_enable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5378](0xd5378.c) | `phydm_watchdog_lps` | 实现 phydm\_watchdog\_lps：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_basic\_dbg\_message、phydm\_false\_alarm\_counter\_statistics，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd53ec](0xd53ec.c) | `phydm_watchdog` | 实现 phydm\_watchdog：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_basic\_dbg\_message、phydm\_dm\_summary，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd54b0](0xd54b0.c) | `phydm_dig_recorder_reset` | 实现 phydm\_dig\_recorder\_reset：清理、释放相关资源或注销对象；调用 printk、odm\_memory\_set，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5500](0xd5500.c) | `phydm_dig_recorder` | 实现 phydm\_dig\_recorder：处理相关业务逻辑；调用 printk、phydm\_dig\_recorder\_reset，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5680](0xd5680.c) | `phydm_dig_damping_chk` | 实现 phydm\_dig\_damping\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000d57b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5970](0xd5970.c) | `phydm_fa_threshold_check` | 实现 phydm\_fa\_threshold\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Manual Fix FA\_th "，并访问全局量 LAB\_000d59f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5b08](0xd5b08.c) | `phydm_set_big_jump_step` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd5b0a](0xd5b0a.c) | `phydm_write_dig_reg_c50` | 实现 phydm\_write\_dig\_reg\_c50：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5b58](0xd5b58.c) | `phydm_write_dig_reg` | 实现 phydm\_write\_dig\_reg：设置、写入或发送数据；调用 printk、phydm\_write\_dig\_reg\_c50，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5c0c](0xd5c0c.c) | `odm_write_dig` | 实现 odm\_write\_dig：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、phydm\_adaptivity、phydm\_write\_dig\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5db0](0xd5db0.c) | `phydm_get_igi_reg_val` | 实现 phydm\_get\_igi\_reg\_val：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5dca](0xd5dca.c) | `phydm_get_igi` | 将调用转交给 phydm\_get\_igi\_reg\_val，不传入参数。 | 已注释 | — |
| [0xd5dd2](0xd5dd2.c) | `phydm_set_dig_val` | 实现 phydm\_set\_dig\_val：设置、写入或发送数据；调用 odm\_write\_dig、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Error\]\[DIG\]Need val\_len=1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5e14](0xd5e14.c) | `odm_pause_dig` | 实现 odm\_pause\_dig：处理相关业务逻辑；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] Wrong type "，并访问全局量 LAB\_000d5e7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5f14](0xd5f14.c) | `phydm_dig_abort` | 实现 phydm\_dig\_abort：处理异常、断言或终止执行流程；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Return: FW DIG enable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd602c](0xd602c.c) | `phydm_dig_init` | 实现 phydm\_dig\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_get\_igi\_reg\_val、phydm\_dig\_recorder\_reset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd608a](0xd608a.c) | `phydm_dig_abs_boundary_decision` | 实现 phydm\_dig\_abs\_boundary\_decision：处理相关业务逻辑；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Abs{Max, Min}={0x%x, 0x%x}, …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd61c8](0xd61c8.c) | `phydm_dig_dym_boundary_decision` | 实现 phydm\_dig\_dym\_boundary\_decision：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] No-Link, Dyn{Max, Min}={0x%x…"，并访问全局量 LAB\_000d61f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd645c](0xd645c.c) | `phydm_dig_abnormal_case` | 实现 phydm\_dig\_abnormal\_case：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Abnoraml checked {Max, Min}=…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd64be](0xd64be.c) | `phydm_new_igi_by_fa` | 实现 phydm\_new\_igi\_by\_fa：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3d74、0x3d70、0x3d6c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd6500](0xd6500.c) | `phydm_get_new_igi` | 实现 phydm\_get\_new\_igi：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_new\_igi\_by\_fa，使用字符串 "%s%sRTW: \[PHYDM\] pre\_rssi\_min &lt;= rssi\_min "，并访问全局量 LAB\_000d66d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd68c6](0xd68c6.c) | `phydm_dig_dfs_mode_en` | 实现 phydm\_dig\_dfs\_mode\_en：处理相关业务逻辑；调用 phydm\_dfs\_master\_enabled、printk，使用字符串 "%s%sRTW: \[PHYDM\] In DFS band "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd690c](0xd690c.c) | `phydm_dig_fa_source` | 实现 phydm\_dig\_fa\_source：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fa\_source:%d, fa\_cnt=%d ,tim…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6996](0xd6996.c) | `phydm_dig` | 实现 phydm\_dig：处理相关业务逻辑；调用 printk、phydm\_dig\_abort、phydm\_dig\_fa\_source、DIG、phydm\_dig\_dfs\_mode\_en，使用字符串 "%s%sRTW: \[PHYDM\] %s Start===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6afc](0xd6afc.c) | `phydm_dig_lps_32k` | 将调用转交给 odm\_write\_dig。 | 已注释 | — |
| [0xd6b08](0xd6b08.c) | `phydm_dig_by_rssi_lps` | 实现 phydm\_dig\_by\_rssi\_lps：处理相关业务逻辑；调用 phydm\_dig\_abort、printk、odm\_write\_dig，使用字符串 "%s%sRTW: \[PHYDM\] %s==&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6be4](0xd6be4.c) | `phydm_get_dig_coverage` | 实现 phydm\_get\_dig\_coverage：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6bee](0xd6bee.c) | `phydm_get_igi_for_target_pin_scan` | 实现 phydm\_get\_igi\_for\_target\_pin\_scan：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd6c02](0xd6c02.c) | `phydm_false_alarm_counter_reg_reset` | 实现 phydm\_false\_alarm\_counter\_reg\_reset：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、phydm\_reset\_bb\_hw\_cnt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6c5c](0xd6c5c.c) | `phydm_false_alarm_counter_reg_hold` | 实现 phydm\_false\_alarm\_counter\_reg\_hold：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6ce4](0xd6ce4.c) | `phydm_fa_cnt_statistics_ac` | 实现 phydm\_fa\_cnt\_statistics\_ac：处理相关业务逻辑；调用 odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6ec6](0xd6ec6.c) | `phydm_get_edcca_report` | 实现 phydm\_get\_edcca\_report：查询、读取或获取所需数据；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd6f38](0xd6f38.c) | `phydm_get_dbg_port_info` | 实现 phydm\_get\_dbg\_port\_info：查询、读取或获取所需数据；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port、odm\_get\_bb\_reg、phydm\_get\_edcca\_report，使用字符串 "%s%sRTW: \[PHYDM\] FA\_Cnt: Dbg port 0x0 = 0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6fd6](0xd6fd6.c) | `phydm_set_crc32_cnt2_rate` | 实现 phydm\_set\_crc32\_cnt2\_rate：设置、写入或发送数据；调用 phydm\_is\_ofdm\_rate、phydm\_is\_ht\_rate、phydm\_is\_vht\_rate、printk、phydm\_rate\_2\_rate\_digit，使用字符串 "%s%sRTW: \[PHYDM\] \[FA CNT\] rate\_idx = (0x%x) i…"，并访问全局量 LAB\_000d70c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd713a](0xd713a.c) | `phydm_fa_cnt_cal_fa_duration` | 实现 phydm\_fa\_cnt\_cal\_fa\_duration：处理相关业务逻辑；调用 \_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd71ea](0xd71ea.c) | `phydm_false_alarm_counter_statistics` | 实现 phydm\_false\_alarm\_counter\_statistics：处理相关业务逻辑；调用 memset、printk、phydm\_fa\_cnt\_statistics\_ac、phydm\_get\_dbg\_port\_info、phydm\_false\_alarm\_counter\_reg\_reset，使用字符串 "%s%sRTW: \[PHYDM\] %s======&gt; "，并访问全局量 LAB\_000d7504，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd774e](0xd774e.c) | `phydm_fill_fw_dig_info` | 实现 phydm\_fill\_fw\_dig\_info：处理相关业务逻辑；读写参数对象字段，使用常量 0x3d51、0x3d5d、0x3d5e。 | 已确认（静态）、重点复核 | — |
| [0xd7776](0xd7776.c) | `phydm_crc32_cnt_dbg` | 实现 phydm\_crc32\_cnt\_dbg：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_crc32\_cnt2\_rate，使用字符串 "\[CRC32 Cnt\] {rate\_idx} "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd781e](0xd781e.c) | `phydm_dig_debug` | 实现 phydm\_dig\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_fw\_dm\_ctrl\_en，使用字符串 "{0} {en} fa\_th\[0\] fa\_th\[1\] fa\_th\[2\] "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd79e4](0xd79e4.c) | `phydm_is_vht_rate` | 返回表达式 0x2b &lt; (param\_2 &amp; 0x7f) 的值。 | 已注释 | — |
| [0xd79f2](0xd79f2.c) | `phydm_is_ht_rate` | 返回表达式 (param\_2 &amp; 0x7f) - 0xc &lt; 0x20 的值。 | 已注释 | — |
| [0xd7a02](0xd7a02.c) | `phydm_is_ofdm_rate` | 实现 phydm\_is\_ofdm\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7a1a](0xd7a1a.c) | `phydm_is_cck_rate` | 返回表达式 (param\_2 &amp; 0x7c) == 0 的值。 | 已注释 | — |
| [0xd7a26](0xd7a26.c) | `phydm_legacy_rate_2_spec_rate` | 实现 phydm\_legacy\_rate\_2\_spec\_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xc080d09、0xe0a0f0b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7a50](0xd7a50.c) | `phydm_rate_2_rate_digit` | 实现 phydm\_rate\_2\_rate\_digit：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7aa2](0xd7aa2.c) | `phydm_rate_type_2_num_ss` | 实现 phydm\_rate\_type\_2\_num\_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7abc](0xd7abc.c) | `phydm_rate_to_num_ss` | 实现 phydm\_rate\_to\_num\_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7af6](0xd7af6.c) | `phydm_h2C_debug` | 实现 phydm\_h2C\_debug：输出日志或调试信息；调用 memset、sscanf、snprintf、H2C\_ID、odm\_fill\_h2c\_cmd，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd7bce](0xd7bce.c) | `phydm_ra_mask_report_h2c_trigger` | 实现 phydm\_ra\_mask\_report\_h2c\_trigger：处理相关业务逻辑；调用 phydm\_fw\_trace\_en\_h2c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7bf2](0xd7bf2.c) | `phydm_ra_mask_report_c2h_result` | 实现 phydm\_ra\_mask\_report\_c2h\_result：处理相关业务逻辑；调用 odm\_move\_memory，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7c0a](0xd7c0a.c) | `odm_c2h_ra_para_report_handler` | 实现 odm\_c2h\_ra\_para\_report\_handler：处理相关业务逻辑；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] \[mode: %d\]-------------…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd85e8](0xd85e8.c) | `phydm_ra_dynamic_retry_count` | 实现 phydm\_ra\_dynamic\_retry\_count：检查条件或比较数据并返回判断结果；调用 printk、odm\_set\_mac\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Clean Env. RA fallback "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd86c6](0xd86c6.c) | `phydm_print_rate` | 实现 phydm\_print\_rate：输出日志或调试信息；调用 phydm\_rate\_to\_num\_ss、phydm\_rate\_2\_rate\_digit、printk，使用字符串 "VHT 1ss"，并访问全局量 LAB\_000d8726，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd882e](0xd882e.c) | `phydm_fw_fix_rate` | 实现 phydm\_fw\_fix\_rate：处理相关业务逻辑；调用 odm\_set\_mac\_reg、printk、Rate、phydm\_print\_rate，使用字符串 "%s%sRTW: \[PHYDM\] FW fix TX rate\[id =%d\], %dM,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd892c](0xd892c.c) | `phydm_ra_debug` | 实现 phydm\_ra\_debug：输出日志或调试信息；调用 sscanf、strcmp、snprintf、phydm\_fw\_fix\_rate，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd8bc4](0xd8bc4.c) | `phydm_print_rate_2_buff` | 实现 phydm\_print\_rate\_2\_buff：输出日志或调试信息；调用 phydm\_rate\_to\_num\_ss、phydm\_rate\_2\_rate\_digit、snprintf，使用字符串 "VHT 1ss"，并访问全局量 LAB\_000d8c72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8d0e](0xd8d0e.c) | `odm_ra_post_action_on_assoc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd8d10](0xd8d10.c) | `phydm_modify_RA_PCR_threshold` | 实现 phydm\_modify\_RA\_PCR\_threshold：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Set ra\_th\_offset=(( %s%d )) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8d72](0xd8d72.c) | `phydm_rate_adaptive_mask_init` | 实现 phydm\_rate\_adaptive\_mask\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x3dcb、0x3dbb、0x3dbc。 | 已确认（静态）、重点复核 | — |
| [0xd8d88](0xd8d88.c) | `phydm_show_sta_info` | 实现 phydm\_show\_sta\_info：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd9082](0xd9082.c) | `phydm_get_rx_stream_num` | 实现 phydm\_get\_rx\_stream\_num：查询、读取或获取所需数据；调用 printk，使用字符串 "\[Warrning\] %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd90c8](0xd90c8.c) | `phydm_get_tx_stream_num` | 实现 phydm\_get\_tx\_stream\_num：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Warrning\] no mimo\_type is f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd912c](0xd912c.c) | `phydm_get_bb_mod_ra_mask` | 实现 phydm\_get\_bb\_mod\_ra\_mask：查询、读取或获取所需数据；调用 printk、phydm\_get\_tx\_stream\_num，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，并访问全局量 LAB\_000d9166，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd95c4](0xd95c4.c) | `phydm_get_rate_from_rssi_lv` | 实现 phydm\_get\_rate\_from\_rssi\_lv：查询、读取或获取所需数据；调用 printk，使用字符串 "\[Warning\] %s: invalid STA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9670](0xd9670.c) | `phydm_get_rate_id` | 实现 phydm\_get\_rate\_id：查询、读取或获取所需数据；调用 printk、phydm\_get\_tx\_stream\_num，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s: invalid STA "，并访问全局量 LAB\_000d9712，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd98f0](0xd98f0.c) | `phydm_ra_h2c` | 实现 phydm\_ra\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid sta\_inf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9ac4](0xd9ac4.c) | `phydm_ra_registed` | 实现 phydm\_ra\_registed：处理相关业务逻辑；调用 printk、phydm\_get\_rate\_id、phydm\_get\_bb\_mod\_ra\_mask、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，并访问全局量 LAB\_000d9c5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9c78](0xd9c78.c) | `phydm_ra_offline` | 实现 phydm\_ra\_offline：处理相关业务逻辑；调用 printk、odm\_memory\_set、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9d88](0xd9d88.c) | `phydm_vht_en_mapping` | 实现 phydm\_vht\_en\_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] wireless\_mode= (( 0x%x )), V…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9dde](0xd9dde.c) | `phydm_rftype2rateid_2g_n20` | 实现 phydm\_rftype2rateid\_2g\_n20：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9df4](0xd9df4.c) | `phydm_rftype2rateid_2g_n40` | 实现 phydm\_rftype2rateid\_2g\_n40：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9e0c](0xd9e0c.c) | `phydm_rftype2rateid_5g_n` | 实现 phydm\_rftype2rateid\_5g\_n：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9e24](0xd9e24.c) | `phydm_rftype2rateid_ac80` | 实现 phydm\_rftype2rateid\_ac80：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9e3c](0xd9e3c.c) | `phydm_rftype2rateid_ac40` | 实现 phydm\_rftype2rateid\_ac40：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd9e54](0xd9e54.c) | `phydm_rate_id_mapping` | 实现 phydm\_rate\_id\_mapping：处理相关业务逻辑；调用 phydm\_rftype2rateid\_ac40、phydm\_rftype2rateid\_ac80、printk、phydm\_rftype2rateid\_2g\_n40、phydm\_rftype2rateid\_2g\_n20，使用字符串 "%s%sRTW: \[PHYDM\] wireless\_mode= (( 0x%x )), r…"，并访问全局量 LAB\_000d9f66，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xda06c](0xda06c.c) | `phydm_rssi_lv_dec` | 实现 phydm\_rssi\_lv\_dec：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] curr RA level=(%d), Table\_or…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda170](0xda170.c) | `phydm_ra_mask_watchdog` | 实现 phydm\_ra\_mask\_watchdog：处理相关业务逻辑；调用 printk、phydm\_rssi\_lv\_dec、phydm\_get\_bb\_mod\_ra\_mask、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda320](0xda320.c) | `phydm_refresh_rate_adaptive_mask` | 将调用转交给 phydm\_ra\_mask\_watchdog，不传入参数。 | 已注释 | — |
| [0xda328](0xda328.c) | `phydm_get_ofdm_qam_order` | 实现 phydm\_get\_ofdm\_qam\_order：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda3c8](0xda3c8.c) | `phydm_rate_order_compute` | 实现 phydm\_rate\_order\_compute：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda438](0xda438.c) | `phydm_c2h_ra_report_handler` | 实现 phydm\_c2h\_ra\_report\_handler：处理相关业务逻辑；调用 memset、printk、phydm\_print\_rate\_2\_buff、s、phydm\_rate\_order\_compute，使用字符串 "%s%sRTW: \[PHYDM\] \[%d\] PER=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda6e2](0xda6e2.c) | `phydm_rate2ss` | 实现 phydm\_rate2ss：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3ff000、0xff000、0xffc00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda740](0xda740.c) | `phydm_rate2plcp` | 实现 phydm\_rate2plcp：处理相关业务逻辑；调用 phydm\_rate2ss，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda76c](0xda76c.c) | `phydm_get_plcp` | 实现 phydm\_get\_plcp：查询、读取或获取所需数据；调用 phydm\_rate2plcp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda77e](0xda77e.c) | `phydm_ra_common_info_update` | 实现 phydm\_ra\_common\_info\_update：设置、写入或发送数据；调用 phydm\_rate\_order\_compute、printk，使用字符串 "%s%sRTW: \[PHYDM\] MACID\[%d\], Highest Tx order …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda838](0xda838.c) | `phydm_rrsr_set_register` | 将调用转交给 odm\_set\_mac\_reg。 | 已注释 | — |
| [0xda84e](0xda84e.c) | `phydm_masked_rrsr_set_register` | 实现 phydm\_masked\_rrsr\_set\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda878](0xda878.c) | `phydm_rrsr_mask` | 实现 phydm\_rrsr\_mask：处理相关业务逻辑；调用 phydm\_masked\_rrsr\_set\_register、phydm\_rate\_order\_compute、phydm\_gen\_bitmask、printk，使用字符串 "%s%sRTW: \[PHYDM\] tx{rate, rate\_order\_min}={0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda95c](0xda95c.c) | `phydm_ra_info_watchdog` | 实现 phydm\_ra\_info\_watchdog：处理相关业务逻辑；调用 phydm\_ra\_common\_info\_update、phydm\_ra\_dynamic\_retry\_count、phydm\_rrsr\_mask、phydm\_ra\_mask\_watchdog。 | 已确认（静态）、重点复核 | — |
| [0xda978](0xda978.c) | `phydm_rrsr_en` | 将 param\_2 写入 param\_1 偏移 0x3dc8 处的字段。 | 已注释 | — |
| [0xda982](0xda982.c) | `phydm_arfr_table_init` | 实现 phydm\_arfr\_table\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda9e6](0xda9e6.c) | `phydm_ra_info_init` | 实现 phydm\_ra\_info\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_mac\_reg、phydm\_arfr\_table\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdaa22](0xdaa22.c) | `odm_find_rts_rate` | 实现 odm\_find\_rts\_rate：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdaaac](0xdaaac.c) | `phydm_dig_up_bound_lmt_en` | 实现 phydm\_dig\_up\_bound\_lmt\_en：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] TP &gt;1, Start limit IGI upper…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdab5c](0xdab5c.c) | `phydm_set_edcca_threshold` | 实现 phydm\_set\_edcca\_threshold：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdabf0](0xdabf0.c) | `phydm_mac_edcca_state` | 实现 phydm\_mac\_edcca\_state：处理相关业务逻辑；调用 odm\_set\_mac\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] EDCCA enable state = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdac6c](0xdac6c.c) | `phydm_search_pwdb_lower_bound` | 实现 phydm\_search\_pwdb\_lower\_bound：查询、读取或获取所需数据；调用 halrf\_rf\_lna\_setting、phydm\_set\_edcca\_threshold、ODM\_delay\_ms、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdadcc](0xdadcc.c) | `phydm_re_search_condition` | 返回表达式 (byte)(\*(char \*)(param\_1 + 0x463) + 2U) &lt; 0x27 的值。 | 已注释 | — |
| [0xdadde](0xdadde.c) | `phydm_set_l2h_th_ini` | 实现 phydm\_set\_l2h\_th\_ini：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x820e6、0x217。 | 已确认（静态）、重点复核 | — |
| [0xdae40](0xdae40.c) | `phydm_set_l2h_th_ini_carrier_sense` | 实现 phydm\_set\_l2h\_th\_ini\_carrier\_sense：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x217。 | 已确认（静态）、重点复核 | — |
| [0xdae58](0xdae58.c) | `phydm_set_forgetting_factor` | 实现 phydm\_set\_forgetting\_factor：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdae82](0xdae82.c) | `phydm_edcca_decision_opt` | 实现 phydm\_edcca\_decision\_opt：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdaed6](0xdaed6.c) | `phydm_adaptivity_debug` | 实现 phydm\_adaptivity\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、odm\_get\_bb\_reg，使用字符串 "%x"，并访问全局量 LAB\_000dafd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb16c](0xdb16c.c) | `phydm_set_edcca_val` | 实现 phydm\_set\_edcca\_val：设置、写入或发送数据；调用 phydm\_set\_edcca\_threshold、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Error\]\[adaptivity\]Need val\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb1b4](0xdb1b4.c) | `phydm_edcca_abort` | 实现 phydm\_edcca\_abort：处理异常、断言或终止执行流程；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] adaptivity disable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb252](0xdb252.c) | `phydm_edcca_thre_calc_jgr3` | 实现 phydm\_edcca\_thre\_calc\_jgr3：处理相关业务逻辑；调用 phydm\_set\_edcca\_threshold，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb2aa](0xdb2aa.c) | `phydm_edcca_thre_calc` | 实现 phydm\_edcca\_thre\_calc：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_dig\_up\_bound\_lmt\_en、printk、phydm\_set\_edcca\_threshold，使用字符串 "%s%sRTW: \[PHYDM\] adapt\_igi\_up=0x%x, l2h\_lb = …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb3c6](0xdb3c6.c) | `phydm_set_edcca_threshold_api` | 实现 phydm\_set\_edcca\_threshold\_api：设置、写入或发送数据；调用 phydm\_edcca\_thre\_calc、phydm\_edcca\_thre\_calc\_jgr3、printk，使用字符串 "%s%sRTW: \[PHYDM\] API :IGI = 0x%x, th\_l2h = %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb438](0xdb438.c) | `phydm_adaptivity_info_init` | 实现 phydm\_adaptivity\_info\_init：初始化、分配或创建对象并建立所需关联；按多分支选择处理路径，读写参数对象字段，使用常量 0x219、0x217、0x218。 | 已确认（静态）、重点复核 | — |
| [0xdb46c](0xdb46c.c) | `phydm_adaptivity_info_update` | 实现 phydm\_adaptivity\_info\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x46e、0x46f。 | 已确认（静态）、重点复核 | — |
| [0xdb482](0xdb482.c) | `phydm_adaptivity_init` | 实现 phydm\_adaptivity\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_set\_l2h\_th\_ini、phydm\_set\_l2h\_th\_ini\_carrier\_sense、odm\_set\_bb\_reg、phydm\_set\_edcca\_threshold，使用字符串 "\[%s\] warning! "，并访问全局量 LAB\_000db5a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb618](0xdb618.c) | `phydm_adaptivity` | 实现 phydm\_adaptivity：处理相关业务逻辑；调用 phydm\_edcca\_abort、phydm\_set\_l2h\_th\_ini、phydm\_set\_l2h\_th\_ini\_carrier\_sense、printk、phydm\_edcca\_thre\_calc，使用字符串 "%s%sRTW: \[PHYDM\] %s ====&gt; "，并访问全局量 LAB\_000db7ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb804](0xdb804.c) | `phydm_get_cfo_hz` | 实现 phydm\_get\_cfo\_hz：查询、读取或获取所需数据；调用 phydm\_cnvrt\_2\_sign，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdb830](0xdb830.c) | `phydm_get_cfo_info_ac` | 实现 phydm\_get\_cfo\_info\_ac：查询、读取或获取所需数据；调用 odm\_read\_4byte、odm\_get\_bb\_reg、phydm\_cnvrt\_2\_sign，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb904](0xdb904.c) | `phydm_get_cfo_info` | 实现 phydm\_get\_cfo\_info：查询、读取或获取所需数据；调用 phydm\_get\_cfo\_info\_ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb916](0xdb916.c) | `phydm_set_crystal_cap_reg` | 实现 phydm\_set\_crystal\_cap\_reg：设置、写入或发送数据；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdb96a](0xdb96a.c) | `phydm_set_crystal_cap` | 实现 phydm\_set\_crystal\_cap：设置、写入或发送数据；调用 phydm\_set\_crystal\_cap\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Set fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb9f0](0xdb9f0.c) | `phydm_cfo_tracking_reset` | 实现 phydm\_cfo\_tracking\_reset：清理、释放相关资源或注销对象；调用 printk、phydm\_set\_crystal\_cap、val，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdbaf0](0xdbaf0.c) | `phydm_cfo_tracking_init` | 实现 phydm\_cfo\_tracking\_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_set\_mac\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]=========&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdbbac](0xdbbac.c) | `phydm_cfo_tracking` | 实现 phydm\_cfo\_tracking：处理相关业务逻辑；调用 printk、phydm\_cfo\_tracking\_reset、\_\_aeabi\_uidiv、\_\_aeabi\_idiv、phydm\_set\_crystal\_cap，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000dbdfe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdbf4e](0xdbf4e.c) | `phydm_parsing_cfo` | 实现 phydm\_parsing\_cfo：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0x189、0x3eb4。 | 已确认（静态）、重点复核 | — |
| [0xdbfba](0xdbfba.c) | `phydm_cfo_tracking_debug` | 实现 phydm\_cfo\_tracking\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_crystal\_cap，使用字符串 "set Xcap: {1} "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc0c4](0xdc0c4.c) | `phydm_set_noise_data_sum` | 实现 phydm\_set\_noise\_data\_sum：设置、写入或发送数据；调用 \_\_aeabi\_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc0fa](0xdc0fa.c) | `phydm_idle_noise_measure_ac` | 实现 phydm\_idle\_noise\_measure\_ac：处理相关业务逻辑；调用 odm\_get\_current\_time、printk、odm\_memory\_set、odm\_pause\_dig、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s==&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdc3ba](0xdc3ba.c) | `odm_inband_noise_monitor_ac` | 实现 odm\_inband\_noise\_monitor\_ac：处理相关业务逻辑；调用 odm\_get\_current\_time、printk、odm\_pause\_dig、odm\_write\_dig、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ==&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdc810](0xdc810.c) | `odm_inband_noise_monitor` | 实现 odm\_inband\_noise\_monitor：处理相关业务逻辑；调用 odm\_inband\_noise\_monitor\_ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc82e](0xdc82e.c) | `phydm_noisy_detection` | 实现 phydm\_noisy\_detection：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[NoisyDetection\] CCA\_cnt=%d,…"，并访问全局量 LAB\_000dc860，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc8cc](0xdc8cc.c) | `FUN_000dc8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc9f2](0xdc9f2.c) | `phydm_dfs_is_meteorology_channel` | 实现 phydm\_dfs\_is\_meteorology\_channel：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdca32](0xdca32.c) | `phydm_dfs_segment_distinguish` | 实现 phydm\_dfs\_segment\_distinguish：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2004000、0x398。 | 已确认（静态）、重点复核 | — |
| [0xdca56](0xdca56.c) | `phydm_dfs_segment_flag_reset` | 实现 phydm\_dfs\_segment\_flag\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x2004000、0x398。 | 已确认（静态）、重点复核 | — |
| [0xdca72](0xdca72.c) | `phydm_radar_detect_reset` | 实现 phydm\_radar\_detect\_reset：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdcb12](0xdcb12.c) | `phydm_radar_detect_disable` | 实现 phydm\_radar\_detect\_disable：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdcbac](0xdcbac.c) | `phydm_dfs_parameter_init` | 实现 phydm\_dfs\_parameter\_init：初始化、分配或创建对象并建立所需关联；包含循环遍历，读写参数对象字段，使用常量 0x47a、0x496、0x49b。 | 已确认（静态）、重点复核 | — |
| [0xdcda6](0xdcda6.c) | `phydm_radar_detect_enable` | 实现 phydm\_radar\_detect\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_radar\_detect\_disable、FUN\_000dc8cc、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] test, region\_domain = %d "，并访问全局量 LAB\_000dd8f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd902](0xdd902.c) | `phydm_dfs_dynamic_setting` | 实现 phydm\_dfs\_dynamic\_setting：处理相关业务逻辑；调用 phydm\_dfs\_is\_meteorology\_channel、odm\_set\_bb\_reg，操作全局量 LAB\_000dda30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdda8e](0xdda8e.c) | `phydm_dfs_histogram_radar_distinguish` | 实现 phydm\_dfs\_histogram\_radar\_distinguish：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg、\_\_aeabi\_idiv、\_\_aeabi\_idivmod、printk，使用字符串 "%s%sRTW: \[PHYDM\] hist\_idx= %d "，并访问全局量 LAB\_000ddfbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde92c](0xde92c.c) | `phydm_dfs_hist_log` | 实现 phydm\_dfs\_hist\_log：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Detected type %d radar signa…"，并访问全局量 LAB\_000de992，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf538](0xdf538.c) | `phydm_radar_detect_dm_check` | 实现 phydm\_radar\_detect\_dm\_check：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk、phydm\_radar\_detect\_reset、phydm\_dfs\_hist\_log、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] 0xf54\[%08x\] 0xf58\[%08x\] 0xf5…"，并访问全局量 LAB\_000dff28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe000e](0xe000e.c) | `phydm_radar_detect` | 实现 phydm\_radar\_detect：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、phydm\_dfs\_dynamic\_setting、phydm\_dfs\_histogram\_radar\_distinguish、phydm\_radar\_detect\_dm\_check，使用字符串 "%s%sRTW: \[PHYDM\] Radar is detected in DFS dbg…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe016c](0xe016c.c) | `phydm_dfs_hist_dbg` | 实现 phydm\_dfs\_hist\_dbg：处理相关业务逻辑；调用 strcmp、snprintf、sscanf，使用字符串 "{0} pri\_hist\_th = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0e18](0xe0e18.c) | `phydm_dfs_debug` | 实现 phydm\_dfs\_debug：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe0f1a](0xe0f1a.c) | `phydm_dfs_polling_time` | 实现 phydm\_dfs\_polling\_time：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x10420a0、0x494。 | 已确认（静态）、重点复核 | — |
| [0xe0f36](0xe0f36.c) | `phydm_is_dfs_band` | 实现 phydm\_is\_dfs\_band：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe0f54](0xe0f54.c) | `phydm_dfs_master_enabled` | 实现 phydm\_dfs\_master\_enabled：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x354，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe0f68](0xe0f68.c) | `beamforming_get_htndp_tx_rate` | 直接返回常量 0x88。 | 已注释 | — |
| [0xe0f6c](0xe0f6c.c) | `beamforming_get_vht_ndp_tx_rate` | 直接返回常量 0xaa。 | 已注释 | — |
| [0xe0f70](0xe0f70.c) | `phydm_txbf_avoid_hang` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe0f72](0xe0f72.c) | `phydm_bf_debug` | 实现 phydm\_bf\_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{BF ver1 :0}, {NO applyV:0; applyV:1; default…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1034](0xe1034.c) | `phydm_la_clk_en` | 实现 phydm\_la\_clk\_en：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe105c](0xe105c.c) | `phydm_la_buffer_print` | 实现 phydm\_la\_buffer\_print：输出日志或调试信息；调用 memset、sscanf、printk、phydm\_gen\_bitmask、phydm\_cnvrt\_2\_sign\_64，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe126e](0xe126e.c) | `phydm_la_buffer_release` | 实现 phydm\_la\_buffer\_release：清理、释放相关资源或注销对象；调用 odm\_free\_memory，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe128c](0xe128c.c) | `phydm_la_buffer_allocate` | 实现 phydm\_la\_buffer\_allocate：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_allocate\_memory，使用字符串 "\[LA mode BufferAllocate\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe12cc](0xe12cc.c) | `phydm_la_access_tx_pkt_buf` | 实现 phydm\_la\_access\_tx\_pkt\_buf：处理相关业务逻辑；调用 odm\_set\_mac\_reg、odm\_read\_4byte、printk，使用字符串 "%08x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1348](0xe1348.c) | `phydm_la_get_tx_pkt_buf` | 实现 phydm\_la\_get\_tx\_pkt\_buf：查询、读取或获取所需数据；调用 odm\_memory\_set、printk、odm\_write\_1byte、odm\_read\_4byte、buf\_start，使用字符串 "GetTxPktBuf "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe1496](0xe1496.c) | `phydm_la_set_trig_src` | 实现 phydm\_la\_set\_trig\_src：设置、写入或发送数据；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe14b8](0xe14b8.c) | `phydm_la_set_mac_iq_dump` | 实现 phydm\_la\_set\_mac\_iq\_dump：输出日志或调试信息；调用 odm\_write\_1byte、odm\_set\_mac\_reg、printk、phydm\_la\_set\_trig\_src、odm\_get\_mac\_reg，使用字符串 "\[MAC\_trig\] ref\_mask=(0x%x), ref\_value=(0x%x),…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe15e8](0xe15e8.c) | `phydm_la_set_bb_dbg_port` | 实现 phydm\_la\_set\_bb\_dbg\_port：设置、写入或发送数据；调用 printk、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_idx、odm\_set\_bb\_reg，使用字符串 "\[BB Setting\] fake-trigger! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1682](0xe1682.c) | `phydm_la_set_bb` | 实现 phydm\_la\_set\_bb：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、phydm\_bb\_dbg\_port\_header\_sel、phydm\_la\_clk\_en，使用字符串 "3. \[BB Setting\] mode=(%d), Edge=(%s), smp\_rat…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1796](0xe1796.c) | `phydm_la_set_mac_trigger_time` | 实现 phydm\_la\_set\_mac\_trigger\_time：设置、写入或发送数据；调用 printk、odm\_set\_mac\_reg，使用字符串 "2. \[Set Trigger Time\] Trig\_Time = ((%d)) \* un…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1852](0xe1852.c) | `phydm_la_set_buff_mode` | 实现 phydm\_la\_set\_buff\_mode：设置、写入或发送数据；调用 printk、odm\_set\_mac\_reg，使用字符串 "\[%s\] Warning!"，并访问全局量 LAB\_000e18e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe19c0](0xe19c0.c) | `phydm_la_set` | 实现 phydm\_la\_set：设置、写入或发送数据；调用 phydm\_la\_buffer\_allocate、printk、phydm\_la\_adc\_smp\_start，使用字符串 "\[LA Set Success\] LA\_State=(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1a0e](0xe1a0e.c) | `phydm_la_adc_smp_start` | 实现 phydm\_la\_adc\_smp\_start：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_get\_mac\_reg、phydm\_la\_set\_mac\_trigger\_time、phydm\_la\_set\_bb、phydm\_la\_set\_bb\_dbg\_port，使用字符串 "1. \[BB Setting\] trig\_mode = ((%d)), dbg\_port …"，并访问全局量 LAB\_000e1afe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1bba](0xe1bba.c) | `phydm_la_cmd` | 实现 phydm\_la\_cmd：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、DbgPort\_head，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2120](0xe2120.c) | `phydm_la_stop` | 将 0 写入 param\_1 偏移 0x40dc 处的字段。 | 已注释 | — |
| [0xe212a](0xe212a.c) | `phydm_la_init` | 实现 phydm\_la\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_la\_set\_buff\_mode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe215c](0xe215c.c) | `adc_smp_de_init` | 实现 adc\_smp\_de\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_la\_buffer\_release，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe217c](0xe217c.c) | `phydm_env_mntr_get_802_11_k_rsni` | 实现 phydm\_env\_mntr\_get\_802\_11\_k\_rsni：查询、读取或获取所需数据；操作全局量 LAB\_000e21b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe21ce](0xe21ce.c) | `phydm_ccx_hw_restart` | 实现 phydm\_ccx\_hw\_restart：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe224c](0xe224c.c) | `phydm_ccx_get_rpt_ratio` | 实现 phydm\_ccx\_get\_rpt\_ratio：查询、读取或获取所需数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2268](0xe2268.c) | `phydm_nhm_racing_release` | 实现 phydm\_nhm\_racing\_release：清理、释放相关资源或注销对象；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe231c](0xe231c.c) | `phydm_nhm_racing_ctrl` | 实现 phydm\_nhm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] nhm\_ongoing=%d, lv:(%d)-&gt;(%d…"，并访问全局量 LAB\_000e2376，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe23da](0xe23da.c) | `phydm_nhm_trigger` | 实现 phydm\_nhm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2464](0xe2464.c) | `phydm_nhm_check_rdy` | 实现 phydm\_nhm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] NHM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe24d4](0xe24d4.c) | `phydm_nhm_cal_wgt` | 实现 phydm\_nhm\_cal\_wgt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f13、0x3f14、0x3f2b。 | 已确认（静态）、重点复核 | — |
| [0xe252c](0xe252c.c) | `phydm_nhm_cal_wgt_avg` | 实现 phydm\_nhm\_cal\_wgt\_avg：处理相关业务逻辑；调用 printk、\_\_aeabi\_uidiv、noise，使用字符串 "%s%sRTW: \[PHYDM\] n\_sum = 0, don\\'t need to up…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe2632](0xe2632.c) | `phydm_nhm_cal_nhm_env` | 实现 phydm\_nhm\_cal\_nhm\_env：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] cal nhm\_env: first\_idx=%d, n…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe26da](0xe26da.c) | `phydm_nhm_get_utility` | 实现 phydm\_nhm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_nhm\_cal\_wgt、phydm\_nhm\_cal\_nhm\_env、\_\_aeabi\_uidiv、phydm\_nhm\_cal\_wgt\_avg，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] nhm\_rpt\_sum invali…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe284c](0xe284c.c) | `phydm_nhm_get_result` | 实现 phydm\_nhm\_get\_result：查询、读取或获取所需数据；调用 printk、odm\_set\_bb\_reg、phydm\_nhm\_check\_rdy、phydm\_nhm\_racing\_release、odm\_read\_4byte，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe2b5c](0xe2b5c.c) | `phydm_nhm_set_th_reg` | 实现 phydm\_nhm\_set\_th\_reg：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2cd0](0xe2cd0.c) | `phydm_nhm_th_update_chk` | 实现 phydm\_nhm\_th\_update\_chk：设置、写入或发送数据；调用 phydm\_get\_igi、builtin\_strncpy、printk，使用字符串 "\\x12\\x15\\x18\\x1b\\x1e#(-27&lt;\\x1a,.02468:&lt;=\\x1e#…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe3000](0xe3000.c) | `phydm_nhm_set` | 实现 phydm\_nhm\_set：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、period、phydm\_nhm\_th\_update\_chk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe32a0](0xe32a0.c) | `phydm_nhm_mntr_set` | 实现 phydm\_nhm\_mntr\_set：设置、写入或发送数据；调用 printk、phydm\_nhm\_racing\_ctrl、phydm\_nhm\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3374](0xe3374.c) | `phydm_nhm_mntr_racing_chk` | 实现 phydm\_nhm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] nhm\_app=%d, trigger\_time %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe342a](0xe342a.c) | `phydm_nhm_mntr_chk` | 实现 phydm\_nhm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_racing\_chk、phydm\_nhm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe34a8](0xe34a8.c) | `phydm_nhm_mntr_result` | 实现 phydm\_nhm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_racing\_chk、phydm\_nhm\_get\_result、phydm\_nhm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3538](0xe3538.c) | `phydm_nhm_init` | 实现 phydm\_nhm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_nhm\_th\_update\_chk、phydm\_nhm\_set\_th\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe35fc](0xe35fc.c) | `phydm_nhm_dbg` | 实现 phydm\_nhm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_nhm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e3660，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe394a](0xe394a.c) | `phydm_clm_racing_release` | 实现 phydm\_clm\_racing\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe39d4](0xe39d4.c) | `phydm_clm_racing_ctrl` | 实现 phydm\_clm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] clm\_ongoing=%d, lv:(%d)-&gt;(%d…"，并访问全局量 LAB\_000e3a2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3a92](0xe3a92.c) | `phydm_clm_c2h_report_handler` | 实现 phydm\_clm\_c2h\_report\_handler：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%d\] clm\_report= %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3af2](0xe3af2.c) | `phydm_clm_h2c` | 实现 phydm\_clm\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，并访问全局量 LAB\_000e3bdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3c28](0xe3c28.c) | `phydm_clm_setting` | 实现 phydm\_clm\_setting：处理相关业务逻辑；调用 odm\_set\_bb\_reg、printk、period，使用字符串 "%s%sRTW: \[PHYDM\] Update CLM period ((%d)) -&gt; …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3cf2](0xe3cf2.c) | `phydm_clm_trigger` | 实现 phydm\_clm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3d78](0xe3d78.c) | `phydm_clm_check_rdy` | 实现 phydm\_clm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] CLM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3df8](0xe3df8.c) | `phydm_clm_get_utility` | 实现 phydm\_clm\_get\_utility：查询、读取或获取所需数据；调用 printk、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] clm\_period = 0 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3e5e](0xe3e5e.c) | `phydm_clm_get_result` | 实现 phydm\_clm\_get\_result：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、phydm\_clm\_check\_rdy、printk、phydm\_clm\_racing\_release、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Get CLM report Fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3f62](0xe3f62.c) | `phydm_clm_mntr_set` | 实现 phydm\_clm\_mntr\_set：设置、写入或发送数据；调用 phydm\_clm\_racing\_ctrl、phydm\_clm\_setting、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[WARNING\] Wrong LV=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3fee](0xe3fee.c) | `phydm_clm_mntr_racing_chk` | 实现 phydm\_clm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] clm\_app=%d, trigger\_time %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe40a4](0xe40a4.c) | `phydm_clm_mntr_chk` | 实现 phydm\_clm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_clm\_mntr\_racing\_chk、phydm\_clm\_mntr\_set、phydm\_clm\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4154](0xe4154.c) | `phydm_clm_mntr_result` | 实现 phydm\_clm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_clm\_mntr\_racing\_chk、phydm\_clm\_get\_result、phydm\_clm\_get\_utility、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe42e8](0xe42e8.c) | `phydm_set_clm_mntr_mode` | 实现 phydm\_set\_clm\_mntr\_mode：设置、写入或发送数据；调用 phydm\_ccx\_hw\_restart、phydm\_clm\_h2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe431c](0xe431c.c) | `phydm_clm_init` | 实现 phydm\_clm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_clm\_setting，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4380](0xe4380.c) | `phydm_clm_dbg` | 实现 phydm\_clm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_clm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e4408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4630](0xe4630.c) | `phydm_env_mntr_trigger` | 实现 phydm\_env\_mntr\_trigger：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_set、phydm\_clm\_mntr\_set、phydm\_clm\_h2c、phydm\_nhm\_trigger，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，并访问全局量 LAB\_000e46fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4738](0xe4738.c) | `phydm_env_mntr_result` | 实现 phydm\_env\_mntr\_result：处理相关业务逻辑；调用 odm\_get\_progressing\_time、printk、phydm\_nhm\_get\_result、phydm\_nhm\_get\_utility、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe49a0](0xe49a0.c) | `phydm_env_mntr_dbg` | 实现 phydm\_env\_mntr\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_env\_mntr\_result，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe4b92](0xe4b92.c) | `phydm_fahm_racing_release` | 实现 phydm\_fahm\_racing\_release：清理、释放相关资源或注销对象；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_racing\_release : lv:(%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4c12](0xe4c12.c) | `phydm_fahm_racing_ctrl` | 实现 phydm\_fahm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_ongoing=%d, lv:(%d)-&gt;(%…"，并访问全局量 LAB\_000e4c6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4cd0](0xe4cd0.c) | `phydm_fahm_trigger` | 实现 phydm\_fahm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4d64](0xe4d64.c) | `phydm_fahm_check_rdy` | 实现 phydm\_fahm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] FAHM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4dda](0xe4dda.c) | `phydm_fahm_cal_wgt_avg` | 实现 phydm\_fahm\_cal\_wgt\_avg：处理相关业务逻辑；调用 printk、\_\_aeabi\_idiv、pwr、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[WARNING\]end\_i is larger tha…"，并访问全局量 LAB\_000e4e14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4f94](0xe4f94.c) | `phydm_fahm_get_utility` | 实现 phydm\_fahm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_fahm\_cal\_wgt\_avg、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] fahm\_result\_sum in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe509e](0xe509e.c) | `phydm_fahm_get_result` | 实现 phydm\_fahm\_get\_result：查询、读取或获取所需数据；调用 phydm\_fahm\_check\_rdy、printk、phydm\_fahm\_racing\_release、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Get FAHM report Fail "，并访问全局量 LAB\_000e5142，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe52c8](0xe52c8.c) | `phydm_fahm_set_th_reg` | 实现 phydm\_fahm\_set\_th\_reg：设置、写入或发送数据；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Update FAHM\_th\[H-&gt;L\]=\[%d %d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe54d6](0xe54d6.c) | `phydm_fahm_th_update_chk` | 实现 phydm\_fahm\_th\_update\_chk：设置、写入或发送数据；调用 phydm\_get\_igi、builtin\_strncpy、printk，使用字符串 "\\x12\\x15\\x18\\x1b\\x1e#(-27&lt;"，并访问全局量 LAB\_000e5624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe572e](0xe572e.c) | `phydm_fahm_set` | 实现 phydm\_fahm\_set：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、period、phydm\_fahm\_th\_update\_chk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] numer\_opt=%d, denom\_opt=%d, …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5a1c](0xe5a1c.c) | `phydm_fahm_mntr_set` | 实现 phydm\_fahm\_mntr\_set：设置、写入或发送数据；调用 printk、phydm\_fahm\_racing\_ctrl、phydm\_fahm\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5aec](0xe5aec.c) | `phydm_fahm_mntr_racing_chk` | 实现 phydm\_fahm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_app=%d, trigger\_time %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5ba4](0xe5ba4.c) | `phydm_fahm_mntr_chk` | 实现 phydm\_fahm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_fahm\_mntr\_racing\_chk、phydm\_fahm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5c24](0xe5c24.c) | `phydm_fahm_mntr_result` | 实现 phydm\_fahm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_fahm\_mntr\_racing\_chk、phydm\_fahm\_get\_result、phydm\_fahm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5cb4](0xe5cb4.c) | `phydm_fahm_init` | 实现 phydm\_fahm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_fahm\_th\_update\_chk、phydm\_fahm\_set\_th\_reg、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5d84](0xe5d84.c) | `phydm_fahm_dbg` | 实现 phydm\_fahm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_fahm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e5df8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe60d4](0xe60d4.c) | `phydm_enhance_mntr_trigger` | 直接返回常量 0。 | 已注释 | — |
| [0xe60d8](0xe60d8.c) | `phydm_enhance_mntr_result` | 直接返回常量 0。 | 已注释 | — |
| [0xe60dc](0xe60dc.c) | `phydm_enhance_mntr_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe60de](0xe60de.c) | `phydm_env_mntr_result_watchdog` | 实现 phydm\_env\_mntr\_result\_watchdog：处理相关业务逻辑；调用 phydm\_nhm\_mntr\_result、phydm\_clm\_mntr\_result、printk、phydm\_fahm\_mntr\_result，使用字符串 "%s%sRTW: \[PHYDM\] Summary: nhm\_ratio=((%d)) nh…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe61e2](0xe61e2.c) | `phydm_env_mntr_set_watchdog` | 实现 phydm\_env\_mntr\_set\_watchdog：设置、写入或发送数据；调用 printk、phydm\_nhm\_mntr\_chk、phydm\_nhm\_trigger、phydm\_clm\_mntr\_chk、phydm\_clm\_trigger，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe627c](0xe627c.c) | `phydm_env_monitor_init` | 实现 phydm\_env\_monitor\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_ccx\_hw\_restart、phydm\_nhm\_init、phydm\_clm\_init、phydm\_fahm\_init。 | 已确认（静态）、重点复核 | — |
| [0xe6298](0xe6298.c) | `phydm_get_psd_data` | 实现 phydm\_get\_psd\_data：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、ODM\_delay\_us、odm\_get\_bb\_reg、odm\_convert\_to\_db，操作全局量 LAB\_000e6370，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe637a](0xe637a.c) | `phydm_psd` | 实现 phydm\_psd：处理相关业务逻辑；调用 odm\_move\_memory、printk、phydm\_pause\_func、ODM\_delay\_us、phydm\_stop\_ic\_trx，使用字符串 "%s%sRTW: \[PHYDM\] PSD Start =&gt; "，并访问全局量 LAB\_000e6778，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe69a2](0xe69a2.c) | `phydm_psd_para_setting` | 实现 phydm\_psd\_para\_setting：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6ae0](0xe6ae0.c) | `phydm_psd_init` | 实现 phydm\_psd\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_psd\_para\_setting，使用字符串 "%s%sRTW: \[PHYDM\] PSD para init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6b8c](0xe6b8c.c) | `phydm_psd_debug` | 实现 phydm\_psd\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、IGI、sscanf，使用字符串 "{0} {sw\_avg} {hw\_avg 0:3} {1:I,2:Q,3:IQ} {fft…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe6d70](0xe6d70.c) | `phydm_get_psd_result_table` | 实现 phydm\_get\_psd\_result\_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4044，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe6d88](0xe6d88.c) | `phydm_write_cck_pd_type2` | 实现 phydm\_write\_cck\_pd\_type2：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] pd\_th=0x%x, cs\_ratio=0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6dfe](0xe6dfe.c) | `phydm_set_cckpd_lv_type2` | 实现 phydm\_set\_cckpd\_lv\_type2：设置、写入或发送数据；调用 printk、odm\_get\_bb\_reg、phydm\_write\_cck\_pd\_type2，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000e6f36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6f8c](0xe6f8c.c) | `phydm_cckpd_type2` | 实现 phydm\_cckpd\_type2：处理相关业务逻辑；调用 printk、phydm\_set\_cckpd\_lv\_type2，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000e703c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe70a8](0xe70a8.c) | `phydm_set_cckpd_val` | 实现 phydm\_set\_cckpd\_val：设置、写入或发送数据；调用 phydm\_set\_cckpd\_lv\_type2、printk，使用字符串 "\[%s\]warning "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe711c](0xe711c.c) | `phydm_stop_cck_pd_th` | 实现 phydm\_stop\_cck\_pd\_th：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Not Support:ODM\_BB\_FA\_CNT di…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7246](0xe7246.c) | `phydm_cck_pd_th` | 实现 phydm\_cck\_pd\_th：处理相关业务逻辑；调用 printk、phydm\_stop\_cck\_pd\_th、phydm\_cckpd\_type2，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7318](0xe7318.c) | `phydm_cck_pd_init` | 实现 phydm\_cck\_pd\_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_read\_1byte、phydm\_set\_cckpd\_lv\_type2，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] cckpd\_hw\_type=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7418](0xe7418.c) | `phydm_rssi_monitor_h2c` | 实现 phydm\_rssi\_monitor\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s "，并访问全局量 LAB\_000e7454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7648](0xe7648.c) | `phydm_calculate_rssi_min_max` | 实现 phydm\_calculate\_rssi\_min\_max：处理相关业务逻辑；调用 printk、phydm\_rssi\_monitor\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe770c](0xe770c.c) | `phydm_rssi_monitor_check` | 实现 phydm\_rssi\_monitor\_check：检查条件或比较数据并返回判断结果；调用 printk、phydm\_calculate\_rssi\_min\_max，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe77a8](0xe77a8.c) | `phydm_rssi_monitor_init` | 实现 phydm\_rssi\_monitor\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x143、0x144、0x141。 | 已确认（静态）、重点复核 | — |
| [0xe77b8](0xe77b8.c) | `phydm_check_hang_reset` | 实现 phydm\_check\_hang\_reset：清理、释放相关资源或注销对象；调用 phydm\_pause\_dm\_watchdog，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe77da](0xe77da.c) | `phydm_check_hang_init` | 实现 phydm\_check\_hang\_init：检查条件或比较数据并返回判断结果；调用 phydm\_pause\_dm\_watchdog，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe77f0](0xe77f0.c) | `phydm_dbg_port_dump_ac` | 实现 phydm\_dbg\_port\_dump\_ac：输出日志或调试信息；调用 odm\_get\_bb\_reg、snprintf、odm\_set\_bb\_reg，使用字符串 "\\r %-35s = 0x%x"，并访问全局量 LAB\_000e7b3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe826a](0xe826a.c) | `phydm_dbg_port_dump` | 实现 phydm\_dbg\_port\_dump：输出日志或调试信息；调用 printk、phydm\_dbg\_port\_dump\_ac，使用字符串 "%s%sRTW: ------ BB debug port start ------ "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe82c6](0xe82c6.c) | `phydm_auto_dbg_console` | 实现 phydm\_auto\_dbg\_console：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_dbg\_port\_dump，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe83ca](0xe83ca.c) | `phydm_auto_dbg_engine` | 实现 phydm\_auto\_dbg\_engine：处理相关业务逻辑；调用 printk，使用字符串 "%s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8416](0xe8416.c) | `phydm_auto_dbg_engine_init` | 实现 phydm\_auto\_dbg\_engine\_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_move\_memory、phydm\_check\_hang\_init，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8480](0xe8480.c) | `odm_pwdb_conversion` | 实现 odm\_pwdb\_conversion：处理相关业务逻辑；操作全局量 LAB\_000e84b2，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe84d0](0xe84d0.c) | `odm_sign_conversion` | 实现 odm\_sign\_conversion：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe84e6](0xe84e6.c) | `phydm_find_intrvl` | 实现 phydm\_find\_intrvl：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0xe851c](0xe851c.c) | `phydm_seq_sorting` | 实现 phydm\_seq\_sorting：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe85ac](0xe85ac.c) | `odm_convert_to_db` | 实现 odm\_convert\_to\_db：转换、编码或序列化数据；使用字符串 " phydm\_auto\_dbg\_engine\_init"，并访问全局量 LAB\_000e860c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe8738](0xe8738.c) | `phydm_db_2_linear` | 实现 phydm\_db\_2\_linear：处理相关业务逻辑；操作全局量 LAB\_000e8770，根据条件分支处理，使用常量 0xed4a555a、0xfffffff8、0x7ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe8780](0xe8780.c) | `phydm_show_fraction_num` | 实现 phydm\_show\_fraction\_num：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。 | 已确认（静态）、重点复核 | — |
| [0xe87b8](0xe87b8.c) | `phydm_ones_num_in_bitmap` | 实现 phydm\_ones\_num\_in\_bitmap：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe87ee](0xe87ee.c) | `phydm_gen_bitmask` | 实现 phydm\_gen\_bitmask：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe881e](0xe881e.c) | `phydm_cnvrt_2_sign` | 实现 phydm\_cnvrt\_2\_sign：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe8838](0xe8838.c) | `phydm_cnvrt_2_sign_64` | 实现 phydm\_cnvrt\_2\_sign\_64：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe8894](0xe8894.c) | `phydm_rxsc_2_bw` | 实现 phydm\_rxsc\_2\_bw：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe88ba](0xe88ba.c) | `phydm_reset_bb_hw_cnt` | 实现 phydm\_reset\_bb\_hw\_cnt：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8940](0xe8940.c) | `phydm_dynamic_ant_weighting` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe8942](0xe8942.c) | `phydm_trx_antenna_setting_init` | 实现 phydm\_trx\_antenna\_setting\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_gen\_bitmask、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]ant\_status{tx,rx}={0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe89a0](0xe89a0.c) | `phydm_config_ofdm_tx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89a2](0xe89a2.c) | `phydm_config_ofdm_rx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89a4](0xe89a4.c) | `phydm_config_cck_rx_antenna_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89a6](0xe89a6.c) | `phydm_config_cck_rx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89a8](0xe89a8.c) | `phydm_config_cck_tx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89aa](0xe89aa.c) | `phydm_config_trx_path_v2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89ac](0xe89ac.c) | `phydm_config_trx_path_v1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89ae](0xe89ae.c) | `phydm_config_trx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89b0](0xe89b0.c) | `phydm_tx_2path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe89b2](0xe89b2.c) | `phydm_stop_3_wire` | 实现 phydm\_stop\_3\_wire：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8a82](0xe8a82.c) | `phydm_dis_cck_trx` | 实现 phydm\_dis\_cck\_trx：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8c0e](0xe8c0e.c) | `phydm_stop_ic_trx` | 实现 phydm\_stop\_ic\_trx：清理、释放相关资源或注销对象；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、printk、phydm\_release\_bb\_dbg\_port、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[PHYDM\] Stop trx wait for (%d) times…"，并访问全局量 LAB\_000e8d68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8e78](0xe8e78.c) | `phydm_bw_fixed_enable` | 实现 phydm\_bw\_fixed\_enable：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8eb2](0xe8eb2.c) | `phydm_bw_fixed_setting` | 实现 phydm\_bw\_fixed\_setting：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_bw\_fixed\_enable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8f24](0xe8f24.c) | `phydm_set_ext_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe8f26](0xe8f26.c) | `phydm_csi_mask_enable` | 实现 phydm\_csi\_mask\_enable：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Enable CSI Mask: Reg 0x874\[…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8fd0](0xe8fd0.c) | `phydm_clean_all_csi_mask` | 实现 phydm\_clean\_all\_csi\_mask：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe90b0](0xe90b0.c) | `phydm_set_csi_mask` | 实现 phydm\_set\_csi\_mask：设置、写入或发送数据；调用 odm\_read\_1byte、printk、odm\_write\_1byte，使用字符串 "%s%sRTW: \[PHYDM\] Pre Mask tone idx\[%d\]: Reg0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe91e6](0xe91e6.c) | `phydm_set_nbi_reg` | 实现 phydm\_set\_nbi\_reg：设置、写入或发送数据；调用 memcpy、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Set tone idx: Reg0xC40\[28:2…"，并访问全局量 DAT\_00123b40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9300](0xe9300.c) | `phydm_nbi_enable` | 实现 phydm\_nbi\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Enable NBI=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xe93e4](0xe93e4.c) | `phydm_find_fc` | 实现 phydm\_find\_fc：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] CH = ((%d)), Scnd\_CH = ((%d)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe95e2](0xe95e2.c) | `phydm_find_intf_distance` | 实现 phydm\_find\_intf\_distance：查询、读取或获取所需数据；调用 printk、\_\_aeabi\_uidivmod，使用字符串 "%s%sRTW: \[PHYDM\] \[f\_l, fc, fh\] = \[ %d, %d, %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe96aa](0xe96aa.c) | `phydm_csi_mask_setting` | 实现 phydm\_csi\_mask\_setting：处理相关业务逻辑；调用 phydm\_clean\_all\_csi\_mask、phydm\_csi\_mask\_enable、printk、phydm\_find\_fc、phydm\_find\_intf\_distance，使用字符串 "Don\\'t care"，并访问全局量 LAB\_000e971c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe978a](0xe978a.c) | `phydm_spur_case_mapping` | 直接返回常量 0。 | 已注释 | — |
| [0xe978e](0xe978e.c) | `phydm_ch_to_rf_band` | 实现 phydm\_ch\_to\_rf\_band：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] mapping channel to band fail…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe97fa](0xe97fa.c) | `phydm_nbi_setting` | 实现 phydm\_nbi\_setting：处理相关业务逻辑；调用 phydm\_nbi\_enable、printk、phydm\_find\_fc、phydm\_find\_intf\_distance、phydm\_set\_nbi\_reg，使用字符串 "Don\\'t care"，并访问全局量 LAB\_000e98ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe98d6](0xe98d6.c) | `phydm_nbi_debug` | 实现 phydm\_nbi\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、f\_intf，使用字符串 "%d"，并访问全局量 LAB\_000e9a1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9a9c](0xe9a9c.c) | `phydm_csi_debug` | 实现 phydm\_csi\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、f\_intf，使用字符串 "%d"，并访问全局量 LAB\_000e9be8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9c4e](0xe9c4e.c) | `phydm_stop_ck320` | 实现 phydm\_stop\_ck320：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9c8e](0xe9c8e.c) | `phydm_bb_ctrl_txagc_ofst` | 实现 phydm\_bb\_ctrl\_txagc\_ofst：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "\[Warning\]\[%s\] Ofst=%d"，并访问全局量 LAB\_000e9cb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9df8](0xe9df8.c) | `phydm_set_bb_txagc_offset` | 实现 phydm\_set\_bb\_txagc\_offset：设置、写入或发送数据；调用 printk、phydm\_bb\_ctrl\_txagc\_ofst，使用字符串 "%s%sRTW: \[PHYDM\] power\_offset=%d, add\_half\_db…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9e7e](0xe9e7e.c) | `phydm_reset_txagc` | 实现 phydm\_reset\_txagc：清理、释放相关资源或注销对象；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Only for JGR3 ICs! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe9f52](0xe9f52.c) | `phydm_api_shift_txagc` | 直接返回常量 0。 | 已注释 | — |
| [0xe9f56](0xe9f56.c) | `phydm_api_set_txagc` | 实现 phydm\_api\_set\_txagc：设置、写入或发送数据；调用 config\_phydm\_write\_txagc\_8821c、phydm\_write\_txagc\_1byte\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9f92](0xe9f92.c) | `phydm_api_get_txagc` | 实现 phydm\_api\_get\_txagc：查询、读取或获取所需数据；调用 config\_phydm\_read\_txagc\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9fa8](0xe9fa8.c) | `phydm_api_switch_bw_channel` | 实现 phydm\_api\_switch\_bw\_channel：处理相关业务逻辑；调用 config\_phydm\_switch\_channel\_bw\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9fbe](0xe9fbe.c) | `phydm_api_trx_mode` | 直接返回常量 0。 | 已注释 | — |
| [0xe9fc4](0xe9fc4.c) | `_iqk_check_if_reload` | 实现 \_iqk\_check\_if\_reload：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9fe4](0xe9fe4.c) | `_iqk_page_switch` | 实现 \_iqk\_page\_switch：处理相关业务逻辑；调用 odm\_write\_4byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea000](0xea000.c) | `halrf_psd_log2base` | 实现 halrf\_psd\_log2base：输出日志或调试信息；调用 memcpy、\_\_aeabi\_uidiv，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xea078](0xea078.c) | `halrf_iqk_xym_enable` | 实现 halrf\_iqk\_xym\_enable：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "true"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea0e2](0xea0e2.c) | `halrf_iqk_xym_read` | 实现 halrf\_iqk\_xym\_read：查询、读取或获取所需数据；调用 odm\_write\_4byte、odm\_read\_4byte、\_iqk\_page\_switch，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea34a](0xea34a.c) | `halrf_iqk_xym_show` | 实现 halrf\_iqk\_xym\_show：处理相关业务逻辑；调用 printk，使用字符串 "PATH A RXK1-XYM"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xea5b6](0xea5b6.c) | `halrf_iqk_xym_dump` | 实现 halrf\_iqk\_xym\_dump：输出日志或调试信息；调用 odm\_write\_4byte、odm\_read\_4byte、\_iqk\_page\_switch。 | 已确认（静态）、重点复核 | — |
| [0xea632](0xea632.c) | `halrf_iqk_info_dump` | 实现 halrf\_iqk\_info\_dump：输出日志或调试信息；调用 snprintf、odm\_get\_bb\_reg、odm\_read\_4byte，使用字符串 "%-20s "，并访问全局量 LAB\_000ea652，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeaa00](0xeaa00.c) | `halrf_get_fw_version` | 实现 halrf\_get\_fw\_version：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x6f0。 | 已确认（静态）、重点复核 | — |
| [0xeaa12](0xeaa12.c) | `halrf_iqk_dbg` | 实现 halrf\_iqk\_dbg：处理相关业务逻辑；调用 halrf\_get\_fw\_version、printk、odm\_read\_4byte，使用字符串 "%s%sRTW: \[RF\] %-20s: 0x%x "，并访问全局量 LAB\_000eb0da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb150](0xeb150.c) | `halrf_lck_dbg` | 实现 halrf\_lck\_dbg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[RF\] %-20s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb1e0](0xeb1e0.c) | `phydm_get_iqk_cfir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1e2](0xeb1e2.c) | `halrf_iqk_dbg_cfir_backup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1e4](0xeb1e4.c) | `halrf_iqk_dbg_cfir_backup_update` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1e6](0xeb1e6.c) | `halrf_iqk_dbg_cfir_reload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1e8](0xeb1e8.c) | `halrf_iqk_dbg_cfir_write` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1ea](0xeb1ea.c) | `halrf_iqk_dbg_cfir_backup_show` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb1ec](0xeb1ec.c) | `halrf_do_imr_test` | 实现 halrf\_do\_imr\_test：检查条件或比较数据并返回判断结果；调用 do\_imr\_test\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb202](0xeb202.c) | `halrf_iqk_debug` | 实现 halrf\_iqk\_debug：输出日志或调试信息；调用 halrf\_iqk\_xym\_enable、halrf\_iqk\_xym\_show、halrf\_do\_imr\_test，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb238](0xeb238.c) | `halrf_iqk_hwtx_check` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb23a](0xeb23a.c) | `halrf_match_iqk_version` | 实现 halrf\_match\_iqk\_version：检查条件或比较数据并返回判断结果；调用 odm\_move\_memory、sscanf、odm\_get\_hw\_img\_version，使用字符串 "0x01"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb3f6](0xeb3f6.c) | `halrf_rf_lna_setting` | 实现 halrf\_rf\_lna\_setting：处理相关业务逻辑；调用 halrf\_rf\_lna\_setting\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb408](0xeb408.c) | `halrf_support_ability_debug` | 实现 halrf\_support\_ability\_debug：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000eb67a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb69e](0xeb69e.c) | `halrf_cmn_info_init` | 实现 halrf\_cmn\_info\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x714、0x1265、0x6d9。 | 已确认（静态）、重点复核 | — |
| [0xeb6c0](0xeb6c0.c) | `halrf_cmn_info_hook` | 实现 halrf\_cmn\_info\_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x6f4、0x6f8、0x6fc。 | 已确认（静态）、重点复核 | — |
| [0xeb6ec](0xeb6ec.c) | `halrf_cmn_info_set` | 实现 halrf\_cmn\_info\_set：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6d4、0x6da、0x3946。 | 已确认（静态）、重点复核 | — |
| [0xeb754](0xeb754.c) | `halrf_cmn_info_get` | 实现 halrf\_cmn\_info\_get：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6d4、0x3946、0x394c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb794](0xeb794.c) | `halrf_supportability_init_mp` | 实现 halrf\_supportability\_init\_mp：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] IC = ((0x%x)), RF\_Supportabilit…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb7e6](0xeb7e6.c) | `halrf_supportability_init` | 实现 halrf\_supportability\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] IC = ((0x%x)), RF\_Supportabilit…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb838](0xeb838.c) | `halrf_watchdog` | 实现 halrf\_watchdog：处理相关业务逻辑；调用 phydm\_rf\_watchdog，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb85e](0xeb85e.c) | `halrf_rfk_power_save` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb860](0xeb860.c) | `halrf_reload_iqk` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb862](0xeb862.c) | `halrf_rfk_handshake` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb864](0xeb864.c) | `halrf_bbreset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb866](0xeb866.c) | `config_halrf_path_adda_setting_trigger` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb868](0xeb868.c) | `halrf_dack_restore` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb86a](0xeb86a.c) | `halrf_dack_trigger` | 实现 halrf\_dack\_trigger：处理相关业务逻辑；调用 odm\_get\_current\_time、odm\_get\_progressing\_time、printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]DACK progressing\_time = %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb8ca](0xeb8ca.c) | `halrf_dack_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xeb8cc](0xeb8cc.c) | `halrf_segment_iqk_trigger` | 实现 halrf\_segment\_iqk\_trigger：处理相关业务逻辑；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、phy\_iq\_calibrate\_8821c、odm\_get\_progressing\_time，使用字符串 "%s%sRTW: \[RF\] \[IQK\]IQK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeba04](0xeba04.c) | `halrf_iqk_trigger` | 实现 halrf\_iqk\_trigger：处理相关业务逻辑；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、phy\_iq\_calibrate\_8821c、odm\_get\_progressing\_time，使用字符串 "%s%sRTW: \[RF\] \[IQK\]Trigger IQK progressing\_ti…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebb2e](0xebb2e.c) | `halrf_lck_trigger` | 实现 halrf\_lck\_trigger：处理相关业务逻辑；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、phy\_lc\_calibrate\_8821c、odm\_get\_progressing\_time，使用字符串 "%s%sRTW: \[RF\] \[LCK\]LCK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebc8c](0xebc8c.c) | `halrf_aac_check` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebc8e](0xebc8e.c) | `halrf_rxdck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebc90](0xebc90.c) | `halrf_x2k_check` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebc92](0xebc92.c) | `halrf_set_rfsupportability` | 实现 halrf\_set\_rfsupportability：设置、写入或发送数据；调用 halrf\_supportability\_init、halrf\_supportability\_init\_mp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebcc0](0xebcc0.c) | `halrf_rfe_definition` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebcc2](0xebcc2.c) | `halrf_init` | 实现 halrf\_init：初始化、分配或创建对象并建立所需关联；调用 printk、halrf\_init\_debug\_setting、halrf\_set\_rfsupportability、halrf\_dack\_trigger、phydm\_config\_new\_kfree，使用字符串 "%s%sRTW: \[RF\] HALRF\_Init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebd16](0xebd16.c) | `halrf_dpk_trigger` | 实现 halrf\_dpk\_trigger：处理相关业务逻辑；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、odm\_get\_progressing\_time、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\]DPK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebe20](0xebe20.c) | `halrf_set_dpkbychannel` | 将 param\_2 写入 param\_1 偏移 0x3c6e 处的字段。 | 已注释 | — |
| [0xebe2a](0xebe2a.c) | `halrf_set_dpkenable` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe2c](0xebe2c.c) | `halrf_get_dpkbychannel` | 直接返回常量 1。 | 已注释 | — |
| [0xebe30](0xebe30.c) | `halrf_get_dpkenable` | 直接返回常量 1。 | 已注释 | — |
| [0xebe34](0xebe34.c) | `halrf_dpk_result_check` | 直接返回常量 0。 | 已注释 | — |
| [0xebe38](0xebe38.c) | `halrf_dpk_sram_read` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe3a](0xebe3a.c) | `halrf_dpk_enable_disable` | 实现 halrf\_dpk\_enable\_disable：清理、释放相关资源或注销对象；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、printk，使用字符串 "%s%sRTW: \[RF\] == Return the DPK CMD, because …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebeae](0xebeae.c) | `halrf_dpk_track` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebeb0](0xebeb0.c) | `halrf_set_dpk_track` | 实现 halrf\_set\_dpk\_track：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x6d4、0xffffffbf。 | 已确认（静态）、重点复核 | — |
| [0xebeca](0xebeca.c) | `halrf_dpk_reload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebecc](0xebecc.c) | `halrf_dpk_switch` | 实现 halrf\_dpk\_switch：处理相关业务逻辑；调用 halrf\_dpk\_enable\_disable、halrf\_dpk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebf24](0xebf24.c) | `_halrf_dpk_info_by_chip` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebf26](0xebf26.c) | `_halrf_display_dpk_info` | 实现 \_halrf\_display\_dpk\_info：处理相关业务逻辑；调用 snprintf、d、Ver、result、thermal，使用字符串 " ===============\[ DPK info %s \]==============…"，并访问全局量 LAB\_000ebf3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec528](0xec528.c) | `halrf_dpk_debug_cmd` | 实现 halrf\_dpk\_debug\_cmd：输出日志或调试信息；调用 strcmp、snprintf、halrf\_dpk\_enable\_disable、\_halrf\_display\_dpk\_info、halrf\_dpk\_switch，使用字符串 "switch"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec734](0xec734.c) | `halrf_dpk_c2h_report_transfer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec736](0xec736.c) | `halrf_dpk_info_rsvd_page` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec738](0xec738.c) | `halrf_iqk_info_rsvd_page` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec73a](0xec73a.c) | `halrf_config_rfk_with_header_file` | 实现 halrf\_config\_rfk\_with\_header\_file：处理相关业务逻辑；调用 phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[RF\] phy param offload end!result = …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec798](0xec798.c) | `halrf_txgapk_trigger` | 实现 halrf\_txgapk\_trigger：处理相关业务逻辑；调用 odm\_get\_current\_time、odm\_get\_progressing\_time、printk，使用字符串 "%s%sRTW: \[RF\] \[TGGC\]TXGAPK progressing\_time =…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec804](0xec804.c) | `halrf_spur_compensation` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec806](0xec806.c) | `halrf_tssi_get_efuse` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec808](0xec808.c) | `halrf_do_rxbb_dck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec80a](0xec80a.c) | `halrf_do_tssi` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec80c](0xec80c.c) | `halrf_do_tssi_by_manual` | 直接返回常量 0。 | 已注释 | — |
| [0xec810](0xec810.c) | `halrf_set_tssi_enable` | 实现 halrf\_set\_tssi\_enable：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec842](0xec842.c) | `halrf_do_thermal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec844](0xec844.c) | `halrf_set_tssi_value` | 直接返回常量 0。 | 已注释 | — |
| [0xec848](0xec848.c) | `halrf_set_tssi_power` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec84a](0xec84a.c) | `halrf_tssi_set_de_for_tx_verify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec84c](0xec84c.c) | `halrf_tssi_turn_target_power` | 直接返回常量 0。 | 已注释 | — |
| [0xec850](0xec850.c) | `halrf_tssi_set_power_offset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec852](0xec852.c) | `halrf_query_tssi_value` | 直接返回常量 0。 | 已注释 | — |
| [0xec856](0xec856.c) | `halrf_tssi_cck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec858](0xec858.c) | `halrf_thermal_cck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec85a](0xec85a.c) | `halrf_tssi_set_de` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec85c](0xec85c.c) | `halrf_tssi_dck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec85e](0xec85e.c) | `halrf_calculate_tssi_codeword` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec860](0xec860.c) | `halrf_set_tssi_codeword` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec862](0xec862.c) | `halrf_get_tssi_codeword_for_txindex` | 直接返回常量 0x3c。 | 已注释 | — |
| [0xec866](0xec866.c) | `halrf_tssi_clean_de` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec868](0xec868.c) | `halrf_tssi_trigger_de` | 直接返回常量 0。 | 已注释 | — |
| [0xec86c](0xec86c.c) | `halrf_tssi_get_de` | 直接返回常量 0。 | 已注释 | — |
| [0xec870](0xec870.c) | `halrf_get_online_tssi_de` | 直接返回常量 0。 | 已注释 | — |
| [0xec874](0xec874.c) | `halrf_tssi_trigger` | 实现 halrf\_tssi\_trigger：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[TSSI\]======&gt;%s MP Mode UI chos…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec900](0xec900.c) | `halrf_rf_k_connect_trigger` | 实现 halrf\_rf\_k\_connect\_trigger：初始化、分配或创建对象并建立所需关联；调用 halrf\_txgapk\_trigger、halrf\_segment\_iqk\_trigger、halrf\_tssi\_trigger、halrf\_dpk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec964](0xec964.c) | `halrf_txgapk_write_gain_table` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec966](0xec966.c) | `halrf_txgapk_reload_tx_gain` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec968](0xec968.c) | `halrf_txgap_enable_disable` | 实现 halrf\_txgap\_enable\_disable：清理、释放相关资源或注销对象；调用 halrf\_txgapk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec98c](0xec98c.c) | `_halrf_dump_subpage` | 实现 \_halrf\_dump\_subpage：输出日志或调试信息；调用 snprintf、printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 " ===============\[ Subpage\_%d start\]==========…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xecb0c](0xecb0c.c) | `halrf_dump_rfk_reg` | 实现 halrf\_dump\_rfk\_reg：输出日志或调试信息；调用 memset、snprintf、printk、odm\_get\_bb\_reg、sscanf，使用字符串 "CMD is Unsupported due to IC type!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeccea](0xeccea.c) | `halrf_reload_bp` | 实现 halrf\_reload\_bp：处理相关业务逻辑；调用 odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecd0e](0xecd0e.c) | `halrf_reload_bprf` | 实现 halrf\_reload\_bprf：处理相关业务逻辑；调用 odm\_set\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecd6e](0xecd6e.c) | `halrf_bp` | 实现 halrf\_bp：处理相关业务逻辑；调用 odm\_read\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecd92](0xecd92.c) | `halrf_bprf` | 实现 halrf\_bprf：处理相关业务逻辑；调用 odm\_get\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecdf0](0xecdf0.c) | `halrf_swap` | 实现 halrf\_swap：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecdfa](0xecdfa.c) | `halrf_bubble` | 实现 halrf\_bubble：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x1ff。 | 已确认（静态）、重点复核 | — |
| [0xece2c](0xece2c.c) | `halrf_b_sort` | 实现 halrf\_b\_sort：复制、移动或整理数据；调用 printk、halrf\_bubble，使用字符串 "%s%sRTW: \[RF\] \[DACK\]bubble!!!!!!!!!!!!"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeceae](0xeceae.c) | `halrf_minmax_compare` | 实现 halrf\_minmax\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0xecf10](0xecf10.c) | `halrf_delta` | 实现 halrf\_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x200、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xecf68](0xecf68.c) | `halrf_compare` | 实现 halrf\_compare：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]overflow!!!!!!!!!!!!!!!"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecfc4](0xecfc4.c) | `halrf_mode` | 实现 halrf\_mode：处理相关业务逻辑；调用 ODM\_delay\_ms、odm\_get\_bb\_reg、halrf\_compare、halrf\_minmax\_compare、printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]i\_min=0x%x, i\_max=0x%x"，并访问全局量 LAB\_000ed19a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xed27e](0xed27e.c) | `halrf_delay_10us` | 实现 halrf\_delay\_10us：执行同步、等待或加解锁操作；调用 ODM\_delay\_us，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xed29c](0xed29c.c) | `halrf_basic_profile` | 实现 halrf\_basic\_profile：处理相关业务逻辑；调用 snprintf、halrf\_match\_iqk\_version，使用字符串 "%-35s: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xede0e](0xede0e.c) | `halrf_debug_trace` | 实现 halrf\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000ede7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee0fa](0xee0fa.c) | `halrf_dack_debug_cmd` | 实现 halrf\_dack\_debug\_cmd：输出日志或调试信息；调用 memset、sscanf、halrf\_dack\_trigger，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xee150](0xee150.c) | `halrf_cmd_parser` | 实现 halrf\_cmd\_parser：处理相关业务逻辑；调用 memset、strcmp、snprintf、halrf\_support\_ability\_debug、halrf\_debug\_trace，使用字符串 "RF cmd ==&gt; "，并访问全局量 DAT\_001b5590，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xee3c0](0xee3c0.c) | `halrf_init_debug_setting` | 将 0x200 写入 param\_1 偏移 0x718 处的字段。 | 已注释 | — |
| [0xee3ca](0xee3ca.c) | `configure_txpower_track` | 实现 configure\_txpower\_track：处理相关业务逻辑；调用 configure\_txpower\_track\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee3de](0xee3de.c) | `odm_clear_txpowertracking_state` | 实现 odm\_clear\_txpowertracking\_state：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，使用常量 0x36b8、0x36ba、0x36b6。 | 已确认（静态）、重点复核 | — |
| [0xee470](0xee470.c) | `odm_get_tracking_table` | 实现 odm\_get\_tracking\_table：查询、读取或获取所需数据；调用 memset、configure\_txpower\_track、printk，使用字符串 "%s%sRTW: \[RF\] absolute\_ofdm\_swing\_idx\[PATH\_B\]…"，并访问全局量 LAB\_000ee654，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeeb06](0xeeb06.c) | `odm_pwrtrk_method` | 实现 odm\_pwrtrk\_method：处理相关业务逻辑；调用 memset、configure\_txpower\_track、printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \*\*\*Enter PwrTrk BBSWING\_MODE\*\*\*…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeec48](0xeec48.c) | `odm_txpowertracking_callback_thermal_meter` | 实现 odm\_txpowertracking\_callback\_thermal\_meter：处理相关业务逻辑；调用 memset、configure\_txpower\_track、printk、odm\_get\_rf\_reg、phydm\_get\_thermal\_offset，使用字符串 "%s%sRTW: \[RF\] ===&gt;%s bbsw\_idx\_cck\_base=%d "，并访问全局量 LAB\_000ef090，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef722](0xef722.c) | `odm_reset_iqk_result` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xef724](0xef724.c) | `odm_get_right_chnl_place_for_iqk` | 实现 odm\_get\_right\_chnl\_place\_for\_iqk：查询、读取或获取所需数据；操作全局量 UNK\_0016f96c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef786](0xef786.c) | `odm_iq_calibrate` | 实现 odm\_iq\_calibrate：处理相关业务逻辑；调用 halrf\_iqk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef7e6](0xef7e6.c) | `phydm_rf_init` | 实现 phydm\_rf\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_txpowertracking\_init、odm\_clear\_txpowertracking\_state。 | 已确认（静态）、重点复核 | — |
| [0xef7f6](0xef7f6.c) | `phydm_rf_watchdog` | 将调用转交给 odm\_txpowertracking\_check，不传入参数。 | 已注释 | — |
| [0xef800](0xef800.c) | `get_swing_index` | 实现 get\_swing\_index：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef874](0xef874.c) | `get_cck_swing_index` | 读取 cck\_swing\_index。 | 已注释 | — |
| [0xef8d8](0xef8d8.c) | `get_txagc_default_index` | 读取 txagc\_default\_index。 | 已注释 | — |
| [0xef902](0xef902.c) | `odm_txpowertracking_thermal_meter_init` | 实现 odm\_txpowertracking\_thermal\_meter\_init：初始化、分配或创建对象并建立所需关联；调用 get\_swing\_index、get\_cck\_swing\_index、printk、get\_txagc\_default\_index，使用字符串 "%s%sRTW: \[RF\] dm txpowertrack\_control = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xefabc](0xefabc.c) | `odm_txpowertracking_init` | 将调用转交给 odm\_txpowertracking\_thermal\_meter\_init，不传入参数。 | 已注释 | — |
| [0xefac4](0xefac4.c) | `odm_txpowertracking_check_ce` | 实现 odm\_txpowertracking\_check\_ce：检查条件或比较数据并返回判断结果；调用 odm\_set\_rf\_reg、odm\_txpowertracking\_callback\_thermal\_meter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefc08](0xefc08.c) | `odm_txpowertracking_check` | 实现 odm\_txpowertracking\_check：检查条件或比较数据并返回判断结果；调用 odm\_txpowertracking\_check\_ce，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefc1a](0xefc1a.c) | `odm_txpowertracking_direct_ce` | 实现 odm\_txpowertracking\_direct\_ce：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_txpowertracking\_callback\_thermal\_meter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefc7a](0xefc7a.c) | `odm_txpowertracking_check_mp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefc7c](0xefc7c.c) | `odm_txpowertracking_check_ap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefc80](0xefc80.c) | `odm_check_power_status` | 直接返回常量 1。 | 已注释 | — |
| [0xefc84](0xefc84.c) | `halrf_update_pwr_track` | 实现 halrf\_update\_pwr\_track：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[RF\] Pwr Track Get rate=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefcc2](0xefcc2.c) | `halrf_set_pwr_track` | 实现 halrf\_set\_pwr\_track：设置、写入或发送数据；调用 configure\_txpower\_track、odm\_clear\_txpowertracking\_state、halrf\_do\_tssi、halrf\_calculate\_tssi\_codeword、halrf\_set\_tssi\_codeword，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefd78](0xefd78.c) | `phydm_set_kfree_to_rf_8814a` | 实现 phydm\_set\_kfree\_to\_rf\_8814a：设置、写入或发送数据；调用 odm\_set\_rf\_reg、printk、phy\_ConfigKFree8814A，使用字符串 "%s%sRTW: \[RF\] phy\_ConfigKFree8814A(): RF\_0x55…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf00ca](0xf00ca.c) | `phydm_get_thermal_trim_offset_8821c` | 实现 phydm\_get\_thermal\_trim\_offset\_8821c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf018c](0xf018c.c) | `phydm_get_power_trim_offset_8821c` | 实现 phydm\_get\_power\_trim\_offset\_8821c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf02c4](0xf02c4.c) | `phydm_set_kfree_to_rf_8821c` | 实现 phydm\_set\_kfree\_to\_rf\_8821c：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf03de](0xf03de.c) | `phydm_clear_kfree_to_rf_8821c` | 实现 phydm\_clear\_kfree\_to\_rf\_8821c：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf04fc](0xf04fc.c) | `phydm_get_thermal_trim_offset_8822b` | 实现 phydm\_get\_thermal\_trim\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf05be](0xf05be.c) | `phydm_get_power_trim_offset_8822b` | 实现 phydm\_get\_power\_trim\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf07d2](0xf07d2.c) | `phydm_set_pa_bias_to_rf_8822b` | 实现 phydm\_set\_pa\_bias\_to\_rf\_8822b：设置、写入或发送数据；调用 odm\_get\_rf\_reg、UnsignedSaturate、UnsignedDoesSaturate、printk、rf，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 2g rf(0x51)=0x%X …"，并访问全局量 LAB\_000f0a44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0a5c](0xf0a5c.c) | `phydm_get_pa_bias_offset_8822b` | 实现 phydm\_get\_pa\_bias\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、phydm\_set\_pa\_bias\_to\_rf\_8822b，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 2g tx pa bias no …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0b5e](0xf0b5e.c) | `phydm_set_kfree_to_rf_8822b` | 实现 phydm\_set\_kfree\_to\_rf\_8822b：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0c12](0xf0c12.c) | `phydm_clear_kfree_to_rf_8822b` | 实现 phydm\_clear\_kfree\_to\_rf\_8822b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b clear power trim …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0d18](0xf0d18.c) | `phydm_get_thermal_trim_offset_8710b` | 实现 phydm\_get\_thermal\_trim\_offset\_8710b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0dd8](0xf0dd8.c) | `phydm_get_power_trim_offset_8710b` | 实现 phydm\_get\_power\_trim\_offset\_8710b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b power trim flag:0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e98](0xf0e98.c) | `phydm_set_kfree_to_rf_8710b` | 实现 phydm\_set\_kfree\_to\_rf\_8710b：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0f0c](0xf0f0c.c) | `phydm_clear_kfree_to_rf_8710b` | 实现 phydm\_clear\_kfree\_to\_rf\_8710b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b clear power trim …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0f80](0xf0f80.c) | `phydm_get_thermal_trim_offset_8192f` | 实现 phydm\_get\_thermal\_trim\_offset\_8192f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192f thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1042](0xf1042.c) | `phydm_get_power_trim_offset_8192f` | 实现 phydm\_get\_power\_trim\_offset\_8192f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192F power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1238](0xf1238.c) | `phydm_set_kfree_to_rf_8192f` | 实现 phydm\_set\_kfree\_to\_rf\_8192f：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192F 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf14a6](0xf14a6.c) | `phydm_get_thermal_trim_offset_8198f` | 实现 phydm\_get\_thermal\_trim\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse thermal tri…"，并访问全局量 LAB\_000f1534，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf15a8](0xf15a8.c) | `phydm_get_power_trim_offset_8198f` | 实现 phydm\_get\_power\_trim\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse Power Trim …"，并访问全局量 LAB\_000f1708，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf17d4](0xf17d4.c) | `phydm_get_pa_bias_offset_8198f` | 实现 phydm\_get\_pa\_bias\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse Tx PA Bias …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf197c](0xf197c.c) | `phydm_get_set_lna_offset_8198f` | 实现 phydm\_get\_set\_lna\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse LNA Trim 0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1bcc](0xf1bcc.c) | `phydm_set_kfree_to_rf_8198f` | 实现 phydm\_set\_kfree\_to\_rf\_8198f：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1d3c](0xf1d3c.c) | `phydm_clear_kfree_to_rf_8198f` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf1d3e](0xf1d3e.c) | `phydm_get_set_thermal_trim_offset_8822c` | 实现 phydm\_get\_set\_thermal\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1e44](0xf1e44.c) | `phydm_set_power_trim_offset_8822c` | 实现 phydm\_set\_power\_trim\_offset\_8822c：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf20a0](0xf20a0.c) | `phydm_get_set_power_trim_offset_8822c` | 实现 phydm\_get\_set\_power\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8822c、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf243a](0xf243a.c) | `phydm_get_tssi_trim_offset_8822c` | 实现 phydm\_get\_tssi\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf2688](0xf2688.c) | `phydm_get_tssi_trim_de_8822c` | 实现 phydm\_get\_tssi\_trim\_de\_8822c：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2754](0xf2754.c) | `phydm_get_set_pa_bias_offset_8822c` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8822c：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2978](0xf2978.c) | `phydm_get_set_thermal_trim_offset_8812f` | 实现 phydm\_get\_set\_thermal\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2a82](0xf2a82.c) | `phydm_set_power_trim_offset_8812f` | 实现 phydm\_set\_power\_trim\_offset\_8812f：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2c54](0xf2c54.c) | `phydm_get_set_power_trim_offset_8812f` | 实现 phydm\_get\_set\_power\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8812f、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f power trim flag:0…"，并访问全局量 LAB\_000f2ec6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf2f8a](0xf2f8a.c) | `phydm_get_tssi_trim_offset_8812f` | 实现 phydm\_get\_tssi\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf3176](0xf3176.c) | `phydm_get_tssi_trim_de_8812f` | 实现 phydm\_get\_tssi\_trim\_de\_8812f：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3242](0xf3242.c) | `phydm_get_set_pa_bias_offset_8812f` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8812f：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf33a8](0xf33a8.c) | `phydm_get_thermal_trim_offset_8195b` | 实现 phydm\_get\_thermal\_trim\_offset\_8195b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8195b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf346a](0xf346a.c) | `phydm_set_power_trim_rf_8195b` | 实现 phydm\_set\_power\_trim\_rf\_8195b：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3640](0xf3640.c) | `phydm_get_set_power_trim_offset_8195b` | 实现 phydm\_get\_set\_power\_trim\_offset\_8195b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_rf\_8195b、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8195b power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf3816](0xf3816.c) | `phydm_get_set_pa_bias_offset_8195b` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8195b：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf39c4](0xf39c4.c) | `phydm_get_thermal_trim_offset_8721d` | 实现 phydm\_get\_thermal\_trim\_offset\_8721d：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8721d thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3a86](0xf3a86.c) | `phydm_set_power_trim_rf_8721d` | 实现 phydm\_set\_power\_trim\_rf\_8721d：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3cfc](0xf3cfc.c) | `phydm_get_set_power_trim_offset_8721d` | 实现 phydm\_get\_set\_power\_trim\_offset\_8721d：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_rf\_8721d、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8721d power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf3f50](0xf3f50.c) | `phydm_get_set_pa_bias_offset_8721d` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf3f52](0xf3f52.c) | `phydm_get_thermal_trim_offset_8197g` | 实现 phydm\_get\_thermal\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf40aa](0xf40aa.c) | `phydm_set_power_trim_offset_8197g` | 实现 phydm\_set\_power\_trim\_offset\_8197g：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf41c8](0xf41c8.c) | `phydm_get_set_power_trim_offset_8197g` | 实现 phydm\_get\_set\_power\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8197g、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf42e4](0xf42e4.c) | `phydm_get_tssi_trim_offset_8197g` | 实现 phydm\_get\_tssi\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf440a](0xf440a.c) | `phydm_get_tssi_trim_de_8197g` | 实现 phydm\_get\_tssi\_trim\_de\_8197g：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4482](0xf4482.c) | `phydm_get_set_pa_bias_offset_8197g` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g tx pa bias no pg "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4552](0xf4552.c) | `phydm_get_set_lna_offset_8197g` | 实现 phydm\_get\_set\_lna\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_get\_bb\_reg、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g lna trim no pg "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf46d6](0xf46d6.c) | `phydm_set_lna_trim_offset_8197g` | 实现 phydm\_set\_lna\_trim\_offset\_8197g：设置、写入或发送数据；调用 odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g diversity lna tri…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf47fa](0xf47fa.c) | `phydm_get_thermal_trim_offset_8710c` | 实现 phydm\_get\_thermal\_trim\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c Efuse thermal:0x%…"，并访问全局量 LAB\_000f485a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf4900](0xf4900.c) | `phydm_set_power_trim_offset_8710c` | 实现 phydm\_set\_power\_trim\_offset\_8710c：设置、写入或发送数据；调用 odm\_set\_rf\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf49a4](0xf49a4.c) | `phydm_get_set_power_trim_offset_8710c` | 实现 phydm\_get\_set\_power\_trim\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8710c、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf4abc](0xf4abc.c) | `phydm_get_set_pa_bias_offset_8710c` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c tx pa bias no pg "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4b68](0xf4b68.c) | `phydm_set_power_trim_offset_8814b` | 实现 phydm\_set\_power\_trim\_offset\_8814b：设置、写入或发送数据；调用 odm\_set\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4de4](0xf4de4.c) | `phydm_get_set_power_trim_offset_8814b` | 实现 phydm\_get\_set\_power\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、phydm\_set\_power\_trim\_offset\_8814b，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2G power trim no …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf51ac](0xf51ac.c) | `phydm_get_tssi_trim_offset_8814b` | 实现 phydm\_get\_tssi\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2g tssi trim no P…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf5642](0xf5642.c) | `phydm_get_tssi_trim_de_8814b` | 实现 phydm\_get\_tssi\_trim\_de\_8814b：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf570e](0xf570e.c) | `phydm_set_pabias_bandedge_2g_rf_8814b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf5710](0xf5710.c) | `phydm_set_pabias_bandedge_5g_rf_8814b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf5712](0xf5712.c) | `phydm_get_pa_bias_offset_8814b` | 实现 phydm\_get\_pa\_bias\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2g PA Bias K no P…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf58fa](0xf58fa.c) | `phydm_get_thermal_trim_offset_8814b` | 实现 phydm\_get\_thermal\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf5a84](0xf5a84.c) | `phydm_get_thermal_trim_offset_8723f` | 实现 phydm\_get\_thermal\_trim\_offset\_8723f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8723F thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5b46](0xf5b46.c) | `phydm_get_set_power_trim_offset_8723f` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf5b48](0xf5b48.c) | `phydm_get_tssi_trim_offset_8723f` | 实现 phydm\_get\_tssi\_trim\_offset\_8723f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8723F tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf5d52](0xf5d52.c) | `phydm_get_tssi_trim_de_8723f` | 实现 phydm\_get\_tssi\_trim\_de\_8723f：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5e12](0xf5e12.c) | `phydm_get_set_pa_bias_offset_8723f` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8723f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8723f 2g PA Bias K no P…"，并访问全局量 LAB\_000f5f26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf5fc6](0xf5fc6.c) | `phydm_get_set_lna_offset_8723f` | 实现 phydm\_get\_set\_lna\_offset\_8723f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8723f 2g LNA Bias K no …"，并访问全局量 LAB\_000f60da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf617a](0xf617a.c) | `phydm_get_tssi_trim_de` | 实现 phydm\_get\_tssi\_trim\_de：查询、读取或获取所需数据；调用 phydm\_get\_tssi\_trim\_de\_8723f、phydm\_get\_tssi\_trim\_de\_8814b、phydm\_get\_tssi\_trim\_de\_8197g、phydm\_get\_tssi\_trim\_de\_8812f、phydm\_get\_tssi\_trim\_de\_8822c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf61c0](0xf61c0.c) | `phydm_do_new_kfree` | 实现 phydm\_do\_new\_kfree：初始化、分配或创建对象并建立所需关联；调用 phydm\_get\_set\_thermal\_trim\_offset\_8822c、phydm\_get\_set\_power\_trim\_offset\_8822c、phydm\_get\_set\_pa\_bias\_offset\_8822c、phydm\_get\_tssi\_trim\_offset\_8822c、phydm\_get\_set\_thermal\_trim\_offset\_8812f，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf62d8](0xf62d8.c) | `phydm_set_kfree_to_rf` | 实现 phydm\_set\_kfree\_to\_rf：设置、写入或发送数据；调用 phydm\_set\_kfree\_to\_rf\_8814a、phydm\_set\_kfree\_to\_rf\_8821c、phydm\_set\_kfree\_to\_rf\_8822b、phydm\_set\_kfree\_to\_rf\_8710b、phydm\_set\_kfree\_to\_rf\_8198f，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6356](0xf6356.c) | `phydm_clear_kfree_to_rf` | 实现 phydm\_clear\_kfree\_to\_rf：清理、释放相关资源或注销对象；调用 phydm\_clear\_kfree\_to\_rf\_8822b、phydm\_clear\_kfree\_to\_rf\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6382](0xf6382.c) | `phydm_get_thermal_trim_offset` | 实现 phydm\_get\_thermal\_trim\_offset：查询、读取或获取所需数据；调用 phydm\_get\_thermal\_trim\_offset\_8198f、phydm\_get\_thermal\_trim\_offset\_8192f、phydm\_get\_thermal\_trim\_offset\_8710b、phydm\_get\_thermal\_trim\_offset\_8822b、phydm\_get\_thermal\_trim\_offset\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf63c2](0xf63c2.c) | `phydm_get_power_trim_offset` | 实现 phydm\_get\_power\_trim\_offset：查询、读取或获取所需数据；调用 phydm\_get\_power\_trim\_offset\_8198f、phydm\_get\_power\_trim\_offset\_8192f、phydm\_get\_power\_trim\_offset\_8710b、phydm\_get\_power\_trim\_offset\_8822b、phydm\_get\_power\_trim\_offset\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6402](0xf6402.c) | `phydm_get_pa_bias_offset` | 实现 phydm\_get\_pa\_bias\_offset：查询、读取或获取所需数据；调用 phydm\_get\_pa\_bias\_offset\_8822b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6414](0xf6414.c) | `phydm_get_thermal_offset` | 实现 phydm\_get\_thermal\_offset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x3fa8、0x401b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf642e](0xf642e.c) | `phydm_get_multi_thermal_offset` | 实现 phydm\_get\_multi\_thermal\_offset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x3fa8、0x401c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf644c](0xf644c.c) | `phydm_do_kfree` | 实现 phydm\_do\_kfree：处理相关业务逻辑；调用 printk、phydm\_set\_kfree\_to\_rf、phydm\_set\_kfree\_to\_rf\_8192f、phydm\_clear\_kfree\_to\_rf，使用字符串 "%s%sRTW: \[RF\] \[kfree\] PwrTrim-&gt;gain\[%d\]\[%d\]=0…"，并访问全局量 LAB\_000f64d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf6770](0xf6770.c) | `phydm_config_new_kfree` | 实现 phydm\_config\_new\_kfree：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_do\_new\_kfree，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s: reg\_rf\_kfree\_enable…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf67f4](0xf67f4.c) | `phydm_config_kfree` | 实现 phydm\_config\_kfree：处理相关业务逻辑；调用 printk、phy\_ConfigKFree、phydm\_do\_kfree，使用字符串 "%s%sRTW: \[RF\] ===&gt;\[kfree\] phy\_ConfigKFree() "，并访问全局量 LAB\_000f6822，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf6954](0xf6954.c) | `phydm_set_lna_trim_offset` | 实现 phydm\_set\_lna\_trim\_offset：设置、写入或发送数据；调用 phydm\_set\_lna\_trim\_offset\_8197g，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6968](0xf6968.c) | `_sqrt` | 实现 \_sqrt：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf69f6](0xf69f6.c) | `halrf_get_psd_data` | 实现 halrf\_get\_psd\_data：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、ODM\_delay\_us，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6ac2](0xf6ac2.c) | `halrf_psd` | 实现 halrf\_psd：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、halrf\_get\_psd\_data、CARRY4、phydm\_division64，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6be2](0xf6be2.c) | `backup_bb_register` | 实现 backup\_bb\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6c10](0xf6c10.c) | `restore_bb_register` | 实现 restore\_bb\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6c3e](0xf6c3e.c) | `_halrf_psd_iqk_init` | 实现 \_halrf\_psd\_iqk\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，操作全局量 DAT\_00180018，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6d5c](0xf6d5c.c) | `_halrf_iqk_psd_init_8723f` | 实现 \_halrf\_iqk\_psd\_init\_8723f：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf703a](0xf703a.c) | `_halrf_psd_iqk_init_8814c` | 实现 \_halrf\_psd\_iqk\_init\_8814c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0xf70bc](0xf70bc.c) | `halrf_get_iqk_psd_data` | 实现 halrf\_get\_iqk\_psd\_data：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、ODM\_delay\_us、CARRY4，操作全局量 DAT\_001a0001、DAT\_001b0001，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf72b8](0xf72b8.c) | `halrf_iqk_psd` | 实现 halrf\_iqk\_psd：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、halrf\_get\_iqk\_psd\_data、phydm\_division64、CARRY4，操作全局量 LAB\_000f72ea、LAB\_000f7366，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf746c](0xf746c.c) | `halrf_psd_init` | 实现 halrf\_psd\_init：初始化、分配或创建对象并建立所需关联；调用 memset、memcpy、odm\_move\_memory、halrf\_psd、backup\_bb\_register，操作全局量 DAT\_00123f5c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf75fc](0xf75fc.c) | `halrf_psd_query` | 实现 halrf\_psd\_query：查询、读取或获取所需数据；调用 odm\_move\_memory，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf761a](0xf761a.c) | `halrf_psd_init_query` | 实现 halrf\_psd\_init\_query：查询、读取或获取所需数据；调用 halrf\_psd、odm\_move\_memory，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7670](0xf7670.c) | `FUN_000f7670` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、t，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s (cond1, cond2, cond3…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7850](0xf7850.c) | `odm_read_and_config_mp_8821c_agc_tab` | 实现 odm\_read\_and\_config\_mp\_8821c\_agc\_tab：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_agc\_8821c、FUN\_000f7670，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf79d0](0xf79d0.c) | `odm_get_version_mp_8821c_agc_tab` | 直接返回常量 0x40。 | 已注释 | — |
| [0xf79d4](0xf79d4.c) | `odm_read_and_config_mp_8821c_agc_tab_diff` | 实现 odm\_read\_and\_config\_mp\_8821c\_agc\_tab\_diff：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_agc\_8821c、FUN\_000f7670，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7b64](0xf7b64.c) | `odm_get_version_mp_8821c_agc_tab_diff` | 直接返回常量 0x40。 | 已注释 | — |
| [0xf7b68](0xf7b68.c) | `odm_read_and_config_mp_8821c_phy_reg` | 实现 odm\_read\_and\_config\_mp\_8821c\_phy\_reg：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_8821c、FUN\_000f7670，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7cec](0xf7cec.c) | `odm_get_version_mp_8821c_phy_reg` | 直接返回常量 0x40。 | 已注释 | — |
| [0xf7cf0](0xf7cf0.c) | `odm_read_and_config_mp_8821c_phy_reg_mp` | 实现 odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_mp：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_8821c、FUN\_000f7670，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7e80](0xf7e80.c) | `odm_get_version_mp_8821c_phy_reg_mp` | 直接返回常量 0x40。 | 已注释 | — |
| [0xf7e84](0xf7e84.c) | `odm_read_and_config_mp_8821c_phy_reg_pg` | 实现 odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_pg：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_reg\_pg\_8821c，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7efc](0xf7efc.c) | `odm_read_and_config_mp_8821c_phy_reg_pg_type0x28` | 实现 odm\_read\_and\_config\_mp\_8821c\_phy\_reg\_pg\_type0x28：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_reg\_pg\_8821c，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7f74](0xf7f74.c) | `odm_read_and_config_mp_8821c_mac_reg` | 实现 odm\_read\_and\_config\_mp\_8821c\_mac\_reg：查询、读取或获取所需数据；调用 printk、odm\_config\_mac\_8821c、s、t，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf82d8](0xf82d8.c) | `odm_get_version_mp_8821c_mac_reg` | 直接返回常量 0x40。 | 已注释 | — |
| [0xf82dc](0xf82dc.c) | `phydm_igi_toggle_8821c` | 实现 phydm\_igi\_toggle\_8821c：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0xf830a](0xf830a.c) | `phydm_cck_rssi_8821c` | 实现 phydm\_cck\_rssi\_8821c：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x20d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf835a](0xf835a.c) | `phydm_rfe_8821c` | 直接返回常量 1。 | 已注释 | — |
| [0xf835e](0xf835e.c) | `phydm_ccapar_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf8360](0xf8360.c) | `phydm_ccapar_by_bw_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf8362](0xf8362.c) | `phydm_ccapar_by_rxpath_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf8364](0xf8364.c) | `phydm_rxdfirpar_by_bw_8821c` | 实现 phydm\_rxdfirpar\_by\_bw\_8821c：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8430](0xf8430.c) | `phydm_init_hw_info_by_rfe_type_8821c` | 实现 phydm\_init\_hw\_info\_by\_rfe\_type\_8821c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg、odm\_cmn\_info\_init、printk、type、set，使用字符串 "%s%sRTW: \[PHYDM\] %s: RFE type (%d), rf set (%…"，并访问全局量 LAB\_000f845a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf85ce](0xf85ce.c) | `phydm_set_gnt_state_8821c` | 实现 phydm\_set\_gnt\_state\_8821c：设置、写入或发送数据；调用 odm\_set\_bb\_reg、ODM\_delay\_us，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8624](0xf8624.c) | `phydm_dynamic_spur_det_eliminate_8821c` | 实现 phydm\_dynamic\_spur\_det\_eliminate\_8821c：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_nbi\_enable、printk、phydm\_stop\_ic\_trx、ODM\_delay\_us，使用字符串 "%s%sRTW: \[PHYDM\] Not support dym spur det "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf8904](0xf8904.c) | `config_phydm_read_rf_reg_8821c` | 实现 config\_phydm\_read\_rf\_reg\_8821c：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk、path，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: RF-%d 0x%x = 0x%x, bit…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf89b0](0xf89b0.c) | `config_phydm_write_rf_reg_8821c` | 实现 config\_phydm\_write\_rf\_reg\_8821c：设置、写入或发送数据；调用 config\_phydm\_read\_rf\_reg\_8821c、printk、odm\_set\_bb\_reg、x、ODM\_delay\_us，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: Write fail, RF is disa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf8b14](0xf8b14.c) | `config_phydm_write_txagc_8821c` | 实现 config\_phydm\_write\_txagc\_8821c：设置、写入或发送数据；调用 odm\_set\_bb\_reg、printk、x、path，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: path-%d rate index 0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf8c00](0xf8c00.c) | `config_phydm_read_txagc_8821c` | 实现 config\_phydm\_read\_txagc\_8821c：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg、printk、path，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: path-%d rate index 0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf8ce4](0xf8ce4.c) | `phydm_write_txagc_1byte_8821c` | 实现 phydm\_write\_txagc\_1byte\_8821c：设置、写入或发送数据；调用 config\_phydm\_read\_txagc\_8821c、odm\_set\_bb\_reg、printk、x、path，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: path-%d rate index 0x%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf8de0](0xf8de0.c) | `config_phydm_switch_channel_8821c` | 实现 config\_phydm\_switch\_channel\_8821c：处理相关业务逻辑；调用 printk、config\_phydm\_read\_rf\_reg\_8821c、odm\_set\_bb\_reg、band、channel，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]====================&gt; "，并访问全局量 LAB\_000f8f12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf932c](0xf932c.c) | `config_phydm_switch_bandwidth_8821c` | 实现 config\_phydm\_switch\_bandwidth\_8821c：处理相关业务逻辑；调用 config\_phydm\_read\_rf\_reg\_8821c、odm\_get\_bb\_reg、odm\_set\_bb\_reg、printk、bandwidth，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: Fail to switch bandwid…"，并访问全局量 LAB\_000f9360，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf9780](0xf9780.c) | `config_phydm_trx_mode_8821c` | 直接返回常量 1。 | 已注释 | — |
| [0xf9784](0xf9784.c) | `config_phydm_parameter_init_8821c` | 实现 config\_phydm\_parameter\_init\_8821c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg、printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]: Pre setting: disable O…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf989c](0xf989c.c) | `config_phydm_switch_rf_set_8821c` | 实现 config\_phydm\_switch\_rf\_set\_8821c：设置、写入或发送数据；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg、odm\_config\_bb\_with\_header\_file，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf99e0](0xf99e0.c) | `config_phydm_switch_band_8821c` | 实现 config\_phydm\_switch\_band\_8821c：处理相关业务逻辑；调用 printk、config\_phydm\_read\_rf\_reg\_8821c、odm\_set\_bb\_reg、config\_phydm\_switch\_rf\_set\_8821c、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]======================&gt; "，并访问全局量 LAB\_000f9c18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9c80](0xf9c80.c) | `config_phydm_switch_channel_bw_8821c` | 实现 config\_phydm\_switch\_channel\_bw\_8821c：处理相关业务逻辑；调用 config\_phydm\_switch\_band\_8821c、config\_phydm\_switch\_channel\_8821c、config\_phydm\_switch\_bandwidth\_8821c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9cb2](0xf9cb2.c) | `config_phydm_set_ant_path` | 实现 config\_phydm\_set\_ant\_path：设置、写入或发送数据；调用 config\_phydm\_switch\_rf\_set\_8821c、phydm\_set\_gnt\_state\_8821c、odm\_set\_bb\_reg，操作全局量 LAB\_000f9d3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9d82](0xf9d82.c) | `query_phydm_trx_capability_8821c` | 查询 phydm\_trx\_capability\_8821c。 | 已注释 | — |
| [0xf9dcc](0xf9dcc.c) | `query_phydm_stbc_capability_8821c` | 查询 phydm\_stbc\_capability\_8821c。 | 已注释 | — |
| [0xf9e1c](0xf9e1c.c) | `query_phydm_ldpc_capability_8821c` | 查询 phydm\_ldpc\_capability\_8821c。 | 已注释 | — |
| [0xf9e6c](0xf9e6c.c) | `query_phydm_txbf_parameters_8821c` | 查询 phydm\_txbf\_parameters\_8821c。 | 已注释 | — |
| [0xf9ebc](0xf9ebc.c) | `query_phydm_txbf_capability_8821c` | 查询 phydm\_txbf\_capability\_8821c。 | 已注释 | — |
| [0xf9f14](0xf9f14.c) | `query_phydm_default_rf_set_8821c` | 查询 phydm\_default\_rf\_set\_8821c。 | 已注释 | — |
| [0xf9f1a](0xf9f1a.c) | `query_phydm_current_rf_set_8821c` | 查询 phydm\_current\_rf\_set\_8821c。 | 已注释 | — |
| [0xf9f20](0xf9f20.c) | `query_phydm_rfetype_8821c` | 查询 phydm\_rfetype\_8821c。 | 已注释 | — |
| [0xf9f26](0xf9f26.c) | `query_phydm_current_ant_num_8821c` | 查询 phydm\_current\_ant\_num\_8821c。 | 已注释 | — |
| [0xf9f62](0xf9f62.c) | `query_phydm_ant_num_map_8821c` | 查询 phydm\_ant\_num\_map\_8821c。 | 已注释 | — |
| [0xf9fd0](0xf9fd0.c) | `odm_config_rf_reg_8821c` | 实现 odm\_config\_rf\_reg\_8821c：处理相关业务逻辑；调用 ODM\_sleep\_ms、ODM\_sleep\_us、odm\_set\_rf\_reg、ODM\_delay\_us、phydm\_set\_reg\_by\_fw，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa090](0xfa090.c) | `odm_config_rf_radio_a_8821c` | 实现 odm\_config\_rf\_radio\_a\_8821c：处理相关业务逻辑；调用 odm\_config\_rf\_reg\_8821c、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; odm\_config\_rf\_with\_head…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa0de](0xfa0de.c) | `odm_config_mac_8821c` | 实现 odm\_config\_mac\_8821c：处理相关业务逻辑；调用 odm\_write\_1byte、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_mac: \[MAC\_REG\] %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa142](0xfa142.c) | `odm_update_agc_big_jump_lmt_8821c` | 实现 odm\_update\_agc\_big\_jump\_lmt\_8821c：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; \[AGC\_TAB\] big\_jump\_lmt …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa1e6](0xfa1e6.c) | `odm_config_bb_agc_8821c` | 实现 odm\_config\_bb\_agc\_8821c：处理相关业务逻辑；调用 odm\_update\_agc\_big\_jump\_lmt\_8821c、odm\_set\_bb\_reg、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_bb: \[AGC\_TAB\] %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa25e](0xfa25e.c) | `odm_config_bb_phy_reg_pg_8821c` | 实现 odm\_config\_bb\_phy\_reg\_pg\_8821c：处理相关业务逻辑；调用 phy\_store\_tx\_power\_by\_rate、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; odm\_config\_bb\_with\_head…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfa2b2](0xfa2b2.c) | `odm_config_bb_phy_8821c` | 实现 odm\_config\_bb\_phy\_8821c：处理相关业务逻辑；调用 ODM\_sleep\_ms、ODM\_delay\_ms、ODM\_delay\_us、odm\_set\_bb\_reg、phydm\_set\_reg\_by\_fw，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_bb: \[PHY\_REG\] %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa3a4](0xfa3a4.c) | `odm_config_bb_txpwr_lmt_8821c_ex` | 将调用转交给 phy\_set\_tx\_power\_limit\_ex，不传入参数。 | 已注释 | — |
| [0xfa3c8](0xfa3c8.c) | `odm_config_bb_txpwr_lmt_8821c` | 将调用转交给 phy\_set\_tx\_power\_limit，不传入参数。 | 已注释 | — |
| [0xfa3e4](0xfa3e4.c) | `phydm_dynamic_switch_htstf_agc_8821c` | 实现 phydm\_dynamic\_switch\_htstf\_agc\_8821c：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa454](0xfa454.c) | `phydm_hwsetting_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfa458](0xfa458.c) | `odm_read_and_config_mp_8821c_radioa` | 实现 odm\_read\_and\_config\_mp\_8821c\_radioa：查询、读取或获取所需数据；调用 printk、odm\_config\_rf\_radio\_a\_8821c、s、t，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa7bc](0xfa7bc.c) | `odm_get_version_mp_8821c_radioa` | 直接返回常量 0x40。 | 已注释 | — |
| [0xfa7c0](0xfa7c0.c) | `odm_read_and_config_mp_8821c_txpowertrack` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpowertrack：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa8de](0xfa8de.c) | `odm_read_and_config_mp_8821c_txpowertrack_type0x20` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpowertrack\_type0x20：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa9fc](0xfa9fc.c) | `odm_read_and_config_mp_8821c_txpowertrack_type0x28` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpowertrack\_type0x28：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfab1a](0xfab1a.c) | `odm_read_and_config_mp_8821c_txpwr_lmt` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpwr\_lmt：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_txpwr\_lmt\_8821c\_ex，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfab98](0xfab98.c) | `odm_read_and_config_mp_8821c_txpwr_lmt_fccsar` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpwr\_lmt\_fccsar：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_txpwr\_lmt\_8821c\_ex，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfac14](0xfac14.c) | `odm_read_and_config_mp_8821c_txpwr_lmt_icsar` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpwr\_lmt\_icsar：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_txpwr\_lmt\_8821c\_ex，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfac90](0xfac90.c) | `odm_read_and_config_mp_8821c_txpwr_lmt_lowpower` | 实现 odm\_read\_and\_config\_mp\_8821c\_txpwr\_lmt\_lowpower：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_txpwr\_lmt\_8821c\_ex，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfad0c](0xfad0c.c) | `get_delta_swing_table_8821c` | 实现 get\_delta\_swing\_table\_8821c：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2bcb、0x2be9、0x2c07。 | 已确认（静态）、重点复核 | — |
| [0xfadba](0xfadba.c) | `halrf_rf_lna_setting_8821c` | 实现 halrf\_rf\_lna\_setting\_8821c：处理相关业务逻辑；调用 odm\_set\_rf\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfaf40](0xfaf40.c) | `get_mix_mode_tx_agc_bbs_wing_offset_8821c` | 读取 mix\_mode\_tx\_agc\_bbs\_wing\_offset\_8821c。 | 已注释 | — |
| [0xfb094](0xfb094.c) | `odm_tx_pwr_track_set_pwr8821c` | 实现 odm\_tx\_pwr\_track\_set\_pwr8821c：设置、写入或发送数据；调用 hw\_rate\_to\_m\_rate、mpt\_to\_mgnt\_rate、printk、odm\_get\_tx\_power\_index、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] Call:%s tx\_rate=0x%X "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb32a](0xfb32a.c) | `aac_check_8821c` | 实现 aac\_check\_8821c：检查条件或比较数据并返回判断结果；调用 printk、odm\_get\_rf\_reg、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[LCK\]AAC check for 8821c "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb3ac](0xfb3ac.c) | `_phy_aac_calibrate_8821c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfb3ae](0xfb3ae.c) | `phy_lck_done_8821c` | 实现 phy\_lck\_done\_8821c：处理相关业务逻辑；调用 odm\_get\_rf\_reg，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfb3c4](0xfb3c4.c) | `_phy_lc_calibrate_8821c` | 实现 \_phy\_lc\_calibrate\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte、odm\_write\_4byte、odm\_set\_rf\_reg、odm\_get\_rf\_reg、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[RF\] \[LCK\]LCK end!!!!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb4b6](0xfb4b6.c) | `phy_lc_calibrate_8821c` | 将调用转交给 \_phy\_lc\_calibrate\_8821c，不传入参数。 | 已注释 | — |
| [0xfb4be](0xfb4be.c) | `configure_txpower_track_8821c` | 实现 configure\_txpower\_track\_8821c：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb500](0xfb500.c) | `phy_set_rf_path_switch_8821c` | 将调用转交给 config\_phydm\_set\_ant\_path。 | 已注释 | — |
| [0xfb510](0xfb510.c) | `_phy_query_rf_path_switch_8821c` | 实现 \_phy\_query\_rf\_path\_switch\_8821c：查询、读取或获取所需数据；调用 ODM\_delay\_ms、query\_phydm\_current\_ant\_num\_8821c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfb534](0xfb534.c) | `phy_query_rf_path_switch_8821c` | 将调用转交给 \_phy\_query\_rf\_path\_switch\_8821c，不传入参数。 | 已注释 | — |
| [0xfb53c](0xfb53c.c) | `do_iqk_8821c` | 实现 do\_iqk\_8821c：处理相关业务逻辑；调用 halrf\_segment\_iqk\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb554](0xfb554.c) | `_iqk_check_nctl_done_8821c` | 实现 \_iqk\_check\_nctl\_done\_8821c：检查条件或比较数据并返回判断结果；调用 odm\_get\_rf\_reg、odm\_get\_bb\_reg、odm\_set\_rf\_reg、odm\_read\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]IQK\_CMD =0x%x, delay\_count…"，并访问全局量 LAB\_000fb5b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfb77c](0xfb77c.c) | `phydm_get_read_counter_8821c` | 实现 phydm\_get\_read\_counter\_8821c：查询、读取或获取所需数据；调用 odm\_get\_rf\_reg、ODM\_delay\_us、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]counter = %d "，并访问全局量 UNK\_000abcde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfb810](0xfb810.c) | `_iqk_check_coex_status` | 实现 \_iqk\_check\_coex\_status：检查条件或比较数据并返回判断结果；调用 odm\_set\_bb\_reg、odm\_read\_1byte、printk、ODM\_delay\_us、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[RF\] \[IQK\]check 0x49c\[0\] = 0x%x befo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb9e4](0xfb9e4.c) | `_iqk_indirect_read_reg` | 实现 \_iqk\_indirect\_read\_reg：查询、读取或获取所需数据；调用 odm\_write\_4byte、odm\_read\_1byte、odm\_read\_4byte，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfba2e](0xfba2e.c) | `_iqk_indirect_write_reg` | 实现 \_iqk\_indirect\_write\_reg：设置、写入或发送数据；调用 odm\_write\_4byte、odm\_read\_1byte、\_iqk\_indirect\_read\_reg，操作全局量 LAB\_000fba5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfbb08](0xfbb08.c) | `_iqk_set_gnt_wl_high` | 实现 \_iqk\_set\_gnt\_wl\_high：设置、写入或发送数据；调用 \_iqk\_indirect\_write\_reg。 | 已确认（静态）、重点复核 | — |
| [0xfbb28](0xfbb28.c) | `_iqk_set_gnt_bt_low` | 实现 \_iqk\_set\_gnt\_bt\_low：设置、写入或发送数据；调用 \_iqk\_indirect\_write\_reg。 | 已确认（静态）、重点复核 | — |
| [0xfbb48](0xfbb48.c) | `_iqk_set_gnt_wl_gnt_bt` | 实现 \_iqk\_set\_gnt\_wl\_gnt\_bt：设置、写入或发送数据；调用 \_iqk\_indirect\_write\_reg、\_iqk\_set\_gnt\_wl\_high、\_iqk\_set\_gnt\_bt\_low，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbb70](0xfbb70.c) | `_iqk_fail_count_8821c` | 实现 \_iqk\_fail\_count\_8821c：检查条件或比较数据并返回判断结果；调用 odm\_get\_rf\_reg、odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]All/Fail = %d %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfbc06](0xfbc06.c) | `_iqk_fill_iqk_report_8821c` | 实现 \_iqk\_fill\_iqk\_report\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_set\_bb\_reg、odm\_read\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\] 0x1be8 = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbcae](0xfbcae.c) | `_iqk_iqk_fail_report_8821c` | 实现 \_iqk\_iqk\_fail\_report\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\] please check S%d RXIQK "，并访问全局量 LAB\_000fbcda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfbd3c](0xfbd3c.c) | `_iqk_backup_mac_bb_8821c` | 实现 \_iqk\_backup\_mac\_bb\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbd86](0xfbd86.c) | `_iqk_backup_rf_8821c` | 实现 \_iqk\_backup\_rf\_8821c：处理相关业务逻辑；调用 odm\_get\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbdba](0xfbdba.c) | `_iqk_agc_bnd_int_8821c` | 实现 \_iqk\_agc\_bnd\_int\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte。 | 已确认（静态）、重点复核 | — |
| [0xfbe00](0xfbe00.c) | `_iqk_bb_reset_8821c` | 实现 \_iqk\_bb\_reset\_8821c：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_set\_bb\_reg、odm\_write\_4byte、odm\_get\_bb\_reg、ODM\_sleep\_ms，使用字符串 "%s%sRTW: \[RF\] \[IQK\]BBreset!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfbf08](0xfbf08.c) | `_iqk_afe_setting_8821c` | 实现 \_iqk\_afe\_setting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、\_iqk\_bb\_reset\_8821c、odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfbfc6](0xfbfc6.c) | `_iqk_restore_mac_bb_8821c` | 实现 \_iqk\_restore\_mac\_bb\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc010](0xfc010.c) | `_iqk_restore_rf_8821c` | 实现 \_iqk\_restore\_rf\_8821c：处理相关业务逻辑；调用 odm\_set\_rf\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc0a6](0xfc0a6.c) | `_iqk_backup_iqk_8821c` | 实现 \_iqk\_backup\_iqk\_8821c：处理相关业务逻辑；调用 odm\_get\_rf\_reg、phydm\_get\_iqk\_cfir，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc186](0xfc186.c) | `_iqk_reload_iqk_setting_8821c` | 实现 \_iqk\_reload\_iqk\_setting\_8821c：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc2e6](0xfc2e6.c) | `_iqk_reload_iqk_8821c` | 实现 \_iqk\_reload\_iqk\_8821c：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_rf\_reg、\_iqk\_reload\_iqk\_setting\_8821c、\_iqk\_fill\_iqk\_report\_8821c、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]reload IQK result before!!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc394](0xfc394.c) | `_iqk_rfe_setting_8821c` | 实现 \_iqk\_rfe\_setting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]external PA off!!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc450](0xfc450.c) | `_iqk_rfsetting_8821c` | 实现 \_iqk\_rfsetting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_get\_rf\_reg、odm\_set\_rf\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc666](0xfc666.c) | `_iqk_configure_macbb_8821c` | 实现 \_iqk\_configure\_macbb\_8821c：处理相关业务逻辑；调用 odm\_write\_1byte、odm\_set\_bb\_reg、odm\_write\_4byte。 | 已确认（静态）、重点复核 | — |
| [0xfc6fe](0xfc6fe.c) | `_iqk_lok_setting_8821c` | 实现 \_iqk\_lok\_setting\_8821c：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_write\_4byte、odm\_write\_1byte、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\] In the BTG "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc92c](0xfc92c.c) | `_iqk_txk_setting_8821c` | 实现 \_iqk\_txk\_setting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_set\_rf\_reg、odm\_write\_1byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfca82](0xfca82.c) | `_iqk_rxk1setting_8821c` | 实现 \_iqk\_rxk1setting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_write\_1byte、odm\_set\_rf\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfcc2c](0xfcc2c.c) | `_iqk_rxk2setting_8821c` | 实现 \_iqk\_rxk2setting\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_write\_1byte、odm\_set\_rf\_reg，操作全局量 DAT\_001b6274、DAT\_00051060，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfce4c](0xfce4c.c) | `_iqk_check_cal_8821c` | 实现 \_iqk\_check\_cal\_8821c：检查条件或比较数据并返回判断结果；调用 odm\_read\_4byte、odm\_get\_bb\_reg、ODM\_delay\_us、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]IQK timeout!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfced8](0xfced8.c) | `_iqk_rx_iqk_gain_search_fail_8821c` | 实现 \_iqk\_rx\_iqk\_gain\_search\_fail\_8821c：查询、读取或获取所需数据；调用 builtin\_strncpy、odm\_write\_4byte、printk、\_iqk\_set\_gnt\_wl\_gnt\_bt、\_iqk\_check\_cal\_8821c，使用字符串 "\\t\\x12\\x1b$"，并访问全局量 DAT\_001b6274，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd1ec](0xfd1ec.c) | `_iqk_rxk2setting_by_toneindex_8821c` | 实现 \_iqk\_rxk2setting\_by\_toneindex\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_write\_1byte、odm\_set\_rf\_reg、odm\_read\_4byte，操作全局量 DAT\_001b6274、DAT\_00051060，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd426](0xfd426.c) | `_iqk_rx_iqk_gain_search_fail_by_toneindex_8821c` | 实现 \_iqk\_rx\_iqk\_gain\_search\_fail\_by\_toneindex\_8821c：查询、读取或获取所需数据；调用 \_iqk\_rxk2setting\_by\_toneindex\_8821c、odm\_write\_4byte、\_iqk\_set\_gnt\_wl\_gnt\_bt、\_iqk\_check\_cal\_8821c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd48a](0xfd48a.c) | `_lok_one_shot_8821c` | 实现 \_lok\_one\_shot\_8821c：处理相关业务逻辑；调用 printk、\_iqk\_set\_gnt\_wl\_gnt\_bt、odm\_write\_4byte、ODM\_delay\_us、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\]==========S%d LOK ========…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd648](0xfd648.c) | `_iqk_one_shot_8821c` | 实现 \_iqk\_one\_shot\_8821c：处理相关业务逻辑；调用 printk、\_iqk\_set\_gnt\_wl\_gnt\_bt、odm\_write\_4byte、odm\_get\_rf\_reg、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\]============ S%d WBTXIQK =…"，并访问全局量 LAB\_000fdaa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdb6c](0xfdb6c.c) | `_iqk_rxiqkbystep_8821c` | 实现 \_iqk\_rxiqkbystep\_8821c：处理相关业务逻辑；调用 \_iqk\_rxk1setting\_8821c、\_iqk\_rx\_iqk\_gain\_search\_fail\_8821c、halrf\_iqk\_xym\_read、\_iqk\_rxk2setting\_8821c、\_iqk\_one\_shot\_8821c，操作全局量 LAB\_000fdbce、LAB\_000fdc8c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfdd10](0xfdd10.c) | `_iqk_iqk_by_path_8821c` | 实现 \_iqk\_iqk\_by\_path\_8821c：处理相关业务逻辑；调用 \_iqk\_txk\_setting\_8821c、\_iqk\_one\_shot\_8821c、printk、halrf\_iqk\_xym\_read、\_iqk\_rxiqkbystep\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\]KFail = 0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe0e6](0xfe0e6.c) | `_iqk_start_iqk_8821c` | 实现 \_iqk\_start\_iqk\_8821c：初始化、分配或创建对象并建立所需关联；调用 odm\_write\_4byte、odm\_get\_rf\_reg、odm\_set\_rf\_reg、printk、\_iqk\_iqk\_by\_path\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\]==&gt; RF0x1 = 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe1b8](0xfe1b8.c) | `_iq_calibrate_8821c_init` | 实现 \_iq\_calibrate\_8821c\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]=====&gt;PHY\_IQCalibrate\_8821…"，并访问全局量 DAT\_001b6279，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe286](0xfe286.c) | `_txgapk_txpower_compare_8821c` | 实现 \_txgapk\_txpower\_compare\_8821c：检查条件或比较数据并返回判断结果；调用 \_\_aeabi\_uidiv、printk，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] temp =%d, pwr\_delta =%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe3e0](0xfe3e0.c) | `_txgapk_txgap_compenstion_8821c` | 实现 \_txgapk\_txgap\_compenstion\_8821c：处理相关业务逻辑；操作全局量 LAB\_000fe3fc、LAB\_000fe40e，根据条件分支处理，读写参数对象字段，使用常量 0xffffc。 | 已确认（静态）、重点复核 | — |
| [0xfe434](0xfe434.c) | `_txgapk_backup_8821c` | 实现 \_txgapk\_backup\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe458](0xfe458.c) | `_txgapk_get_rf_tx_index_8821c` | 实现 \_txgapk\_get\_rf\_tx\_index\_8821c：查询、读取或获取所需数据；调用 odm\_get\_rf\_reg、odm\_set\_rf\_reg、ODM\_delay\_us、printk，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\](2) txgain\_index =0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe51e](0xfe51e.c) | `_txgapk_restore_8821c` | 实现 \_txgapk\_restore\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe542](0xfe542.c) | `_txgapk_setting_8821c` | 实现 \_txgapk\_setting\_8821c：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_write\_4byte、odm\_write\_1byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\](1) txgap calibration sett…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe6cc](0xfe6cc.c) | `_txgapk_one_shot_8821c` | 实现 \_txgapk\_one\_shot\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte、odm\_write\_1byte、odm\_set\_bb\_reg、odm\_set\_rf\_reg、odm\_write\_4byte，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] (3)txgapktimeout,delay…"，并访问全局量 LAB\_000fe7d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe8c4](0xfe8c4.c) | `_phy_txgapk_calibrate_8821c` | 实现 \_phy\_txgapk\_calibrate\_8821c：处理相关业务逻辑；调用 printk、\_txgapk\_backup\_8821c、phydm\_clear\_kfree\_to\_rf、\_txgapk\_get\_rf\_tx\_index\_8821c、\_txgapk\_setting\_8821c，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] (1) \*dm-&gt;band\_width = …"，并访问全局量 DAT\_001c92f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfee30](0xfee30.c) | `_dpk_toggle_rxagc` | 实现 \_dpk\_toggle\_rxagc：处理相关业务逻辑；调用 odm\_read\_4byte、odm\_set\_bb\_reg、ODM\_delay\_us、odm\_write\_4byte。 | 已确认（静态）、重点复核 | — |
| [0xfee82](0xfee82.c) | `_dpk_set_gain_scaling` | 实现 \_dpk\_set\_gain\_scaling：设置、写入或发送数据；调用 odm\_read\_4byte、odm\_write\_4byte、\_\_aeabi\_uidiv、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\] reg\_1bfc =0x%x, lut\_pw =0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfefdc](0xfefdc.c) | `_dpk_set_dpk_pa_scan` | 实现 \_dpk\_set\_dpk\_pa\_scan：解析输入并执行相应处理流程；调用 odm\_read\_4byte、odm\_write\_4byte、odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "s, %d/%d in %u ms "，并访问全局量 LAB\_000ff24e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff29a](0xff29a.c) | `_dpk_disable_bb_dynamic_pwr_threshold` | 实现 \_dpk\_disable\_bb\_dynamic\_pwr\_threshold：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、odm\_read\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] set 0x1c74 = 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff2fc](0xff2fc.c) | `_dpk_set_dpk_sram_to_10_8821c` | 实现 \_dpk\_set\_dpk\_sram\_to\_10\_8821c：设置、写入或发送数据；调用 odm\_read\_4byte、odm\_write\_4byte，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff382](0xff382.c) | `_dpk_set_bbtxagc_8821c` | 实现 \_dpk\_set\_bbtxagc\_8821c：设置、写入或发送数据；调用 phydm\_write\_txagc\_1byte\_8821c、config\_phydm\_read\_txagc\_8821c，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff3b2](0xff3b2.c) | `_dpk_get_txagcindpk_8821c` | 实现 \_dpk\_get\_txagcindpk\_8821c：查询、读取或获取所需数据；调用 odm\_read\_4byte、odm\_set\_bb\_reg、odm\_get\_bb\_reg、odm\_write\_4byte。 | 已确认（静态）、重点复核 | — |
| [0xff424](0xff424.c) | `_dpk_ampmcurce_8821c` | 实现 \_dpk\_ampmcurce\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte、printk、odm\_write\_4byte，使用字符串 "%s%sRTW: \[RF\] \[DPK\] 0x1bcc = 0x%x, 0x1bb8 =0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff5ce](0xff5ce.c) | `_dpk_readsram_8821c` | 实现 \_dpk\_readsram\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、printk、odm\_read\_4byte、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[RF\] \[DPK\] SRAM value!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff728](0xff728.c) | `_dpk_restore_8821c` | 实现 \_dpk\_restore\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte。 | 已确认（静态）、重点复核 | — |
| [0xff8f6](0xff8f6.c) | `_dpk_clear_sram_8821c` | 实现 \_dpk\_clear\_sram\_8821c：清理、释放相关资源或注销对象；调用 odm\_write\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\]==========write pwsf and c…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xffbc4](0xffbc4.c) | `_dpk_setting_8821c` | 实现 \_dpk\_setting\_8821c：处理相关业务逻辑；调用 printk、odm\_write\_4byte、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\]==========Start the DPD se…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xffdd0](0xffdd0.c) | `_dpk_dynamic_bias_8821c` | 实现 \_dpk\_dynamic\_bias\_8821c：处理相关业务逻辑；调用 odm\_get\_rf\_reg、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\]Set DynamicBias 0xdf=0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xffec2](0xffec2.c) | `_dpk_boundary_selection_8821c` | 实现 \_dpk\_boundary\_selection\_8821c：处理相关业务逻辑；调用 printk、odm\_get\_rf\_reg、odm\_set\_rf\_reg、odm\_write\_4byte，使用字符串 "%s%sRTW: \[RF\] \[DPK\]Start the DPD boundary sel…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfffe0](0xfffe0.c) | `_dpk_get_dpk_tx_agc_8821c` | 实现 \_dpk\_get\_dpk\_tx\_agc\_8821c：查询、读取或获取所需数据；调用 odm\_write\_4byte、odm\_set\_rf\_reg、odm\_set\_bb\_reg、\_dpk\_set\_bbtxagc\_8821c、\_dpk\_get\_txagcindpk\_8821c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10014a](0x10014a.c) | `_dpk_enable_dpk_8821c` | 实现 \_dpk\_enable\_dpk\_8821c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_rf\_reg、\_dpk\_set\_dpk\_pa\_scan、ODM\_delay\_us、odm\_set\_bb\_reg、odm\_write\_4byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100228](0x100228.c) | `_dpk_enable_dpd_8821c` | 实现 \_dpk\_enable\_dpd\_8821c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg、odm\_write\_4byte、odm\_get\_rf\_reg、odm\_set\_rf\_reg、ODM\_delay\_us，使用字符串 "%s%sRTW: \[RF\] \[DPK\](4)0x1b08 =%x, 0x1bc8 = 0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1003a6](0x1003a6.c) | `_phy_dpd_calibrate_8821c` | 实现 \_phy\_dpd\_calibrate\_8821c：处理相关业务逻辑；调用 memcpy、odm\_get\_bb\_reg、\_iqk\_reload\_iqk\_8821c、printk、\_iqk\_backup\_mac\_bb\_8821c，使用字符串 "%s%sRTW: \[RF\] \[DPK\]==========DPK strat!!!!!==…"，并访问全局量 DAT\_00136c64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1007f8](0x1007f8.c) | `_iqk_tximr_selfcheck_8821c` | 实现 \_iqk\_tximr\_selfcheck\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_read\_4byte、odm\_write\_1byte、ODM\_delay\_us、halrf\_psd\_log2base，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100a40](0x100a40.c) | `_iqk_rximr_selfcheck_8821c` | 实现 \_iqk\_rximr\_selfcheck\_8821c：处理相关业务逻辑；调用 odm\_write\_4byte、odm\_read\_4byte、odm\_write\_1byte、ODM\_delay\_us、halrf\_psd\_log2base，按多分支选择处理路径，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100d3a](0x100d3a.c) | `_iqk_start_imr_test_8821c` | 实现 \_iqk\_start\_imr\_test\_8821c：初始化、分配或创建对象并建立所需关联；调用 \_iqk\_txk\_setting\_8821c、\_iqk\_one\_shot\_8821c、\_iqk\_tximr\_selfcheck\_8821c、printk、\_iqk\_rxk1setting\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\]toneindex = %x, TXIMR = %d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x100ef6](0x100ef6.c) | `_phy_iq_calibrate_8821c` | 实现 \_phy\_iq\_calibrate\_8821c：处理相关业务逻辑；调用 odm\_get\_bb\_reg、\_iqk\_reload\_iqk\_8821c、printk、\_iqk\_indirect\_read\_reg、\_iqk\_backup\_iqk\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\]==========IQK strat!!!!!==…"，并访问全局量 LAB\_00101294，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101302](0x101302.c) | `_phy_iq_calibrate_by_fw_8821c` | 实现 \_phy\_iq\_calibrate\_by\_fw\_8821c：处理相关业务逻辑；调用 odm\_iq\_calibrate\_by\_fw、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]FWIQK OK!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101386](0x101386.c) | `_phy_iqk_XYM_Read_Using_0x1b38_8821c` | 实现 \_phy\_iqk\_XYM\_Read\_Using\_0x1b38\_8821c：查询、读取或获取所需数据；调用 odm\_read\_4byte、odm\_write\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x101486](0x101486.c) | `_phy_iqk_debug_inner_lpbk_psd_8821c` | 实现 \_phy\_iqk\_debug\_inner\_lpbk\_psd\_8821c：输出日志或调试信息；调用 odm\_read\_4byte、odm\_write\_4byte、odm\_write\_1byte、printk、ODM\_delay\_us，使用字符串 "%s%sRTW: \[RF\] "，并访问全局量 LAB\_001016ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1017b0](0x1017b0.c) | `_iqk_readsram_8821c` | 实现 \_iqk\_readsram\_8821c：处理相关业务逻辑；调用 odm\_read\_4byte、odm\_write\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] adc\_i\[%d\] = %x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10187e](0x10187e.c) | `do_imr_test_8821c` | 实现 do\_imr\_test\_8821c：检查条件或比较数据并返回判断结果；调用 printk、\_phy\_iq\_calibrate\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\] \*\*\*\*\*\*\*\*\*\*\*\*IMR Test \*\*\*…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1018f0](0x1018f0.c) | `phy_iq_calibrate_8821c` | 实现 phy\_iq\_calibrate\_8821c：处理相关业务逻辑；调用 \_iqk\_check\_coex\_status、printk、halrf\_iqk\_hwtx\_check、\_iq\_calibrate\_8821c\_init、\_phy\_iq\_calibrate\_8821c，使用字符串 "%s%sRTW: \[RF\] \[IQK\]fw\_ver= 0x%x "，并访问全局量 LAB\_0010199e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101a3a](0x101a3a.c) | `phy_dp_calibrate_8821c` | 实现 phy\_dp\_calibrate\_8821c：处理相关业务逻辑；调用 printk、odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、\_phy\_dpd\_calibrate\_8821c，使用字符串 "%s%sRTW: \[RF\] \[DPK\] In PHY, dm-&gt;dpk\_en == %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101ba0](0x101ba0.c) | `do_dpk_8821c` | 将调用转交给 phy\_dp\_calibrate\_8821c。 | 已注释 | — |
| [0x101baa](0x101baa.c) | `phy_txtap_calibrate_8821c` | 实现 phy\_txtap\_calibrate\_8821c：处理相关业务逻辑；调用 \_iqk\_check\_coex\_status、\_iqk\_backup\_iqk\_8821c、\_iqk\_backup\_mac\_bb\_8821c、\_iqk\_backup\_rf\_8821c、\_iqk\_configure\_macbb\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101cd8](0x101cd8.c) | `dpk_temperature_compensate_8821c` | 实现 dpk\_temperature\_compensate\_8821c：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk、\_\_aeabi\_uidiv、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\] (3) current Thermal Meter…"，并访问全局量 DAT\_001c9300，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101f10](0x101f10.c) | `hal8821c_wifi_only_switch_antenna` | 实现 hal8821c\_wifi\_only\_switch\_antenna：处理相关业务逻辑；调用 halwifionly\_phy\_set\_bb\_reg，操作全局量 DAT\_001c9305、DAT\_001c9308，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101fa4](0x101fa4.c) | `halbtc8821c_wifi_only_set_rfe_type` | 实现 halbtc8821c\_wifi\_only\_set\_rfe\_type：设置、写入或发送数据；操作全局量 DAT\_001c9307、DAT\_001c9305，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10207c](0x10207c.c) | `ex_hal8821c_wifi_only_hw_config` | 实现 ex\_hal8821c\_wifi\_only\_hw\_config：处理相关业务逻辑；调用 halbtc8821c\_wifi\_only\_set\_rfe\_type、halwifionly\_phy\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x1020de](0x1020de.c) | `ex_hal8821c_wifi_only_scannotify` | 将调用转交给 hal8821c\_wifi\_only\_switch\_antenna，不传入参数。 | 已注释 | — |
| [0x1020e6](0x1020e6.c) | `ex_hal8821c_wifi_only_switchbandnotify` | 将调用转交给 hal8821c\_wifi\_only\_switch\_antenna，不传入参数。 | 已注释 | — |
| [0x1020ee](0x1020ee.c) | `ex_hal8821c_wifi_only_connectnotify` | 将调用转交给 hal8821c\_wifi\_only\_switch\_antenna，不传入参数。 | 已注释 | — |
| [0x1020f8](0x1020f8.c) | `FUN_001020f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x57d、0x430、0x574。 | 已确认（静态）、重点复核 | — |
| [0x102290](0x102290.c) | `FUN_00102290` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x57f、0x580、0x3c4。 | 已确认（静态）、重点复核 | — |
| [0x1022ea](0x1022ea.c) | `FUN_001022ea` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001c9310、DAT\_001c9311，根据条件分支处理，读写参数对象字段，使用常量 0x36a、0x378、0x370。 | 已确认（静态）、重点复核 | — |
| [0x10241c](0x10241c.c) | `FUN_0010241c` | 通过表中偏移 0x378 处的函数指针转发调用。 | 已注释 | — |
| [0x10242c](0x10242c.c) | `FUN_0010242c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x584、0x6c0、0x420。 | 已确认（静态）、重点复核 | — |
| [0x1024b4](0x1024b4.c) | `FUN_001024b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN\_0010242c，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\* Table-%d \*\*\*\*\*\*\*\*\*\* "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102868](0x102868.c) | `FUN_00102868` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], %s: return for nochange "，并访问全局量 DAT\_001c9316，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x102914](0x102914.c) | `FUN_00102914` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、\_\_aeabi\_idiv、\_\_aeabi\_idivmod、s，使用字符串 "\[BTCoex\], tbtt\_interval = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102adc](0x102adc.c) | `FUN_00102adc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、builtin\_strncpy，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x102bca](0x102bca.c) | `FUN_00102bca` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], para\[0:2\] = 0x%x 0x%x 0x%x "，并访问全局量 LAB\_00102c42，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x102cf4](0x102cf4.c) | `FUN_00102cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_mdelay\_os，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102d20](0x102d20.c) | `FUN_00102d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00102cf4，读写参数对象字段，反编译提示：通过 param\_1 + 900 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x102d4c](0x102d4c.c) | `FUN_00102d4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00102cf4、FUN\_00102d20，操作全局量 LAB\_00102d7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x102de8](0x102de8.c) | `FUN_00102de8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00102d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x102e46](0x102e46.c) | `FUN_00102e46` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00102d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x102ea4](0x102ea4.c) | `FUN_00102ea4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、LPS、Fail、save，使用字符串 "\[BTCoex\], %s == FW for 1Ant AP mode "，并访问全局量 LAB\_00102ee4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x103184](0x103184.c) | `FUN_00103184` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00102914、snprintf、TDMA、printk、FUN\_00102868，使用字符串 "on"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1037a2](0x1037a2.c) | `FUN_001037a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001024b4、FUN\_00103184。 | 已确认（静态）、重点复核 | — |
| [0x1037bc](0x1037bc.c) | `FUN_001037bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001024b4、FUN\_00103184。 | 已确认（静态）、重点复核 | — |
| [0x1037d6](0x1037d6.c) | `FUN_001037d6` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001024b4、FUN\_00103184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x103834](0x103834.c) | `FUN_00103834` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001024b4、FUN\_00103184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1038a2](0x1038a2.c) | `FUN_001038a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001024b4、FUN\_00103184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x103a12](0x103a12.c) | `FUN_00103a12` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN\_00102d4c、calibrating、rtw\_mdelay\_os，使用字符串 "\[BTCoex\], (Before Ant Setup) 0xcb4 = 0x%x, 0x…"，并访问全局量 LAB\_00103af0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1040ea](0x1040ea.c) | `FUN_001040ea` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN\_001022ea、FUN\_00103a12，使用字符串 "\[BTCoex\], %s()! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1042f4](0x1042f4.c) | `FUN_001042f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、printk、FUN\_001020f8、FUN\_00102290，使用字符串 "\[BTCoex\], wifi\_link\_info: link\_mode=%d, STA\_C…"，并访问全局量 DAT\_001c9318，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10493e](0x10493e.c) | `FUN_0010493e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、printk、FUN\_001042f4、RunCoexistMechanism、memcpy，使用字符串 "\[BTCoex\], scan = %d, link = %d, roam = %d 4wa…"，并访问全局量 LAB\_00106628，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10697a](0x10697a.c) | `ex_halbtc8821c1ant_power_on_setting` | 实现 ex\_halbtc8821c1ant\_power\_on\_setting：处理相关业务逻辑；调用 snprintf、printk、FUN\_00103a12、FUN\_001024b4、FUN\_001022ea，使用字符串 "\[BTCoex\], Execute %s !! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106c7c](0x106c7c.c) | `ex_halbtc8821c1ant_pre_load_firmware` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106c7e](0x106c7e.c) | `ex_halbtc8821c1ant_init_hw_config` | 将调用转交给 FUN\_001040ea。 | 已注释 | — |
| [0x106c8a](0x106c8a.c) | `ex_halbtc8821c1ant_init_coex_dm` | 实现 ex\_halbtc8821c1ant\_init\_coex\_dm：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x309、0x36b、0x36a。 | 已确认（静态）、重点复核 | — |
| [0x106c9c](0x106c9c.c) | `ex_halbtc8821c1ant_display_simple_coex_info` | 实现 ex\_halbtc8821c1ant\_display\_simple\_coex\_info：处理相关业务逻辑；调用 builtin\_strncpy、DBG\_BT\_INFO、snprintf，使用字符串 "\\r \_\_\_\_\_\[BT Coexist info\]\_\_\_\_"，并访问全局量 DAT\_001c9319，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x106fae](0x106fae.c) | `ex_halbtc8821c1ant_display_coex_info` | 实现 ex\_halbtc8821c1ant\_display\_coex\_info：处理相关业务逻辑；调用 DBG\_BT\_INFO、builtin\_strncpy、snprintf、x、HID，使用字符串 "\\r ============\[BT Coexist info 8821C\]======…"，并访问全局量 DAT\_001c931a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1083d2](0x1083d2.c) | `ex_halbtc8821c1ant_ips_notify` | 实现 ex\_halbtc8821c1ant\_ips\_notify：处理相关业务逻辑；调用 printk、FUN\_00102868、FUN\_00103a12、FUN\_001037a2、FUN\_001040ea，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1084dc](0x1084dc.c) | `ex_halbtc8821c1ant_lps_notify` | 实现 ex\_halbtc8821c1ant\_lps\_notify：处理相关业务逻辑；调用 printk、FUN\_00102868、FUN\_001037bc、FUN\_00102adc、FUN\_0010493e，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10860c](0x10860c.c) | `ex_halbtc8821c1ant_scan_notify` | 实现 ex\_halbtc8821c1ant\_scan\_notify：解析输入并执行相应处理流程；调用 printk、FUN\_00102868、notify、FUN\_00103a12、FUN\_0010493e，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\* WL is not connected bef…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10889e](0x10889e.c) | `ex_halbtc8821c1ant_switchband_notify` | 实现 ex\_halbtc8821c1ant\_switchband\_notify：处理相关业务逻辑；调用 printk、FUN\_0010493e、BTC\_SWITCH\_TO\_2G、ex\_halbtc8821c1ant\_scan\_notify，使用字符串 "\[BTCoex\], switchband\_notify --- switch to 5G…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x108a32](0x108a32.c) | `ex_halbtc8821c1ant_connect_notify` | 实现 ex\_halbtc8821c1ant\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 FUN\_00102868、FUN\_00103a12、notify、printk、FUN\_0010493e，使用字符串 "\[BTCoex\], CONNECT START notify (5G) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x108c7e](0x108c7e.c) | `ex_halbtc8821c1ant_media_status_notify` | 实现 ex\_halbtc8821c1ant\_media\_status\_notify：处理相关业务逻辑；调用 FUN\_00102868、printk、FUN\_00103a12、FUN\_0010493e、FUN\_00102bca，使用字符串 "\[BTCoex\], media\_status\_notify --- 5G "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x108ed4](0x108ed4.c) | `ex_halbtc8821c1ant_specific_packet_notify` | 实现 ex\_halbtc8821c1ant\_specific\_packet\_notify：处理相关业务逻辑；调用 snprintf、printk、FUN\_00102868、FUN\_0010493e、builtin\_strncpy，使用字符串 "\[BTCoex\], specific Packet ARP notify -cnt = %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1090ec](0x1090ec.c) | `ex_halbtc8821c1ant_bt_info_notify` | 实现 ex\_halbtc8821c1ant\_bt\_info\_notify：处理相关业务逻辑；调用 printk、snprintf、FUN\_00102868、FUN\_00102bca、memcpy，使用字符串 "\[BTCoex\], BT enable detected by bt\_info "，并访问全局量 LAB\_001093b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109d3c](0x109d3c.c) | `ex_halbtc8821c1ant_wl_fwdbginfo_notify` | 实现 ex\_halbtc8821c1ant\_wl\_fwdbginfo\_notify：处理相关业务逻辑；调用 snprintf、d、printk、memcpy，使用字符串 "\[BTCoex\], WiFi Fw Dbg info = %d %d %d %d %d %…"，并访问全局量 DAT\_001c9321，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a0f8](0x10a0f8.c) | `ex_halbtc8821c1ant_rx_rate_change_notify` | 实现 ex\_halbtc8821c1ant\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], rts\_rate\_change\_notify RTS rate id …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a2de](0x10a2de.c) | `ex_halbtc8821c1ant_tx_rate_change_notify` | 实现 ex\_halbtc8821c1ant\_tx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], tx\_rate\_change\_notify Tx\_Rate = %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a354](0x10a354.c) | `ex_halbtc8821c1ant_rf_status_notify` | 实现 ex\_halbtc8821c1ant\_rf\_status\_notify：处理相关业务逻辑；调用 printk、FUN\_00102868、FUN\_00103a12、FUN\_001037a2、FUN\_00102bca，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a4b6](0x10a4b6.c) | `ex_halbtc8821c1ant_halt_notify` | 实现 ex\_halbtc8821c1ant\_halt\_notify：处理相关业务逻辑；调用 printk、FUN\_00102868、FUN\_00103a12、FUN\_001037a2、FUN\_00102bca，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a544](0x10a544.c) | `ex_halbtc8821c1ant_pnp_notify` | 实现 ex\_halbtc8821c1ant\_pnp\_notify：处理相关业务逻辑；调用 printk、FUN\_00102868、FUN\_00103a12、FUN\_0010493e，使用字符串 "%s%sRTW: %s"，并访问全局量 DAT\_001c932b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a68c](0x10a68c.c) | `ex_halbtc8821c1ant_coex_dm_reset` | 实现 ex\_halbtc8821c1ant\_coex\_dm\_reset：清理、释放相关资源或注销对象；调用 printk、FUN\_001040ea，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\*\*\*\*\*\*\*\*Coex DM Reset\*\*\*\*\*…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10a710](0x10a710.c) | `ex_halbtc8821c1ant_periodical` | 实现 ex\_halbtc8821c1ant\_periodical：处理相关业务逻辑；调用 printk、FUN\_00102adc、snprintf、FUN\_001042f4、FUN\_0010493e，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\*\*\*\* Periodical \*\*\*\*\*\*\*\*\*\*…"，并访问全局量 DAT\_001c932c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b418](0x10b418.c) | `FUN_0010b418` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x585、0x430、0x57c。 | 已确认（静态）、重点复核 | — |
| [0x10b5b0](0x10b5b0.c) | `FUN_0010b5b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001c9358、DAT\_001c9359，根据条件分支处理，读写参数对象字段，使用常量 0x36a、0x378、0x370。 | 已确认（静态）、重点复核 | — |
| [0x10b6e2](0x10b6e2.c) | `FUN_0010b6e2` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x414、0x3b8，反编译提示：通过 param\_1 + 0x3b8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x10b712](0x10b712.c) | `FUN_0010b712` | 通过表中偏移 0x378 处的函数指针转发调用。 | 已注释 | — |
| [0x10b722](0x10b722.c) | `FUN_0010b722` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x58c、0x6c0、0x424。 | 已确认（静态）、重点复核 | — |
| [0x10b7aa](0x10b7aa.c) | `FUN_0010b7aa` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], %s: return for nochange "，并访问全局量 DAT\_001c935e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b856](0x10b856.c) | `FUN_0010b856` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、\_\_aeabi\_idiv、\_\_aeabi\_idivmod、s，使用字符串 "\[BTCoex\], tbtt\_interval = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ba1c](0x10ba1c.c) | `FUN_0010ba1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、printk，使用字符串 "\[BTCoex\], No query BT info because BT is disa…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10baac](0x10baac.c) | `FUN_0010baac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、printk，使用字符串 "\[BTCoex\], wifi RSSI thresh error!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10bbb8](0x10bbb8.c) | `FUN_0010bbb8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], para\[0:2\] = 0x%x 0x%x 0x%x "，并访问全局量 LAB\_0010bc22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bcf0](0x10bcf0.c) | `FUN_0010bcf0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], %s = %d!! "，并访问全局量 DAT\_001c9360，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bd88](0x10bd88.c) | `FUN_0010bd88` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_mdelay\_os，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10bdb4](0x10bdb4.c) | `FUN_0010bdb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010bd88，读写参数对象字段，反编译提示：通过 param\_1 + 900 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x10bde0](0x10bde0.c) | `FUN_0010bde0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010bd88、FUN\_0010bdb4，操作全局量 LAB\_0010be10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10be7c](0x10be7c.c) | `FUN_0010be7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010bde0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10beda](0x10beda.c) | `FUN_0010beda` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010bde0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bf38](0x10bf38.c) | `FUN_0010bf38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、LPS、Fail，使用字符串 "\[BTCoex\], %s == FW for AP mode "，并访问全局量 LAB\_0010bf7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c330](0x10c330.c) | `FUN_0010c330` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0010b856、snprintf、TDMA、printk、FUN\_0010b7aa，使用字符串 "on"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ca70](0x10ca70.c) | `FUN_0010ca70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN\_0010bde0、calibrating、rtw\_mdelay\_os，使用字符串 "\[BTCoex\], (Before Ant Setup) 0xcb4 = 0x%x, 0x…"，并访问全局量 LAB\_0010cb5c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10d14c](0x10d14c.c) | `FUN_0010d14c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、printk、FUN\_0010b418，使用字符串 "\[BTCoex\], wifi\_link\_info: link\_mode=%d, STA\_C…"，并访问全局量 DAT\_001c9361，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10d742](0x10d742.c) | `halbtc8821c2ant_table` | 实现 halbtc8821c2ant\_table：处理相关业务逻辑；调用 snprintf、printk、FUN\_0010b722，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\* Table-%d \*\*\*\*\*\*\*\*\*\* "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d972](0x10d972.c) | `FUN_0010d972` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN\_0010b5b0、FUN\_0010ca70，使用字符串 "\[BTCoex\], %s()! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10db8c](0x10db8c.c) | `FUN_0010db8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010b6e2、halbtc8821c2ant\_table、FUN\_0010c330，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dbbe](0x10dbbe.c) | `FUN_0010dbbe` | 内部函数：作为内部辅助例程执行数据处理；调用 halbtc8821c2ant\_table、FUN\_0010c330。 | 已确认（静态）、重点复核 | — |
| [0x10dbd8](0x10dbd8.c) | `FUN_0010dbd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010b6e2、halbtc8821c2ant\_table、FUN\_0010c330，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dc2a](0x10dc2a.c) | `FUN_0010dc2a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010baac、FUN\_0010b6e2、halbtc8821c2ant\_table、FUN\_0010c330，操作全局量 DAT\_001b636e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dd3c](0x10dd3c.c) | `FUN_0010dd3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 snprintf、printk、FUN\_0010d14c、RunCoexistMechanism、memcpy，使用字符串 "\[BTCoex\], scan = %d, link = %d, roam = %d 4wa…"，并访问全局量 DAT\_001b636f，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x110324](0x110324.c) | `ex_halbtc8821c2ant_power_on_setting` | 实现 ex\_halbtc8821c2ant\_power\_on\_setting：处理相关业务逻辑；调用 snprintf、printk、FUN\_0010ca70、halbtc8821c2ant\_table、FUN\_0010b5b0，使用字符串 "\[BTCoex\], Execute %s !! "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11071e](0x11071e.c) | `ex_halbtc8821c2ant_pre_load_firmware` | 实现 ex\_halbtc8821c2ant\_pre\_load\_firmware：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x300、0x38c、0xfe08，反编译提示：通过 param\_1 + 0x38c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x11075e](0x11075e.c) | `ex_halbtc8821c2ant_init_hw_config` | 将调用转交给 FUN\_0010d972，不传入参数。 | 已注释 | — |
| [0x110766](0x110766.c) | `ex_halbtc8821c2ant_init_coex_dm` | 实现 ex\_halbtc8821c2ant\_init\_coex\_dm：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x309、0x36b、0x36a。 | 已确认（静态）、重点复核 | — |
| [0x110778](0x110778.c) | `ex_halbtc8821c2ant_display_simple_coex_info` | 实现 ex\_halbtc8821c2ant\_display\_simple\_coex\_info：处理相关业务逻辑；调用 builtin\_strncpy、DBG\_BT\_INFO、snprintf，使用字符串 "\\r \_\_\_\_\_\[BT Coexist info\]\_\_\_\_"，并访问全局量 DAT\_001c9362，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110a8a](0x110a8a.c) | `ex_halbtc8821c2ant_display_coex_info` | 实现 ex\_halbtc8821c2ant\_display\_coex\_info：处理相关业务逻辑；调用 DBG\_BT\_INFO、builtin\_strncpy、snprintf、x、HID，使用字符串 "\\r ============\[BT Coexist info 8821C\]======…"，并访问全局量 DAT\_001c9363，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x111f04](0x111f04.c) | `ex_halbtc8821c2ant_ips_notify` | 实现 ex\_halbtc8821c2ant\_ips\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010ca70、FUN\_0010db8c、FUN\_0010d972，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112014](0x112014.c) | `ex_halbtc8821c2ant_lps_notify` | 实现 ex\_halbtc8821c2ant\_lps\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010dbbe、FUN\_0010ba1c、FUN\_0010dd3c，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11214a](0x11214a.c) | `ex_halbtc8821c2ant_scan_notify` | 实现 ex\_halbtc8821c2ant\_scan\_notify：解析输入并执行相应处理流程；调用 printk、snprintf、notify、FUN\_0010dd3c、FUN\_0010b7aa，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11242a](0x11242a.c) | `ex_halbtc8821c2ant_switchband_notify` | 实现 ex\_halbtc8821c2ant\_switchband\_notify：处理相关业务逻辑；调用 printk、FUN\_0010dd3c、BTC\_SWITCH\_TO\_2G、ex\_halbtc8821c2ant\_scan\_notify，使用字符串 "\[BTCoex\], switchband\_notify --- switch to 5G…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1125be](0x1125be.c) | `ex_halbtc8821c2ant_connect_notify` | 实现 ex\_halbtc8821c2ant\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 FUN\_0010b7aa、FUN\_0010ca70、notify、printk、FUN\_0010dd3c，使用字符串 "\[BTCoex\], CONNECT START notify (5G) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112808](0x112808.c) | `ex_halbtc8821c2ant_media_status_notify` | 实现 ex\_halbtc8821c2ant\_media\_status\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010ca70、FUN\_0010dd3c、FUN\_0010bbb8，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112a40](0x112a40.c) | `ex_halbtc8821c2ant_specific_packet_notify` | 实现 ex\_halbtc8821c2ant\_specific\_packet\_notify：处理相关业务逻辑；调用 snprintf、printk、FUN\_0010b7aa、FUN\_0010dd3c、builtin\_strncpy，使用字符串 "\[BTCoex\], specific Packet ARP notify -cnt = %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112c58](0x112c58.c) | `ex_halbtc8821c2ant_bt_info_notify` | 实现 ex\_halbtc8821c2ant\_bt\_info\_notify：处理相关业务逻辑；调用 printk、snprintf、FUN\_0010b7aa、FUN\_0010bbb8、memcpy，使用字符串 "\[BTCoex\], BT enable detected by bt\_info "，并访问全局量 LAB\_00112efe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1138a8](0x1138a8.c) | `ex_halbtc8821c2ant_wl_fwdbginfo_notify` | 实现 ex\_halbtc8821c2ant\_wl\_fwdbginfo\_notify：处理相关业务逻辑；调用 snprintf、d、printk、memcpy，使用字符串 "\[BTCoex\], WiFi Fw Dbg info = %d %d %d %d %d %…"，并访问全局量 DAT\_001c936d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113bc4](0x113bc4.c) | `ex_halbtc8821c2ant_rx_rate_change_notify` | 实现 ex\_halbtc8821c2ant\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], rts\_rate\_change\_notify RTS rate id …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113e1c](0x113e1c.c) | `ex_halbtc8821c2ant_tx_rate_change_notify` | 实现 ex\_halbtc8821c2ant\_tx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], tx\_rate\_change\_notify Tx\_Rate = %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113e92](0x113e92.c) | `ex_halbtc8821c2ant_rf_status_notify` | 实现 ex\_halbtc8821c2ant\_rf\_status\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010ca70、FUN\_0010db8c、FUN\_0010bbb8，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113ff4](0x113ff4.c) | `ex_halbtc8821c2ant_halt_notify` | 实现 ex\_halbtc8821c2ant\_halt\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010ca70、FUN\_0010db8c、FUN\_0010bbb8，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114082](0x114082.c) | `ex_halbtc8821c2ant_pnp_notify` | 实现 ex\_halbtc8821c2ant\_pnp\_notify：处理相关业务逻辑；调用 printk、FUN\_0010b7aa、FUN\_0010ca70、FUN\_0010dd3c，使用字符串 "%s%sRTW: %s"，并访问全局量 DAT\_001c9377，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114236](0x114236.c) | `ex_halbtc8821c2ant_periodical` | 实现 ex\_halbtc8821c2ant\_periodical：处理相关业务逻辑；调用 printk、FUN\_0010ba1c、snprintf、FUN\_0010d14c、FUN\_0010dd3c，使用字符串 "\[BTCoex\], \*\*\*\*\*\*\*\*\*\*\*\*\* Periodical \*\*\*\*\*\*\*\*\*\*…"，并访问全局量 DAT\_001c9378，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114e24](0x114e24.c) | `platform_wifi_power_on` | 直接返回常量 0。 | 已注释 | — |
| [0x114e28](0x114e28.c) | `platform_wifi_power_off` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x114e2c](0x114e2c.c) | `FUN_00114e2c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_write32、\_rtw\_read32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x114e48](0x114e48.c) | `FUN_00114e48` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_set\_rf\_path\_switch\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114e74](0x114e74.c) | `mp_xmit_packet_thread` | 实现 mp\_xmit\_packet\_thread：处理相关业务逻辑；调用 kernel\_sigaction、printk、rtw\_alloc\_xmitframe、rtw\_alloc\_xmitbuf、rtw\_free\_xmitframe，使用字符串 "%s%sRTW: %s:pkTx Start "，并访问全局量 LAB\_00114eec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114fd4](0x114fd4.c) | `FUN_00114fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read32、\_rtw\_write32、rtw\_mdelay\_os，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115024](0x115024.c) | `read_macreg` | 读取 macreg。 | 已注释 | — |
| [0x11504c](0x11504c.c) | `write_macreg` | 写入 macreg。 | 已注释 | — |
| [0x115072](0x115072.c) | `read_bbreg` | 读取 bbreg。 | 已注释 | — |
| [0x11507a](0x11507a.c) | `write_bbreg` | 写入 bbreg。 | 已注释 | — |
| [0x115082](0x115082.c) | `_read_rfreg` | 将调用转交给 rtw\_hal\_read\_rfreg，不传入参数。 | 已注释 | — |
| [0x11508a](0x11508a.c) | `_write_rfreg` | 将调用转交给 rtw\_hal\_write\_rfreg，不传入参数。 | 已注释 | — |
| [0x11509a](0x11509a.c) | `read_rfreg` | 读取 rfreg。 | 已注释 | — |
| [0x1150aa](0x1150aa.c) | `write_rfreg` | 写入 rfreg。 | 已注释 | — |
| [0x1150c2](0x1150c2.c) | `init_mp_priv` | 初始化 mp\_priv。 | 已注释 | — |
| [0x1152f6](0x1152f6.c) | `free_mp_priv` | 实现 free\_mp\_priv：清理、释放相关资源或注销对象；调用 dbg\_rtw\_mfree，使用字符串 "free\_mp\_priv"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115328](0x115328.c) | `mpt_InitHWConfig` | 实现 mpt\_InitHWConfig：初始化、分配或创建对象并建立所需关联；调用 rtw\_hal\_write\_bbreg、\_rtw\_write16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115440](0x115440.c) | `MPT_InitializeAdapter` | 实现 MPT\_InitializeAdapter：初始化、分配或创建对象并建立所需关联；调用 mpt\_InitHWConfig、\_rtw\_write32、\_rtw\_read32、halrf\_lck\_trigger、halrf\_iqk\_trigger，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1154f8](0x1154f8.c) | `MPT_DeInitAdapter` | 将 1 写入 param\_1 偏移 0x3611 处的字段。 | 已注释 | — |
| [0x115502](0x115502.c) | `SetPowerTracking` | 实现 SetPowerTracking：设置、写入或发送数据；调用 hal\_mpt\_SetPowerTracking，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11550c](0x11550c.c) | `GetPowerTracking` | 将调用转交给 hal\_mpt\_GetPowerTracking，不传入参数。 | 已注释 | — |
| [0x115514](0x115514.c) | `rtw_mp_trigger_iqk` | 将调用转交给 halrf\_iqk\_trigger。 | 已注释 | — |
| [0x11552a](0x11552a.c) | `rtw_mp_trigger_lck` | 将调用转交给 halrf\_lck\_trigger。 | 已注释 | — |
| [0x11553e](0x11553e.c) | `rtw_mp_trigger_dpk` | 将调用转交给 halrf\_dpk\_trigger。 | 已注释 | — |
| [0x115552](0x115552.c) | `MPT_PwrCtlDM` | 实现 MPT\_PwrCtlDM：处理相关业务逻辑；调用 printk、halrf\_cmn\_info\_get、halrf\_cmn\_info\_set、halrf\_set\_pwr\_track、\_rtw\_memset，使用字符串 "%s%sRTW: in Thermal tracking off "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1156c2](0x1156c2.c) | `mp_join` | 实现 mp\_join：处理相关业务逻辑；调用 \_rtw\_memset、printk、\_rtw\_memcpy、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: %s ,pmppriv-&gt;network\_macaddr=%x %x %…"，并访问全局量 LAB\_0011571a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11598c](0x11598c.c) | `mp_start_test` | 实现 mp\_start\_test：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_read8、\_rtw\_write8、mp\_join，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115a48](0x115a48.c) | `mp_stop_test` | 实现 mp\_stop\_test：清理、释放相关资源或注销对象；调用 rtw\_indicate\_disconnect、rtw\_get\_stainfo、rtw\_free\_stainfo、rtw\_mi\_update\_iface\_status、\_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115ae8](0x115ae8.c) | `SetChannel` | 将调用转交给 hal\_mpt\_SetChannel，不传入参数。 | 已注释 | — |
| [0x115af0](0x115af0.c) | `SetBandwidth` | 将调用转交给 hal\_mpt\_SetBandwidth，不传入参数。 | 已注释 | — |
| [0x115af8](0x115af8.c) | `SetAntenna` | 将调用转交给 hal\_mpt\_SetAntenna，不传入参数。 | 已注释 | — |
| [0x115b00](0x115b00.c) | `SetTxPower` | 实现 SetTxPower：设置、写入或发送数据；调用 hal\_mpt\_SetTxPower，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115b0a](0x115b0a.c) | `SetTxAGCOffset` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0x115b30](0x115b30.c) | `SetDataRate` | 将调用转交给 hal\_mpt\_SetDataRate，不传入参数。 | 已注释 | — |
| [0x115b38](0x115b38.c) | `MP_PHY_SetRFPathSwitch` | 将调用转交给 FUN\_00114e48，不传入参数。 | 已注释 | — |
| [0x115b40](0x115b40.c) | `mp_phy_switch_rf_path_set` | 实现 mp\_phy\_switch\_rf\_path\_set：设置、写入或发送数据；调用 config\_phydm\_set\_ant\_path、halrf\_iqk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115b84](0x115b84.c) | `MP_PHY_QueryRFPathSwitch` | 实现 MP\_PHY\_QueryRFPathSwitch：查询、读取或获取所需数据；调用 phy\_query\_rf\_path\_switch\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115b9e](0x115b9e.c) | `SetThermalMeter` | 将调用转交给 hal\_mpt\_SetThermalMeter，不传入参数。 | 已注释 | — |
| [0x115ba6](0x115ba6.c) | `GetThermalMeter` | 将调用转交给 hal\_mpt\_GetThermalMeter，不传入参数。 | 已注释 | — |
| [0x115bae](0x115bae.c) | `PhySetTxPowerLevel` | 实现 PhySetTxPowerLevel：设置、写入或发送数据；调用 rtw\_hal\_set\_tx\_power\_level，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115bcc](0x115bcc.c) | `SetSingleCarrierTx` | 实现 SetSingleCarrierTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetSingleCarrierTx。 | 已确认（静态）、重点复核 | — |
| [0x115be0](0x115be0.c) | `SetSingleToneTx` | 实现 SetSingleToneTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetSingleToneTx。 | 已确认（静态）、重点复核 | — |
| [0x115bf4](0x115bf4.c) | `SetCarrierSuppressionTx` | 实现 SetCarrierSuppressionTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetCarrierSuppressionTx。 | 已确认（静态）、重点复核 | — |
| [0x115c08](0x115c08.c) | `SetContinuousTx` | 实现 SetContinuousTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetContinuousTx。 | 已确认（静态）、重点复核 | — |
| [0x115c1c](0x115c1c.c) | `fill_txdesc_for_mp` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x115c30](0x115c30.c) | `SetPacketTx` | 实现 SetPacketTx：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、printk、dbg\_rtw\_mfree，使用字符串 "%s%sRTW: %s:psta = NULL !! "，并访问全局量 LAB\_00115ffc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x116174](0x116174.c) | `SetPacketRx` | 实现 SetPacketRx：设置、写入或发送数据；调用 \_rtw\_write16、printk、rtw\_hal\_write\_bbreg、\_rtw\_write32，使用字符串 "%s%sRTW: %s: pmppriv-&gt;network\_macaddr=%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x116270](0x116270.c) | `ResetPhyRxPktCount` | 实现 ResetPhyRxPktCount：清理、释放相关资源或注销对象；调用 \_rtw\_write32，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11629a](0x11629a.c) | `GetPhyRxPktReceived` | 实现 GetPhyRxPktReceived：查询、读取或获取所需数据；调用 FUN\_00114e2c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1162be](0x1162be.c) | `GetPhyRxPktCRC32Error` | 实现 GetPhyRxPktCRC32Error：输出日志或调试信息；调用 FUN\_00114e2c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1162e2](0x1162e2.c) | `mp_query_psd` | 实现 mp\_query\_psd：查询、读取或获取所需数据；调用 strncmp、hal\_chk\_proto\_cap、\_rtw\_read32、rtw\_hal\_write\_bbreg、printk，使用字符串 "analysis,"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1169c8](0x1169c8.c) | `mpt_to_mgnt_rate` | 实现 mpt\_to\_mgnt\_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: &lt;===mpt\_to\_mgnt\_rate(), Invalid Rate…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x116c6c](0x116c6c.c) | `HwRateToMPTRate` | 实现 HwRateToMPTRate：处理相关业务逻辑；调用 printk、hw\_rate\_to\_m\_rate，使用字符串 "%s%sRTW: hw\_rate\_to\_m\_rate(): Non supported R…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x116e4c](0x116e4c.c) | `rtw_mpRateParseFunc` | 实现 rtw\_mpRateParseFunc：解析输入并执行相应处理流程；调用 memcpy、strcmp、printk、\_\_aeabi\_uidivmod，使用字符串 "%s%sRTW: %s , index = %d "，并访问全局量 PTR\_DAT\_00136f98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116efc](0x116efc.c) | `rtw_mp_mode_check` | 实现 rtw\_mp\_mode\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x2af5、0x360e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116f1c](0x116f1c.c) | `rtw_is_mp_tssitrk_on` | 实现 rtw\_is\_mp\_tssitrk\_on：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x104、0x3fee，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116f2a](0x116f2a.c) | `mpt_ProQueryCalTxPower` | 实现 mpt\_ProQueryCalTxPower：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、mgn\_rate\_to\_rs、rtw\_hal\_get\_tx\_power\_index、dump\_tx\_power\_index\_inline、hal\_mpt\_SetTxPower，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116fe2](0x116fe2.c) | `mpt_get_tx_power_finalabs_val` | 实现 mpt\_get\_tx\_power\_finalabs\_val：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、phy\_get\_tx\_power\_final\_absolute\_value、printk、Power，使用字符串 "%s%sRTW: bw=%d, ch=%d, rateid=%d, TSSI Power(…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x117048](0x117048.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x117178](0x117178.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 printk、sdio\_unregister\_driver、platform\_wifi\_power\_off、rtw\_suspend\_lock\_uninit、rtw\_drv\_proc\_deinit，使用字符串 "%s%sRTW: module exit start "，并访问全局量 DAT\_0017fed0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
