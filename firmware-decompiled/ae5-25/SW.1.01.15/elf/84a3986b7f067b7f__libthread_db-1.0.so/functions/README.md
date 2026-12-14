<!-- index_readmes.py -->

# libthread_db-1.0.so · ARM:LE:32:v8 · 84a3986b7f06 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 75 · 未确认 52 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x10f8c → 0x10fb8 → 0x1102c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e6c–0x135bc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e6c](0x10e6c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10e8c](0x10e8c.c) | `<EXTERNAL>::ps_pdwrite` | 通过过程链接表转发对 ps\_pdwrite 的调用。 | 已注释 | — |
| [0x10e98](0x10e98.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10ea4](0x10ea4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10eb0](0x10eb0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10ecc](0x10ecc.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10ed8](0x10ed8.c) | `<EXTERNAL>::ps_lsetregs` | 通过过程链接表转发对 ps\_lsetregs 的调用。 | 已注释 | — |
| [0x10ee4](0x10ee4.c) | `<EXTERNAL>::ps_getpid` | 通过过程链接表转发对 ps\_getpid 的调用。 | 已注释 | — |
| [0x10ef0](0x10ef0.c) | `<EXTERNAL>::ps_lgetfpregs` | 通过过程链接表转发对 ps\_lgetfpregs 的调用。 | 已注释 | — |
| [0x10efc](0x10efc.c) | `<EXTERNAL>::ps_lsetfpregs` | 通过过程链接表转发对 ps\_lsetfpregs 的调用。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `<EXTERNAL>::ps_lgetregs` | 通过过程链接表转发对 ps\_lgetregs 的调用。 | 已注释 | — |
| [0x10f20](0x10f20.c) | `td_thr_tlsbase` | 通过过程链接表转发对 td\_thr\_tlsbase 的调用。 | 已注释 | — |
| [0x10f2c](0x10f2c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10f38](0x10f38.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10f44](0x10f44.c) | `<EXTERNAL>::ps_pdread` | 通过过程链接表转发对 ps\_pdread 的调用。 | 已注释 | — |
| [0x10f50](0x10f50.c) | `<EXTERNAL>::ps_get_thread_area` | 通过过程链接表转发对 ps\_get\_thread\_area 的调用。 | 已注释 | — |
| [0x10f5c](0x10f5c.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10f68](0x10f68.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10f8c](0x10f8c.c) | `FUN_00010f8c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fb8](0x10fb8.c) | `FUN_00010fb8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fec](0x10fec.c) | `_FINI_0` | ELF 退出清理，0x25184 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10eb0 调用 \_\_cxa\_finalize，再调用 0x10f8c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1102c](0x1102c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11030](0x11030.c) | `td_init` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11058](0x11058.c) | `td_log` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11080](0x11080.c) | `td_ta_new` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x11124](0x11124.c) | `td_ta_delete` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11178](0x11178.c) | `td_ta_get_nthreads` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11204](0x11204.c) | `td_ta_get_ph` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11250](0x11250.c) | `td_ta_map_id2thr` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1129c](0x1129c.c) | `FUN_0001129c` | 功能未能确认；可见对 ps\_pdread、ps\_lgetregs 的调用。 | 待确认 | — |
| [0x11438](0x11438.c) | `td_ta_map_lwp2thr` | 功能未能确认；可见对 write、ps\_getpid 的调用。 | 待确认 | — |
| [0x114ec](0x114ec.c) | `FUN_000114ec` | 功能未能确认；可见对 ps\_pdread 的调用。 | 待确认 | — |
| [0x11648](0x11648.c) | `td_ta_thr_iter` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1171c](0x1171c.c) | `td_ta_tsd_iter` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x1186c](0x1186c.c) | `td_thr_get_info` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x11ae0](0x11ae0.c) | `td_thr_getfpregs` | 功能未能确认；可见对 write、ps\_getpid 的调用。 | 待确认 | — |
| [0x11b94](0x11b94.c) | `td_thr_getgregs` | 功能未能确认；可见对 write、ps\_getpid 的调用。 | 待确认 | — |
| [0x11c38](0x11c38.c) | `td_thr_getxregs` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11c60](0x11c60.c) | `td_thr_getxregsize` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11c88](0x11c88.c) | `td_thr_setfpregs` | 功能未能确认；可见对 write、ps\_getpid 的调用。 | 待确认 | — |
| [0x11d24](0x11d24.c) | `td_thr_setgregs` | 功能未能确认；可见对 write、ps\_getpid 的调用。 | 待确认 | — |
| [0x11dc0](0x11dc0.c) | `td_thr_setprio` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11de8](0x11de8.c) | `td_thr_setsigpending` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11e10](0x11e10.c) | `td_thr_setxregs` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11e38](0x11e38.c) | `td_thr_sigsetmask` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x11e60](0x11e60.c) | `td_thr_tsd` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x11ff0](0x11ff0.c) | `FUN_00011ff0` | 功能未能确认；可见调用方 td\_thr\_validate。 | 待确认 | — |
| [0x12074](0x12074.c) | `td_thr_validate` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1212c](0x1212c.c) | `td_thr_dbsuspend` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x12154](0x12154.c) | `td_thr_dbresume` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1217c](0x1217c.c) | `td_ta_setconcurrency` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x121c0](0x121c0.c) | `td_ta_enable_stats` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x12204](0x12204.c) | `td_ta_reset_stats` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x12248](0x12248.c) | `td_ta_get_stats` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1228c](0x1228c.c) | `td_ta_event_addr` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x12330](0x12330.c) | `td_thr_event_enable` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x123bc](0x123bc.c) | `td_thr_set_event` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x124e8](0x124e8.c) | `td_thr_clear_event` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x12614](0x12614.c) | `td_thr_event_getmsg` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x12884](0x12884.c) | `td_ta_set_event` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x129e4](0x129e4.c) | `td_ta_event_getmsg` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x12be0](0x12be0.c) | `td_ta_clear_event` | 功能未能确认；可见对 write、ps\_pdread 的调用。 | 待确认 | — |
| [0x12d40](0x12d40.c) | `td_symbol_list` | 功能未能确认。 | 待确认 | — |
| [0x12d4c](0x12d4c.c) | `FUN_00012d4c` | 功能未能确认；可见对 \_\_assert\_fail、ps\_pglobal\_lookup 的调用。 | 待确认 | — |
| [0x12d84](0x12d84.c) | `td_thr_tlsbase` | 功能未能确认；可见对 ps\_getpid、ps\_pdread 的调用。 | 待确认 | — |
| [0x1304c](0x1304c.c) | `td_thr_tls_get_addr` | 功能未能确认；可见对 td\_thr\_tlsbase 的调用。 | 待确认 | — |
| [0x13094](0x13094.c) | `FUN_00013094` | 功能未能确认；可见对 ps\_pdread 的调用。 | 待确认 | — |
| [0x130e4](0x130e4.c) | `FUN_000130e4` | 功能未能确认；可见对 ps\_pdread 的调用。 | 待确认 | — |
| [0x13178](0x13178.c) | `FUN_00013178` | 功能未能确认；可见对 ps\_pdread 的调用。 | 待确认 | — |
| [0x13200](0x13200.c) | `FUN_00013200` | 功能未能确认；可见对 ps\_pdwrite 的调用。 | 待确认 | — |
| [0x13280](0x13280.c) | `FUN_00013280` | 功能未能确认；可见调用方 td\_ta\_tsd\_iter。 | 待确认 | — |
| [0x132e0](0x132e0.c) | `FUN_000132e0` | 功能未能确认；可见调用方 td\_thr\_set\_event。 | 待确认 | — |
| [0x13338](0x13338.c) | `FUN_00013338` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00013368） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x13594](0x13594.c) | `FUN_00013594` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x135bc](0x135bc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
