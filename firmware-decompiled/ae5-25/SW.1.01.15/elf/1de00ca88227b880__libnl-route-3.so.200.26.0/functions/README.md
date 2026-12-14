<!-- index_readmes.py -->

# libnl-route-3.so.200.26.0 · ARM:LE:32:v8 · 1de00ca88227 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,910 · 未确认 1,212 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

建议从 0x26c9c → 0x26ca8 → 0x26d60 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x24cdc–0x318b4](#range-0) · [0x318cc–0x50a5c](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x24cdc](0x24cdc.c) | `_DT_INIT` | 将调用转交给 FUN\_00026b18，不传入参数。 | 已注释 | — |
| [0x24cfc](0x24cfc.c) | `rtnl_cls_build_delete_request` | 通过过程链接表转发对 rtnl\_cls\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x24d08](0x24d08.c) | `rtnl_ematch_lookup_ops_by_name` | 通过过程链接表转发对 rtnl\_ematch\_lookup\_ops\_by\_name 的调用。 | 已注释 | — |
| [0x24d14](0x24d14.c) | `rtnl_ematch_opnd2txt` | 通过过程链接表转发对 rtnl\_ematch\_opnd2txt 的调用。 | 已注释 | — |
| [0x24d20](0x24d20.c) | `rtnl_route_set_ttl_propagate` | 通过过程链接表转发对 rtnl\_route\_set\_ttl\_propagate 的调用。 | 已注释 | — |
| [0x24d30](0x24d30.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x24d3c](0x24d3c.c) | `<EXTERNAL>::nla_nest_start` | 通过过程链接表转发对 nla\_nest\_start 的调用。 | 已注释 | — |
| [0x24d48](0x24d48.c) | `rtnl_tc_get_mtu` | 通过过程链接表转发对 rtnl\_tc\_get\_mtu 的调用。 | 已注释 | — |
| [0x24d54](0x24d54.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x24d60](0x24d60.c) | `<EXTERNAL>::nl_addr_parse` | 通过过程链接表转发对 nl\_addr\_parse 的调用。 | 已注释 | — |
| [0x24d6c](0x24d6c.c) | `rtnl_qdisc_get_by_parent` | 通过过程链接表转发对 rtnl\_qdisc\_get\_by\_parent 的调用。 | 已注释 | — |
| [0x24d78](0x24d78.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x24d84](0x24d84.c) | `rtnl_link_get_by_name` | 通过过程链接表转发对 rtnl\_link\_get\_by\_name 的调用。 | 已注释 | — |
| [0x24d94](0x24d94.c) | `<EXTERNAL>::__trans_list_add` | 通过过程链接表转发对 \_\_trans\_list\_add 的调用。 | 已注释 | — |
| [0x24da0](0x24da0.c) | `<EXTERNAL>::nl_data_get_size` | 通过过程链接表转发对 nl\_data\_get\_size 的调用。 | 已注释 | — |
| [0x24db0](0x24db0.c) | `rtnl_link_get` | 通过过程链接表转发对 rtnl\_link\_get 的调用。 | 已注释 | — |
| [0x24dbc](0x24dbc.c) | `rtnl_tc_data_check` | 通过过程链接表转发对 rtnl\_tc\_data\_check 的调用。 | 已注释 | — |
| [0x24dc8](0x24dc8.c) | `flnl_request_get_tos` | 通过过程链接表转发对 flnl\_request\_get\_tos 的调用。 | 已注释 | — |
| [0x24dd4](0x24dd4.c) | `<EXTERNAL>::nl_str2af` | 通过过程链接表转发对 nl\_str2af 的调用。 | 已注释 | — |
| [0x24de0](0x24de0.c) | `rtnl_neightbl_alloc` | 通过过程链接表转发对 rtnl\_neightbl\_alloc 的调用。 | 已注释 | — |
| [0x24dec](0x24dec.c) | `rtnl_ematch_meta_set_lvalue` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_lvalue 的调用。 | 已注释 | — |
| [0x24df8](0x24df8.c) | `<EXTERNAL>::nl_object_clone` | 通过过程链接表转发对 nl\_object\_clone 的调用。 | 已注释 | — |
| [0x24e04](0x24e04.c) | `rtnl_neigh_build_add_request` | 通过过程链接表转发对 rtnl\_neigh\_build\_add\_request 的调用。 | 已注释 | — |
| [0x24e10](0x24e10.c) | `<EXTERNAL>::__getdelim` | 通过过程链接表转发对 \_\_getdelim 的调用。 | 已注释 | — |
| [0x24e1c](0x24e1c.c) | `<EXTERNAL>::nla_len` | 通过过程链接表转发对 nla\_len 的调用。 | 已注释 | — |
| [0x24e28](0x24e28.c) | `rtnl_pktloc_add` | 通过过程链接表转发对 rtnl\_pktloc\_add 的调用。 | 已注释 | — |
| [0x24e34](0x24e34.c) | `rtnl_link_set_ns_pid` | 通过过程链接表转发对 rtnl\_link\_set\_ns\_pid 的调用。 | 已注释 | — |
| [0x24e40](0x24e40.c) | `<EXTERNAL>::nla_next` | 通过过程链接表转发对 nla\_next 的调用。 | 已注释 | — |
| [0x24e5c](0x24e5c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x24e6c](0x24e6c.c) | `rtnl_link_put` | 通过过程链接表转发对 rtnl\_link\_put 的调用。 | 已注释 | — |
| [0x24e78](0x24e78.c) | `rtnl_ematch_set_ops` | 通过过程链接表转发对 rtnl\_ematch\_set\_ops 的调用。 | 已注释 | — |
| [0x24e84](0x24e84.c) | `<EXTERNAL>::nla_put_nested` | 通过过程链接表转发对 nla\_put\_nested 的调用。 | 已注释 | — |
| [0x24e90](0x24e90.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x24e9c](0x24e9c.c) | `rtnl_link_bridge_flags2str` | 通过过程链接表转发对 rtnl\_link\_bridge\_flags2str 的调用。 | 已注释 | — |
| [0x24ea8](0x24ea8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x24eb4](0x24eb4.c) | `<EXTERNAL>::nla_strdup` | 通过过程链接表转发对 nla\_strdup 的调用。 | 已注释 | — |
| [0x24ec4](0x24ec4.c) | `rtnl_link_register_info` | 通过过程链接表转发对 rtnl\_link\_register\_info 的调用。 | 已注释 | — |
| [0x24ed0](0x24ed0.c) | `<EXTERNAL>::nla_get_u32` | 通过过程链接表转发对 nla\_get\_u32 的调用。 | 已注释 | — |
| [0x24eec](0x24eec.c) | `rtnl_route_alloc` | 通过过程链接表转发对 rtnl\_route\_alloc 的调用。 | 已注释 | — |
| [0x24ef8](0x24ef8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x24f04](0x24f04.c) | `rtnl_route_nh_free` | 通过过程链接表转发对 rtnl\_route\_nh\_free 的调用。 | 已注释 | — |
| [0x24f10](0x24f10.c) | `<EXTERNAL>::nla_nest_end` | 通过过程链接表转发对 nla\_nest\_end 的调用。 | 已注释 | — |
| [0x24f1c](0x24f1c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x24f28](0x24f28.c) | `rtnl_link_get_type` | 通过过程链接表转发对 rtnl\_link\_get\_type 的调用。 | 已注释 | — |
| [0x24f2c](0x24f2c.c) | `rtnl_link_get_type` | 通过过程链接表转发对 rtnl\_link\_get\_type 的调用。 | 已注释 | — |
| [0x24f38](0x24f38.c) | `<EXTERNAL>::nla_data` | 通过过程链接表转发对 nla\_data 的调用。 | 已注释 | — |
| [0x24f48](0x24f48.c) | `<EXTERNAL>::nl_addr_put` | 通过过程链接表转发对 nl\_addr\_put 的调用。 | 已注释 | — |
| [0x24f54](0x24f54.c) | `rtnl_netconf_put` | 通过过程链接表转发对 rtnl\_netconf\_put 的调用。 | 已注释 | — |
| [0x24f60](0x24f60.c) | `<EXTERNAL>::nl_cancel_down_bits` | 通过过程链接表转发对 nl\_cancel\_down\_bits 的调用。 | 已注释 | — |
| [0x24f6c](0x24f6c.c) | `rtnl_link_vf_get_rate` | 通过过程链接表转发对 rtnl\_link\_vf\_get\_rate 的调用。 | 已注释 | — |
| [0x24f78](0x24f78.c) | `<EXTERNAL>::nl_addr_iszero` | 通过过程链接表转发对 nl\_addr\_iszero 的调用。 | 已注释 | — |
| [0x24f84](0x24f84.c) | `rtnl_route_nh_set_via` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_via 的调用。 | 已注释 | — |
| [0x24f90](0x24f90.c) | `rtnl_link_set_name` | 通过过程链接表转发对 rtnl\_link\_set\_name 的调用。 | 已注释 | — |
| [0x24f9c](0x24f9c.c) | `rtnl_cls_build_change_request` | 通过过程链接表转发对 rtnl\_cls\_build\_change\_request 的调用。 | 已注释 | — |
| [0x24fa8](0x24fa8.c) | `rtnl_route_set_pref_src` | 通过过程链接表转发对 rtnl\_route\_set\_pref\_src 的调用。 | 已注释 | — |
| [0x24fb8](0x24fb8.c) | `rtnl_qdisc_build_update_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_update\_request 的调用。 | 已注释 | — |
| [0x24fc4](0x24fc4.c) | `rtnl_ematch_tree_alloc` | 通过过程链接表转发对 rtnl\_ematch\_tree\_alloc 的调用。 | 已注释 | — |
| [0x24fd4](0x24fd4.c) | `<EXTERNAL>::nl_dump_line` | 通过过程链接表转发对 nl\_dump\_line 的调用。 | 已注释 | — |
| [0x24fe0](0x24fe0.c) | `<EXTERNAL>::nla_nest_end_keep_empty` | 通过过程链接表转发对 nla\_nest\_end\_keep\_empty 的调用。 | 已注释 | — |
| [0x24fec](0x24fec.c) | `rtnl_route_nh_dump` | 通过过程链接表转发对 rtnl\_route\_nh\_dump 的调用。 | 已注释 | — |
| [0x24ff8](0x24ff8.c) | `flnl_request_set_table` | 通过过程链接表转发对 flnl\_request\_set\_table 的调用。 | 已注释 | — |
| [0x25004](0x25004.c) | `<EXTERNAL>::nl_syserr2nlerr` | 通过过程链接表转发对 nl\_syserr2nlerr 的调用。 | 已注释 | — |
| [0x25010](0x25010.c) | `rtnl_class_alloc` | 通过过程链接表转发对 rtnl\_class\_alloc 的调用。 | 已注释 | — |
| [0x25020](0x25020.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2503c](0x2503c.c) | `rtnl_link_set_slave_type` | 通过过程链接表转发对 rtnl\_link\_set\_slave\_type 的调用。 | 已注释 | — |
| [0x25048](0x25048.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x25064](0x25064.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x25070](0x25070.c) | `rtnl_link_bridge_alloc` | 通过过程链接表转发对 rtnl\_link\_bridge\_alloc 的调用。 | 已注释 | — |
| [0x2507c](0x2507c.c) | `rtnl_tc_dump_details` | 通过过程链接表转发对 rtnl\_tc\_dump\_details 的调用。 | 已注释 | — |
| [0x25088](0x25088.c) | `rtnl_link_has_vf_list` | 通过过程链接表转发对 rtnl\_link\_has\_vf\_list 的调用。 | 已注释 | — |
| [0x25094](0x25094.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x250a0](0x250a0.c) | `rtnl_rule_build_add_request` | 通过过程链接表转发对 rtnl\_rule\_build\_add\_request 的调用。 | 已注释 | — |
| [0x250b0](0x250b0.c) | `<EXTERNAL>::tdestroy` | 通过过程链接表转发对 tdestroy 的调用。 | 已注释 | — |
| [0x250bc](0x250bc.c) | `<EXTERNAL>::nla_get_s32` | 通过过程链接表转发对 nla\_get\_s32 的调用。 | 已注释 | — |
| [0x250c8](0x250c8.c) | `rtnl_route_nh_set_newdst` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_newdst 的调用。 | 已注释 | — |
| [0x250d4](0x250d4.c) | `rtnl_route_parse` | 通过过程链接表转发对 rtnl\_route\_parse 的调用。 | 已注释 | — |
| [0x250e0](0x250e0.c) | `flnl_lookup_build_request` | 通过过程链接表转发对 flnl\_lookup\_build\_request 的调用。 | 已注释 | — |
| [0x250ec](0x250ec.c) | `rtnl_link_build_change_request` | 通过过程链接表转发对 rtnl\_link\_build\_change\_request 的调用。 | 已注释 | — |
| [0x250fc](0x250fc.c) | `rtnl_class_put` | 通过过程链接表转发对 rtnl\_class\_put 的调用。 | 已注释 | — |
| [0x25108](0x25108.c) | `rtnl_act_build_change_request` | 通过过程链接表转发对 rtnl\_act\_build\_change\_request 的调用。 | 已注释 | — |
| [0x25118](0x25118.c) | `rtnl_act_put_all` | 通过过程链接表转发对 rtnl\_act\_put\_all 的调用。 | 已注释 | — |
| [0x25134](0x25134.c) | `rtnl_link_ipgre_get_pmtudisc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_get\_pmtudisc 的调用。 | 已注释 | — |
| [0x25138](0x25138.c) | `rtnl_link_ipgre_get_pmtudisc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_get\_pmtudisc 的调用。 | 已注释 | — |
| [0x25154](0x25154.c) | `rtnl_ematch_meta_set_operand` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_operand 的调用。 | 已注释 | — |
| [0x25164](0x25164.c) | `<EXTERNAL>::nl_dump` | 通过过程链接表转发对 nl\_dump 的调用。 | 已注释 | — |
| [0x25170](0x25170.c) | `flnl_request_get_table` | 通过过程链接表转发对 flnl\_request\_get\_table 的调用。 | 已注释 | — |
| [0x2518c](0x2518c.c) | `<EXTERNAL>::nl_addr_get_family` | 通过过程链接表转发对 nl\_addr\_get\_family 的调用。 | 已注释 | — |
| [0x251b8](0x251b8.c) | `<EXTERNAL>::nla_get_u8` | 通过过程链接表转发对 nla\_get\_u8 的调用。 | 已注释 | — |
| [0x251c4](0x251c4.c) | `rtnl_link_i2name` | 通过过程链接表转发对 rtnl\_link\_i2name 的调用。 | 已注释 | — |
| [0x251d0](0x251d0.c) | `rtnl_link_bridge_set_self` | 通过过程链接表转发对 rtnl\_link\_bridge\_set\_self 的调用。 | 已注释 | — |
| [0x251ec](0x251ec.c) | `rtnl_route_nh_alloc` | 通过过程链接表转发对 rtnl\_route\_nh\_alloc 的调用。 | 已注释 | — |
| [0x251f8](0x251f8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x25204](0x25204.c) | `rtnl_neigh_parse` | 通过过程链接表转发对 rtnl\_neigh\_parse 的调用。 | 已注释 | — |
| [0x25210](0x25210.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x2521c](0x2521c.c) | `<EXTERNAL>::pthread_rwlock_wrlock` | 通过过程链接表转发对 pthread\_rwlock\_wrlock 的调用。 | 已注释 | — |
| [0x25228](0x25228.c) | `rtnl_link_bridge_hwmode2str` | 通过过程链接表转发对 rtnl\_link\_bridge\_hwmode2str 的调用。 | 已注释 | — |
| [0x25234](0x25234.c) | `<EXTERNAL>::nl_ether_proto2str` | 通过过程链接表转发对 nl\_ether\_proto2str 的调用。 | 已注释 | — |
| [0x25240](0x25240.c) | `rtnl_tc_get_linktype` | 通过过程链接表转发对 rtnl\_tc\_get\_linktype 的调用。 | 已注释 | — |
| [0x2524c](0x2524c.c) | `flnl_request_set_scope` | 通过过程链接表转发对 flnl\_request\_set\_scope 的调用。 | 已注释 | — |
| [0x25258](0x25258.c) | `rtnl_pktloc_lookup` | 通过过程链接表转发对 rtnl\_pktloc\_lookup 的调用。 | 已注释 | — |
| [0x25264](0x25264.c) | `<EXTERNAL>::nl_addr_get` | 通过过程链接表转发对 nl\_addr\_get 的调用。 | 已注释 | — |
| [0x25270](0x25270.c) | `rtnl_cls_build_add_request` | 通过过程链接表转发对 rtnl\_cls\_build\_add\_request 的调用。 | 已注释 | — |
| [0x2527c](0x2527c.c) | `rtnl_class_build_delete_request` | 通过过程链接表转发对 rtnl\_class\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25288](0x25288.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x25294](0x25294.c) | `<EXTERNAL>::nl_data_clone` | 通过过程链接表转发对 nl\_data\_clone 的调用。 | 已注释 | — |
| [0x252a0](0x252a0.c) | `rtnl_link_is_bridge` | 通过过程链接表转发对 rtnl\_link\_is\_bridge 的调用。 | 已注释 | — |
| [0x252ac](0x252ac.c) | `rtnl_act_parse` | 通过过程链接表转发对 rtnl\_act\_parse 的调用。 | 已注释 | — |
| [0x252b8](0x252b8.c) | `rtnl_addr_set_prefixlen` | 通过过程链接表转发对 rtnl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x252c4](0x252c4.c) | `<EXTERNAL>::nl_strerror_l` | 通过过程链接表转发对 nl\_strerror\_l 的调用。 | 已注释 | — |
| [0x252d0](0x252d0.c) | `rtnl_route_build_msg` | 通过过程链接表转发对 rtnl\_route\_build\_msg 的调用。 | 已注释 | — |
| [0x252dc](0x252dc.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x252e0](0x252e0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x252ec](0x252ec.c) | `rtnl_ematch_meta_set_rvalue` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_rvalue 的调用。 | 已注释 | — |
| [0x252fc](0x252fc.c) | `rtnl_tc_unregister` | 通过过程链接表转发对 rtnl\_tc\_unregister 的调用。 | 已注释 | — |
| [0x25308](0x25308.c) | `<EXTERNAL>::nl_addr_alloc` | 通过过程链接表转发对 nl\_addr\_alloc 的调用。 | 已注释 | — |
| [0x25324](0x25324.c) | `<EXTERNAL>::nl_addr_guess_family` | 通过过程链接表转发对 nl\_addr\_guess\_family 的调用。 | 已注释 | — |
| [0x25330](0x25330.c) | `<EXTERNAL>::nla_ok` | 通过过程链接表转发对 nla\_ok 的调用。 | 已注释 | — |
| [0x2533c](0x2533c.c) | `<EXTERNAL>::nlmsg_parse` | 通过过程链接表转发对 nlmsg\_parse 的调用。 | 已注释 | — |
| [0x2534c](0x2534c.c) | `<EXTERNAL>::nl_cache_alloc` | 通过过程链接表转发对 nl\_cache\_alloc 的调用。 | 已注释 | — |
| [0x25358](0x25358.c) | `rtnl_route_nh_get_gateway` | 通过过程链接表转发对 rtnl\_route\_nh\_get\_gateway 的调用。 | 已注释 | — |
| [0x25364](0x25364.c) | `<EXTERNAL>::nl_addr_get_binary_addr` | 通过过程链接表转发对 nl\_addr\_get\_binary\_addr 的调用。 | 已注释 | — |
| [0x25370](0x25370.c) | `<EXTERNAL>::nl_get_user_hz` | 通过过程链接表转发对 nl\_get\_user\_hz 的调用。 | 已注释 | — |
| [0x2537c](0x2537c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x25388](0x25388.c) | `rtnl_route_remove_nexthop` | 通过过程链接表转发对 rtnl\_route\_remove\_nexthop 的调用。 | 已注释 | — |
| [0x25394](0x25394.c) | `rtnl_link_operstate2str` | 通过过程链接表转发对 rtnl\_link\_operstate2str 的调用。 | 已注释 | — |
| [0x253a0](0x253a0.c) | `rtnl_neigh_put` | 通过过程链接表转发对 rtnl\_neigh\_put 的调用。 | 已注释 | — |
| [0x253ac](0x253ac.c) | `rtnl_link_info_ops_put` | 通过过程链接表转发对 rtnl\_link\_info\_ops\_put 的调用。 | 已注释 | — |
| [0x253b8](0x253b8.c) | `rtnl_link_get_name` | 通过过程链接表转发对 rtnl\_link\_get\_name 的调用。 | 已注释 | — |
| [0x253c4](0x253c4.c) | `<EXTERNAL>::nl_data_alloc` | 通过过程链接表转发对 nl\_data\_alloc 的调用。 | 已注释 | — |
| [0x253d0](0x253d0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x253e0](0x253e0.c) | `rtnl_cls_put` | 通过过程链接表转发对 rtnl\_cls\_put 的调用。 | 已注释 | — |
| [0x253ec](0x253ec.c) | `rtnl_route_set_src` | 通过过程链接表转发对 rtnl\_route\_set\_src 的调用。 | 已注释 | — |
| [0x253f8](0x253f8.c) | `rtnl_link_set_master` | 通过过程链接表转发对 rtnl\_link\_set\_master 的调用。 | 已注释 | — |
| [0x25414](0x25414.c) | `rtnl_addr_flags2str` | 通过过程链接表转发对 rtnl\_addr\_flags2str 的调用。 | 已注释 | — |
| [0x25420](0x25420.c) | `rtnl_tc_set_link` | 通过过程链接表转发对 rtnl\_tc\_set\_link 的调用。 | 已注释 | — |
| [0x2542c](0x2542c.c) | `rtnl_tc_lookup_ops` | 通过过程链接表转发对 rtnl\_tc\_lookup\_ops 的调用。 | 已注释 | — |
| [0x25438](0x25438.c) | `<EXTERNAL>::nl_cancel_down_bytes` | 通过过程链接表转发对 nl\_cancel\_down\_bytes 的调用。 | 已注释 | — |
| [0x25444](0x25444.c) | `rtnl_link_carrier2str` | 通过过程链接表转发对 rtnl\_link\_carrier2str 的调用。 | 已注释 | — |
| [0x25450](0x25450.c) | `rtnl_route_nh_set_weight` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_weight 的调用。 | 已注释 | — |
| [0x2545c](0x2545c.c) | `rtnl_act_get` | 通过过程链接表转发对 rtnl\_act\_get 的调用。 | 已注释 | — |
| [0x25478](0x25478.c) | `rtnl_qdisc_put` | 通过过程链接表转发对 rtnl\_qdisc\_put 的调用。 | 已注释 | — |
| [0x25484](0x25484.c) | `<EXTERNAL>::nl_data_alloc_attr` | 通过过程链接表转发对 nl\_data\_alloc\_attr 的调用。 | 已注释 | — |
| [0x25490](0x25490.c) | `rtnl_link_info_parse` | 通过过程链接表转发对 rtnl\_link\_info\_parse 的调用。 | 已注释 | — |
| [0x2549c](0x2549c.c) | `<EXTERNAL>::nl_data_append` | 通过过程链接表转发对 nl\_data\_append 的调用。 | 已注释 | — |
| [0x254a8](0x254a8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x254b8](0x254b8.c) | `<EXTERNAL>::__trans_list_clear` | 通过过程链接表转发对 \_\_trans\_list\_clear 的调用。 | 已注释 | — |
| [0x254c4](0x254c4.c) | `<EXTERNAL>::nl_send_auto` | 通过过程链接表转发对 nl\_send\_auto 的调用。 | 已注释 | — |
| [0x254d0](0x254d0.c) | `rtnl_link_vf_vlan_alloc` | 通过过程链接表转发对 rtnl\_link\_vf\_vlan\_alloc 的调用。 | 已注释 | — |
| [0x254dc](0x254dc.c) | `rtnl_tc_msg_parse` | 通过过程链接表转发对 rtnl\_tc\_msg\_parse 的调用。 | 已注释 | — |
| [0x254e8](0x254e8.c) | `rtnl_link_set_vf_list` | 通过过程链接表转发对 rtnl\_link\_set\_vf\_list 的调用。 | 已注释 | — |
| [0x254f4](0x254f4.c) | `<EXTERNAL>::nl_addr_get_len` | 通过过程链接表转发对 nl\_addr\_get\_len 的调用。 | 已注释 | — |
| [0x25500](0x25500.c) | `rtnl_addr_set_link` | 通过过程链接表转发对 rtnl\_addr\_set\_link 的调用。 | 已注释 | — |
| [0x2550c](0x2550c.c) | `rtnl_neigh_build_delete_request` | 通过过程链接表转发对 rtnl\_neigh\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25518](0x25518.c) | `rtnl_link_inet_devconf2str` | 通过过程链接表转发对 rtnl\_link\_inet\_devconf2str 的调用。 | 已注释 | — |
| [0x25524](0x25524.c) | `rtnl_ematch_parse_attr` | 通过过程链接表转发对 rtnl\_ematch\_parse\_attr 的调用。 | 已注释 | — |
| [0x25530](0x25530.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x2553c](0x2553c.c) | `<EXTERNAL>::nla_parse` | 通过过程链接表转发对 nla\_parse 的调用。 | 已注释 | — |
| [0x25548](0x25548.c) | `flnl_result_put` | 通过过程链接表转发对 flnl\_result\_put 的调用。 | 已注释 | — |
| [0x25554](0x25554.c) | `rtnl_qdisc_alloc` | 通过过程链接表转发对 rtnl\_qdisc\_alloc 的调用。 | 已注释 | — |
| [0x25560](0x25560.c) | `rtnl_cls_get_protocol` | 通过过程链接表转发对 rtnl\_cls\_get\_protocol 的调用。 | 已注释 | — |
| [0x2556c](0x2556c.c) | `rtnl_ematch_lookup_ops` | 通过过程链接表转发对 rtnl\_ematch\_lookup\_ops 的调用。 | 已注释 | — |
| [0x25578](0x25578.c) | `rtnl_link_macvlan_flags2str` | 通过过程链接表转发对 rtnl\_link\_macvlan\_flags2str 的调用。 | 已注释 | — |
| [0x25594](0x25594.c) | `rtnl_meta_value_alloc_var` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_var 的调用。 | 已注释 | — |
| [0x255a0](0x255a0.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x255ac](0x255ac.c) | `rtnl_route_nh_set_realms` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_realms 的调用。 | 已注释 | — |
| [0x255c8](0x255c8.c) | `<EXTERNAL>::nl_msec2str` | 通过过程链接表转发对 nl\_msec2str 的调用。 | 已注释 | — |
| [0x255d4](0x255d4.c) | `<EXTERNAL>::nla_is_nested` | 通过过程链接表转发对 nla\_is\_nested 的调用。 | 已注释 | — |
| [0x255e0](0x255e0.c) | `rtnl_rule_build_delete_request` | 通过过程链接表转发对 rtnl\_rule\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x255ec](0x255ec.c) | `rtnl_neigh_flags2str` | 通过过程链接表转发对 rtnl\_neigh\_flags2str 的调用。 | 已注释 | — |
| [0x255f8](0x255f8.c) | `rtnl_tc_set_kind` | 通过过程链接表转发对 rtnl\_tc\_set\_kind 的调用。 | 已注释 | — |
| [0x25604](0x25604.c) | `rtnl_neightbl_put` | 通过过程链接表转发对 rtnl\_neightbl\_put 的调用。 | 已注释 | — |
| [0x25610](0x25610.c) | `rtnl_link_change` | 通过过程链接表转发对 rtnl\_link\_change 的调用。 | 已注释 | — |
| [0x2561c](0x2561c.c) | `rtnl_act_append` | 通过过程链接表转发对 rtnl\_act\_append 的调用。 | 已注释 | — |
| [0x25628](0x25628.c) | `<EXTERNAL>::nl_object_put` | 通过过程链接表转发对 nl\_object\_put 的调用。 | 已注释 | — |
| [0x2562c](0x2562c.c) | `<EXTERNAL>::nl_object_put` | 通过过程链接表转发对 nl\_object\_put 的调用。 | 已注释 | — |
| [0x25638](0x25638.c) | `<EXTERNAL>::nl_addr_cmp` | 通过过程链接表转发对 nl\_addr\_cmp 的调用。 | 已注释 | — |
| [0x25644](0x25644.c) | `rtnl_ematch_unlink` | 通过过程链接表转发对 rtnl\_ematch\_unlink 的调用。 | 已注释 | — |
| [0x25650](0x25650.c) | `rtnl_ematch_alloc` | 通过过程链接表转发对 rtnl\_ematch\_alloc 的调用。 | 已注释 | — |
| [0x2565c](0x2565c.c) | `<EXTERNAL>::nlmsg_reserve` | 通过过程链接表转发对 nlmsg\_reserve 的调用。 | 已注释 | — |
| [0x25668](0x25668.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x25674](0x25674.c) | `rtnl_meta_value_alloc_int` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_int 的调用。 | 已注释 | — |
| [0x25680](0x25680.c) | `rtnl_tc_get_ops` | 通过过程链接表转发对 rtnl\_tc\_get\_ops 的调用。 | 已注释 | — |
| [0x2568c](0x2568c.c) | `<EXTERNAL>::nl_llproto2str` | 通过过程链接表转发对 nl\_llproto2str 的调用。 | 已注释 | — |
| [0x2569c](0x2569c.c) | `rtnl_tc_set_handle` | 通过过程链接表转发对 rtnl\_tc\_set\_handle 的调用。 | 已注释 | — |
| [0x256a8](0x256a8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x256ac](0x256ac.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x256b8](0x256b8.c) | `rtnl_link_sit_alloc` | 通过过程链接表转发对 rtnl\_link\_sit\_alloc 的调用。 | 已注释 | — |
| [0x256c4](0x256c4.c) | `rtnl_link_vf_vlanproto2str` | 通过过程链接表转发对 rtnl\_link\_vf\_vlanproto2str 的调用。 | 已注释 | — |
| [0x256d0](0x256d0.c) | `<EXTERNAL>::nl_cache_set_flags` | 通过过程链接表转发对 nl\_cache\_set\_flags 的调用。 | 已注释 | — |
| [0x256dc](0x256dc.c) | `rtnl_route_nh_set_gateway` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_gateway 的调用。 | 已注释 | — |
| [0x256e8](0x256e8.c) | `<EXTERNAL>::nl_cache_put` | 通过过程链接表转发对 nl\_cache\_put 的调用。 | 已注释 | — |
| [0x256f8](0x256f8.c) | `<EXTERNAL>::nl_data_get` | 通过过程链接表转发对 nl\_data\_get 的调用。 | 已注释 | — |
| [0x25714](0x25714.c) | `rtnl_tc_type_register` | 通过过程链接表转发对 rtnl\_tc\_type\_register 的调用。 | 已注释 | — |
| [0x25720](0x25720.c) | `<EXTERNAL>::nl_addr_alloc_attr` | 通过过程链接表转发对 nl\_addr\_alloc\_attr 的调用。 | 已注释 | — |
| [0x25730](0x25730.c) | `rtnl_u32_add_key` | 通过过程链接表转发对 rtnl\_u32\_add\_key 的调用。 | 已注释 | — |
| [0x2573c](0x2573c.c) | `rtnl_route_put` | 通过过程链接表转发对 rtnl\_route\_put 的调用。 | 已注释 | — |
| [0x25748](0x25748.c) | `rtnl_class_build_add_request` | 通过过程链接表转发对 rtnl\_class\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25754](0x25754.c) | `rtnl_link_inet6_flags2str` | 通过过程链接表转发对 rtnl\_link\_inet6\_flags2str 的调用。 | 已注释 | — |
| [0x25760](0x25760.c) | `<EXTERNAL>::nl_hash` | 通过过程链接表转发对 nl\_hash 的调用。 | 已注释 | — |
| [0x2577c](0x2577c.c) | `rtnl_link_unregister_info` | 通过过程链接表转发对 rtnl\_link\_unregister\_info 的调用。 | 已注释 | — |
| [0x25788](0x25788.c) | `rtnl_pktloc_put` | 通过过程链接表转发对 rtnl\_pktloc\_put 的调用。 | 已注释 | — |
| [0x25794](0x25794.c) | `<EXTERNAL>::nl_send_auto_complete` | 通过过程链接表转发对 nl\_send\_auto\_complete 的调用。 | 已注释 | — |
| [0x257a0](0x257a0.c) | `<EXTERNAL>::nl_send_simple` | 通过过程链接表转发对 nl\_send\_simple 的调用。 | 已注释 | — |
| [0x257ac](0x257ac.c) | `rtnl_tc_get_mpu` | 通过过程链接表转发对 rtnl\_tc\_get\_mpu 的调用。 | 已注释 | — |
| [0x257b8](0x257b8.c) | `<EXTERNAL>::nl_cache_mngt_require_safe` | 通过过程链接表转发对 nl\_cache\_mngt\_require\_safe 的调用。 | 已注释 | — |
| [0x257c4](0x257c4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x257d0](0x257d0.c) | `rtnl_link_af_data_compare` | 通过过程链接表转发对 rtnl\_link\_af\_data\_compare 的调用。 | 已注释 | — |
| [0x257dc](0x257dc.c) | `rtnl_link_macvlan_mode2str` | 通过过程链接表转发对 rtnl\_link\_macvlan\_mode2str 的调用。 | 已注释 | — |
| [0x257e8](0x257e8.c) | `rtnl_route_nh_flags2str` | 通过过程链接表转发对 rtnl\_route\_nh\_flags2str 的调用。 | 已注释 | — |
| [0x25808](0x25808.c) | `<EXTERNAL>::nl_addr_set_prefixlen` | 通过过程链接表转发对 nl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x25814](0x25814.c) | `<EXTERNAL>::nl_us2ticks` | 通过过程链接表转发对 nl\_us2ticks 的调用。 | 已注释 | — |
| [0x25820](0x25820.c) | `rtnl_act_next` | 通过过程链接表转发对 rtnl\_act\_next 的调用。 | 已注释 | — |
| [0x2582c](0x2582c.c) | `rtnl_act_fill` | 通过过程链接表转发对 rtnl\_act\_fill 的调用。 | 已注释 | — |
| [0x25838](0x25838.c) | `rtnl_addr_put` | 通过过程链接表转发对 rtnl\_addr\_put 的调用。 | 已注释 | — |
| [0x25844](0x25844.c) | `rtnl_link_build_get_request` | 通过过程链接表转发对 rtnl\_link\_build\_get\_request 的调用。 | 已注释 | — |
| [0x25850](0x25850.c) | `rtnl_link_build_delete_request` | 通过过程链接表转发对 rtnl\_link\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x2585c](0x2585c.c) | `rtnl_ematch_free` | 通过过程链接表转发对 rtnl\_ematch\_free 的调用。 | 已注释 | — |
| [0x25868](0x25868.c) | `nl_ovl_strategy2str` | 通过过程链接表转发对 nl\_ovl\_strategy2str 的调用。 | 已注释 | — |
| [0x25874](0x25874.c) | `<EXTERNAL>::nlmsg_alloc_simple` | 通过过程链接表转发对 nlmsg\_alloc\_simple 的调用。 | 已注释 | — |
| [0x25880](0x25880.c) | `flnl_request_get_addr` | 通过过程链接表转发对 flnl\_request\_get\_addr 的调用。 | 已注释 | — |
| [0x2588c](0x2588c.c) | `<EXTERNAL>::nla_put` | 通过过程链接表转发对 nla\_put 的调用。 | 已注释 | — |
| [0x25898](0x25898.c) | `<EXTERNAL>::nla_nest_cancel` | 通过过程链接表转发对 nla\_nest\_cancel 的调用。 | 已注释 | — |
| [0x258a4](0x258a4.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x258b0](0x258b0.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x258c0](0x258c0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x258cc](0x258cc.c) | `<EXTERNAL>::nl_addr_get_prefixlen` | 通过过程链接表转发对 nl\_addr\_get\_prefixlen 的调用。 | 已注释 | — |
| [0x258dc](0x258dc.c) | `<EXTERNAL>::nlmsg_append` | 通过过程链接表转发对 nlmsg\_append 的调用。 | 已注释 | — |
| [0x258e8](0x258e8.c) | `rtnl_act_remove` | 通过过程链接表转发对 rtnl\_act\_remove 的调用。 | 已注释 | — |
| [0x258f4](0x258f4.c) | `rtnl_cls_get_prio` | 通过过程链接表转发对 rtnl\_cls\_get\_prio 的调用。 | 已注释 | — |
| [0x25900](0x25900.c) | `rtnl_route_nh_encap_mpls` | 通过过程链接表转发对 rtnl\_route\_nh\_encap\_mpls 的调用。 | 已注释 | — |
| [0x2590c](0x2590c.c) | `rtnl_link_alloc` | 通过过程链接表转发对 rtnl\_link\_alloc 的调用。 | 已注释 | — |
| [0x25918](0x25918.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x25924](0x25924.c) | `rtnl_rule_alloc` | 通过过程链接表转发对 rtnl\_rule\_alloc 的调用。 | 已注释 | — |
| [0x25930](0x25930.c) | `rtnl_route_proto2str` | 通过过程链接表转发对 rtnl\_route\_proto2str 的调用。 | 已注释 | — |
| [0x2593c](0x2593c.c) | `<EXTERNAL>::nl_pickup_keep_syserr` | 通过过程链接表转发对 nl\_pickup\_keep\_syserr 的调用。 | 已注释 | — |
| [0x25948](0x25948.c) | `rtnl_link_ipvlan_mode2str` | 通过过程链接表转发对 rtnl\_link\_ipvlan\_mode2str 的调用。 | 已注释 | — |
| [0x25954](0x25954.c) | `rtnl_ematch_text_set_from` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_from 的调用。 | 已注释 | — |
| [0x25960](0x25960.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2596c](0x2596c.c) | `rtnl_link_af_ops_lookup` | 通过过程链接表转发对 rtnl\_link\_af\_ops\_lookup 的调用。 | 已注释 | — |
| [0x2597c](0x2597c.c) | `rtnl_tc_msg_build` | 通过过程链接表转发对 rtnl\_tc\_msg\_build 的调用。 | 已注释 | — |
| [0x25988](0x25988.c) | `rtnl_link_get_ifindex` | 通过过程链接表转发对 rtnl\_link\_get\_ifindex 的调用。 | 已注释 | — |
| [0x25994](0x25994.c) | `rtnl_addr_build_delete_request` | 通过过程链接表转发对 rtnl\_addr\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x259a0](0x259a0.c) | `rtnl_route_set_dst` | 通过过程链接表转发对 rtnl\_route\_set\_dst 的调用。 | 已注释 | — |
| [0x259ac](0x259ac.c) | `rtnl_ematch_offset2txt` | 通过过程链接表转发对 rtnl\_ematch\_offset2txt 的调用。 | 已注释 | — |
| [0x259b8](0x259b8.c) | `rtnl_ematch_data` | 通过过程链接表转发对 rtnl\_ematch\_data 的调用。 | 已注释 | — |
| [0x259bc](0x259bc.c) | `rtnl_ematch_data` | 通过过程链接表转发对 rtnl\_ematch\_data 的调用。 | 已注释 | — |
| [0x259cc](0x259cc.c) | `<EXTERNAL>::nl_object_alloc` | 通过过程链接表转发对 nl\_object\_alloc 的调用。 | 已注释 | — |
| [0x259d8](0x259d8.c) | `rtnl_scope2str` | 通过过程链接表转发对 rtnl\_scope2str 的调用。 | 已注释 | — |
| [0x259f4](0x259f4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x25a00](0x25a00.c) | `rtnl_route_set_priority` | 通过过程链接表转发对 rtnl\_route\_set\_priority 的调用。 | 已注释 | — |
| [0x25a0c](0x25a0c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x25a18](0x25a18.c) | `<EXTERNAL>::nlmsg_alloc` | 通过过程链接表转发对 nlmsg\_alloc 的调用。 | 已注释 | — |
| [0x25a24](0x25a24.c) | `flnl_request_set_tos` | 通过过程链接表转发对 flnl\_request\_set\_tos 的调用。 | 已注释 | — |
| [0x25a30](0x25a30.c) | `rtnl_route_set_table` | 通过过程链接表转发对 rtnl\_route\_set\_table 的调用。 | 已注释 | — |
| [0x25a3c](0x25a3c.c) | `<EXTERNAL>::tsearch` | 通过过程链接表转发对 tsearch 的调用。 | 已注释 | — |
| [0x25a48](0x25a48.c) | `rtnl_tc_set_ifindex` | 通过过程链接表转发对 rtnl\_tc\_set\_ifindex 的调用。 | 已注释 | — |
| [0x25a54](0x25a54.c) | `rtnl_route_build_add_request` | 通过过程链接表转发对 rtnl\_route\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25a60](0x25a60.c) | `<EXTERNAL>::nla_reserve` | 通过过程链接表转发对 nla\_reserve 的调用。 | 已注释 | — |
| [0x25a6c](0x25a6c.c) | `rtnl_route_set_metric` | 通过过程链接表转发对 rtnl\_route\_set\_metric 的调用。 | 已注释 | — |
| [0x25a88](0x25a88.c) | `rtnl_route_build_del_request` | 通过过程链接表转发对 rtnl\_route\_build\_del\_request 的调用。 | 已注释 | — |
| [0x25a94](0x25a94.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x25aa0](0x25aa0.c) | `rtnl_route_nh_set_ifindex` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_ifindex 的调用。 | 已注释 | — |
| [0x25aac](0x25aac.c) | `<EXTERNAL>::pthread_rwlock_unlock` | 通过过程链接表转发对 pthread\_rwlock\_unlock 的调用。 | 已注释 | — |
| [0x25ab8](0x25ab8.c) | `rtnl_netem_set_delay_distribution_data` | 通过过程链接表转发对 rtnl\_netem\_set\_delay\_distribution\_data 的调用。 | 已注释 | — |
| [0x25ac4](0x25ac4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x25ad0](0x25ad0.c) | `rtnl_tc_set_parent` | 通过过程链接表转发对 rtnl\_tc\_set\_parent 的调用。 | 已注释 | — |
| [0x25ae0](0x25ae0.c) | `<EXTERNAL>::nl_ticks2us` | 通过过程链接表转发对 nl\_ticks2us 的调用。 | 已注释 | — |
| [0x25aec](0x25aec.c) | `rtnl_act_build_add_request` | 通过过程链接表转发对 rtnl\_act\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25af8](0x25af8.c) | `<EXTERNAL>::__nl_cache_mngt_require` | 通过过程链接表转发对 \_\_nl\_cache\_mngt\_require 的调用。 | 已注释 | — |
| [0x25b14](0x25b14.c) | `flnl_request_get_scope` | 通过过程链接表转发对 flnl\_request\_get\_scope 的调用。 | 已注释 | — |
| [0x25b20](0x25b20.c) | `rtnl_ematch_set_flags` | 通过过程链接表转发对 rtnl\_ematch\_set\_flags 的调用。 | 已注释 | — |
| [0x25b2c](0x25b2c.c) | `<EXTERNAL>::__flags2str` | 通过过程链接表转发对 \_\_flags2str 的调用。 | 已注释 | — |
| [0x25b48](0x25b48.c) | `rtnl_link_ipgretap_alloc` | 通过过程链接表转发对 rtnl\_link\_ipgretap\_alloc 的调用。 | 已注释 | — |
| [0x25b64](0x25b64.c) | `<EXTERNAL>::nlmsg_data` | 通过过程链接表转发对 nlmsg\_data 的调用。 | 已注释 | — |
| [0x25b70](0x25b70.c) | `<EXTERNAL>::nl_get_psched_hz` | 通过过程链接表转发对 nl\_get\_psched\_hz 的调用。 | 已注释 | — |
| [0x25b7c](0x25b7c.c) | `rtnl_link_set_stat` | 通过过程链接表转发对 rtnl\_link\_set\_stat 的调用。 | 已注释 | — |
| [0x25b88](0x25b88.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x25b98](0x25b98.c) | `nl_rtgen_request` | 通过过程链接表转发对 nl\_rtgen\_request 的调用。 | 已注释 | — |
| [0x25ba4](0x25ba4.c) | `rtnl_link_flags2str` | 通过过程链接表转发对 rtnl\_link\_flags2str 的调用。 | 已注释 | — |
| [0x25bb0](0x25bb0.c) | `rtnl_link_inet6_addrgenmode2str` | 通过过程链接表转发对 rtnl\_link\_inet6\_addrgenmode2str 的调用。 | 已注释 | — |
| [0x25bbc](0x25bbc.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x25bc8](0x25bc8.c) | `rtnl_tc_data` | 通过过程链接表转发对 rtnl\_tc\_data 的调用。 | 已注释 | — |
| [0x25bd4](0x25bd4.c) | `<EXTERNAL>::nla_memcpy` | 通过过程链接表转发对 nla\_memcpy 的调用。 | 已注释 | — |
| [0x25be0](0x25be0.c) | `<EXTERNAL>::nl_addr_build` | 通过过程链接表转发对 nl\_addr\_build 的调用。 | 已注释 | — |
| [0x25bec](0x25bec.c) | `<EXTERNAL>::nl_addr_clone` | 通过过程链接表转发对 nl\_addr\_clone 的调用。 | 已注释 | — |
| [0x25bf8](0x25bf8.c) | `rtnl_pktloc_alloc` | 通过过程链接表转发对 rtnl\_pktloc\_alloc 的调用。 | 已注释 | — |
| [0x25c04](0x25c04.c) | `rtnl_route_add_nexthop` | 通过过程链接表转发对 rtnl\_route\_add\_nexthop 的调用。 | 已注释 | — |
| [0x25c10](0x25c10.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x25c1c](0x25c1c.c) | `<EXTERNAL>::nla_get_u16` | 通过过程链接表转发对 nla\_get\_u16 的调用。 | 已注释 | — |
| [0x25c38](0x25c38.c) | `rtnl_link_set_type` | 通过过程链接表转发对 rtnl\_link\_set\_type 的调用。 | 已注释 | — |
| [0x25c3c](0x25c3c.c) | `rtnl_link_set_type` | 通过过程链接表转发对 rtnl\_link\_set\_type 的调用。 | 已注释 | — |
| [0x25c48](0x25c48.c) | `rtnl_ematch_text_set_algo` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_algo 的调用。 | 已注释 | — |
| [0x25c64](0x25c64.c) | `rtnl_link_get_master` | 通过过程链接表转发对 rtnl\_link\_get\_master 的调用。 | 已注释 | — |
| [0x25c70](0x25c70.c) | `rtnl_ematch_text_set_pattern` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_pattern 的调用。 | 已注释 | — |
| [0x25c7c](0x25c7c.c) | `rtnl_link_ip6_tnl_alloc` | 通过过程链接表转发对 rtnl\_link\_ip6\_tnl\_alloc 的调用。 | 已注释 | — |
| [0x25c88](0x25c88.c) | `rtnl_cls_alloc` | 通过过程链接表转发对 rtnl\_cls\_alloc 的调用。 | 已注释 | — |
| [0x25c94](0x25c94.c) | `<EXTERNAL>::nl_object_get` | 通过过程链接表转发对 nl\_object\_get 的调用。 | 已注释 | — |
| [0x25c98](0x25c98.c) | `<EXTERNAL>::nl_object_get` | 通过过程链接表转发对 nl\_object\_get 的调用。 | 已注释 | — |
| [0x25cb4](0x25cb4.c) | `rtnl_route_table2str` | 通过过程链接表转发对 rtnl\_route\_table2str 的调用。 | 已注释 | — |
| [0x25cc0](0x25cc0.c) | `<EXTERNAL>::nl_addr_set_family` | 通过过程链接表转发对 nl\_addr\_set\_family 的调用。 | 已注释 | — |
| [0x25ccc](0x25ccc.c) | `<EXTERNAL>::nlmsg_valid_hdr` | 通过过程链接表转发对 nlmsg\_valid\_hdr 的调用。 | 已注释 | — |
| [0x25cd8](0x25cd8.c) | `<EXTERNAL>::__type2str` | 通过过程链接表转发对 \_\_type2str 的调用。 | 已注释 | — |
| [0x25ce4](0x25ce4.c) | `rtnl_qdisc_build_add_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25cf0](0x25cf0.c) | `rtnl_route_metric2str` | 通过过程链接表转发对 rtnl\_route\_metric2str 的调用。 | 已注释 | — |
| [0x25cfc](0x25cfc.c) | `<EXTERNAL>::nlmsg_tail` | 通过过程链接表转发对 nlmsg\_tail 的调用。 | 已注释 | — |
| [0x25d08](0x25d08.c) | `<EXTERNAL>::nl_cache_refill` | 通过过程链接表转发对 nl\_cache\_refill 的调用。 | 已注释 | — |
| [0x25d14](0x25d14.c) | `rtnl_tc_calc_cell_log` | 通过过程链接表转发对 rtnl\_tc\_calc\_cell\_log 的调用。 | 已注释 | — |
| [0x25d20](0x25d20.c) | `rtnl_link_fill_info` | 通过过程链接表转发对 rtnl\_link\_fill\_info 的调用。 | 已注释 | — |
| [0x25d2c](0x25d2c.c) | `rtnl_tc_build_rate_table` | 通过过程链接表转发对 rtnl\_tc\_build\_rate\_table 的调用。 | 已注释 | — |
| [0x25d38](0x25d38.c) | `rtnl_route_nh_clone` | 通过过程链接表转发对 rtnl\_route\_nh\_clone 的调用。 | 已注释 | — |
| [0x25d44](0x25d44.c) | `<EXTERNAL>::nla_total_size` | 通过过程链接表转发对 nla\_total\_size 的调用。 | 已注释 | — |
| [0x25d50](0x25d50.c) | `rtnl_tc_set_chain` | 通过过程链接表转发对 rtnl\_tc\_set\_chain 的调用。 | 已注释 | — |
| [0x25d5c](0x25d5c.c) | `<EXTERNAL>::tfind` | 通过过程链接表转发对 tfind 的调用。 | 已注释 | — |
| [0x25d68](0x25d68.c) | `flnl_request_get_fwmark` | 通过过程链接表转发对 flnl\_request\_get\_fwmark 的调用。 | 已注释 | — |
| [0x25d74](0x25d74.c) | `nl_police2str` | 通过过程链接表转发对 nl\_police2str 的调用。 | 已注释 | — |
| [0x25d80](0x25d80.c) | `rtnl_tc_set_mpu` | 通过过程链接表转发对 rtnl\_tc\_set\_mpu 的调用。 | 已注释 | — |
| [0x25d8c](0x25d8c.c) | `rtnl_neigh_state2str` | 通过过程链接表转发对 rtnl\_neigh\_state2str 的调用。 | 已注释 | — |
| [0x25d98](0x25d98.c) | `rtnl_meta_value_alloc_id` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_id 的调用。 | 已注释 | — |
| [0x25da4](0x25da4.c) | `<EXTERNAL>::nla_parse_nested` | 通过过程链接表转发对 nla\_parse\_nested 的调用。 | 已注释 | — |
| [0x25db0](0x25db0.c) | `nl_rtntype2str` | 通过过程链接表转发对 nl\_rtntype2str 的调用。 | 已注释 | — |
| [0x25dc0](0x25dc0.c) | `<EXTERNAL>::nl_cache_mngt_unregister` | 通过过程链接表转发对 nl\_cache\_mngt\_unregister 的调用。 | 已注释 | — |
| [0x25dd0](0x25dd0.c) | `rtnl_tc_register` | 通过过程链接表转发对 rtnl\_tc\_register 的调用。 | 已注释 | — |
| [0x25ddc](0x25ddc.c) | `rtnl_meta_value_put` | 通过过程链接表转发对 rtnl\_meta\_value\_put 的调用。 | 已注释 | — |
| [0x25de8](0x25de8.c) | `rtnl_tc_read_classid_file` | 通过过程链接表转发对 rtnl\_tc\_read\_classid\_file 的调用。 | 已注释 | — |
| [0x25e04](0x25e04.c) | `<EXTERNAL>::nla_type` | 通过过程链接表转发对 nla\_type 的调用。 | 已注释 | — |
| [0x25e10](0x25e10.c) | `flnl_request_set_fwmark` | 通过过程链接表转发对 flnl\_request\_set\_fwmark 的调用。 | 已注释 | — |
| [0x25e1c](0x25e1c.c) | `rtnl_link_af_alloc` | 通过过程链接表转发对 rtnl\_link\_af\_alloc 的调用。 | 已注释 | — |
| [0x25e28](0x25e28.c) | `rtnl_link_vf_vlan_put` | 通过过程链接表转发对 rtnl\_link\_vf\_vlan\_put 的调用。 | 已注释 | — |
| [0x25e38](0x25e38.c) | `rtnl_link_vf_put` | 通过过程链接表转发对 rtnl\_link\_vf\_put 的调用。 | 已注释 | — |
| [0x25e44](0x25e44.c) | `<EXTERNAL>::nl_addr_cmp_prefix` | 通过过程链接表转发对 nl\_addr\_cmp\_prefix 的调用。 | 已注释 | — |
| [0x25e50](0x25e50.c) | `flnl_result_alloc` | 通过过程链接表转发对 flnl\_result\_alloc 的调用。 | 已注释 | — |
| [0x25e5c](0x25e5c.c) | `rtnl_ematch_tree_clone` | 通过过程链接表转发对 rtnl\_ematch\_tree\_clone 的调用。 | 已注释 | — |
| [0x25e68](0x25e68.c) | `rtnl_route_set_iif` | 通过过程链接表转发对 rtnl\_route\_set\_iif 的调用。 | 已注释 | — |
| [0x25e74](0x25e74.c) | `rtnl_link_veth_alloc` | 通过过程链接表转发对 rtnl\_link\_veth\_alloc 的调用。 | 已注释 | — |
| [0x25e80](0x25e80.c) | `rtnl_tc_str2handle` | 通过过程链接表转发对 rtnl\_tc\_str2handle 的调用。 | 已注释 | — |
| [0x25e8c](0x25e8c.c) | `rtnl_route_nexthop_n` | 通过过程链接表转发对 rtnl\_route\_nexthop\_n 的调用。 | 已注释 | — |
| [0x25e98](0x25e98.c) | `rtnl_qdisc_build_delete_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25ea8](0x25ea8.c) | `<EXTERNAL>::nl_data_free` | 通过过程链接表转发对 nl\_data\_free 的调用。 | 已注释 | — |
| [0x25eb8](0x25eb8.c) | `rtnl_ematch_tree_free` | 通过过程链接表转发对 rtnl\_ematch\_tree\_free 的调用。 | 已注释 | — |
| [0x25ed4](0x25ed4.c) | `rtnl_link_build_add_request` | 通过过程链接表转发对 rtnl\_link\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25ee0](0x25ee0.c) | `<EXTERNAL>::clearerr` | 通过过程链接表转发对 clearerr 的调用。 | 已注释 | — |
| [0x25eec](0x25eec.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x25ef8](0x25ef8.c) | `rtnl_tc_get_overhead` | 通过过程链接表转发对 rtnl\_tc\_get\_overhead 的调用。 | 已注释 | — |
| [0x25f04](0x25f04.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x25f10](0x25f10.c) | `rtnl_act_alloc` | 通过过程链接表转发对 rtnl\_act\_alloc 的调用。 | 已注释 | — |
| [0x25f1c](0x25f1c.c) | `<EXTERNAL>::nl_size2str` | 通过过程链接表转发对 nl\_size2str 的调用。 | 已注释 | — |
| [0x25f28](0x25f28.c) | `rtnl_link_ipvti_alloc` | 通过过程链接表转发对 rtnl\_link\_ipvti\_alloc 的调用。 | 已注释 | — |
| [0x25f34](0x25f34.c) | `rtnl_link_can_ctrlmode2str` | 通过过程链接表转发对 rtnl\_link\_can\_ctrlmode2str 的调用。 | 已注释 | — |
| [0x25f40](0x25f40.c) | `rtnl_route_nh_compare` | 通过过程链接表转发对 rtnl\_route\_nh\_compare 的调用。 | 已注释 | — |
| [0x25f4c](0x25f4c.c) | `<EXTERNAL>::nlmsg_free` | 通过过程链接表转发对 nlmsg\_free 的调用。 | 已注释 | — |
| [0x25f58](0x25f58.c) | `rtnl_addr_alloc` | 通过过程链接表转发对 rtnl\_addr\_alloc 的调用。 | 已注释 | — |
| [0x25f64](0x25f64.c) | `rtnl_link_info_ops_lookup` | 通过过程链接表转发对 rtnl\_link\_info\_ops\_lookup 的调用。 | 已注释 | — |
| [0x25f70](0x25f70.c) | `rtnl_link_add` | 通过过程链接表转发对 rtnl\_link\_add 的调用。 | 已注释 | — |
| [0x25f7c](0x25f7c.c) | `rtnl_route_nh_set_flags` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_flags 的调用。 | 已注释 | — |
| [0x25f88](0x25f88.c) | `<EXTERNAL>::nl_send_sync` | 通过过程链接表转发对 nl\_send\_sync 的调用。 | 已注释 | — |
| [0x25f94](0x25f94.c) | `rtnl_ematch_cmp_set` | 通过过程链接表转发对 rtnl\_ematch\_cmp\_set 的调用。 | 已注释 | — |
| [0x25fa0](0x25fa0.c) | `<EXTERNAL>::nla_get_u64` | 通过过程链接表转发对 nla\_get\_u64 的调用。 | 已注释 | — |
| [0x25fac](0x25fac.c) | `<EXTERNAL>::nl_wait_for_ack` | 通过过程链接表转发对 nl\_wait\_for\_ack 的调用。 | 已注释 | — |
| [0x25fb8](0x25fb8.c) | `<EXTERNAL>::nl_cache_foreach_filter` | 通过过程链接表转发对 nl\_cache\_foreach\_filter 的调用。 | 已注释 | — |
| [0x25fc4](0x25fc4.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x25fd0](0x25fd0.c) | `rtnl_link_ipip_alloc` | 通过过程链接表转发对 rtnl\_link\_ipip\_alloc 的调用。 | 已注释 | — |
| [0x25fdc](0x25fdc.c) | `<EXTERNAL>::nl_ip_proto2str` | 通过过程链接表转发对 nl\_ip\_proto2str 的调用。 | 已注释 | — |
| [0x25fe8](0x25fe8.c) | `rtnl_ematch_nbyte_set_pattern` | 通过过程链接表转发对 rtnl\_ematch\_nbyte\_set\_pattern 的调用。 | 已注释 | — |
| [0x25ff4](0x25ff4.c) | `<EXTERNAL>::nla_strlcpy` | 通过过程链接表转发对 nla\_strlcpy 的调用。 | 已注释 | — |
| [0x26000](0x26000.c) | `rtnl_link_ipgre_alloc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_alloc 的调用。 | 已注释 | — |
| [0x2600c](0x2600c.c) | `rtnl_tc_handle2str` | 通过过程链接表转发对 rtnl\_tc\_handle2str 的调用。 | 已注释 | — |
| [0x26018](0x26018.c) | `flnl_request_set_addr` | 通过过程链接表转发对 flnl\_request\_set\_addr 的调用。 | 已注释 | — |
| [0x26024](0x26024.c) | `rtnl_link_vlan_flags2str` | 通过过程链接表转发对 rtnl\_link\_vlan\_flags2str 的调用。 | 已注释 | — |
| [0x26030](0x26030.c) | `rtnl_ematch_set_kind` | 通过过程链接表转发对 rtnl\_ematch\_set\_kind 的调用。 | 已注释 | — |
| [0x2603c](0x2603c.c) | `rtnl_link_vf_linkstate2str` | 通过过程链接表转发对 rtnl\_link\_vf\_linkstate2str 的调用。 | 已注释 | — |
| [0x26048](0x26048.c) | `rtnl_ematch_text_set_to` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_to 的调用。 | 已注释 | — |
| [0x26054](0x26054.c) | `rtnl_link_mode2str` | 通过过程链接表转发对 rtnl\_link\_mode2str 的调用。 | 已注释 | — |
| [0x26060](0x26060.c) | `rtnl_addr_build_add_request` | 通过过程链接表转发对 rtnl\_addr\_build\_add\_request 的调用。 | 已注释 | — |
| [0x2607c](0x2607c.c) | `rtnl_realms2str` | 通过过程链接表转发对 rtnl\_realms2str 的调用。 | 已注释 | — |
| [0x26088](0x26088.c) | `rtnl_link_vf_alloc` | 通过过程链接表转发对 rtnl\_link\_vf\_alloc 的调用。 | 已注释 | — |
| [0x26094](0x26094.c) | `rtnl_rule_put` | 通过过程链接表转发对 rtnl\_rule\_put 的调用。 | 已注释 | — |
| [0x260a0](0x260a0.c) | `rtnl_ematch_nbyte_set_offset` | 通过过程链接表转发对 rtnl\_ematch\_nbyte\_set\_offset 的调用。 | 已注释 | — |
| [0x260ac](0x260ac.c) | `<EXTERNAL>::nl_af2str` | 通过过程链接表转发对 nl\_af2str 的调用。 | 已注释 | — |
| [0x260b8](0x260b8.c) | `rtnl_route_get_nnexthops` | 通过过程链接表转发对 rtnl\_route\_get\_nnexthops 的调用。 | 已注释 | — |
| [0x260c4](0x260c4.c) | `rtnl_neightbl_build_change_request` | 通过过程链接表转发对 rtnl\_neightbl\_build\_change\_request 的调用。 | 已注释 | — |
| [0x260d4](0x260d4.c) | `<EXTERNAL>::__str2type` | 通过过程链接表转发对 \_\_str2type 的调用。 | 已注释 | — |
| [0x260e0](0x260e0.c) | `rtnl_route_guess_scope` | 通过过程链接表转发对 rtnl\_route\_guess\_scope 的调用。 | 已注释 | — |
| [0x260ec](0x260ec.c) | `<EXTERNAL>::nl_addr2str` | 通过过程链接表转发对 nl\_addr2str 的调用。 | 已注释 | — |
| [0x260f8](0x260f8.c) | `rtnl_neigh_alloc` | 通过过程链接表转发对 rtnl\_neigh\_alloc 的调用。 | 已注释 | — |
| [0x26104](0x26104.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x26110](0x26110.c) | `rtnl_tc_dump_line` | 通过过程链接表转发对 rtnl\_tc\_dump\_line 的调用。 | 已注释 | — |
| [0x26120](0x26120.c) | `<EXTERNAL>::nl_new_line` | 通过过程链接表转发对 nl\_new\_line 的调用。 | 已注释 | — |
| [0x2612c](0x2612c.c) | `rtnl_qdisc_tbf_set_limit` | 通过过程链接表转发对 rtnl\_qdisc\_tbf\_set\_limit 的调用。 | 已注释 | — |
| [0x26138](0x26138.c) | `rtnl_link_bond_alloc` | 通过过程链接表转发对 rtnl\_link\_bond\_alloc 的调用。 | 已注释 | — |
| [0x26144](0x26144.c) | `rtnl_link_set_ifindex` | 通过过程链接表转发对 rtnl\_link\_set\_ifindex 的调用。 | 已注释 | — |
| [0x26150](0x26150.c) | `<EXTERNAL>::nla_get_string` | 通过过程链接表转发对 nla\_get\_string 的调用。 | 已注释 | — |
| [0x2615c](0x2615c.c) | `rtnl_act_put` | 通过过程链接表转发对 rtnl\_act\_put 的调用。 | 已注释 | — |
| [0x26168](0x26168.c) | `<EXTERNAL>::nl_cache_pickup_checkdup` | 通过过程链接表转发对 nl\_cache\_pickup\_checkdup 的调用。 | 已注释 | — |
| [0x26174](0x26174.c) | `<EXTERNAL>::getc` | 通过过程链接表转发对 getc 的调用。 | 已注释 | — |
| [0x26180](0x26180.c) | `rtnl_link_af_data` | 通过过程链接表转发对 rtnl\_link\_af\_data 的调用。 | 已注释 | — |
| [0x2618c](0x2618c.c) | `rtnl_link_get_kernel` | 通过过程链接表转发对 rtnl\_link\_get\_kernel 的调用。 | 已注释 | — |
| [0x26198](0x26198.c) | `<EXTERNAL>::nl_addr_valid` | 通过过程链接表转发对 nl\_addr\_valid 的调用。 | 已注释 | — |
| [0x261a4](0x261a4.c) | `<EXTERNAL>::nl_cache_free` | 通过过程链接表转发对 nl\_cache\_free 的调用。 | 已注释 | — |
| [0x261b0](0x261b0.c) | `rtnl_prio2str` | 通过过程链接表转发对 rtnl\_prio2str 的调用。 | 已注释 | — |
| [0x261bc](0x261bc.c) | `flnl_request_alloc` | 通过过程链接表转发对 flnl\_request\_alloc 的调用。 | 已注释 | — |
| [0x261c8](0x261c8.c) | `rtnl_tc_set_overhead` | 通过过程链接表转发对 rtnl\_tc\_set\_overhead 的调用。 | 已注释 | — |
| [0x261d4](0x261d4.c) | `rtnl_route_get_metric` | 通过过程链接表转发对 rtnl\_route\_get\_metric 的调用。 | 已注释 | — |
| [0x261f0](0x261f0.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x261fc](0x261fc.c) | `rtnl_act_build_delete_request` | 通过过程链接表转发对 rtnl\_act\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x26208](0x26208.c) | `rtnl_link_af_ops_put` | 通过过程链接表转发对 rtnl\_link\_af\_ops\_put 的调用。 | 已注释 | — |
| [0x26218](0x26218.c) | `entry` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26228](0x26228.c) | `_FINI_2` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x26244](0x26244.c) | `_FINI_3` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26250](0x26250.c) | `_FINI_4` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2625c](0x2625c.c) | `_FINI_5` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26268](0x26268.c) | `_FINI_6` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26274](0x26274.c) | `_FINI_7` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26284](0x26284.c) | `_FINI_8` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x262a4](0x262a4.c) | `_FINI_9` | 将调用转交给 tdestroy。 | 已注释 | — |
| [0x262bc](0x262bc.c) | `_FINI_10` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x262dc](0x262dc.c) | `_FINI_11` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x262e8](0x262e8.c) | `_FINI_12` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x262f4](0x262f4.c) | `_FINI_13` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26300](0x26300.c) | `_FINI_14` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2630c](0x2630c.c) | `_FINI_15` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26318](0x26318.c) | `_FINI_16` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26324](0x26324.c) | `_FINI_17` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26330](0x26330.c) | `_FINI_18` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2633c](0x2633c.c) | `_FINI_19` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26348](0x26348.c) | `_FINI_20` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26354](0x26354.c) | `_FINI_21` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26360](0x26360.c) | `_FINI_22` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2636c](0x2636c.c) | `_FINI_23` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26378](0x26378.c) | `_FINI_24` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26384](0x26384.c) | `_FINI_25` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26390](0x26390.c) | `_FINI_26` | 功能未能确认；可见对 rtnl\_link\_unregister\_info 的调用。 | 待确认 | — |
| [0x263ac](0x263ac.c) | `_FINI_27` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263b8](0x263b8.c) | `_FINI_28` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263c4](0x263c4.c) | `_FINI_29` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263d0](0x263d0.c) | `_FINI_30` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263dc](0x263dc.c) | `_FINI_31` | 功能未能确认；可见对 rtnl\_link\_unregister\_info 的调用。 | 待确认 | — |
| [0x263f8](0x263f8.c) | `_FINI_32` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26404](0x26404.c) | `_FINI_33` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26410](0x26410.c) | `_FINI_34` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2641c](0x2641c.c) | `_FINI_35` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26428](0x26428.c) | `_FINI_36` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26434](0x26434.c) | `_FINI_37` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26440](0x26440.c) | `_FINI_38` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2644c](0x2644c.c) | `_FINI_39` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x2645c](0x2645c.c) | `_FINI_40` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x2646c](0x2646c.c) | `_FINI_41` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26478](0x26478.c) | `_FINI_42` | 功能未能确认；可见对 nl\_cache\_mngt\_unregister、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x26498](0x26498.c) | `_FINI_43` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x264a4](0x264a4.c) | `_FINI_44` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x264c0](0x264c0.c) | `_FINI_45` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x264dc](0x264dc.c) | `_FINI_46` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x264f8](0x264f8.c) | `_FINI_47` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26504](0x26504.c) | `_FINI_48` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x26520](0x26520.c) | `_FINI_49` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x2653c](0x2653c.c) | `_FINI_50` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26548](0x26548.c) | `_FINI_51` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26554](0x26554.c) | `_FINI_52` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26560](0x26560.c) | `_FINI_53` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2656c](0x2656c.c) | `_FINI_54` | 功能未能确认；可见对 rtnl\_tc\_unregister 的调用。 | 待确认 | — |
| [0x26588](0x26588.c) | `_FINI_55` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26594](0x26594.c) | `_FINI_56` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x265a0](0x265a0.c) | `_FINI_57` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x265ac](0x265ac.c) | `_FINI_58` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x265b8](0x265b8.c) | `_FINI_59` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x265c4](0x265c4.c) | `_FINI_60` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x265d4](0x265d4.c) | `_FINI_61` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x265e4](0x265e4.c) | `_INIT_1` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x265f4](0x265f4.c) | `_INIT_2` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 待确认 | — |
| [0x26610](0x26610.c) | `_INIT_3` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2661c](0x2661c.c) | `_INIT_4` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26628](0x26628.c) | `_INIT_5` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26634](0x26634.c) | `_INIT_6` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26640](0x26640.c) | `_INIT_7` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26650](0x26650.c) | `_INIT_8` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 待确认 | — |
| [0x26670](0x26670.c) | `_INIT_9` | 功能未能确认；可见对 rtnl\_tc\_read\_classid\_file、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x266f4](0x266f4.c) | `_INIT_10` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 待确认 | — |
| [0x26714](0x26714.c) | `_INIT_11` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26720](0x26720.c) | `_INIT_12` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2672c](0x2672c.c) | `_INIT_13` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26738](0x26738.c) | `_INIT_14` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26744](0x26744.c) | `_INIT_15` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26750](0x26750.c) | `_INIT_16` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2675c](0x2675c.c) | `_INIT_17` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26768](0x26768.c) | `_INIT_18` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26774](0x26774.c) | `_INIT_19` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26780](0x26780.c) | `_INIT_20` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2678c](0x2678c.c) | `_INIT_21` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26798](0x26798.c) | `_INIT_22` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267a4](0x267a4.c) | `_INIT_23` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x267b0](0x267b0.c) | `_INIT_24` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267bc](0x267bc.c) | `_INIT_25` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267c8](0x267c8.c) | `_INIT_26` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267d4](0x267d4.c) | `_INIT_27` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267e0](0x267e0.c) | `_INIT_28` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x267ec](0x267ec.c) | `_INIT_29` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x267f8](0x267f8.c) | `_INIT_30` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26804](0x26804.c) | `_INIT_31` | 功能未能确认；可见对 rtnl\_link\_register\_info 的调用。 | 待确认 | — |
| [0x26820](0x26820.c) | `_INIT_32` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x2682c](0x2682c.c) | `_INIT_33` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26838](0x26838.c) | `_INIT_34` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26844](0x26844.c) | `_INIT_35` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26850](0x26850.c) | `_INIT_36` | 功能未能确认；可见对 rtnl\_link\_register\_info 的调用。 | 待确认 | — |
| [0x2686c](0x2686c.c) | `_INIT_37` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26878](0x26878.c) | `_INIT_38` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26884](0x26884.c) | `_INIT_39` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26890](0x26890.c) | `_INIT_40` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x2689c](0x2689c.c) | `_INIT_41` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268a8](0x268a8.c) | `_INIT_42` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268b4](0x268b4.c) | `_INIT_43` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268c0](0x268c0.c) | `_INIT_44` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x268d0](0x268d0.c) | `_INIT_45` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x268e0](0x268e0.c) | `_INIT_46` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x268ec](0x268ec.c) | `_INIT_47` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x26908](0x26908.c) | `_INIT_48` | 功能未能确认；可见对 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register 的调用。 | 待确认 | — |
| [0x26928](0x26928.c) | `_INIT_49` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26934](0x26934.c) | `_INIT_50` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x26950](0x26950.c) | `_INIT_51` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x2696c](0x2696c.c) | `_INIT_52` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x26988](0x26988.c) | `_INIT_53` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26994](0x26994.c) | `_INIT_54` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x269b0](0x269b0.c) | `_INIT_55` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x269cc](0x269cc.c) | `_INIT_56` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269d8](0x269d8.c) | `_INIT_57` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269e4](0x269e4.c) | `_INIT_58` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269f0](0x269f0.c) | `_INIT_59` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269fc](0x269fc.c) | `_INIT_60` | 功能未能确认；可见对 rtnl\_tc\_register 的调用。 | 待确认 | — |
| [0x26a18](0x26a18.c) | `_INIT_61` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a24](0x26a24.c) | `_INIT_62` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a30](0x26a30.c) | `_INIT_63` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a3c](0x26a3c.c) | `_INIT_64` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26a48](0x26a48.c) | `_INIT_65` | 功能未能确认；可见对 \_\_trans\_list\_add 的调用。 | 待确认 | — |
| [0x26aa8](0x26aa8.c) | `_INIT_66` | 功能未能确认；可见对 \_\_trans\_list\_add 的调用。 | 待确认 | — |
| [0x26b08](0x26b08.c) | `_INIT_67` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x26b18](0x26b18.c) | `FUN_00026b18` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x26b3c](0x26b3c.c) | `FUN_00026b3c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26b68](0x26b68.c) | `FUN_00026b68` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26b9c](0x26b9c.c) | `_FINI_0` | ELF 退出清理，0x72bb4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24e90 调用 \_\_cxa\_finalize，再调用 0x26b3c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x26bdc](0x26bdc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26be8](0x26be8.c) | `FUN_00026be8` | 功能未能确认；可见对 rtnl\_route\_table2str、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x26c9c](0x26c9c.c) | `flnl_result_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x26ca8](0x26ca8.c) | `flnl_result_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x26cac](0x26cac.c) | `FUN_00026cac` | 功能未能确认；可见对 flnl\_result\_alloc、flnl\_request\_alloc 的调用。 | 待确认 | — |
| [0x26d60](0x26d60.c) | `flnl_result_alloc_cache` | 将调用转交给 nl\_cache\_alloc。 | 已注释 | — |
| [0x26d70](0x26d70.c) | `flnl_lookup_build_request` | 功能未能确认；可见对 flnl\_request\_get\_fwmark、flnl\_request\_get\_tos 的调用。 | 待确认 | — |
| [0x26e24](0x26e24.c) | `flnl_lookup` | 功能未能确认；可见对 flnl\_lookup\_build\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x26e60](0x26e60.c) | `flnl_result_get_table_id` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x26e68](0x26e68.c) | `flnl_result_get_prefixlen` | 读取并返回 param\_1 偏移 0x2d 处的字段。 | 已注释 | — |
| [0x26e70](0x26e70.c) | `flnl_result_get_nexthop_sel` | 读取并返回 param\_1 偏移 0x2e 处的字段。 | 已注释 | — |
| [0x26e78](0x26e78.c) | `flnl_result_get_type` | 读取并返回 param\_1 偏移 0x2f 处的字段。 | 已注释 | — |
| [0x26e80](0x26e80.c) | `flnl_result_get_scope` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x26e88](0x26e88.c) | `flnl_result_get_error` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x26e8c](0x26e8c.c) | `FUN_00026e8c` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 待确认 | — |
| [0x27024](0x27024.c) | `flnl_request_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x27030](0x27030.c) | `flnl_request_set_fwmark` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x27044](0x27044.c) | `flnl_request_get_fwmark` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x27060](0x27060.c) | `flnl_request_set_tos` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x27074](0x27074.c) | `flnl_request_get_tos` | 功能未能确认。 | 待确认 | — |
| [0x2708c](0x2708c.c) | `flnl_request_set_scope` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x31 处的操作。 | 待确认 | — |
| [0x270a0](0x270a0.c) | `flnl_request_get_scope` | 功能未能确认。 | 待确认 | — |
| [0x270b8](0x270b8.c) | `flnl_request_set_table` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x32 处的操作。 | 待确认 | — |
| [0x270cc](0x270cc.c) | `flnl_request_get_table` | 功能未能确认。 | 待确认 | — |
| [0x270e4](0x270e4.c) | `flnl_request_set_addr` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x27118](0x27118.c) | `flnl_request_get_addr` | 功能未能确认。 | 待确认 | — |
| [0x27130](0x27130.c) | `FUN_00027130` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 待确认 | — |
| [0x27150](0x27150.c) | `rtnl_act_next` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x27158](0x27158.c) | `rtnl_act_append` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x27194](0x27194.c) | `rtnl_act_remove` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x271c8](0x271c8.c) | `rtnl_act_fill` | 功能未能确认；可见对 nla\_nest\_start、strlen 的调用。 | 待确认 | — |
| [0x272b4](0x272b4.c) | `FUN_000272b4` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 待确认 | — |
| [0x2730c](0x2730c.c) | `rtnl_act_alloc` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 待确认 | — |
| [0x27324](0x27324.c) | `rtnl_act_get` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x27328](0x27328.c) | `rtnl_act_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2732c](0x2732c.c) | `rtnl_act_build_add_request` | 功能未能确认；函数体调用了 FUN\_000272b4。 | 待确认 | — |
| [0x27340](0x27340.c) | `rtnl_act_add` | 功能未能确认；可见对 rtnl\_act\_build\_add\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x27364](0x27364.c) | `rtnl_act_build_change_request` | 功能未能确认；函数体调用了 FUN\_000272b4。 | 待确认 | — |
| [0x27378](0x27378.c) | `rtnl_act_change` | 功能未能确认；可见对 rtnl\_act\_build\_change\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x2739c](0x2739c.c) | `rtnl_act_build_delete_request` | 功能未能确认；函数体调用了 FUN\_000272b4。 | 待确认 | — |
| [0x273b0](0x273b0.c) | `rtnl_act_delete` | 功能未能确认；可见对 rtnl\_act\_build\_delete\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x273d4](0x273d4.c) | `rtnl_act_put_all` | 功能未能确认；可见对 rtnl\_act\_put 的调用。 | 待确认 | — |
| [0x273f0](0x273f0.c) | `rtnl_act_parse` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0x274f4](0x274f4.c) | `FUN_000274f4` | 功能未能确认；可见对 rtnl\_act\_alloc、nlmsg\_parse 的调用。 | 待确认 | — |
| [0x27668](0x27668.c) | `rtnl_gact_set_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27698](0x27698.c) | `rtnl_gact_get_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x276dc](0x276dc.c) | `FUN_000276dc` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 待确认 | — |
| [0x277fc](0x277fc.c) | `rtnl_mirred_set_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27828](0x27828.c) | `rtnl_mirred_get_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2783c](0x2783c.c) | `rtnl_mirred_set_ifindex` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27854](0x27854.c) | `rtnl_mirred_get_ifindex` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27860](0x27860.c) | `rtnl_mirred_set_policy` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27890](0x27890.c) | `rtnl_mirred_get_policy` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x278e8](0x278e8.c) | `FUN_000278e8` | 功能未能确认；可见对 nla\_get\_u32、nla\_get\_u16 的调用。 | 待确认 | — |
| [0x27abc](0x27abc.c) | `rtnl_skbedit_set_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27ae0](0x27ae0.c) | `rtnl_skbedit_get_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27af4](0x27af4.c) | `rtnl_skbedit_set_queue_mapping` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27b14](0x27b14.c) | `rtnl_skbedit_get_queue_mapping` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27b38](0x27b38.c) | `rtnl_skbedit_set_mark` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27b58](0x27b58.c) | `rtnl_skbedit_get_mark` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27b7c](0x27b7c.c) | `rtnl_skbedit_set_priority` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27b9c](0x27b9c.c) | `rtnl_skbedit_get_priority` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27e94](0x27e94.c) | `rtnl_vlan_set_mode` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27ec0](0x27ec0.c) | `rtnl_vlan_get_mode` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x27ee4](0x27ee4.c) | `rtnl_vlan_set_action` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27f04](0x27f04.c) | `rtnl_vlan_get_action` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x27f28](0x27f28.c) | `rtnl_vlan_set_protocol` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27f48](0x27f48.c) | `rtnl_vlan_get_protocol` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x27f6c](0x27f6c.c) | `rtnl_vlan_set_vlan_id` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27f98](0x27f98.c) | `rtnl_vlan_get_vlan_id` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x27fbc](0x27fbc.c) | `rtnl_vlan_set_vlan_prio` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x27fe8](0x27fe8.c) | `rtnl_vlan_get_vlan_prio` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x28040](0x28040.c) | `FUN_00028040` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x28058](0x28058.c) | `FUN_00028058` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp\_prefix 的调用。 | 待确认 | — |
| [0x2840c](0x2840c.c) | `FUN_0002840c` | 功能未能确认；可见对 nl\_object\_get、nl\_addr\_clone 的调用。 | 待确认 | — |
| [0x2868c](0x2868c.c) | `rtnl_addr_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x28698](0x28698.c) | `rtnl_addr_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2869c](0x2869c.c) | `rtnl_addr_alloc_cache` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x286b0](0x286b0.c) | `rtnl_addr_get` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 待确认 | — |
| [0x28718](0x28718.c) | `rtnl_addr_build_add_request` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x28744](0x28744.c) | `rtnl_addr_add` | 功能未能确认；可见对 rtnl\_addr\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x2878c](0x2878c.c) | `rtnl_addr_build_delete_request` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x287b4](0x287b4.c) | `rtnl_addr_delete` | 功能未能确认；可见对 rtnl\_addr\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x287fc](0x287fc.c) | `rtnl_addr_set_label` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x28830](0x28830.c) | `rtnl_addr_get_label` | 功能未能确认。 | 待确认 | — |
| [0x28844](0x28844.c) | `rtnl_addr_set_ifindex` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x28854](0x28854.c) | `rtnl_addr_get_ifindex` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x28858](0x28858.c) | `rtnl_addr_set_link` | 功能未能确认；可见对 rtnl\_link\_put、nl\_object\_get 的调用。 | 待确认 | — |
| [0x28880](0x28880.c) | `FUN_00028880` | 功能未能确认；可见对 rtnl\_addr\_alloc、nlmsg\_parse 的调用。 | 待确认 | — |
| [0x28abc](0x28abc.c) | `rtnl_addr_get_link` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x28acc](0x28acc.c) | `rtnl_addr_set_family` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x28ae0](0x28ae0.c) | `rtnl_addr_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x28ae8](0x28ae8.c) | `rtnl_addr_set_prefixlen` | 功能未能确认；可见对 nl\_addr\_set\_prefixlen 的调用。 | 待确认 | — |
| [0x28b20](0x28b20.c) | `rtnl_addr_get_prefixlen` | 读取并返回 param\_1 偏移 0x29 处的字段。 | 已注释 | — |
| [0x28b28](0x28b28.c) | `rtnl_addr_set_scope` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2a 处的操作。 | 待确认 | — |
| [0x28b3c](0x28b3c.c) | `rtnl_addr_get_scope` | 读取并返回 param\_1 偏移 0x2a 处的字段。 | 已注释 | — |
| [0x28b44](0x28b44.c) | `rtnl_addr_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x28b64](0x28b64.c) | `rtnl_addr_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x28b84](0x28b84.c) | `rtnl_addr_get_flags` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x28b88](0x28b88.c) | `rtnl_addr_set_local` | 功能未能确认；可见对 nl\_addr\_put、rtnl\_addr\_set\_prefixlen 的调用。 | 待确认 | — |
| [0x28c48](0x28c48.c) | `rtnl_addr_get_local` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x28c4c](0x28c4c.c) | `rtnl_addr_set_peer` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x28ccc](0x28ccc.c) | `rtnl_addr_get_peer` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x28cd0](0x28cd0.c) | `rtnl_addr_set_broadcast` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x28d48](0x28d48.c) | `rtnl_addr_get_broadcast` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x28d4c](0x28d4c.c) | `rtnl_addr_set_multicast` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x28dc4](0x28dc4.c) | `rtnl_addr_get_multicast` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x28dc8](0x28dc8.c) | `rtnl_addr_set_anycast` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x28e40](0x28e40.c) | `rtnl_addr_get_anycast` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x28e44](0x28e44.c) | `rtnl_addr_get_valid_lifetime` | 功能未能确认。 | 待确认 | — |
| [0x28e5c](0x28e5c.c) | `rtnl_addr_set_valid_lifetime` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x28e6c](0x28e6c.c) | `rtnl_addr_get_preferred_lifetime` | 功能未能确认。 | 待确认 | — |
| [0x28e84](0x28e84.c) | `rtnl_addr_set_preferred_lifetime` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x28e94](0x28e94.c) | `rtnl_addr_get_create_time` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x28e98](0x28e98.c) | `rtnl_addr_get_last_update_time` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x28e9c](0x28e9c.c) | `rtnl_addr_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x28eb8](0x28eb8.c) | `FUN_00028eb8` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x29044](0x29044.c) | `FUN_00029044` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x291f4](0x291f4.c) | `rtnl_addr_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x29236](0x29236.c) | `FUN_00029236` | 功能未能确认；可见对 rtnl\_tc\_handle2str、nl\_dump 的调用。 | 待确认 | — |
| [0x29258](0x29258.c) | `rtnl_class_alloc` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 待确认 | — |
| [0x29270](0x29270.c) | `rtnl_class_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x29274](0x29274.c) | `FUN_00029274` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 待确认 | — |
| [0x292a8](0x292a8.c) | `rtnl_class_build_add_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 待确认 | — |
| [0x29338](0x29338.c) | `rtnl_class_add` | 功能未能确认；可见对 rtnl\_class\_build\_add\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x2935c](0x2935c.c) | `rtnl_class_build_delete_request` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x29438](0x29438.c) | `rtnl_class_delete` | 功能未能确认；可见对 rtnl\_class\_build\_delete\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x29458](0x29458.c) | `rtnl_class_leaf_qdisc` | 功能未能确认；可见对 rtnl\_qdisc\_get\_by\_parent 的调用。 | 待确认 | — |
| [0x2947c](0x2947c.c) | `rtnl_class_alloc_cache` | 功能未能确认；可见对 \_\_assert\_fail、nl\_cache\_alloc 的调用。 | 待确认 | — |
| [0x2951c](0x2951c.c) | `rtnl_class_get` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x29568](0x29568.c) | `rtnl_class_get_by_parent` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x295b4](0x295b4.c) | `rtnl_class_foreach_child` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_set\_parent 的调用。 | 待确认 | — |
| [0x295fc](0x295fc.c) | `rtnl_class_foreach_cls` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex 的调用。 | 待确认 | — |
| [0x29654](0x29654.c) | `FUN_00029654` | 功能未能确认；可见对 tfind 的调用。 | 待确认 | — |
| [0x29690](0x29690.c) | `FUN_00029690` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x296f8](0x296f8.c) | `FUN_000296f8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x2970c](0x2970c.c) | `FUN_0002970c` | 功能未能确认；可见对 calloc、strdup 的调用。 | 待确认 | — |
| [0x29798](0x29798.c) | `rtnl_tc_handle2str` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x29858](0x29858.c) | `rtnl_tc_str2handle` | 功能未能确认；可见对 strcasecmp、strtoul 的调用。 | 待确认 | — |
| [0x29980](0x29980.c) | `rtnl_tc_read_classid_file` | 功能未能确认；可见对 getenv、asprintf 的调用。 | 待确认 | — |
| [0x29b38](0x29b38.c) | `rtnl_classid_generate` | 功能未能确认；可见对 \_\_errno\_location、getenv 的调用。 | 待确认 | — |
| [0x29cec](0x29cec.c) | `FUN_00029cec` | 功能未能确认；可见对 nl\_ether\_proto2str、nl\_dump 的调用。 | 待确认 | — |
| [0x29d18](0x29d18.c) | `rtnl_cls_alloc` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 待确认 | — |
| [0x29d30](0x29d30.c) | `rtnl_cls_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x29d34](0x29d34.c) | `FUN_00029d34` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 待确认 | — |
| [0x29d98](0x29d98.c) | `rtnl_cls_set_prio` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x29dac](0x29dac.c) | `rtnl_cls_get_prio` | 功能未能确认。 | 待确认 | — |
| [0x29dc4](0x29dc4.c) | `rtnl_cls_set_protocol` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd2 处的操作。 | 待确认 | — |
| [0x29dd8](0x29dd8.c) | `rtnl_cls_get_protocol` | 功能未能确认。 | 待确认 | — |
| [0x29e90](0x29e90.c) | `rtnl_cls_build_add_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 待确认 | — |
| [0x29f14](0x29f14.c) | `rtnl_cls_add` | 功能未能确认；可见对 rtnl\_cls\_build\_add\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x29f38](0x29f38.c) | `rtnl_cls_build_change_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 待确认 | — |
| [0x29f44](0x29f44.c) | `rtnl_cls_change` | 功能未能确认；可见对 rtnl\_cls\_build\_change\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x29f68](0x29f68.c) | `rtnl_cls_build_delete_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 待确认 | — |
| [0x29fe4](0x29fe4.c) | `rtnl_cls_delete` | 功能未能确认；可见对 rtnl\_cls\_build\_delete\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x2a008](0x2a008.c) | `rtnl_cls_alloc_cache` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 待确认 | — |
| [0x2a054](0x2a054.c) | `rtnl_cls_cache_set_tc_params` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2a1ec](0x2a1ec.c) | `rtnl_basic_set_target` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2a204](0x2a204.c) | `rtnl_basic_get_target` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2a210](0x2a210.c) | `rtnl_basic_set_ematch` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_ematch\_tree\_free 的调用。 | 待确认 | — |
| [0x2a23c](0x2a23c.c) | `rtnl_basic_get_ematch` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2a248](0x2a248.c) | `rtnl_basic_add_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_append 的调用。 | 待确认 | — |
| [0x2a280](0x2a280.c) | `rtnl_basic_get_action` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x2a298](0x2a298.c) | `rtnl_basic_del_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_remove 的调用。 | 待确认 | — |
| [0x2a30c](0x2a30c.c) | `FUN_0002a30c` | 功能未能确认；可见对 rtnl\_ematch\_parse\_attr 的调用。 | 待确认 | — |
| [0x2a43c](0x2a43c.c) | `rtnl_cgroup_set_ematch` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2a4b8](0x2a4b8.c) | `rtnl_cgroup_get_ematch` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2a514](0x2a514.c) | `FUN_0002a514` | 功能未能确认；可见调用方 rtnl\_ematch\_fill\_attr。 | 待确认 | — |
| [0x2a57c](0x2a57c.c) | `FUN_0002a57c` | 功能未能确认；可见对 nl\_dump 的调用。 | 待确认 | — |
| [0x2a644](0x2a644.c) | `FUN_0002a644` | 功能未能确认；可见对 nla\_nest\_start、nlmsg\_append 的调用。 | 待确认 | — |
| [0x2a7bc](0x2a7bc.c) | `rtnl_ematch_lookup_ops` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a7f0](0x2a7f0.c) | `rtnl_ematch_register` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2a870](0x2a870.c) | `rtnl_ematch_lookup_ops_by_name` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x2a8b0](0x2a8b0.c) | `rtnl_ematch_alloc` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2a924](0x2a924.c) | `rtnl_ematch_add_child` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x2a9b0](0x2a9b0.c) | `rtnl_ematch_unlink` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x2aa68](0x2aa68.c) | `rtnl_ematch_free` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_ematch\_unlink 的调用。 | 待确认 | — |
| [0x2aad4](0x2aad4.c) | `FUN_0002aad4` | 功能未能确认；可见对 rtnl\_ematch\_free 的调用。 | 待确认 | — |
| [0x2ab0c](0x2ab0c.c) | `rtnl_ematch_set_ops` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x2ab40](0x2ab40.c) | `FUN_0002ab40` | 功能未能确认；可见对 rtnl\_ematch\_alloc、rtnl\_ematch\_set\_ops 的调用。 | 待确认 | — |
| [0x2abd8](0x2abd8.c) | `rtnl_ematch_set_kind` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops、rtnl\_ematch\_set\_ops 的调用。 | 待确认 | — |
| [0x2abfc](0x2abfc.c) | `rtnl_ematch_set_name` | 功能未能确认；可见对 rtnl\_ematch\_lookup\_ops\_by\_name、rtnl\_ematch\_set\_ops 的调用。 | 待确认 | — |
| [0x2ac24](0x2ac24.c) | `rtnl_ematch_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x2ac2c](0x2ac2c.c) | `rtnl_ematch_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x2ac38](0x2ac38.c) | `rtnl_ematch_get_flags` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2ac3c](0x2ac3c.c) | `rtnl_ematch_data` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2ac40](0x2ac40.c) | `FUN_0002ac40` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2aca4](0x2aca4.c) | `rtnl_ematch_tree_alloc` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2ad20](0x2ad20.c) | `rtnl_ematch_tree_free` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x2ad9c](0x2ad9c.c) | `rtnl_ematch_tree_clone` | 功能未能确认；可见对 rtnl\_ematch\_tree\_alloc 的调用。 | 待确认 | — |
| [0x2adbc](0x2adbc.c) | `rtnl_ematch_tree_add` | 功能未能确认。 | 待确认 | — |
| [0x2add4](0x2add4.c) | `rtnl_ematch_parse_attr` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x2b180](0x2b180.c) | `rtnl_ematch_tree_dump` | 功能未能确认；可见对 \_\_assert\_fail、nl\_dump 的调用。 | 待确认 | — |
| [0x2b1f4](0x2b1f4.c) | `rtnl_ematch_fill_attr` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x2b278](0x2b278.c) | `rtnl_ematch_parse_expr` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_ematch\_tree\_alloc 的调用。 | 待确认 | — |
| [0x2b348](0x2b348.c) | `rtnl_ematch_offset2txt` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2b384](0x2b384.c) | `rtnl_ematch_opnd2txt` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x2b3d0](0x2b3d0.c) | `FUN_0002b3d0` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 待确认 | — |
| [0x2b488](0x2b488.c) | `rtnl_ematch_cmp_set` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b4a0](0x2b4a0.c) | `rtnl_ematch_cmp_get` | 将调用转交给 rtnl\_ematch\_data，不传入参数。 | 已注释 | — |
| [0x2b4c0](0x2b4c0.c) | `FUN_0002b4c0` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2b518](0x2b518.c) | `FUN_0002b518` | 功能未能确认；可见对 rtnl\_ematch\_data、nla\_put 的调用。 | 待确认 | — |
| [0x2b5b8](0x2b5b8.c) | `FUN_0002b5b8` | 功能未能确认；可见对 nl\_dump、\_\_type2str 的调用。 | 待确认 | — |
| [0x2b6a8](0x2b6a8.c) | `FUN_0002b6a8` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 待确认 | — |
| [0x2b700](0x2b700.c) | `rtnl_meta_value_alloc_int` | 功能未能确认；函数体调用了 FUN\_0002b4c0。 | 待确认 | — |
| [0x2b720](0x2b720.c) | `rtnl_meta_value_alloc_var` | 将调用转交给 FUN\_0002b4c0。 | 已注释 | — |
| [0x2b738](0x2b738.c) | `rtnl_meta_value_alloc_id` | 功能未能确认；函数体调用了 FUN\_0002b4c0。 | 待确认 | — |
| [0x2b764](0x2b764.c) | `rtnl_meta_value_put` | 释放堆内存（free）。 | 已注释 | — |
| [0x2b768](0x2b768.c) | `FUN_0002b768` | 功能未能确认；可见对 rtnl\_ematch\_data、nla\_parse 的调用。 | 待确认 | — |
| [0x2b80c](0x2b80c.c) | `rtnl_ematch_meta_set_lvalue` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b818](0x2b818.c) | `rtnl_ematch_meta_set_rvalue` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b824](0x2b824.c) | `rtnl_ematch_meta_set_operand` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b830](0x2b830.c) | `FUN_0002b830` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x2b840](0x2b840.c) | `FUN_0002b840` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 待确认 | — |
| [0x2b924](0x2b924.c) | `rtnl_ematch_nbyte_set_offset` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b93c](0x2b93c.c) | `rtnl_ematch_nbyte_get_offset` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b948](0x2b948.c) | `rtnl_ematch_nbyte_get_layer` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b954](0x2b954.c) | `rtnl_ematch_nbyte_set_pattern` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b974](0x2b974.c) | `rtnl_ematch_nbyte_get_pattern` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b980](0x2b980.c) | `rtnl_ematch_nbyte_get_len` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2b9a0](0x2b9a0.c) | `FUN_0002b9a0` | 功能未能确认；可见对 rtnl\_ematch\_data、nlmsg\_append 的调用。 | 待确认 | — |
| [0x2b9cc](0x2b9cc.c) | `FUN_0002b9cc` | 功能未能确认；可见对 rtnl\_ematch\_data、nl\_dump 的调用。 | 待确认 | — |
| [0x2ba64](0x2ba64.c) | `FUN_0002ba64` | 功能未能确认；可见对 rtnl\_ematch\_data、calloc 的调用。 | 待确认 | — |
| [0x2babc](0x2babc.c) | `rtnl_ematch_text_set_from` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bad4](0x2bad4.c) | `rtnl_ematch_text_get_from_offset` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bae0](0x2bae0.c) | `rtnl_ematch_text_get_from_layer` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2baf0](0x2baf0.c) | `rtnl_ematch_text_set_to` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb08](0x2bb08.c) | `rtnl_ematch_text_get_to_offset` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb14](0x2bb14.c) | `rtnl_ematch_text_get_to_layer` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb20](0x2bb20.c) | `rtnl_ematch_text_set_pattern` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb3c](0x2bb3c.c) | `rtnl_ematch_text_get_pattern` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb48](0x2bb48.c) | `rtnl_ematch_text_get_len` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb54](0x2bb54.c) | `rtnl_ematch_text_set_algo` | 功能未能确认；可见对 rtnl\_ematch\_data、strncpy 的调用。 | 待确认 | — |
| [0x2bb6c](0x2bb6c.c) | `rtnl_ematch_text_get_algo` | 功能未能确认；可见对 rtnl\_ematch\_data 的调用。 | 待确认 | — |
| [0x2bb7c](0x2bb7c.c) | `FUN_0002bb7c` | 功能未能确认；可见对 nl\_data\_clone 的调用。 | 待确认 | — |
| [0x2bba4](0x2bba4.c) | `FUN_0002bba4` | 功能未能确认；可见对 nl\_data\_free 的调用。 | 待确认 | — |
| [0x2bbb8](0x2bbb8.c) | `FUN_0002bbb8` | 功能未能确认；可见对 nla\_get\_u32、nl\_data\_alloc\_attr 的调用。 | 待确认 | — |
| [0x2bd88](0x2bd88.c) | `rtnl_fw_set_classid` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2bda8](0x2bda8.c) | `rtnl_fw_set_mask` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2bdd8](0x2bdd8.c) | `FUN_0002bdd8` | 功能未能确认；可见对 nla\_get\_u32、rtnl\_act\_parse 的调用。 | 待确认 | — |
| [0x2be52](0x2be52.c) | `FUN_0002be52` | 功能未能确认；可见对 rtnl\_tc\_handle2str、nl\_dump 的调用。 | 待确认 | — |
| [0x2bf4c](0x2bf4c.c) | `rtnl_mall_set_classid` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2bf6c](0x2bf6c.c) | `rtnl_mall_get_classid` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x2bf8c](0x2bf8c.c) | `rtnl_mall_set_flags` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2bfac](0x2bfac.c) | `rtnl_mall_get_flags` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x2bfcc](0x2bfcc.c) | `rtnl_mall_append_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_append 的调用。 | 待确认 | — |
| [0x2c004](0x2c004.c) | `rtnl_mall_get_first_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_get 的调用。 | 待确认 | — |
| [0x2c028](0x2c028.c) | `rtnl_mall_del_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_remove 的调用。 | 待确认 | — |
| [0x2c05c](0x2c05c.c) | `nl_police2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2c074](0x2c074.c) | `nl_str2police` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2c410](0x2c410.c) | `rtnl_u32_set_handle` | 将调用转交给 rtnl\_tc\_set\_handle。 | 已注释 | — |
| [0x2c41c](0x2c41c.c) | `rtnl_u32_set_classid` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2c43c](0x2c43c.c) | `rtnl_u32_get_classid` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x2c45c](0x2c45c.c) | `rtnl_u32_set_divisor` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2c47c](0x2c47c.c) | `rtnl_u32_set_link` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2c49c](0x2c49c.c) | `rtnl_u32_set_hashtable` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2c4bc](0x2c4bc.c) | `rtnl_u32_set_hashmask` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c4ec](0x2c4ec.c) | `rtnl_u32_set_selector` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c53c](0x2c53c.c) | `rtnl_u32_set_cls_terminal` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c56c](0x2c56c.c) | `rtnl_u32_add_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_append 的调用。 | 待确认 | — |
| [0x2c5a4](0x2c5a4.c) | `rtnl_u32_get_action` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x2c5bc](0x2c5bc.c) | `rtnl_u32_del_action` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_act\_remove 的调用。 | 待确认 | — |
| [0x2c604](0x2c604.c) | `rtnl_u32_set_flags` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c63c](0x2c63c.c) | `rtnl_u32_add_key` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c6a0](0x2c6a0.c) | `rtnl_u32_add_mark` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_alloc 的调用。 | 待确认 | — |
| [0x2c6d8](0x2c6d8.c) | `rtnl_u32_del_mark` | 功能未能确认；可见对 rtnl\_tc\_data、nl\_data\_free 的调用。 | 待确认 | — |
| [0x2c70c](0x2c70c.c) | `rtnl_u32_get_key` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x2c758](0x2c758.c) | `rtnl_u32_add_key_uint8` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 待确认 | — |
| [0x2c778](0x2c778.c) | `rtnl_u32_add_key_uint16` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 待确认 | — |
| [0x2c7a8](0x2c7a8.c) | `rtnl_u32_add_key_uint32` | 将调用转交给 rtnl\_u32\_add\_key。 | 已注释 | — |
| [0x2c7b4](0x2c7b4.c) | `rtnl_u32_add_key_in_addr` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 待确认 | — |
| [0x2c7d0](0x2c7d0.c) | `rtnl_u32_add_key_in6_addr` | 功能未能确认；可见对 rtnl\_u32\_add\_key 的调用。 | 待确认 | — |
| [0x2c828](0x2c828.c) | `FUN_0002c828` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2c84c](0x2c84c.c) | `FUN_0002c84c` | 功能未能确认；通过 param\_2 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2c87c](0x2c87c.c) | `FUN_0002c87c` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x2c894](0x2c894.c) | `FUN_0002c894` | 功能未能确认；可见对 nl\_hash、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2c928](0x2c928.c) | `FUN_0002c928` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp 的调用。 | 待确认 | — |
| [0x2cff0](0x2cff0.c) | `FUN_0002cff0` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_put 的调用。 | 待确认 | — |
| [0x2d008](0x2d008.c) | `FUN_0002d008` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_alloc 的调用。 | 待确认 | — |
| [0x2d108](0x2d108.c) | `FUN_0002d108` | 功能未能确认；可见对 nla\_nest\_start、nla\_nest\_end 的调用。 | 待确认 | — |
| [0x2d154](0x2d154.c) | `FUN_0002d154` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2d2bc](0x2d2bc.c) | `FUN_0002d2bc` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_link\_info\_ops\_put 的调用。 | 待确认 | — |
| [0x2d3ac](0x2d3ac.c) | `rtnl_link_info_parse` | 功能未能确认；可见对 nla\_strlcpy、nla\_data 的调用。 | 待确认 | — |
| [0x2d778](0x2d778.c) | `rtnl_link_alloc_cache_flags` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_set\_flags 的调用。 | 待确认 | — |
| [0x2d7c8](0x2d7c8.c) | `rtnl_link_alloc_cache` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d7d0](0x2d7d0.c) | `rtnl_link_get` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x2d80c](0x2d80c.c) | `FUN_0002d80c` | 功能未能确认；可见对 \_\_nl\_cache\_mngt\_require、rtnl\_link\_get 的调用。 | 待确认 | — |
| [0x2d834](0x2d834.c) | `rtnl_link_get_by_name` | 功能未能确认；可见对 strcmp、nl\_object\_get 的调用。 | 待确认 | — |
| [0x2d87c](0x2d87c.c) | `rtnl_link_build_get_request` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x2d970](0x2d970.c) | `rtnl_link_get_kernel` | 功能未能确认；可见对 rtnl\_link\_build\_get\_request、nl\_send\_auto 的调用。 | 待确认 | — |
| [0x2da14](0x2da14.c) | `rtnl_link_fill_info` | 功能未能确认；可见对 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr 的调用。 | 待确认 | — |
| [0x2dda0](0x2dda0.c) | `FUN_0002dda0` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 待确认 | — |
| [0x2df04](0x2df04.c) | `rtnl_link_build_add_request` | 功能未能确认；函数体调用了 FUN\_0002dda0。 | 待确认 | — |
| [0x2df38](0x2df38.c) | `rtnl_link_add` | 功能未能确认；可见对 rtnl\_link\_build\_add\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x2df5c](0x2df5c.c) | `rtnl_link_build_change_request` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 待确认 | — |
| [0x2e064](0x2e064.c) | `rtnl_link_change` | 功能未能确认；可见对 rtnl\_link\_build\_change\_request、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2e11c](0x2e11c.c) | `rtnl_link_build_delete_request` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x2e1f8](0x2e1f8.c) | `rtnl_link_delete` | 功能未能确认；可见对 rtnl\_link\_build\_delete\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x2e218](0x2e218.c) | `rtnl_link_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x2e228](0x2e228.c) | `rtnl_link_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2e22c](0x2e22c.c) | `rtnl_link_i2name` | 功能未能确认；可见对 rtnl\_link\_get、strncpy 的调用。 | 待确认 | — |
| [0x2e254](0x2e254.c) | `rtnl_link_name2i` | 功能未能确认；可见对 rtnl\_link\_get\_by\_name、rtnl\_link\_put 的调用。 | 待确认 | — |
| [0x2e268](0x2e268.c) | `rtnl_link_set_name` | 功能未能确认；可见对 strncpy 的调用。 | 待确认 | — |
| [0x2e284](0x2e284.c) | `rtnl_link_get_name` | 功能未能确认。 | 待确认 | — |
| [0x2e298](0x2e298.c) | `rtnl_link_set_group` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x398 处的操作。 | 待确认 | — |
| [0x2e2ac](0x2e2ac.c) | `rtnl_link_get_group` | 读取并返回 param\_1 偏移 0x398 处的字段。 | 已注释 | — |
| [0x2e2b4](0x2e2b4.c) | `rtnl_link_set_addr` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x2e2d8](0x2e2d8.c) | `rtnl_link_get_addr` | 功能未能确认。 | 待确认 | — |
| [0x2e2ec](0x2e2ec.c) | `rtnl_link_set_broadcast` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x2e310](0x2e310.c) | `rtnl_link_get_broadcast` | 功能未能确认。 | 待确认 | — |
| [0x2e324](0x2e324.c) | `rtnl_link_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x2e348](0x2e348.c) | `rtnl_link_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x2e36c](0x2e36c.c) | `rtnl_link_get_flags` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x2e370](0x2e370.c) | `rtnl_link_set_family` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_put 的调用。 | 待确认 | — |
| [0x2e3bc](0x2e3bc.c) | `rtnl_link_get_family` | 功能未能确认。 | 待确认 | — |
| [0x2e3d0](0x2e3d0.c) | `rtnl_link_set_arptype` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2e3e0](0x2e3e0.c) | `rtnl_link_get_arptype` | 功能未能确认。 | 待确认 | — |
| [0x2e3f8](0x2e3f8.c) | `rtnl_link_set_ifindex` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2e408](0x2e408.c) | `rtnl_link_get_ifindex` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2e40c](0x2e40c.c) | `rtnl_link_set_mtu` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e41c](0x2e41c.c) | `rtnl_link_get_mtu` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x2e420](0x2e420.c) | `rtnl_link_set_txqlen` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x2e430](0x2e430.c) | `rtnl_link_get_txqlen` | 功能未能确认。 | 待确认 | — |
| [0x2e444](0x2e444.c) | `rtnl_link_set_link` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2e454](0x2e454.c) | `rtnl_link_get_link` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x2e458](0x2e458.c) | `rtnl_link_set_link_netnsid` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2e470](0x2e470.c) | `rtnl_link_get_link_netnsid` | 功能未能确认。 | 待确认 | — |
| [0x2e48c](0x2e48c.c) | `rtnl_link_set_master` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2e49c](0x2e49c.c) | `rtnl_link_get_master` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x2e4a0](0x2e4a0.c) | `rtnl_link_set_carrier` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x39c 处的操作。 | 待确认 | — |
| [0x2e4b4](0x2e4b4.c) | `rtnl_link_get_carrier` | 读取并返回 param\_1 偏移 0x39c 处的字段。 | 已注释 | — |
| [0x2e4bc](0x2e4bc.c) | `rtnl_link_get_carrier_changes` | 功能未能确认。 | 待确认 | — |
| [0x2e4e0](0x2e4e0.c) | `rtnl_link_set_operstate` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2b8 处的操作。 | 待确认 | — |
| [0x2e4f4](0x2e4f4.c) | `rtnl_link_get_operstate` | 读取并返回 param\_1 偏移 0x2b8 处的字段。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `rtnl_link_set_linkmode` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2b9 处的操作。 | 待确认 | — |
| [0x2e510](0x2e510.c) | `rtnl_link_get_linkmode` | 读取并返回 param\_1 偏移 0x2b9 处的字段。 | 已注释 | — |
| [0x2e518](0x2e518.c) | `rtnl_link_get_ifalias` | 读取并返回 param\_1 偏移 0x380 处的字段。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `rtnl_link_set_ifalias` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x2e55c](0x2e55c.c) | `rtnl_link_set_qdisc` | 功能未能确认；可见对 strncpy 的调用。 | 待确认 | — |
| [0x2e578](0x2e578.c) | `rtnl_link_get_qdisc` | 功能未能确认。 | 待确认 | — |
| [0x2e58c](0x2e58c.c) | `rtnl_link_get_num_vf` | 功能未能确认。 | 待确认 | — |
| [0x2e5a8](0x2e5a8.c) | `rtnl_link_get_stat` | 功能未能确认；检查条件 param\_2 &lt; 0x40。 | 待确认 | — |
| [0x2e5bc](0x2e5bc.c) | `rtnl_link_set_stat` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xb0 处的操作。 | 待确认 | — |
| [0x2e5d0](0x2e5d0.c) | `rtnl_link_set_type` | 功能未能确认；可见对 strdup、rtnl\_link\_info\_ops\_lookup 的调用。 | 待确认 | — |
| [0x2e63c](0x2e63c.c) | `rtnl_link_get_type` | 读取并返回 param\_1 偏移 700 处的字段。 | 已注释 | — |
| [0x2e644](0x2e644.c) | `rtnl_link_set_slave_type` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x2e694](0x2e694.c) | `FUN_0002e694` | 功能未能确认；可见对 memcpy、rtnl\_link\_alloc 的调用。 | 待确认 | — |
| [0x2eacc](0x2eacc.c) | `rtnl_link_get_slave_type` | 读取并返回 param\_1 偏移 0x2c0 处的字段。 | 已注释 | — |
| [0x2ead4](0x2ead4.c) | `rtnl_link_set_promiscuity` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 900 处的操作。 | 待确认 | — |
| [0x2eae8](0x2eae8.c) | `rtnl_link_get_promiscuity` | 读取并返回 param\_1 偏移 900 处的字段。 | 已注释 | — |
| [0x2eaf0](0x2eaf0.c) | `rtnl_link_set_num_tx_queues` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x388 处的操作。 | 待确认 | — |
| [0x2eb04](0x2eb04.c) | `rtnl_link_get_num_tx_queues` | 读取并返回 param\_1 偏移 0x388 处的字段。 | 已注释 | — |
| [0x2eb0c](0x2eb0c.c) | `rtnl_link_set_num_rx_queues` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38c 处的操作。 | 待确认 | — |
| [0x2eb20](0x2eb20.c) | `rtnl_link_get_num_rx_queues` | 读取并返回 param\_1 偏移 0x38c 处的字段。 | 已注释 | — |
| [0x2eb28](0x2eb28.c) | `rtnl_link_get_gso_max_segs` | 功能未能确认。 | 待确认 | — |
| [0x2eb4c](0x2eb4c.c) | `rtnl_link_get_gso_max_size` | 功能未能确认。 | 待确认 | — |
| [0x2eb70](0x2eb70.c) | `rtnl_link_get_phys_port_id` | 读取并返回 param\_1 偏移 0x3a8 处的字段。 | 已注释 | — |
| [0x2eb78](0x2eb78.c) | `rtnl_link_get_phys_port_name` | 返回表达式 param\_1 + 0x3ac 的值。 | 已注释 | — |
| [0x2eb80](0x2eb80.c) | `rtnl_link_get_phys_switch_id` | 读取并返回 param\_1 偏移 0x3bc 处的字段。 | 已注释 | — |
| [0x2eb88](0x2eb88.c) | `rtnl_link_set_ns_fd` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c0 处的操作。 | 待确认 | — |
| [0x2eb9c](0x2eb9c.c) | `rtnl_link_get_ns_fd` | 读取并返回 param\_1 偏移 0x3c0 处的字段。 | 已注释 | — |
| [0x2eba4](0x2eba4.c) | `rtnl_link_set_ns_pid` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c4 处的操作。 | 待确认 | — |
| [0x2ebb8](0x2ebb8.c) | `rtnl_link_get_ns_pid` | 读取并返回 param\_1 偏移 0x3c4 处的字段。 | 已注释 | — |
| [0x2ebc0](0x2ebc0.c) | `rtnl_link_enslave_ifindex` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_ifindex 的调用。 | 待确认 | — |
| [0x2ec28](0x2ec28.c) | `rtnl_link_enslave` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_alloc 的调用。 | 待确认 | — |
| [0x2ec4c](0x2ec4c.c) | `rtnl_link_release_ifindex` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2ec54](0x2ec54.c) | `rtnl_link_release` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_alloc 的调用。 | 待确认 | — |
| [0x2ec6c](0x2ec6c.c) | `rtnl_link_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `FUN_0002ec88` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_af2str 的调用。 | 待确认 | — |
| [0x2eeac](0x2eeac.c) | `rtnl_link_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2eec0](0x2eec0.c) | `rtnl_link_stat2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2eedc](0x2eedc.c) | `rtnl_link_str2stat` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2eef0](0x2eef0.c) | `rtnl_link_operstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef0c](0x2ef0c.c) | `rtnl_link_str2operstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2ef20](0x2ef20.c) | `rtnl_link_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef3c](0x2ef3c.c) | `rtnl_link_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2ef50](0x2ef50.c) | `rtnl_link_carrier2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef6c](0x2ef6c.c) | `FUN_0002ef6c` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x2f1e0](0x2f1e0.c) | `FUN_0002f1e0` | 功能未能确认；可见对 nl\_dump\_line、nl\_cancel\_down\_bytes 的调用。 | 待确认 | — |
| [0x2f3c8](0x2f3c8.c) | `rtnl_link_str2carrier` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2f3dc](0x2f3dc.c) | `rtnl_link_has_vf_list` | 返回表达式 (\*(uint \*)(param\_1 + 0x24) &amp; 3) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x2f3e4](0x2f3e4.c) | `rtnl_link_set_vf_list` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list 的调用。 | 待确认 | — |
| [0x2f3fc](0x2f3fc.c) | `rtnl_link_unset_vf_list` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list 的调用。 | 待确认 | — |
| [0x2f414](0x2f414.c) | `rtnl_link_set_info_type` | 将调用转交给 rtnl\_link\_set\_type，不传入参数。 | 已注释 | — |
| [0x2f418](0x2f418.c) | `rtnl_link_get_info_type` | 将调用转交给 rtnl\_link\_get\_type，不传入参数。 | 已注释 | — |
| [0x2f41c](0x2f41c.c) | `rtnl_link_set_weight` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2f42c](0x2f42c.c) | `rtnl_link_get_weight` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x2f430](0x2f430.c) | `FUN_0002f430` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x2f470](0x2f470.c) | `rtnl_link_info_ops_lookup` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 待确认 | — |
| [0x2f4a0](0x2f4a0.c) | `rtnl_link_info_ops_put` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2f4ac](0x2f4ac.c) | `rtnl_link_register_info` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2f558](0x2f558.c) | `rtnl_link_unregister_info` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2f614](0x2f614.c) | `rtnl_link_af_ops_lookup` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock 的调用。 | 待确认 | — |
| [0x2f650](0x2f650.c) | `rtnl_link_af_ops_put` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2f65c](0x2f65c.c) | `rtnl_link_af_alloc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2f718](0x2f718.c) | `rtnl_link_af_data` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x2f780](0x2f780.c) | `rtnl_link_af_register` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2f820](0x2f820.c) | `rtnl_link_af_unregister` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2f8d8](0x2f8d8.c) | `rtnl_link_af_data_compare` | 功能未能确认；可见对 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_ops\_put 的调用。 | 待确认 | — |
| [0x2f948](0x2f948.c) | `FUN_0002f948` | 功能未能确认；通过 iVar2 + 0x28 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002f960） .text Thumb，入口 ldr.w r3, \[r0, #0x2c4\]。核对间接跳转目标及返回寄存器 |
| [0x2f970](0x2f970.c) | `rtnl_link_bond_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x2f998](0x2f998.c) | `rtnl_link_bond_add` | 功能未能确认；可见对 rtnl\_link\_bond\_alloc、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x2f9ec](0x2f9ec.c) | `rtnl_link_bond_enslave_ifindex` | 功能未能确认；可见对 rtnl\_link\_bond\_alloc、rtnl\_link\_set\_ifindex 的调用。 | 待确认 | — |
| [0x2fa54](0x2fa54.c) | `rtnl_link_bond_enslave` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_alloc 的调用。 | 待确认 | — |
| [0x2fa78](0x2fa78.c) | `rtnl_link_bond_release_ifindex` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2fa80](0x2fa80.c) | `rtnl_link_bond_release` | 功能未能确认；可见对 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_alloc 的调用。 | 待确认 | — |
| [0x2faa4](0x2faa4.c) | `FUN_0002faa4` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x2fc38](0x2fc38.c) | `FUN_0002fc38` | 功能未能确认；可见对 rtnl\_link\_af\_data、memcmp 的调用。 | 待确认 | — |
| [0x2fdb8](0x2fdb8.c) | `FUN_0002fdb8` | 功能未能确认；可见对 LZCOUNT、nl\_dump 的调用。 | 待确认 | — |
| [0x2ff60](0x2ff60.c) | `FUN_0002ff60` | 功能未能确认；可见对 nla\_data、nla\_len 的调用。 | 待确认 | — |
| [0x3010c](0x3010c.c) | `rtnl_link_bridge_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x30134](0x30134.c) | `rtnl_link_bridge_add` | 功能未能确认；可见对 rtnl\_link\_bridge\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x3016c](0x3016c.c) | `rtnl_link_is_bridge` | 功能未能确认。 | 待确认 | — |
| [0x3018c](0x3018c.c) | `FUN_0003018c` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x301b0](0x301b0.c) | `rtnl_link_bridge_has_ext_info` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x301d4](0x301d4.c) | `rtnl_link_bridge_set_port_state` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30268](0x30268.c) | `rtnl_link_bridge_get_port_state` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x302e8](0x302e8.c) | `rtnl_link_bridge_set_priority` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30378](0x30378.c) | `rtnl_link_bridge_get_priority` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x303f8](0x303f8.c) | `rtnl_link_bridge_set_cost` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30488](0x30488.c) | `rtnl_link_bridge_get_cost` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30514](0x30514.c) | `rtnl_link_bridge_unset_flags` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x305a8](0x305a8.c) | `rtnl_link_bridge_set_flags` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x3063c](0x3063c.c) | `FUN_0003063c` | 功能未能确认；可见对 nla\_get\_u8、rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x30660](0x30660.c) | `FUN_00030660` | 功能未能确认；可见对 nla\_is\_nested、nla\_len 的调用。 | 待确认 | — |
| [0x30754](0x30754.c) | `rtnl_link_bridge_get_flags` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x307d4](0x307d4.c) | `rtnl_link_bridge_set_self` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30864](0x30864.c) | `rtnl_link_bridge_get_hwmode` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x308f0](0x308f0.c) | `rtnl_link_bridge_set_hwmode` | 功能未能确认；可见对 rtnl\_link\_af\_data、rtnl\_link\_bridge\_set\_self 的调用。 | 待确认 | — |
| [0x30928](0x30928.c) | `rtnl_link_bridge_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x30940](0x30940.c) | `rtnl_link_bridge_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x30950](0x30950.c) | `rtnl_link_bridge_portstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3096c](0x3096c.c) | `rtnl_link_bridge_str2portstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3097c](0x3097c.c) | `rtnl_link_bridge_hwmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x30998](0x30998.c) | `FUN_00030998` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x30aa8](0x30aa8.c) | `rtnl_link_bridge_str2hwmode` | 调用 \_\_str2type 并返回其结果。 | 已注释 | — |
| [0x30ac0](0x30ac0.c) | `rtnl_link_bridge_pvid` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x30b3c](0x30b3c.c) | `rtnl_link_bridge_has_vlan` | 功能未能确认；可见对 rtnl\_link\_is\_bridge、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x30bd4](0x30bd4.c) | `rtnl_link_bridge_get_port_vlan` | 功能未能确认；可见对 rtnl\_link\_is\_bridge 的调用。 | 待确认 | — |
| [0x30bf4](0x30bf4.c) | `FUN_00030bf4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30c08](0x30c08.c) | `FUN_00030c08` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x30d24](0x30d24.c) | `FUN_00030d24` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x30d54](0x30d54.c) | `FUN_00030d54` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x30e80](0x30e80.c) | `rtnl_link_is_can` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x30ea0](0x30ea0.c) | `rtnl_link_can_restart` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x30f1c](0x30f1c.c) | `rtnl_link_can_freq` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x30fb4](0x30fb4.c) | `rtnl_link_can_state` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31038](0x31038.c) | `rtnl_link_can_berr_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x310c0](0x310c0.c) | `rtnl_link_can_berr_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31144](0x31144.c) | `rtnl_link_can_berr` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x311e0](0x311e0.c) | `rtnl_link_can_get_bt_const` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31284](0x31284.c) | `rtnl_link_can_get_bittiming` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31324](0x31324.c) | `rtnl_link_can_set_bittiming` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x313c4](0x313c4.c) | `rtnl_link_can_get_bitrate` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31454](0x31454.c) | `rtnl_link_can_set_bitrate` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x314d8](0x314d8.c) | `rtnl_link_can_get_sample_point` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31568](0x31568.c) | `rtnl_link_can_set_sample_point` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x315ec](0x315ec.c) | `rtnl_link_can_get_restart_ms` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3167c](0x3167c.c) | `rtnl_link_can_set_restart_ms` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31700](0x31700.c) | `rtnl_link_can_get_ctrlmode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31790](0x31790.c) | `rtnl_link_can_set_ctrlmode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x31820](0x31820.c) | `rtnl_link_can_unset_ctrlmode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x318b4](0x318b4.c) | `rtnl_link_can_ctrlmode2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x318cc](0x318cc.c) | `FUN_000318cc` | 功能未能确认；可见对 rtnl\_link\_can\_ctrlmode2str、nl\_dump 的调用。 | 待确认 | — |
| [0x31ae4](0x31ae4.c) | `FUN_00031ae4` | 功能未能确认；可见对 rtnl\_link\_can\_ctrlmode2str、nl\_dump 的调用。 | 待确认 | — |
| [0x31b64](0x31b64.c) | `rtnl_link_can_str2ctrlmode` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x31b74](0x31b74.c) | `FUN_00031b74` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x31b88](0x31b88.c) | `FUN_00031b88` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x31da0](0x31da0.c) | `FUN_00031da0` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x31ff8](0x31ff8.c) | `FUN_00031ff8` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x32034](0x32034.c) | `FUN_00032034` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x32194](0x32194.c) | `rtnl_link_geneve_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x321bc](0x321bc.c) | `rtnl_link_is_geneve` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x321dc](0x321dc.c) | `rtnl_link_geneve_set_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3226c](0x3226c.c) | `rtnl_link_geneve_get_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x322fc](0x322fc.c) | `rtnl_link_geneve_set_remote` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 待确认 | — |
| [0x323e0](0x323e0.c) | `rtnl_link_geneve_get_remote` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_build 的调用。 | 待确认 | — |
| [0x32498](0x32498.c) | `rtnl_link_geneve_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3251c](0x3251c.c) | `rtnl_link_geneve_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x325a0](0x325a0.c) | `rtnl_link_geneve_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32628](0x32628.c) | `rtnl_link_geneve_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x326ac](0x326ac.c) | `rtnl_link_geneve_set_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32738](0x32738.c) | `rtnl_link_geneve_get_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x327cc](0x327cc.c) | `rtnl_link_geneve_set_label` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32850](0x32850.c) | `rtnl_link_geneve_get_label` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x328e8](0x328e8.c) | `rtnl_link_geneve_set_udp_csum` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3296c](0x3296c.c) | `rtnl_link_geneve_get_udp_csum` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x329f0](0x329f0.c) | `rtnl_link_geneve_set_udp_zero_csum6_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32a78](0x32a78.c) | `rtnl_link_geneve_get_udp_zero_csum6_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32afc](0x32afc.c) | `rtnl_link_geneve_set_udp_zero_csum6_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32b84](0x32b84.c) | `rtnl_link_geneve_get_udp_zero_csum6_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32c08](0x32c08.c) | `rtnl_link_geneve_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32c9c](0x32c9c.c) | `rtnl_link_geneve_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x32d7c](0x32d7c.c) | `FUN_00032d7c` | 功能未能确认；可见对 nla\_parse\_nested、nla\_len 的调用。 | 待确认 | — |
| [0x32e18](0x32e18.c) | `rtnl_link_inet_devconf2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x32e30](0x32e30.c) | `FUN_00032e30` | 功能未能确认；可见对 nl\_dump\_line、rtnl\_link\_inet\_devconf2str 的调用。 | 待确认 | — |
| [0x32ef0](0x32ef0.c) | `rtnl_link_inet_str2devconf` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x32f00](0x32f00.c) | `rtnl_link_inet_get_conf` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x32f40](0x32f40.c) | `rtnl_link_inet_set_conf` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 待确认 | — |
| [0x32f78](0x32f78.c) | `FUN_00032f78` | 功能未能确认；可见对 nl\_dump、nl\_cancel\_down\_bytes 的调用。 | 待确认 | — |
| [0x33318](0x33318.c) | `FUN_00033318` | 功能未能确认；可见对 nla\_put 的调用。 | 待确认 | — |
| [0x33348](0x33348.c) | `FUN_00033348` | 功能未能确认；可见对 nla\_parse\_nested、nla\_len 的调用。 | 待确认 | — |
| [0x33508](0x33508.c) | `rtnl_link_inet6_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x33520](0x33520.c) | `rtnl_link_inet6_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x33530](0x33530.c) | `rtnl_link_inet6_addrgenmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3354c](0x3354c.c) | `FUN_0003354c` | 功能未能确认；可见对 nl\_size2str、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x3378c](0x3378c.c) | `rtnl_link_inet6_str2addrgenmode` | 调用 \_\_str2type 并返回其结果。 | 已注释 | — |
| [0x337a4](0x337a4.c) | `rtnl_link_inet6_get_flags` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x337cc](0x337cc.c) | `rtnl_link_inet6_set_flags` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 待确认 | — |
| [0x337ec](0x337ec.c) | `rtnl_link_inet6_get_token` | 功能未能确认；可见对 rtnl\_link\_af\_data、nl\_addr\_build 的调用。 | 待确认 | — |
| [0x33834](0x33834.c) | `rtnl_link_inet6_set_token` | 功能未能确认；可见对 nl\_addr\_get\_family、nl\_addr\_get\_len 的调用。 | 待确认 | — |
| [0x33890](0x33890.c) | `rtnl_link_inet6_get_addr_gen_mode` | 功能未能确认；可见对 rtnl\_link\_af\_data 的调用。 | 待确认 | — |
| [0x338bc](0x338bc.c) | `rtnl_link_inet6_set_addr_gen_mode` | 功能未能确认；可见对 rtnl\_link\_af\_alloc 的调用。 | 待确认 | — |
| [0x338dc](0x338dc.c) | `FUN_000338dc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x338f0](0x338f0.c) | `FUN_000338f0` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x33a68](0x33a68.c) | `FUN_00033a68` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x33d2c](0x33d2c.c) | `FUN_00033d2c` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x33d6c](0x33d6c.c) | `FUN_00033d6c` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x33ea0](0x33ea0.c) | `rtnl_link_ip6_tnl_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x33ec8](0x33ec8.c) | `rtnl_link_is_ip6_tnl` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x33ee8](0x33ee8.c) | `rtnl_link_ip6_tnl_add` | 功能未能确认；可见对 rtnl\_link\_ip6\_tnl\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x33f20](0x33f20.c) | `rtnl_link_ip6_tnl_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x33fa4](0x33fa4.c) | `rtnl_link_ip6_tnl_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3401c](0x3401c.c) | `rtnl_link_ip6_tnl_set_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x340ac](0x340ac.c) | `rtnl_link_ip6_tnl_get_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34138](0x34138.c) | `rtnl_link_ip6_tnl_set_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x341d0](0x341d0.c) | `rtnl_link_ip6_tnl_get_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3425c](0x3425c.c) | `rtnl_link_ip6_tnl_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x342e0](0x342e0.c) | `rtnl_link_ip6_tnl_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34358](0x34358.c) | `rtnl_link_ip6_tnl_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x343dc](0x343dc.c) | `rtnl_link_ip6_tnl_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34454](0x34454.c) | `rtnl_link_ip6_tnl_set_encaplimit` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x344d8](0x344d8.c) | `rtnl_link_ip6_tnl_get_encaplimit` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34550](0x34550.c) | `rtnl_link_ip6_tnl_set_flowinfo` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x345d4](0x345d4.c) | `rtnl_link_ip6_tnl_get_flowinfo` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3464c](0x3464c.c) | `rtnl_link_ip6_tnl_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x346d0](0x346d0.c) | `rtnl_link_ip6_tnl_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34748](0x34748.c) | `rtnl_link_ip6_tnl_set_proto` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x347cc](0x347cc.c) | `rtnl_link_ip6_tnl_get_proto` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x34844](0x34844.c) | `FUN_00034844` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x34858](0x34858.c) | `FUN_00034858` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x349e4](0x349e4.c) | `FUN_000349e4` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x34d60](0x34d60.c) | `FUN_00034d60` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x34d94](0x34d94.c) | `FUN_00034d94` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x34ed4](0x34ed4.c) | `rtnl_link_ipgre_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x34efc](0x34efc.c) | `rtnl_link_is_ipgre` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x34f1c](0x34f1c.c) | `rtnl_link_ipgre_add` | 功能未能确认；可见对 rtnl\_link\_ipgre\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x34f54](0x34f54.c) | `rtnl_link_ipgretap_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x34f7c](0x34f7c.c) | `rtnl_link_is_ipgretap` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x34f9c](0x34f9c.c) | `rtnl_link_ipgretap_add` | 功能未能确认；可见对 rtnl\_link\_ipgretap\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x34fd4](0x34fd4.c) | `rtnl_link_ipgre_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35064](0x35064.c) | `rtnl_link_ipgre_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x350e4](0x350e4.c) | `rtnl_link_ipgre_set_iflags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3517c](0x3517c.c) | `rtnl_link_ipgre_get_iflags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x351fc](0x351fc.c) | `rtnl_link_ipgre_set_oflags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35294](0x35294.c) | `rtnl_link_ipgre_get_oflags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35314](0x35314.c) | `rtnl_link_ipgre_set_ikey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x353ac](0x353ac.c) | `rtnl_link_ipgre_get_ikey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3542c](0x3542c.c) | `rtnl_link_ipgre_set_okey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x354c4](0x354c4.c) | `rtnl_link_ipgre_get_okey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35544](0x35544.c) | `rtnl_link_ipgre_set_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x355dc](0x355dc.c) | `rtnl_link_ipgre_get_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3565c](0x3565c.c) | `rtnl_link_ipgre_set_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x356f4](0x356f4.c) | `rtnl_link_ipgre_get_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35774](0x35774.c) | `rtnl_link_ipgre_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3580c](0x3580c.c) | `rtnl_link_ipgre_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3588c](0x3588c.c) | `rtnl_link_ipgre_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35924](0x35924.c) | `rtnl_link_ipgre_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x359a4](0x359a4.c) | `rtnl_link_ipgre_set_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35a3c](0x35a3c.c) | `rtnl_link_ipgre_get_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x35abc](0x35abc.c) | `rtnl_link_get_pmtudisc` | 将调用转交给 rtnl\_link\_ipgre\_get\_pmtudisc，不传入参数。 | 已注释 | — |
| [0x35ac0](0x35ac0.c) | `FUN_00035ac0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x35ad4](0x35ad4.c) | `FUN_00035ad4` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x35bd8](0x35bd8.c) | `FUN_00035bd8` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x35dec](0x35dec.c) | `FUN_00035dec` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x35e24](0x35e24.c) | `FUN_00035e24` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x35f1c](0x35f1c.c) | `rtnl_link_ipip_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x35f44](0x35f44.c) | `rtnl_link_is_ipip` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x35f64](0x35f64.c) | `rtnl_link_ipip_add` | 功能未能确认；可见对 rtnl\_link\_ipip\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x35f9c](0x35f9c.c) | `rtnl_link_ipip_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36020](0x36020.c) | `rtnl_link_ipip_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36098](0x36098.c) | `rtnl_link_ipip_set_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3611c](0x3611c.c) | `rtnl_link_ipip_get_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36194](0x36194.c) | `rtnl_link_ipip_set_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36218](0x36218.c) | `rtnl_link_ipip_get_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36290](0x36290.c) | `rtnl_link_ipip_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36314](0x36314.c) | `rtnl_link_ipip_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3638c](0x3638c.c) | `rtnl_link_ipip_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36410](0x36410.c) | `rtnl_link_ipip_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36488](0x36488.c) | `rtnl_link_ipip_set_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3650c](0x3650c.c) | `rtnl_link_ipip_get_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36584](0x36584.c) | `FUN_00036584` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x36598](0x36598.c) | `FUN_00036598` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x36628](0x36628.c) | `FUN_00036628` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x36658](0x36658.c) | `FUN_00036658` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x366f4](0x366f4.c) | `rtnl_link_ipvlan_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3671c](0x3671c.c) | `rtnl_link_is_ipvlan` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3673c](0x3673c.c) | `rtnl_link_ipvlan_set_mode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x367bc](0x367bc.c) | `rtnl_link_ipvlan_get_mode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36840](0x36840.c) | `rtnl_link_ipvlan_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x36864](0x36864.c) | `FUN_00036864` | 功能未能确认；可见对 rtnl\_link\_ipvlan\_mode2str、nl\_dump 的调用。 | 待确认 | — |
| [0x3688c](0x3688c.c) | `rtnl_link_ipvlan_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3689c](0x3689c.c) | `FUN_0003689c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x368b0](0x368b0.c) | `FUN_000368b0` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x36990](0x36990.c) | `FUN_00036990` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x36b78](0x36b78.c) | `FUN_00036b78` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x36bac](0x36bac.c) | `FUN_00036bac` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x36c90](0x36c90.c) | `rtnl_link_ipvti_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x36cb8](0x36cb8.c) | `rtnl_link_is_ipvti` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x36cd8](0x36cd8.c) | `rtnl_link_ipvti_add` | 功能未能确认；可见对 rtnl\_link\_ipvti\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x36d10](0x36d10.c) | `rtnl_link_ipvti_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36d94](0x36d94.c) | `rtnl_link_ipvti_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36e0c](0x36e0c.c) | `rtnl_link_ipvti_set_ikey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36e90](0x36e90.c) | `rtnl_link_ipvti_get_ikey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36f08](0x36f08.c) | `rtnl_link_ipvti_set_okey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x36f8c](0x36f8c.c) | `rtnl_link_ipvti_get_okey` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37004](0x37004.c) | `rtnl_link_ipvti_set_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37088](0x37088.c) | `rtnl_link_ipvti_get_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37100](0x37100.c) | `rtnl_link_ipvti_set_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37184](0x37184.c) | `rtnl_link_ipvti_get_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3750c](0x3750c.c) | `FUN_0003750c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x37520](0x37520.c) | `FUN_00037520` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x37b0c](0x37b0c.c) | `rtnl_link_macsec_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x37b34](0x37b34.c) | `rtnl_link_macsec_set_sci` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37bb8](0x37bb8.c) | `rtnl_link_macsec_get_sci` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37c48](0x37c48.c) | `rtnl_link_macsec_set_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37ccc](0x37ccc.c) | `rtnl_link_macsec_get_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37d58](0x37d58.c) | `rtnl_link_macsec_set_cipher_suite` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37de4](0x37de4.c) | `rtnl_link_macsec_get_cipher_suite` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37e74](0x37e74.c) | `rtnl_link_macsec_set_icv_len` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37f04](0x37f04.c) | `rtnl_link_macsec_get_icv_len` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x37f90](0x37f90.c) | `rtnl_link_macsec_set_protect` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38020](0x38020.c) | `rtnl_link_macsec_get_protect` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x380b0](0x380b0.c) | `rtnl_link_macsec_set_encrypt` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38140](0x38140.c) | `rtnl_link_macsec_get_encrypt` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x381d0](0x381d0.c) | `rtnl_link_macsec_set_encoding_sa` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38260](0x38260.c) | `rtnl_link_macsec_get_encoding_sa` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x382f0](0x382f0.c) | `rtnl_link_macsec_set_validation_type` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3837c](0x3837c.c) | `rtnl_link_macsec_get_validation_type` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38408](0x38408.c) | `rtnl_link_macsec_set_replay_protect` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3849c](0x3849c.c) | `rtnl_link_macsec_get_replay_protect` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3852c](0x3852c.c) | `rtnl_link_macsec_set_window` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x385b0](0x385b0.c) | `rtnl_link_macsec_get_window` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3863c](0x3863c.c) | `rtnl_link_macsec_set_send_sci` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x386d0](0x386d0.c) | `rtnl_link_macsec_get_send_sci` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38760](0x38760.c) | `rtnl_link_macsec_set_end_station` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x387f0](0x387f0.c) | `rtnl_link_macsec_get_end_station` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38880](0x38880.c) | `rtnl_link_macsec_set_scb` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38910](0x38910.c) | `rtnl_link_macsec_get_scb` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x389a0](0x389a0.c) | `FUN_000389a0` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 待确认 | — |
| [0x389d4](0x389d4.c) | `FUN_000389d4` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x38abc](0x38abc.c) | `FUN_00038abc` | 功能未能确认；可见对 rtnl\_link\_set\_type、calloc 的调用。 | 待确认 | — |
| [0x38b58](0x38b58.c) | `FUN_00038b58` | 功能未能确认；可见对 calloc、nl\_addr\_put 的调用。 | 待确认 | — |
| [0x38bb0](0x38bb0.c) | `FUN_00038bb0` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x38cec](0x38cec.c) | `rtnl_link_macvlan_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x38d14](0x38d14.c) | `rtnl_link_is_macvlan` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x38d34](0x38d34.c) | `rtnl_link_macvlan_set_mode` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_put 的调用。 | 待确认 | — |
| [0x38dec](0x38dec.c) | `rtnl_link_macvlan_get_mode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38e6c](0x38e6c.c) | `rtnl_link_macvlan_set_macmode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38f00](0x38f00.c) | `rtnl_link_macvlan_get_macmode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x38f94](0x38f94.c) | `rtnl_link_macvlan_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3901c](0x3901c.c) | `rtnl_link_macvlan_unset_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x390a8](0x390a8.c) | `rtnl_link_macvlan_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39120](0x39120.c) | `rtnl_link_macvlan_count_macaddr` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x391b4](0x391b4.c) | `rtnl_link_macvlan_get_macaddr` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39254](0x39254.c) | `rtnl_link_macvlan_add_macaddr` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 待确认 | — |
| [0x39324](0x39324.c) | `rtnl_link_macvlan_del_macaddr` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 待确认 | — |
| [0x3946c](0x3946c.c) | `rtnl_link_macvtap_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x39494](0x39494.c) | `rtnl_link_is_macvtap` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x394b4](0x394b4.c) | `rtnl_link_macvtap_set_mode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39538](0x39538.c) | `rtnl_link_macvtap_get_mode` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x395bc](0x395bc.c) | `rtnl_link_macvtap_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39644](0x39644.c) | `rtnl_link_macvtap_unset_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x396d0](0x396d0.c) | `rtnl_link_macvtap_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39748](0x39748.c) | `rtnl_link_macvlan_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x39760](0x39760.c) | `rtnl_link_macvlan_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x39770](0x39770.c) | `rtnl_link_macvtap_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x39774](0x39774.c) | `rtnl_link_macvtap_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x39778](0x39778.c) | `rtnl_link_macvlan_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x39794](0x39794.c) | `FUN_00039794` | 功能未能确认；可见对 rtnl\_link\_macvlan\_mode2str、nl\_dump 的调用。 | 待确认 | — |
| [0x39870](0x39870.c) | `rtnl_link_macvlan_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x39880](0x39880.c) | `rtnl_link_macvlan_macmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3989c](0x3989c.c) | `rtnl_link_macvlan_str2macmode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x398ac](0x398ac.c) | `rtnl_link_macvtap_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x398b0](0x398b0.c) | `rtnl_link_macvtap_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x398b4](0x398b4.c) | `FUN_000398b4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x398c8](0x398c8.c) | `FUN_000398c8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x39954](0x39954.c) | `FUN_00039954` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x39984](0x39984.c) | `FUN_00039984` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x39a20](0x39a20.c) | `rtnl_link_ppp_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x39a48](0x39a48.c) | `rtnl_link_ppp_set_fd` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39acc](0x39acc.c) | `rtnl_link_ppp_get_fd` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x39b54](0x39b54.c) | `FUN_00039b54` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x39b68](0x39b68.c) | `FUN_00039b68` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x39da8](0x39da8.c) | `FUN_00039da8` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x3a058](0x3a058.c) | `FUN_0003a058` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x3a090](0x3a090.c) | `FUN_0003a090` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x3a1f8](0x3a1f8.c) | `rtnl_link_sit_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3a220](0x3a220.c) | `rtnl_link_is_sit` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3a240](0x3a240.c) | `rtnl_link_sit_add` | 功能未能确认；可见对 rtnl\_link\_sit\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x3a278](0x3a278.c) | `rtnl_link_sit_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a2fc](0x3a2fc.c) | `rtnl_link_sit_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a374](0x3a374.c) | `rtnl_link_sit_set_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a400](0x3a400.c) | `rtnl_link_sit_get_local` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a478](0x3a478.c) | `rtnl_link_sit_set_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a504](0x3a504.c) | `rtnl_link_sit_get_remote` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a57c](0x3a57c.c) | `rtnl_link_sit_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a608](0x3a608.c) | `rtnl_link_sit_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a680](0x3a680.c) | `rtnl_link_sit_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a70c](0x3a70c.c) | `rtnl_link_sit_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a784](0x3a784.c) | `rtnl_link_sit_set_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a810](0x3a810.c) | `rtnl_link_sit_get_pmtudisc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a888](0x3a888.c) | `rtnl_link_sit_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a914](0x3a914.c) | `rtnl_link_sit_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3a98c](0x3a98c.c) | `rtnl_link_sit_set_proto` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3aa18](0x3aa18.c) | `rtnl_link_sit_get_proto` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3aa90](0x3aa90.c) | `rtnl_link_sit_set_ip6rd_prefix` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ab24](0x3ab24.c) | `rtnl_link_sit_get_ip6rd_prefix` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3abbc](0x3abbc.c) | `rtnl_link_sit_set_ip6rd_prefixlen` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ac40](0x3ac40.c) | `rtnl_link_sit_get_ip6rd_prefixlen` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3acd0](0x3acd0.c) | `rtnl_link_sit_set_ip6rd_relay_prefix` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ad54](0x3ad54.c) | `rtnl_link_sit_get_ip6rd_relay_prefix` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ade4](0x3ade4.c) | `rtnl_link_sit_set_ip6rd_relay_prefixlen` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ae68](0x3ae68.c) | `rtnl_link_sit_get_ip6rd_relay_prefixlen` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3aef8](0x3aef8.c) | `FUN_0003aef8` | 功能未能确认；可见对 nl\_dump、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x3b014](0x3b014.c) | `FUN_0003b014` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、nla\_nest\_start 的调用。 | 待确认 | — |
| [0x3b2d4](0x3b2d4.c) | `rtnl_link_vf_alloc` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3b348](0x3b348.c) | `rtnl_link_vf_add` | 功能未能确认；可见对 rtnl\_link\_vf\_alloc、rtnl\_link\_set\_vf\_list 的调用。 | 待确认 | — |
| [0x3b394](0x3b394.c) | `rtnl_link_vf_get` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x3b430](0x3b430.c) | `rtnl_link_vf_get_addr` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b44c](0x3b44c.c) | `rtnl_link_vf_set_addr` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x3b46c](0x3b46c.c) | `rtnl_link_vf_set_ib_node_guid` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x3b47c](0x3b47c.c) | `rtnl_link_vf_set_ib_port_guid` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x3b48c](0x3b48c.c) | `rtnl_link_vf_get_index` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b4a8](0x3b4a8.c) | `rtnl_link_vf_set_index` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x3b4b4](0x3b4b4.c) | `rtnl_link_vf_get_linkstate` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b4d0](0x3b4d0.c) | `rtnl_link_vf_set_linkstate` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x3b4dc](0x3b4dc.c) | `rtnl_link_vf_get_rate` | 功能未能确认；检查 uVar1 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x3b540](0x3b540.c) | `rtnl_link_vf_set_rate` | 功能未能确认；检查条件 \*param\_2 == 1。 | 待确认 | — |
| [0x3b574](0x3b574.c) | `rtnl_link_vf_get_rss_query_en` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b590](0x3b590.c) | `rtnl_link_vf_set_rss_query_en` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x3b59c](0x3b59c.c) | `rtnl_link_vf_get_spoofchk` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b5b8](0x3b5b8.c) | `rtnl_link_vf_set_spoofchk` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x3b5c4](0x3b5c4.c) | `rtnl_link_vf_get_stat` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b5ec](0x3b5ec.c) | `rtnl_link_vf_get_trust` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b608](0x3b608.c) | `rtnl_link_vf_set_trust` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x78 处的操作。 | 待确认 | — |
| [0x3b614](0x3b614.c) | `rtnl_link_vf_get_vlans` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3b638](0x3b638.c) | `rtnl_link_vf_set_vlans` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x3b654](0x3b654.c) | `rtnl_link_vf_vlan_alloc` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x3b700](0x3b700.c) | `rtnl_link_vf_vlan_free` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x3b7c0](0x3b7c0.c) | `rtnl_link_vf_vlan_put` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3b888](0x3b888.c) | `rtnl_link_vf_free` | 功能未能确认；可见对 \_\_errno\_location、nl\_addr\_put 的调用。 | 待确认 | — |
| [0x3b968](0x3b968.c) | `rtnl_link_vf_put` | 功能未能确认；可见对 \_\_errno\_location、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ba30](0x3ba30.c) | `FUN_0003ba30` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_alloc 的调用。 | 待确认 | — |
| [0x3bb08](0x3bb08.c) | `FUN_0003bb08` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_put 的调用。 | 待确认 | — |
| [0x3bb40](0x3bb40.c) | `FUN_0003bb40` | 功能未能确认；可见对 nla\_len、rtnl\_link\_vf\_alloc 的调用。 | 待确认 | — |
| [0x3bdfc](0x3bdfc.c) | `rtnl_link_vf_linkstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3be14](0x3be14.c) | `rtnl_link_vf_str2linkstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3be24](0x3be24.c) | `rtnl_link_vf_vlanproto2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3be40](0x3be40.c) | `FUN_0003be40` | 功能未能确认；可见对 rtnl\_link\_has\_vf\_list、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3c098](0x3c098.c) | `rtnl_link_vf_str2vlanproto` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3c0a8](0x3c0a8.c) | `rtnl_link_vf_str2guid` | 功能未能确认；可见对 strlen、strtoul 的调用。 | 待确认 | — |
| [0x3c13c](0x3c13c.c) | `FUN_0003c13c` | 功能未能确认；可见对 nla\_nest\_start、nlmsg\_append 的调用。 | 待确认 | — |
| [0x3c1b4](0x3c1b4.c) | `FUN_0003c1b4` | 功能未能确认；可见对 nl\_object\_clone 的调用。 | 待确认 | — |
| [0x3c1e8](0x3c1e8.c) | `FUN_0003c1e8` | 功能未能确认；可见对 rtnl\_link\_get\_name、nl\_dump 的调用。 | 待确认 | — |
| [0x3c230](0x3c230.c) | `FUN_0003c230` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x3c34c](0x3c34c.c) | `rtnl_link_veth_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3c374](0x3c374.c) | `rtnl_link_veth_get_peer` | 功能未能确认；可见对 \_\_assert\_fail、nl\_object\_get 的调用。 | 待确认 | — |
| [0x3c3f0](0x3c3f0.c) | `rtnl_link_veth_release` | 功能未能确认；可见对 rtnl\_link\_put 的调用。 | 待确认 | — |
| [0x3c414](0x3c414.c) | `rtnl_link_is_veth` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3c434](0x3c434.c) | `rtnl_link_veth_add` | 功能未能确认；可见对 rtnl\_link\_veth\_alloc、rtnl\_link\_set\_name 的调用。 | 待确认 | — |
| [0x3c488](0x3c488.c) | `FUN_0003c488` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37c 处的操作。 | 待确认 | — |
| [0x3c4a8](0x3c4a8.c) | `FUN_0003c4a8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x3c5e0](0x3c5e0.c) | `FUN_0003c5e0` | 功能未能确认；可见对 rtnl\_link\_set\_type、calloc 的调用。 | 待确认 | — |
| [0x3c66c](0x3c66c.c) | `FUN_0003c66c` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x3c6b0](0x3c6b0.c) | `FUN_0003c6b0` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x3c91c](0x3c91c.c) | `rtnl_link_vlan_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3c944](0x3c944.c) | `rtnl_link_is_vlan` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3c964](0x3c964.c) | `rtnl_link_vlan_set_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3c9e8](0x3c9e8.c) | `rtnl_link_vlan_get_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ca68](0x3ca68.c) | `rtnl_link_vlan_set_protocol` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3caf0](0x3caf0.c) | `rtnl_link_vlan_get_protocol` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3cb70](0x3cb70.c) | `rtnl_link_vlan_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3cbfc](0x3cbfc.c) | `rtnl_link_vlan_unset_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3cc90](0x3cc90.c) | `rtnl_link_vlan_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3cd08](0x3cd08.c) | `rtnl_link_vlan_set_ingress_map` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3cda4](0x3cda4.c) | `rtnl_link_vlan_get_ingress_map` | 功能未能确认。 | 待确认 | — |
| [0x3cdcc](0x3cdcc.c) | `rtnl_link_vlan_set_egress_map` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x3ce48](0x3ce48.c) | `rtnl_link_vlan_get_egress_map` | 功能未能确认。 | 待确认 | — |
| [0x3ce88](0x3ce88.c) | `rtnl_link_vlan_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x3cea0](0x3cea0.c) | `FUN_0003cea0` | 功能未能确认；可见对 rtnl\_link\_vlan\_flags2str、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x3d0a4](0x3d0a4.c) | `rtnl_link_vlan_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3d0b4](0x3d0b4.c) | `FUN_0003d0b4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3d0c8](0x3d0c8.c) | `FUN_0003d0c8` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x3d1b4](0x3d1b4.c) | `FUN_0003d1b4` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x3d1e4](0x3d1e4.c) | `FUN_0003d1e4` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x3d280](0x3d280.c) | `rtnl_link_vrf_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3d2a8](0x3d2a8.c) | `rtnl_link_is_vrf` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3d2c8](0x3d2c8.c) | `rtnl_link_vrf_get_tableid` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3d354](0x3d354.c) | `rtnl_link_vrf_set_tableid` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3d3d4](0x3d3d4.c) | `FUN_0003d3d4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3da30](0x3da30.c) | `FUN_0003da30` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3da44](0x3da44.c) | `FUN_0003da44` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x3de7c](0x3de7c.c) | `FUN_0003de7c` | 功能未能确认；可见对 nl\_dump\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x3e578](0x3e578.c) | `FUN_0003e578` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x3e5a8](0x3e5a8.c) | `FUN_0003e5a8` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x3e84c](0x3e84c.c) | `rtnl_link_vxlan_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x3e874](0x3e874.c) | `rtnl_link_is_vxlan` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x3e894](0x3e894.c) | `rtnl_link_vxlan_set_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3e924](0x3e924.c) | `rtnl_link_vxlan_get_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3e9b4](0x3e9b4.c) | `rtnl_link_vxlan_set_group` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 待确认 | — |
| [0x3ea98](0x3ea98.c) | `rtnl_link_vxlan_get_group` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_build 的调用。 | 待确认 | — |
| [0x3eb50](0x3eb50.c) | `rtnl_link_vxlan_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ebd4](0x3ebd4.c) | `rtnl_link_vxlan_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ec64](0x3ec64.c) | `rtnl_link_vxlan_set_local` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_get\_family 的调用。 | 待确认 | — |
| [0x3ed48](0x3ed48.c) | `rtnl_link_vxlan_get_local` | 功能未能确认；可见对 \_\_assert\_fail、nl\_addr\_build 的调用。 | 待确认 | — |
| [0x3ee00](0x3ee00.c) | `rtnl_link_vxlan_set_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ee84](0x3ee84.c) | `rtnl_link_vxlan_get_ttl` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ef08](0x3ef08.c) | `rtnl_link_vxlan_set_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ef90](0x3ef90.c) | `rtnl_link_vxlan_get_tos` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f014](0x3f014.c) | `rtnl_link_vxlan_set_learning` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f09c](0x3f09c.c) | `rtnl_link_vxlan_get_learning` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f120](0x3f120.c) | `rtnl_link_vxlan_enable_learning` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f128](0x3f128.c) | `rtnl_link_vxlan_disable_learning` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f130](0x3f130.c) | `rtnl_link_vxlan_set_ageing` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f1b4](0x3f1b4.c) | `rtnl_link_vxlan_get_ageing` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f244](0x3f244.c) | `rtnl_link_vxlan_set_limit` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f2c8](0x3f2c8.c) | `rtnl_link_vxlan_get_limit` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f358](0x3f358.c) | `rtnl_link_vxlan_set_port_range` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f3e4](0x3f3e4.c) | `rtnl_link_vxlan_get_port_range` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f474](0x3f474.c) | `rtnl_link_vxlan_set_proxy` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f4f8](0x3f4f8.c) | `rtnl_link_vxlan_get_proxy` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f57c](0x3f57c.c) | `rtnl_link_vxlan_enable_proxy` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f584](0x3f584.c) | `rtnl_link_vxlan_disable_proxy` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f58c](0x3f58c.c) | `rtnl_link_vxlan_set_rsc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f610](0x3f610.c) | `rtnl_link_vxlan_get_rsc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f694](0x3f694.c) | `rtnl_link_vxlan_enable_rsc` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f69c](0x3f69c.c) | `rtnl_link_vxlan_disable_rsc` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f6a4](0x3f6a4.c) | `rtnl_link_vxlan_set_l2miss` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f728](0x3f728.c) | `rtnl_link_vxlan_get_l2miss` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f7ac](0x3f7ac.c) | `rtnl_link_vxlan_enable_l2miss` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f7b4](0x3f7b4.c) | `rtnl_link_vxlan_disable_l2miss` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f7bc](0x3f7bc.c) | `rtnl_link_vxlan_set_l3miss` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f840](0x3f840.c) | `rtnl_link_vxlan_get_l3miss` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f8c4](0x3f8c4.c) | `rtnl_link_vxlan_enable_l3miss` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f8cc](0x3f8cc.c) | `rtnl_link_vxlan_disable_l3miss` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x3f8d4](0x3f8d4.c) | `rtnl_link_vxlan_set_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f95c](0x3f95c.c) | `rtnl_link_vxlan_get_port` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3f9f4](0x3f9f4.c) | `rtnl_link_vxlan_set_udp_csum` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fa78](0x3fa78.c) | `rtnl_link_vxlan_get_udp_csum` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fafc](0x3fafc.c) | `rtnl_link_vxlan_set_udp_zero_csum6_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fb84](0x3fb84.c) | `rtnl_link_vxlan_get_udp_zero_csum6_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fc08](0x3fc08.c) | `rtnl_link_vxlan_set_udp_zero_csum6_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fc90](0x3fc90.c) | `rtnl_link_vxlan_get_udp_zero_csum6_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fd14](0x3fd14.c) | `rtnl_link_vxlan_set_remcsum_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fd9c](0x3fd9c.c) | `rtnl_link_vxlan_get_remcsum_tx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fe20](0x3fe20.c) | `rtnl_link_vxlan_set_remcsum_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3fea8](0x3fea8.c) | `rtnl_link_vxlan_get_remcsum_rx` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ff2c](0x3ff2c.c) | `rtnl_link_vxlan_set_collect_metadata` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x3ffb4](0x3ffb4.c) | `rtnl_link_vxlan_get_collect_metadata` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x40038](0x40038.c) | `rtnl_link_vxlan_set_label` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x400c0](0x400c0.c) | `rtnl_link_vxlan_get_label` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x40158](0x40158.c) | `rtnl_link_vxlan_set_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x401f4](0x401f4.c) | `rtnl_link_vxlan_get_flags` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x40274](0x40274.c) | `FUN_00040274` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40288](0x40288.c) | `FUN_00040288` | 功能未能确认；可见对 nla\_nest\_start、nla\_put 的调用。 | 待确认 | — |
| [0x40300](0x40300.c) | `FUN_00040300` | 功能未能确认；可见对 nl\_dump、rtnl\_link\_get\_name 的调用。 | 待确认 | — |
| [0x4040c](0x4040c.c) | `FUN_0004040c` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x40440](0x40440.c) | `FUN_00040440` | 功能未能确认；可见对 \_\_errno\_location、nla\_parse\_nested 的调用。 | 待确认 | — |
| [0x404f0](0x404f0.c) | `rtnl_link_xfrmi_alloc` | 功能未能确认；可见对 rtnl\_link\_alloc、rtnl\_link\_set\_type 的调用。 | 待确认 | — |
| [0x40518](0x40518.c) | `rtnl_link_is_xfrmi` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x40538](0x40538.c) | `rtnl_link_xfrmi_set_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x405b8](0x405b8.c) | `rtnl_link_xfrmi_get_link` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x40640](0x40640.c) | `rtnl_link_xfrmi_set_if_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x406c4](0x406c4.c) | `rtnl_link_xfrmi_get_if_id` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4074c](0x4074c.c) | `FUN_0004074c` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x40d50](0x40d50.c) | `FUN_00040d50` | 功能未能确认；可见对 nl\_rtgen\_request、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x40dcc](0x40dcc.c) | `rtnl_neigh_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x40dd8](0x40dd8.c) | `rtnl_neigh_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x40ddc](0x40ddc.c) | `rtnl_neigh_parse` | 功能未能确认；可见对 rtnl\_neigh\_alloc、nlmsg\_data 的调用。 | 待确认 | — |
| [0x40f50](0x40f50.c) | `FUN_00040f50` | 功能未能确认；可见对 rtnl\_neigh\_parse、rtnl\_neigh\_put 的调用。 | 待确认 | — |
| [0x40f78](0x40f78.c) | `rtnl_neigh_alloc_cache` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x40f8c](0x40f8c.c) | `rtnl_neigh_alloc_cache_flags` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_set\_flags 的调用。 | 待确认 | — |
| [0x40fd4](0x40fd4.c) | `rtnl_neigh_get` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 待确认 | — |
| [0x4101c](0x4101c.c) | `rtnl_neigh_get_by_vlan` | 功能未能确认；可见对 nl\_addr\_cmp、nl\_object\_get 的调用。 | 待确认 | — |
| [0x41070](0x41070.c) | `rtnl_neigh_build_add_request` | 功能未能确认；可见对 nl\_addr\_get\_family、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x41078](0x41078.c) | `rtnl_neigh_add` | 功能未能确认；可见对 rtnl\_neigh\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x410c0](0x410c0.c) | `rtnl_neigh_build_delete_request` | 功能未能确认；可见对 nl\_addr\_get\_family、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x410c8](0x410c8.c) | `rtnl_neigh_delete` | 功能未能确认；可见对 rtnl\_neigh\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x41110](0x41110.c) | `rtnl_neigh_state2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4112c](0x4112c.c) | `rtnl_neigh_str2state` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4113c](0x4113c.c) | `rtnl_neigh_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x41158](0x41158.c) | `FUN_00041158` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_af2str 的调用。 | 待确认 | — |
| [0x41324](0x41324.c) | `FUN_00041324` | 功能未能确认；可见对 nl\_get\_user\_hz、nl\_rtntype2str 的调用。 | 待确认 | — |
| [0x41390](0x41390.c) | `rtnl_neigh_str2flag` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x413a4](0x413a4.c) | `rtnl_neigh_set_state` | 功能未能确认。 | 待确认 | — |
| [0x413c4](0x413c4.c) | `rtnl_neigh_get_state` | 功能未能确认。 | 待确认 | — |
| [0x413dc](0x413dc.c) | `rtnl_neigh_unset_state` | 功能未能确认。 | 待确认 | — |
| [0x413fc](0x413fc.c) | `rtnl_neigh_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x41420](0x41420.c) | `rtnl_neigh_get_flags` | 读取并返回 param\_1 偏移 0x32 处的字段。 | 已注释 | — |
| [0x41428](0x41428.c) | `rtnl_neigh_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x4144c](0x4144c.c) | `rtnl_neigh_set_ifindex` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x4145c](0x4145c.c) | `rtnl_neigh_get_ifindex` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x41460](0x41460.c) | `rtnl_neigh_set_lladdr` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x41484](0x41484.c) | `rtnl_neigh_get_lladdr` | 功能未能确认。 | 待确认 | — |
| [0x41498](0x41498.c) | `rtnl_neigh_set_dst` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x414e8](0x414e8.c) | `rtnl_neigh_get_dst` | 功能未能确认。 | 待确认 | — |
| [0x414fc](0x414fc.c) | `rtnl_neigh_set_family` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x4150c](0x4150c.c) | `rtnl_neigh_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x41510](0x41510.c) | `rtnl_neigh_set_type` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x33 处的操作。 | 待确认 | — |
| [0x41520](0x41520.c) | `rtnl_neigh_get_type` | 功能未能确认。 | 待确认 | — |
| [0x41538](0x41538.c) | `rtnl_neigh_set_vlan` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x4154c](0x4154c.c) | `rtnl_neigh_get_vlan` | 功能未能确认。 | 待确认 | — |
| [0x41564](0x41564.c) | `rtnl_neigh_set_master` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x41574](0x41574.c) | `rtnl_neigh_get_master` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x41578](0x41578.c) | `FUN_00041578` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41728](0x41728.c) | `FUN_00041728` | 功能未能确认；可见对 nl\_dump\_line、nl\_cache\_mngt\_require\_safe 的调用。 | 待确认 | — |
| [0x41814](0x41814.c) | `FUN_00041814` | 功能未能确认；可见对 nl\_msec2str、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x41998](0x41998.c) | `FUN_00041998` | 功能未能确认；可见对 nl\_dump\_line 的调用。 | 待确认 | — |
| [0x41a28](0x41a28.c) | `rtnl_neightbl_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x41a34](0x41a34.c) | `rtnl_neightbl_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x41a38](0x41a38.c) | `FUN_00041a38` | 功能未能确认；可见对 rtnl\_neightbl\_alloc、nlmsg\_data 的调用。 | 待确认 | — |
| [0x41d0c](0x41d0c.c) | `rtnl_neightbl_alloc_cache` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41d20](0x41d20.c) | `rtnl_neightbl_get` | 功能未能确认；可见对 strcasecmp、nl\_object\_get 的调用。 | 待确认 | — |
| [0x41d7c](0x41d7c.c) | `rtnl_neightbl_build_change_request` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 待确认 | — |
| [0x420c4](0x420c4.c) | `rtnl_neightbl_change` | 功能未能确认；可见对 rtnl\_neightbl\_build\_change\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x4210c](0x4210c.c) | `rtnl_neightbl_set_family` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x4211c](0x4211c.c) | `rtnl_neightbl_set_gc_interval` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x42134](0x42134.c) | `rtnl_neightbl_set_gc_tresh1` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x42144](0x42144.c) | `rtnl_neightbl_set_gc_tresh2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x42154](0x42154.c) | `rtnl_neightbl_set_gc_tresh3` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x42164](0x42164.c) | `rtnl_neightbl_set_name` | 功能未能确认；可见对 strncpy 的调用。 | 待确认 | — |
| [0x42180](0x42180.c) | `rtnl_neightbl_set_dev` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x421a4](0x421a4.c) | `rtnl_neightbl_set_queue_len` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x88 处的操作。 | 待确认 | — |
| [0x421c8](0x421c8.c) | `rtnl_neightbl_set_proxy_queue_len` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x421ec](0x421ec.c) | `rtnl_neightbl_set_app_probes` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x42210](0x42210.c) | `rtnl_neightbl_set_ucast_probes` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x42234](0x42234.c) | `rtnl_neightbl_set_mcast_probes` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x42258](0x42258.c) | `rtnl_neightbl_set_base_reachable_time` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x4227c](0x4227c.c) | `rtnl_neightbl_set_retrans_time` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x422a0](0x422a0.c) | `rtnl_neightbl_set_gc_stale_time` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xb0 处的操作。 | 待确认 | — |
| [0x422c4](0x422c4.c) | `rtnl_neightbl_set_delay_probe_time` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xb8 处的操作。 | 待确认 | — |
| [0x422e8](0x422e8.c) | `rtnl_neightbl_set_anycast_delay` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xc0 处的操作。 | 待确认 | — |
| [0x4230c](0x4230c.c) | `rtnl_neightbl_set_proxy_delay` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x42330](0x42330.c) | `rtnl_neightbl_set_locktime` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 200 处的操作。 | 待确认 | — |
| [0x42614](0x42614.c) | `FUN_00042614` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4262c](0x4262c.c) | `FUN_0004262c` | 功能未能确认；可见对 nl\_hash、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4291c](0x4291c.c) | `rtnl_netconf_get_by_idx` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x4297c](0x4297c.c) | `rtnl_netconf_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x42980](0x42980.c) | `FUN_00042980` | 功能未能确认；可见对 nlmsg\_data、nlmsg\_parse 的调用。 | 待确认 | — |
| [0x42ae8](0x42ae8.c) | `rtnl_netconf_get_all` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x42af0](0x42af0.c) | `rtnl_netconf_get_default` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x42af8](0x42af8.c) | `rtnl_netconf_get_family` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42b24](0x42b24.c) | `rtnl_netconf_get_ifindex` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42b50](0x42b50.c) | `rtnl_netconf_get_forwarding` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42b7c](0x42b7c.c) | `rtnl_netconf_get_mc_forwarding` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42ba8](0x42ba8.c) | `rtnl_netconf_get_rp_filter` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42c2c](0x42c2c.c) | `rtnl_netconf_get_input` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42c58](0x42c58.c) | `rtnl_route_nh_alloc` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x42c70](0x42c70.c) | `rtnl_route_nh_clone` | 功能未能确认；可见对 rtnl\_route\_nh\_alloc、nl\_addr\_clone 的调用。 | 待确认 | — |
| [0x42cf0](0x42cf0.c) | `rtnl_route_nh_free` | 功能未能确认；可见对 nl\_addr\_put 的调用。 | 待确认 | — |
| [0x42d30](0x42d30.c) | `rtnl_route_nh_compare` | 功能未能确认；可见对 nl\_addr\_cmp 的调用。 | 待确认 | — |
| [0x42ec4](0x42ec4.c) | `FUN_00042ec4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x42f00](0x42f00.c) | `rtnl_route_nh_set_weight` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x42f0c](0x42f0c.c) | `rtnl_route_nh_get_weight` | 读取并返回 param\_1 偏移 2 处的字段。 | 已注释 | — |
| [0x42f10](0x42f10.c) | `rtnl_route_nh_set_ifindex` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x42f1c](0x42f1c.c) | `rtnl_route_nh_get_ifindex` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42f20](0x42f20.c) | `rtnl_route_nh_set_gateway` | 功能未能确认；可见对 nl\_addr\_get、nl\_addr\_put 的调用。 | 待确认 | — |
| [0x42f54](0x42f54.c) | `rtnl_route_nh_get_gateway` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x42f58](0x42f58.c) | `rtnl_route_nh_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x42f78](0x42f78.c) | `rtnl_route_nh_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x42f98](0x42f98.c) | `rtnl_route_nh_get_flags` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42f9c](0x42f9c.c) | `rtnl_route_nh_set_realms` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x42fa8](0x42fa8.c) | `rtnl_route_nh_get_realms` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x42fac](0x42fac.c) | `rtnl_route_nh_set_newdst` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 待确认 | — |
| [0x42ffc](0x42ffc.c) | `rtnl_route_nh_get_newdst` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x43000](0x43000.c) | `rtnl_route_nh_set_via` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 待确认 | — |
| [0x43050](0x43050.c) | `rtnl_route_nh_get_via` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x43054](0x43054.c) | `rtnl_route_nh_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4306c](0x4306c.c) | `rtnl_route_nh_dump` | 功能未能确认；可见对 nl\_cache\_mngt\_require\_safe、nl\_addr2str 的调用。 | 待确认 | — |
| [0x432c4](0x432c4.c) | `rtnl_route_nh_str2flags` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x432d4](0x432d4.c) | `FUN_000432d4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00043306） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x43328](0x43328.c) | `FUN_00043328` | 功能未能确认；可见对 \_\_errno\_location、nla\_put 的调用。 | 待确认 | — |
| [0x433d8](0x433d8.c) | `FUN_000433d8` | 功能未能确认；可见对 nla\_get\_u16、\_\_errno\_location 的调用。 | 待确认 | unresolved 间接跳转按调用表示 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x43500](0x43500.c) | `FUN_00043500` | 功能未能确认；通过 iVar2 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0004352c） .text Thumb，入口 orrs.w r3, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x4353c](0x4353c.c) | `FUN_0004353c` | 功能未能确认；可见对 nl\_addr2str、nl\_dump 的调用。 | 待确认 | — |
| [0x43594](0x43594.c) | `FUN_00043594` | 功能未能确认；可见对 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr 的调用。 | 待确认 | — |
| [0x435ec](0x435ec.c) | `rtnl_route_nh_encap_mpls` | 功能未能确认；可见对 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len 的调用。 | 待确认 | — |
| [0x436cc](0x436cc.c) | `FUN_000436cc` | 功能未能确认；可见对 strcasecmp 的调用。 | 待确认 | — |
| [0x43734](0x43734.c) | `rtnl_pktloc_alloc` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x43750](0x43750.c) | `rtnl_pktloc_put` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x43774](0x43774.c) | `FUN_00043774` | 功能未能确认；可见对 getenv、asprintf 的调用。 | 待确认 | — |
| [0x438f0](0x438f0.c) | `rtnl_pktloc_lookup` | 功能未能确认；函数体调用了 FUN\_00043774、FUN\_000436cc。 | 待确认 | — |
| [0x4390c](0x4390c.c) | `rtnl_pktloc_add` | 功能未能确认；可见对 rtnl\_pktloc\_put、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x439e0](0x439e0.c) | `rtnl_pktloc_foreach` | 功能未能确认；函数体调用了 FUN\_00043774。 | 待确认 | — |
| [0x43a58](0x43a58.c) | `FUN_00043a58` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x43ab0](0x43ab0.c) | `rtnl_qdisc_alloc` | 功能未能确认；可见对 nl\_object\_alloc 的调用。 | 待确认 | — |
| [0x43ac8](0x43ac8.c) | `rtnl_qdisc_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x43acc](0x43acc.c) | `FUN_00043acc` | 功能未能确认；可见对 rtnl\_qdisc\_alloc、rtnl\_tc\_msg\_parse 的调用。 | 待确认 | — |
| [0x43b00](0x43b00.c) | `rtnl_qdisc_build_add_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_msg\_build 的调用。 | 待确认 | — |
| [0x43b88](0x43b88.c) | `rtnl_qdisc_add` | 功能未能确认；可见对 rtnl\_qdisc\_build\_add\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x43bac](0x43bac.c) | `rtnl_qdisc_build_update_request` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_set\_ifindex 的调用。 | 待确认 | — |
| [0x43d30](0x43d30.c) | `rtnl_qdisc_update` | 功能未能确认；可见对 rtnl\_qdisc\_build\_update\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x43d54](0x43d54.c) | `rtnl_qdisc_build_delete_request` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_alloc\_simple 的调用。 | 待确认 | — |
| [0x43e58](0x43e58.c) | `rtnl_qdisc_delete` | 功能未能确认；可见对 rtnl\_qdisc\_build\_delete\_request、nl\_send\_sync 的调用。 | 待确认 | — |
| [0x43e78](0x43e78.c) | `rtnl_qdisc_alloc_cache` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x43e8c](0x43e8c.c) | `rtnl_qdisc_get_by_parent` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x43ed8](0x43ed8.c) | `rtnl_qdisc_get` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x43f24](0x43f24.c) | `rtnl_qdisc_foreach_child` | 功能未能确认；可见对 rtnl\_class\_alloc、rtnl\_tc\_set\_parent 的调用。 | 待确认 | — |
| [0x43f6c](0x43f6c.c) | `rtnl_qdisc_foreach_cls` | 功能未能确认；可见对 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex 的调用。 | 待确认 | — |
| [0x43fa8](0x43fa8.c) | `rtnl_qdisc_build_change_request` | 将调用转交给 rtnl\_qdisc\_build\_update\_request。 | 已注释 | — |
| [0x43fb4](0x43fb4.c) | `rtnl_qdisc_change` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x43fbc](0x43fbc.c) | `FUN_00043fbc` | 功能未能确认；可见对 nla\_memcpy 的调用。 | 待确认 | — |
| [0x440b0](0x440b0.c) | `nl_ovl_strategy2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x441b4](0x441b4.c) | `nl_str2ovl_strategy` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x441c4](0x441c4.c) | `FUN_000441c4` | 功能未能确认；可见对 nla\_get\_u8 的调用。 | 待确认 | — |
| [0x443e4](0x443e4.c) | `rtnl_class_dsmark_set_bitmask` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44404](0x44404.c) | `rtnl_class_dsmark_get_bitmask` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44424](0x44424.c) | `rtnl_class_dsmark_set_value` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44444](0x44444.c) | `rtnl_class_dsmark_get_value` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44464](0x44464.c) | `rtnl_qdisc_dsmark_set_indices` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44484](0x44484.c) | `rtnl_qdisc_dsmark_get_indices` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x444a4](0x444a4.c) | `rtnl_qdisc_dsmark_set_default_index` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x444c4](0x444c4.c) | `rtnl_qdisc_dsmark_get_default_index` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x444e4](0x444e4.c) | `rtnl_qdisc_dsmark_set_set_tc_index` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4450c](0x4450c.c) | `rtnl_qdisc_dsmark_get_set_tc_index` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x445b4](0x445b4.c) | `rtnl_qdisc_fifo_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x445d4](0x445d4.c) | `rtnl_qdisc_fifo_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x445f4](0x445f4.c) | `FUN_000445f4` | 功能未能确认；可见对 nla\_get\_u32 的调用。 | 待确认 | — |
| [0x44814](0x44814.c) | `rtnl_qdisc_fq_codel_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44834](0x44834.c) | `rtnl_qdisc_fq_codel_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44854](0x44854.c) | `rtnl_qdisc_fq_codel_set_target` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44874](0x44874.c) | `rtnl_qdisc_fq_codel_get_target` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4488c](0x4488c.c) | `rtnl_qdisc_fq_codel_set_interval` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x448ac](0x448ac.c) | `rtnl_qdisc_fq_codel_get_interval` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x448c4](0x448c4.c) | `rtnl_qdisc_fq_codel_set_quantum` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x448e4](0x448e4.c) | `rtnl_qdisc_fq_codel_get_quantum` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x448fc](0x448fc.c) | `rtnl_qdisc_fq_codel_set_flows` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4491c](0x4491c.c) | `rtnl_qdisc_fq_codel_get_flows` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4493c](0x4493c.c) | `rtnl_qdisc_fq_codel_set_ecn` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4495c](0x4495c.c) | `rtnl_qdisc_fq_codel_get_ecn` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x44b5a](0x44b5a.c) | `FUN_00044b5a` | 功能未能确认；可见对 rtnl\_tc\_handle2str、nl\_dump 的调用。 | 待确认 | — |
| [0x44bf4](0x44bf4.c) | `rtnl_qdisc_hfsc_get_defcls` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44c14](0x44c14.c) | `rtnl_qdisc_hfsc_set_defcls` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44c44](0x44c44.c) | `rtnl_class_hfsc_get_rsc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44c80](0x44c80.c) | `rtnl_class_hfsc_set_rsc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44cb8](0x44cb8.c) | `rtnl_class_hfsc_get_fsc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44cfc](0x44cfc.c) | `rtnl_class_hfsc_set_fsc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44d38](0x44d38.c) | `rtnl_class_hfsc_get_usc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44d7c](0x44d7c.c) | `rtnl_class_hfsc_set_usc` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x44e38](0x44e38.c) | `FUN_00044e38` | 功能未能确认；可见对 nla\_memcpy、nl\_ticks2us 的调用。 | 待确认 | — |
| [0x44f54](0x44f54.c) | `FUN_00044f54` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_get\_mtu 的调用。 | 待确认 | — |
| [0x45384](0x45384.c) | `rtnl_htb_get_rate2quantum` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x453a4](0x453a4.c) | `rtnl_htb_set_rate2quantum` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x453d4](0x453d4.c) | `rtnl_htb_get_defcls` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x453f4](0x453f4.c) | `rtnl_htb_set_defcls` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45424](0x45424.c) | `rtnl_htb_get_prio` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45448](0x45448.c) | `rtnl_htb_set_prio` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x4547c](0x4547c.c) | `rtnl_htb_get_rate` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x454ac](0x454ac.c) | `rtnl_htb_get_rate64` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x454e4](0x454e4.c) | `rtnl_htb_set_rate64` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x4551c](0x4551c.c) | `rtnl_htb_set_rate` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x45524](0x45524.c) | `rtnl_htb_get_ceil` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45554](0x45554.c) | `rtnl_htb_get_ceil64` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x4558c](0x4558c.c) | `rtnl_htb_set_ceil64` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x455c8](0x455c8.c) | `rtnl_htb_set_ceil` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x455d0](0x455d0.c) | `rtnl_htb_get_rbuffer` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x455f4](0x455f4.c) | `rtnl_htb_set_rbuffer` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45628](0x45628.c) | `rtnl_htb_get_cbuffer` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x4564c](0x4564c.c) | `rtnl_htb_set_cbuffer` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45680](0x45680.c) | `rtnl_htb_get_quantum` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x456a4](0x456a4.c) | `rtnl_htb_set_quantum` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x456d8](0x456d8.c) | `rtnl_htb_get_level` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45708](0x45708.c) | `rtnl_htb_set_level` | 功能未能确认；可见对 rtnl\_tc\_data\_check 的调用。 | 待确认 | — |
| [0x45b6c](0x45b6c.c) | `rtnl_qdisc_mqprio_set_num_tc` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x45b90](0x45b90.c) | `rtnl_qdisc_mqprio_get_num_tc` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45bb0](0x45bb0.c) | `rtnl_qdisc_mqprio_set_priomap` | 功能未能确认；可见对 rtnl\_tc\_data、memcpy 的调用。 | 待确认 | — |
| [0x45c14](0x45c14.c) | `rtnl_qdisc_mqprio_get_priomap` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45c2c](0x45c2c.c) | `rtnl_qdisc_mqprio_hw_offload` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x45c5c](0x45c5c.c) | `rtnl_qdisc_mqprio_get_hw_offload` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45c7c](0x45c7c.c) | `rtnl_qdisc_mqprio_set_queue` | 功能未能确认；可见对 rtnl\_tc\_data、memcpy 的调用。 | 待确认 | — |
| [0x45cd4](0x45cd4.c) | `rtnl_qdisc_mqprio_get_queue` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45d48](0x45d48.c) | `rtnl_qdisc_mqprio_set_mode` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x45d78](0x45d78.c) | `rtnl_qdisc_mqprio_get_mode` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45d9c](0x45d9c.c) | `rtnl_qdisc_mqprio_set_shaper` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x45dcc](0x45dcc.c) | `rtnl_qdisc_mqprio_get_shaper` | 功能未能确认；函数体调用了 FUN\_0004bf70。 | 待确认 | — |
| [0x45df0](0x45df0.c) | `rtnl_qdisc_mqprio_set_min_rate` | 功能未能确认；可见对 rtnl\_tc\_data、memcpy 的调用。 | 待确认 | — |
| [0x45e44](0x45e44.c) | `rtnl_qdisc_mqprio_get_min_rate` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x45e74](0x45e74.c) | `rtnl_qdisc_mqprio_set_max_rate` | 功能未能确认；可见对 rtnl\_tc\_data、memcpy 的调用。 | 待确认 | — |
| [0x45ec8](0x45ec8.c) | `rtnl_qdisc_mqprio_get_max_rate` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x45f04](0x45f04.c) | `FUN_00045f04` | 功能未能确认；可见对 nla\_parse、nla\_memcpy 的调用。 | 待确认 | — |
| [0x45fcc](0x45fcc.c) | `FUN_00045fcc` | 功能未能确认；可见对 \_\_assert\_fail、realloc 的调用。 | 待确认 | — |
| [0x463c4](0x463c4.c) | `rtnl_netem_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46430](0x46430.c) | `rtnl_netem_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x46450](0x46450.c) | `rtnl_netem_set_gap` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x464bc](0x464bc.c) | `rtnl_netem_get_gap` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x464dc](0x464dc.c) | `rtnl_netem_set_reorder_probability` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46548](0x46548.c) | `rtnl_netem_get_reorder_probability` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x46568](0x46568.c) | `rtnl_netem_set_reorder_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x465d4](0x465d4.c) | `rtnl_netem_get_reorder_correlation` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x465f4](0x465f4.c) | `rtnl_netem_set_corruption_probability` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46660](0x46660.c) | `rtnl_netem_get_corruption_probability` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x466cc](0x466cc.c) | `rtnl_netem_set_corruption_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46738](0x46738.c) | `rtnl_netem_get_corruption_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x467a4](0x467a4.c) | `rtnl_netem_set_loss` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46810](0x46810.c) | `rtnl_netem_get_loss` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4687c](0x4687c.c) | `rtnl_netem_set_loss_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x468e8](0x468e8.c) | `rtnl_netem_get_loss_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46954](0x46954.c) | `rtnl_netem_set_duplicate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x469c0](0x469c0.c) | `rtnl_netem_get_duplicate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46a2c](0x46a2c.c) | `rtnl_netem_set_duplicate_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46a98](0x46a98.c) | `rtnl_netem_get_duplicate_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46b04](0x46b04.c) | `rtnl_netem_set_delay` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46b78](0x46b78.c) | `rtnl_netem_get_delay` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46bec](0x46bec.c) | `rtnl_netem_set_jitter` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46c60](0x46c60.c) | `rtnl_netem_get_jitter` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46cd4](0x46cd4.c) | `rtnl_netem_set_delay_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46d40](0x46d40.c) | `rtnl_netem_get_delay_correlation` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46dac](0x46dac.c) | `rtnl_netem_get_delay_distribution_size` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46e18](0x46e18.c) | `rtnl_netem_get_delay_distribution` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46e90](0x46e90.c) | `rtnl_netem_set_delay_distribution_data` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x46f30](0x46f30.c) | `rtnl_netem_set_delay_distribution` | 功能未能确认；可见对 strstr、strlen 的调用。 | 待确认 | — |
| [0x470b0](0x470b0.c) | `rtnl_qdisc_plug_buffer` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x470c8](0x470c8.c) | `rtnl_qdisc_plug_release_one` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x470e0](0x470e0.c) | `rtnl_qdisc_plug_release_indefinite` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x470f8](0x470f8.c) | `rtnl_qdisc_plug_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data 的调用。 | 待确认 | — |
| [0x4714c](0x4714c.c) | `FUN_0004714c` | 功能未能确认；可见对 \_\_assert\_fail、nlmsg\_append 的调用。 | 待确认 | — |
| [0x471dc](0x471dc.c) | `rtnl_qdisc_prio_set_bands` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47244](0x47244.c) | `rtnl_qdisc_prio_get_bands` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x472ac](0x472ac.c) | `rtnl_qdisc_prio_set_priomap` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47358](0x47358.c) | `rtnl_qdisc_prio_get_priomap` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x473c0](0x473c0.c) | `rtnl_prio2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x474f0](0x474f0.c) | `rtnl_str2prio` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x475cc](0x475cc.c) | `rtnl_red_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47634](0x47634.c) | `rtnl_red_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4778c](0x4778c.c) | `rtnl_sfq_set_quantum` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x477f4](0x477f4.c) | `rtnl_sfq_get_quantum` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4785c](0x4785c.c) | `rtnl_sfq_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x478c4](0x478c4.c) | `rtnl_sfq_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4792c](0x4792c.c) | `rtnl_sfq_set_perturb` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47994](0x47994.c) | `rtnl_sfq_get_perturb` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x479fc](0x479fc.c) | `rtnl_sfq_get_divisor` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47dd0](0x47dd0.c) | `rtnl_qdisc_tbf_set_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47e34](0x47e34.c) | `rtnl_qdisc_tbf_set_limit_by_latency` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47f18](0x47f18.c) | `rtnl_qdisc_tbf_get_limit` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x47f80](0x47f80.c) | `rtnl_qdisc_tbf_set_rate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x48038](0x48038.c) | `rtnl_qdisc_tbf_get_rate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x480a4](0x480a4.c) | `rtnl_qdisc_tbf_get_rate_bucket` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x48110](0x48110.c) | `rtnl_qdisc_tbf_get_rate_cell` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x48184](0x48184.c) | `rtnl_qdisc_tbf_set_peakrate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x48240](0x48240.c) | `rtnl_qdisc_tbf_get_peakrate` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x482ac](0x482ac.c) | `rtnl_qdisc_tbf_get_peakrate_bucket` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x48318](0x48318.c) | `rtnl_qdisc_tbf_get_peakrate_cell` | 功能未能确认；可见对 rtnl\_tc\_data、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4838c](0x4838c.c) | `FUN_0004838c` | 功能未能确认；可见对 rtnl\_route\_parse、rtnl\_route\_put 的调用。 | 待确认 | — |
| [0x483b4](0x483b4.c) | `FUN_000483b4` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 待确认 | — |
| [0x483f0](0x483f0.c) | `rtnl_route_alloc_cache` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 待确认 | — |
| [0x48438](0x48438.c) | `rtnl_route_build_add_request` | 功能未能确认；可见对 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg 的调用。 | 待确认 | — |
| [0x48470](0x48470.c) | `rtnl_route_add` | 功能未能确认；可见对 rtnl\_route\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x484b8](0x484b8.c) | `rtnl_route_build_del_request` | 功能未能确认；可见对 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg 的调用。 | 待确认 | — |
| [0x484ec](0x484ec.c) | `rtnl_route_delete` | 功能未能确认；可见对 rtnl\_route\_build\_del\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x4856c](0x4856c.c) | `FUN_0004856c` | 功能未能确认；可见对 nl\_addr\_get\_len、nla\_reserve 的调用。 | 待确认 | — |
| [0x485b4](0x485b4.c) | `FUN_000485b4` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x485cc](0x485cc.c) | `FUN_000485cc` | 功能未能确认；可见对 calloc、nl\_addr\_get\_len 的调用。 | 待确认 | — |
| [0x49534](0x49534.c) | `rtnl_route_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x49548](0x49548.c) | `rtnl_route_get` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x4954c](0x4954c.c) | `rtnl_route_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x49550](0x49550.c) | `rtnl_route_set_table` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x49560](0x49560.c) | `rtnl_route_get_table` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x49564](0x49564.c) | `rtnl_route_set_scope` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d 处的操作。 | 待确认 | — |
| [0x49578](0x49578.c) | `rtnl_route_get_scope` | 读取并返回 param\_1 偏移 0x2d 处的字段。 | 已注释 | — |
| [0x49580](0x49580.c) | `rtnl_route_set_tos` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2b 处的操作。 | 待确认 | — |
| [0x49594](0x49594.c) | `rtnl_route_get_tos` | 读取并返回 param\_1 偏移 0x2b 处的字段。 | 已注释 | — |
| [0x4959c](0x4959c.c) | `rtnl_route_set_protocol` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x495b0](0x495b0.c) | `rtnl_route_get_protocol` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x495b8](0x495b8.c) | `rtnl_route_set_priority` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x495c8](0x495c8.c) | `rtnl_route_get_priority` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x495cc](0x495cc.c) | `rtnl_route_set_family` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x49614](0x49614.c) | `rtnl_route_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x4961c](0x4961c.c) | `rtnl_route_set_dst` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x49668](0x49668.c) | `rtnl_route_get_dst` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x4966c](0x4966c.c) | `rtnl_route_set_src` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x496c4](0x496c4.c) | `rtnl_route_get_src` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x496c8](0x496c8.c) | `rtnl_route_set_type` | 功能未能确认；检查条件 param\_2 &lt; 0xc。 | 待确认 | — |
| [0x496ec](0x496ec.c) | `rtnl_route_get_type` | 读取并返回 param\_1 偏移 0x2e 处的字段。 | 已注释 | — |
| [0x496f4](0x496f4.c) | `rtnl_route_set_flags` | 功能未能确认。 | 待确认 | — |
| [0x49718](0x49718.c) | `rtnl_route_unset_flags` | 功能未能确认。 | 待确认 | — |
| [0x4973c](0x4973c.c) | `rtnl_route_get_flags` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x49740](0x49740.c) | `rtnl_route_set_metric` | 功能未能确认。 | 待确认 | — |
| [0x49788](0x49788.c) | `rtnl_route_unset_metric` | 功能未能确认。 | 待确认 | — |
| [0x497c0](0x497c0.c) | `rtnl_route_get_metric` | 功能未能确认。 | 待确认 | — |
| [0x497f8](0x497f8.c) | `rtnl_route_set_pref_src` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x49850](0x49850.c) | `rtnl_route_get_pref_src` | 读取并返回 param\_1 偏移 0x98 处的字段。 | 已注释 | — |
| [0x49858](0x49858.c) | `rtnl_route_set_iif` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x49868](0x49868.c) | `rtnl_route_get_iif` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4986c](0x4986c.c) | `rtnl_route_add_nexthop` | 功能未能确认。 | 待确认 | — |
| [0x498a0](0x498a0.c) | `FUN_000498a0` | 功能未能确认；可见对 nl\_addr\_clone、rtnl\_route\_nh\_clone 的调用。 | 待确认 | — |
| [0x49914](0x49914.c) | `rtnl_route_remove_nexthop` | 功能未能确认。 | 待确认 | — |
| [0x49990](0x49990.c) | `rtnl_route_get_nexthops` | 功能未能确认。 | 待确认 | — |
| [0x499a4](0x499a4.c) | `rtnl_route_get_nnexthops` | 功能未能确认。 | 待确认 | — |
| [0x499bc](0x499bc.c) | `rtnl_route_foreach_nexthop` | 功能未能确认。 | 待确认 | — |
| [0x499f4](0x499f4.c) | `rtnl_route_nexthop_n` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x49a3c](0x49a3c.c) | `FUN_00049a3c` | 功能未能确认；可见对 rtnl\_route\_get\_nnexthops、rtnl\_route\_nexthop\_n 的调用。 | 待确认 | — |
| [0x49c1c](0x49c1c.c) | `rtnl_route_set_ttl_propagate` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x49c30](0x49c30.c) | `rtnl_route_get_ttl_propagate` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x49c54](0x49c54.c) | `rtnl_route_guess_scope` | 功能未能确认。 | 待确认 | — |
| [0x49c90](0x49c90.c) | `rtnl_route_parse` | 功能未能确认；可见对 rtnl\_route\_alloc、nlmsg\_parse 的调用。 | 待确认 | — |
| [0x4a1bc](0x4a1bc.c) | `rtnl_route_build_msg` | 功能未能确认；可见对 nl\_addr\_get\_prefixlen、rtnl\_route\_guess\_scope 的调用。 | 待确认 | — |
| [0x4a5dc](0x4a5dc.c) | `rtnl_route_read_table_names` | 功能未能确认；可见对 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file 的调用。 | 待确认 | — |
| [0x4a600](0x4a600.c) | `rtnl_route_table2str` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4a60c](0x4a60c.c) | `rtnl_route_str2table` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4a618](0x4a618.c) | `rtnl_route_read_protocol_names` | 功能未能确认；可见对 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file 的调用。 | 待确认 | — |
| [0x4a640](0x4a640.c) | `rtnl_route_proto2str` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4a650](0x4a650.c) | `rtnl_route_str2proto` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4a660](0x4a660.c) | `rtnl_route_metric2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a678](0x4a678.c) | `rtnl_route_str2metric` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a688](0x4a688.c) | `nl_rtgen_request` | 功能未能确认；可见对 nl\_send\_simple 的调用。 | 待确认 | — |
| [0x4a6a8](0x4a6a8.c) | `nl_rtntype2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a6c0](0x4a6c0.c) | `nl_str2rtntype` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a6d0](0x4a6d0.c) | `rtnl_scope2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a6ec](0x4a6ec.c) | `rtnl_str2scope` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a6fc](0x4a6fc.c) | `rtnl_realms2str` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x4a720](0x4a720.c) | `FUN_0004a720` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4a738](0x4a738.c) | `FUN_0004a738` | 功能未能确认；可见对 strcmp、nl\_addr\_cmp 的调用。 | 待确认 | — |
| [0x4add4](0x4add4.c) | `FUN_0004add4` | 功能未能确认；可见对 nl\_addr\_clone 的调用。 | 待确认 | — |
| [0x4b1b8](0x4b1b8.c) | `FUN_0004b1b8` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x4b234](0x4b234.c) | `rtnl_rule_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x4b240](0x4b240.c) | `rtnl_rule_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x4b244](0x4b244.c) | `FUN_0004b244` | 功能未能确认；可见对 rtnl\_rule\_alloc、nlmsg\_data 的调用。 | 待确认 | — |
| [0x4b45c](0x4b45c.c) | `rtnl_rule_alloc_cache` | 功能未能确认；可见对 nl\_cache\_alloc、nl\_cache\_refill 的调用。 | 待确认 | — |
| [0x4b4a0](0x4b4a0.c) | `rtnl_rule_build_add_request` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nl\_addr\_get\_prefixlen 的调用。 | 待确认 | — |
| [0x4b4ac](0x4b4ac.c) | `rtnl_rule_add` | 功能未能确认；可见对 rtnl\_rule\_build\_add\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x4b4f4](0x4b4f4.c) | `rtnl_rule_build_delete_request` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nl\_addr\_get\_prefixlen 的调用。 | 待确认 | — |
| [0x4b4fc](0x4b4fc.c) | `rtnl_rule_delete` | 功能未能确认；可见对 rtnl\_rule\_build\_delete\_request、nl\_send\_auto\_complete 的调用。 | 待确认 | — |
| [0x4b544](0x4b544.c) | `rtnl_rule_set_family` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x4b558](0x4b558.c) | `rtnl_rule_get_family` | 功能未能确认。 | 待确认 | — |
| [0x4b570](0x4b570.c) | `rtnl_rule_set_prio` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x4b580](0x4b580.c) | `rtnl_rule_get_prio` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x4b584](0x4b584.c) | `rtnl_rule_set_mark` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x4b594](0x4b594.c) | `rtnl_rule_get_mark` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x4b598](0x4b598.c) | `rtnl_rule_set_mask` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x4b5a8](0x4b5a8.c) | `rtnl_rule_get_mask` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x4b5ac](0x4b5ac.c) | `rtnl_rule_set_table` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4b5bc](0x4b5bc.c) | `rtnl_rule_get_table` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x4b5c0](0x4b5c0.c) | `rtnl_rule_set_dsfield` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2a 处的操作。 | 待确认 | — |
| [0x4b5d4](0x4b5d4.c) | `rtnl_rule_get_dsfield` | 读取并返回 param\_1 偏移 0x2a 处的字段。 | 已注释 | — |
| [0x4b5dc](0x4b5dc.c) | `rtnl_rule_set_src` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x4b630](0x4b630.c) | `rtnl_rule_get_src` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x4b634](0x4b634.c) | `rtnl_rule_set_dst` | 功能未能确认；可见对 nl\_addr\_put、nl\_addr\_get 的调用。 | 待确认 | — |
| [0x4b688](0x4b688.c) | `rtnl_rule_get_dst` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x4b68c](0x4b68c.c) | `rtnl_rule_set_iif` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4b6c0](0x4b6c0.c) | `rtnl_rule_get_iif` | 功能未能确认。 | 待确认 | — |
| [0x4b6d4](0x4b6d4.c) | `rtnl_rule_set_oif` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4b708](0x4b708.c) | `rtnl_rule_get_oif` | 功能未能确认。 | 待确认 | — |
| [0x4b71c](0x4b71c.c) | `rtnl_rule_set_action` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x29 处的操作。 | 待确认 | — |
| [0x4b730](0x4b730.c) | `rtnl_rule_get_action` | 读取并返回 param\_1 偏移 0x29 处的字段。 | 已注释 | — |
| [0x4b738](0x4b738.c) | `rtnl_rule_set_l3mdev` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2b 处的操作。 | 待确认 | — |
| [0x4b75c](0x4b75c.c) | `rtnl_rule_get_l3mdev` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4b780](0x4b780.c) | `rtnl_rule_set_protocol` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x4b7a4](0x4b7a4.c) | `rtnl_rule_get_protocol` | 功能未能确认。 | 待确认 | — |
| [0x4b7c0](0x4b7c0.c) | `rtnl_rule_set_ipproto` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x4b7e4](0x4b7e4.c) | `rtnl_rule_get_ipproto` | 功能未能确认。 | 待确认 | — |
| [0x4b800](0x4b800.c) | `rtnl_rule_set_sport` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b828](0x4b828.c) | `rtnl_rule_set_sport_range` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b850](0x4b850.c) | `rtnl_rule_get_sport` | 功能未能确认。 | 待确认 | — |
| [0x4b880](0x4b880.c) | `rtnl_rule_set_dport` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b8a8](0x4b8a8.c) | `rtnl_rule_set_dport_range` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b8d0](0x4b8d0.c) | `rtnl_rule_get_dport` | 功能未能确认。 | 待确认 | — |
| [0x4b900](0x4b900.c) | `rtnl_rule_set_realms` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x4b910](0x4b910.c) | `rtnl_rule_get_realms` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x4b914](0x4b914.c) | `rtnl_rule_set_goto` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x4b924](0x4b924.c) | `rtnl_rule_get_goto` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4b928](0x4b928.c) | `FUN_0004b928` | 功能未能确认；可见对 nla\_parse 的调用。 | 待确认 | — |
| [0x4b95c](0x4b95c.c) | `rtnl_tc_set_ifindex` | 功能未能确认；可见对 rtnl\_link\_put 的调用。 | 待确认 | — |
| [0x4b984](0x4b984.c) | `rtnl_tc_get_ifindex` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x4b988](0x4b988.c) | `rtnl_tc_set_link` | 功能未能确认；可见对 rtnl\_link\_put、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4ba08](0x4ba08.c) | `rtnl_tc_get_link` | 功能未能确认；可见对 nl\_object\_get 的调用。 | 待确认 | — |
| [0x4ba1c](0x4ba1c.c) | `rtnl_tc_set_mtu` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x4ba2c](0x4ba2c.c) | `rtnl_tc_get_mtu` | 功能未能确认。 | 待确认 | — |
| [0x4ba5c](0x4ba5c.c) | `rtnl_tc_set_mpu` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x4ba6c](0x4ba6c.c) | `rtnl_tc_get_mpu` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x4ba70](0x4ba70.c) | `rtnl_tc_set_overhead` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x4ba80](0x4ba80.c) | `rtnl_tc_get_overhead` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4ba84](0x4ba84.c) | `rtnl_tc_set_linktype` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x4ba94](0x4ba94.c) | `rtnl_tc_get_linktype` | 功能未能确认。 | 待确认 | — |
| [0x4bac0](0x4bac0.c) | `rtnl_tc_set_handle` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4bad0](0x4bad0.c) | `rtnl_tc_get_handle` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x4bad4](0x4bad4.c) | `rtnl_tc_set_parent` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x4bae4](0x4bae4.c) | `rtnl_tc_get_parent` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x4bae8](0x4bae8.c) | `rtnl_tc_get_kind` | 功能未能确认。 | 待确认 | — |
| [0x4bafc](0x4bafc.c) | `rtnl_tc_get_stat` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 待确认 | — |
| [0x4bb10](0x4bb10.c) | `rtnl_tc_set_chain` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xcc 处的操作。 | 待确认 | — |
| [0x4bb24](0x4bb24.c) | `rtnl_tc_get_chain` | 功能未能确认。 | 待确认 | — |
| [0x4bb40](0x4bb40.c) | `rtnl_tc_stat2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4bb58](0x4bb58.c) | `rtnl_tc_str2stat` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4bb68](0x4bb68.c) | `rtnl_tc_calc_txtime` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x4bb98](0x4bb98.c) | `rtnl_tc_calc_bufsize` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x4bbc8](0x4bbc8.c) | `rtnl_tc_calc_cell_log` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4bbe8](0x4bbe8.c) | `rtnl_tc_build_rate_table` | 功能未能确认；可见对 rtnl\_tc\_get\_mtu、rtnl\_tc\_get\_linktype 的调用。 | 待确认 | — |
| [0x4bcf0](0x4bcf0.c) | `rtnl_tc_compare` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4be04](0x4be04.c) | `rtnl_tc_lookup_ops` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4be44](0x4be44.c) | `rtnl_tc_get_ops` | 功能未能确认；可见对 rtnl\_tc\_lookup\_ops 的调用。 | 待确认 | — |
| [0x4be64](0x4be64.c) | `rtnl_tc_free_data` | 功能未能确认；可见对 rtnl\_link\_put、nl\_data\_free 的调用。 | 待确认 | — |
| [0x4beac](0x4beac.c) | `rtnl_tc_register` | 功能未能确认；可见对 \_\_assert\_fail、rtnl\_tc\_lookup\_ops 的调用。 | 待确认 | — |
| [0x4bf64](0x4bf64.c) | `rtnl_tc_unregister` | 功能未能确认。 | 待确认 | — |
| [0x4bf70](0x4bf70.c) | `FUN_0004bf70` | 功能未能确认；可见对 nl\_data\_get 的调用。 | 待确认 | — |
| [0x4bf7c](0x4bf7c.c) | `rtnl_tc_data` | 功能未能确认；可见对 rtnl\_tc\_get\_ops、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4c014](0x4c014.c) | `rtnl_tc_msg_build` | 功能未能确认；可见对 nlmsg\_alloc\_simple、nlmsg\_append 的调用。 | 待确认 | — |
| [0x4c140](0x4c140.c) | `rtnl_tc_set_kind` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 待确认 | — |
| [0x4c190](0x4c190.c) | `rtnl_tc_msg_parse` | 功能未能确认；可见对 nlmsg\_parse、nla\_strlcpy 的调用。 | 待确认 | — |
| [0x4c388](0x4c388.c) | `rtnl_tc_clone` | 功能未能确认；可见对 nl\_object\_get、nl\_data\_clone 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0004c422） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x4c430](0x4c430.c) | `FUN_0004c430` | 功能未能确认；可见对 rtnl\_tc\_data、rtnl\_tc\_get\_ops 的调用。 | 待确认 | — |
| [0x4c480](0x4c480.c) | `rtnl_tc_dump_line` | 功能未能确认；可见对 nl\_new\_line、nl\_dump 的调用。 | 待确认 | — |
| [0x4c5ac](0x4c5ac.c) | `rtnl_tc_dump_details` | 功能未能确认；可见对 rtnl\_tc\_dump\_line、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x4c670](0x4c670.c) | `rtnl_tc_dump_stats` | 功能未能确认；可见对 rtnl\_tc\_dump\_details、nl\_dump\_line 的调用。 | 待确认 | — |
| [0x4c74c](0x4c74c.c) | `rtnl_tc_data_check` | 功能未能确认；可见对 snprintf、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4c7e8](0x4c7e8.c) | `rtnl_tc_type_register` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4c854](0x4c854.c) | `rtnl_tc_type_unregister` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4c8c0](0x4c8c0.c) | `FUN_0004c8c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4c9a0](0x4c9a0.c) | `FUN_0004c9a0` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4c9c8](0x4c9c8.c) | `FUN_0004c9c8` | 功能未能确认。 | 待确认 | — |
| [0x4ca0c](0x4ca0c.c) | `FUN_0004ca0c` | 功能未能确认；可见对 \_\_errno\_location、fileno 的调用。 | 待确认 | — |
| [0x4caa0](0x4caa0.c) | `FUN_0004caa0` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x4caa4](0x4caa4.c) | `FUN_0004caa4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x4cafc](0x4cafc.c) | `<EXTERNAL>::malloc` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 已注释 | — |
| [0x4cb00](0x4cb00.c) | `FUN_0004cb00` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x4cb40](0x4cb40.c) | `FUN_0004cb40` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x4cb94](0x4cb94.c) | `FUN_0004cb94` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x4cc04](0x4cc04.c) | `<EXTERNAL>::realloc` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 已注释 | — |
| [0x4cc08](0x4cc08.c) | `FUN_0004cc08` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x4cc64](0x4cc64.c) | `FUN_0004cc64` | 功能未能确认；函数体调用了 FUN\_0004cc08、FUN\_0004cb00。 | 待确认 | — |
| [0x4ccc4](0x4ccc4.c) | `FUN_0004ccc4` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4cd24](0x4cd24.c) | `FUN_0004cd24` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x4cdf4](0x4cdf4.c) | `FUN_0004cdf4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x4ce74](0x4ce74.c) | `FUN_0004ce74` | 功能未能确认；可见对 \_\_errno\_location、calloc 的调用。 | 待确认 | — |
| [0x4d89c](0x4d89c.c) | `FUN_0004d89c` | 释放堆内存（free）。 | 已注释 | — |
| [0x4d8a0](0x4d8a0.c) | `FUN_0004d8a0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4d8e4](0x4d8e4.c) | `FUN_0004d8e4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4d930](0x4d930.c) | `FUN_0004d930` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x4d998](0x4d998.c) | `FUN_0004d998` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 待确认 | — |
| [0x4d9f0](0x4d9f0.c) | `FUN_0004d9f0` | 功能未能确认；可见对 CARRY4、strlen 的调用。 | 待确认 | — |
| [0x4dbd8](0x4dbd8.c) | `FUN_0004dbd8` | 功能未能确认；可见对 \_\_errno\_location、rtnl\_pktloc\_put 的调用。 | 待确认 | — |
| [0x4de04](0x4de04.c) | `FUN_0004de04` | 功能未能确认；可见对 strdup、rtnl\_ematch\_set\_flags 的调用。 | 待确认 | — |
| [0x4e948](0x4e948.c) | `FUN_0004e948` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4ea14](0x4ea14.c) | `FUN_0004ea14` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4ea3c](0x4ea3c.c) | `FUN_0004ea3c` | 功能未能确认。 | 待确认 | — |
| [0x4ea80](0x4ea80.c) | `FUN_0004ea80` | 功能未能确认；可见对 \_\_errno\_location、fileno 的调用。 | 待确认 | — |
| [0x4eb14](0x4eb14.c) | `FUN_0004eb14` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x4eb18](0x4eb18.c) | `FUN_0004eb18` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x4eb78](0x4eb78.c) | `<EXTERNAL>::malloc` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 已注释 | — |
| [0x4eb7c](0x4eb7c.c) | `FUN_0004eb7c` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x4ebbc](0x4ebbc.c) | `FUN_0004ebbc` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x4ec10](0x4ec10.c) | `FUN_0004ec10` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x4ec80](0x4ec80.c) | `<EXTERNAL>::realloc` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 已注释 | — |
| [0x4ec84](0x4ec84.c) | `FUN_0004ec84` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x4ece0](0x4ece0.c) | `FUN_0004ece0` | 功能未能确认；函数体调用了 FUN\_0004ec84、FUN\_0004eb7c。 | 待确认 | — |
| [0x4ed40](0x4ed40.c) | `FUN_0004ed40` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4eef0](0x4eef0.c) | `FUN_0004eef0` | 功能未能确认；可见对 strtoul、strdup 的调用。 | 待确认 | — |
| [0x4f5b0](0x4f5b0.c) | `FUN_0004f5b0` | 释放堆内存（free）。 | 已注释 | — |
| [0x4f5b4](0x4f5b4.c) | `FUN_0004f5b4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4f5f8](0x4f5f8.c) | `FUN_0004f5f8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4f644](0x4f644.c) | `FUN_0004f644` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x4f6ac](0x4f6ac.c) | `FUN_0004f6ac` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4f700](0x4f700.c) | `FUN_0004f700` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 待确认 | — |
| [0x4f758](0x4f758.c) | `FUN_0004f758` | 功能未能确认；可见对 CARRY4、strlen 的调用。 | 待确认 | — |
| [0x4f92c](0x4f92c.c) | `FUN_0004f92c` | 功能未能确认；可见对 rtnl\_pktloc\_alloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x50020](0x50020.c) | `FUN_00050020` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00050050） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x5027c](0x5027c.c) | `FUN_0005027c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x50298](0x50298.c) | `FUN_00050298` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000502d8） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x50854](0x50854.c) | `FUN_00050854` | 功能未能确认；可见对 CARRY4、LZCOUNT 的调用。 | 待确认 | — |
| [0x508c0](0x508c0.c) | `FUN_000508c0` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x50900](0x50900.c) | `FUN_00050900` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x50948](0x50948.c) | `FUN_00050948` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x50a5c](0x50a5c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
