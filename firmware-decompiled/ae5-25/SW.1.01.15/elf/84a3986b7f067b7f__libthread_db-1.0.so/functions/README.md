<!-- index_readmes.py -->

# libthread_db-1.0.so · ARM:LE:32:v8 · 84a3986b7f06 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 75 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x11030 → 0x11058 → 0x11080 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x11030](0x11030.c) | `td_init` | 实现 td\_init：初始化、分配或创建对象并建立所需关联；调用 write，使用字符串 "td\_init "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11058](0x11058.c) | `td_log` | 实现 td\_log：输出日志或调试信息；调用 write，使用字符串 "td\_log "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11080](0x11080.c) | `td_ta_new` | 实现 td\_ta\_new：初始化、分配或创建对象并建立所需关联；调用 write、FUN\_00012d4c、ps\_pdread、calloc、DataMemoryBarrier，使用字符串 "td\_ta\_new "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11124](0x11124.c) | `td_ta_delete` | 实现 td\_ta\_delete：清理、释放相关资源或注销对象；调用 write、free，使用字符串 "td\_ta\_delete "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11178](0x11178.c) | `td_ta_get_nthreads` | 实现 td\_ta\_get\_nthreads：查询、读取或获取所需数据；调用 write、FUN\_00012d4c、FUN\_00013178，使用字符串 "td\_ta\_get\_nthreads "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11204](0x11204.c) | `td_ta_get_ph` | 实现 td\_ta\_get\_ph：查询、读取或获取所需数据；调用 write，使用字符串 "td\_ta\_get\_ph "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11250](0x11250.c) | `td_ta_map_id2thr` | 实现 td\_ta\_map\_id2thr：处理相关业务逻辑；调用 write，使用字符串 "td\_ta\_map\_id2thr "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1129c](0x1129c.c) | `FUN_0001129c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN\_00012d4c、ps\_pdread、ps\_lgetregs、FUN\_00013280，使用字符串 "libpthread.so.0"，并访问全局量 LAB\_000112b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11438](0x11438.c) | `td_ta_map_lwp2thr` | 实现 td\_ta\_map\_lwp2thr：处理相关业务逻辑；调用 write、FUN\_00012d4c、FUN\_00013178、ps\_getpid、FUN\_0001129c，使用字符串 "td\_ta\_map\_lwp2thr "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114ec](0x114ec.c) | `FUN_000114ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013178、FUN\_000130e4、FUN\_00013094、ps\_pdread、FUN\_00013280，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11648](0x11648.c) | `td_ta_thr_iter` | 实现 td\_ta\_thr\_iter：处理相关业务逻辑；调用 write、FUN\_00012d4c、FUN\_000114ec，使用字符串 "td\_ta\_thr\_iter "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1171c](0x1171c.c) | `td_ta_tsd_iter` | 实现 td\_ta\_tsd\_iter：处理相关业务逻辑；调用 write、FUN\_000130e4、FUN\_00012d4c、ps\_pdread、FUN\_00013280，使用字符串 "td\_ta\_tsd\_iter "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1186c](0x1186c.c) | `td_thr_get_info` | 实现 td\_thr\_get\_info：查询、读取或获取所需数据；调用 write、FUN\_00012d4c、FUN\_00013178、FUN\_00013094、ps\_pdread，使用字符串 "td\_thr\_get\_info "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11ae0](0x11ae0.c) | `td_thr_getfpregs` | 实现 td\_thr\_getfpregs：处理相关业务逻辑；调用 write、ps\_getpid、ps\_lgetfpregs、FUN\_00013178、memset，使用字符串 "td\_thr\_getfpregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11b94](0x11b94.c) | `td_thr_getgregs` | 实现 td\_thr\_getgregs：处理相关业务逻辑；调用 write、ps\_getpid、ps\_lgetregs、FUN\_00013178，使用字符串 "td\_thr\_getgregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c38](0x11c38.c) | `td_thr_getxregs` | 实现 td\_thr\_getxregs：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_getxregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c60](0x11c60.c) | `td_thr_getxregsize` | 实现 td\_thr\_getxregsize：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_getxregsize "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c88](0x11c88.c) | `td_thr_setfpregs` | 实现 td\_thr\_setfpregs：处理相关业务逻辑；调用 write、ps\_getpid、ps\_lsetfpregs、FUN\_00013178，使用字符串 "td\_thr\_setfpregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11d24](0x11d24.c) | `td_thr_setgregs` | 实现 td\_thr\_setgregs：处理相关业务逻辑；调用 write、ps\_getpid、ps\_lsetregs、FUN\_00013178，使用字符串 "td\_thr\_setgregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11dc0](0x11dc0.c) | `td_thr_setprio` | 实现 td\_thr\_setprio：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_setprio "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11de8](0x11de8.c) | `td_thr_setsigpending` | 实现 td\_thr\_setsigpending：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_setsigpending "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11e10](0x11e10.c) | `td_thr_setxregs` | 实现 td\_thr\_setxregs：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_setxregs "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11e38](0x11e38.c) | `td_thr_sigsetmask` | 实现 td\_thr\_sigsetmask：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_sigsetmask "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11e60](0x11e60.c) | `td_thr_tsd` | 实现 td\_thr\_tsd：处理相关业务逻辑；调用 write、FUN\_00012d4c、FUN\_00013178、FUN\_000130e4、FUN\_00013594，使用字符串 "td\_thr\_tsd "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11ff0](0x11ff0.c) | `FUN_00011ff0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00013178、FUN\_000130e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12074](0x12074.c) | `td_thr_validate` | 实现 td\_thr\_validate：检查条件或比较数据并返回判断结果；调用 write、FUN\_00012d4c、FUN\_00011ff0，使用字符串 "td\_thr\_validate "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1212c](0x1212c.c) | `td_thr_dbsuspend` | 实现 td\_thr\_dbsuspend：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_dbsuspend "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12154](0x12154.c) | `td_thr_dbresume` | 实现 td\_thr\_dbresume：处理相关业务逻辑；调用 write，使用字符串 "td\_thr\_dbresume "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1217c](0x1217c.c) | `td_ta_setconcurrency` | 实现 td\_ta\_setconcurrency：处理相关业务逻辑；调用 write，使用字符串 "td\_ta\_setconcurrency "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121c0](0x121c0.c) | `td_ta_enable_stats` | 实现 td\_ta\_enable\_stats：初始化、分配或创建对象并建立所需关联；调用 write，使用字符串 "td\_ta\_enable\_stats "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12204](0x12204.c) | `td_ta_reset_stats` | 实现 td\_ta\_reset\_stats：清理、释放相关资源或注销对象；调用 write，使用字符串 "td\_ta\_reset\_stats "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12248](0x12248.c) | `td_ta_get_stats` | 实现 td\_ta\_get\_stats：查询、读取或获取所需数据；调用 write，使用字符串 "td\_ta\_get\_stats "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1228c](0x1228c.c) | `td_ta_event_addr` | 实现 td\_ta\_event\_addr：处理相关业务逻辑；调用 write、FUN\_00012d4c，使用字符串 "td\_ta\_event\_addr "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12330](0x12330.c) | `td_thr_event_enable` | 实现 td\_thr\_event\_enable：初始化、分配或创建对象并建立所需关联；调用 write、FUN\_00013200、FUN\_00012d4c，使用字符串 "td\_thr\_event\_enable "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x123bc](0x123bc.c) | `td_thr_set_event` | 实现 td\_thr\_set\_event：中止执行流程或报告断言失败；调用 write、FUN\_000130e4、FUN\_00013094、ps\_pdread、FUN\_00013280，使用字符串 "td\_thr\_set\_event "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x124e8](0x124e8.c) | `td_thr_clear_event` | 实现 td\_thr\_clear\_event：中止执行流程或报告断言失败；调用 write、FUN\_000130e4、FUN\_00013094、ps\_pdread、FUN\_00013280，使用字符串 "td\_thr\_clear\_event "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12614](0x12614.c) | `td_thr_event_getmsg` | 实现 td\_thr\_event\_getmsg：中止执行流程或报告断言失败；调用 write、FUN\_000130e4、FUN\_00013094、ps\_pdread、FUN\_00013280，使用字符串 "td\_thr\_event\_getmsg "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12884](0x12884.c) | `td_ta_set_event` | 实现 td\_ta\_set\_event：中止执行流程或报告断言失败；调用 write、FUN\_00012d4c、FUN\_00013094、ps\_pdread、FUN\_00013280，使用字符串 "td\_ta\_set\_event "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129e4](0x129e4.c) | `td_ta_event_getmsg` | 实现 td\_ta\_event\_getmsg：中止执行流程或报告断言失败；调用 write、FUN\_00012d4c、FUN\_00013178、FUN\_000130e4、FUN\_00013094，使用字符串 "td\_thr\_event\_getmsg "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12be0](0x12be0.c) | `td_ta_clear_event` | 实现 td\_ta\_clear\_event：中止执行流程或报告断言失败；调用 write、FUN\_00012d4c、FUN\_00013094、ps\_pdread、FUN\_00013280，使用字符串 "td\_ta\_clear\_event "，并访问全局量 DAT\_00025190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d40](0x12d40.c) | `td_symbol_list` | 实现 td\_symbol\_list：处理相关业务逻辑；操作全局量 PTR\_s\_\_thread\_db\_sizeof\_pthread\_00025074，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d4c](0x12d4c.c) | `FUN_00012d4c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、ps\_pglobal\_lookup，使用字符串 "idx &gt;= 0 &amp;&amp; idx &lt; SYM\_NUM\_MESSAGES"，并访问全局量 PTR\_s\_\_thread\_db\_sizeof\_pthread\_00025074，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d84](0x12d84.c) | `td_thr_tlsbase` | 实现 td\_thr\_tlsbase：处理相关业务逻辑；调用 ps\_getpid、FUN\_0001129c、FUN\_00012d4c、FUN\_00013178、FUN\_000130e4，使用字符串 "ld-linux-armhf.so.3"，并访问全局量 LAB\_00012dac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1304c](0x1304c.c) | `td_thr_tls_get_addr` | 实现 td\_thr\_tls\_get\_addr：查询、读取或获取所需数据；调用 FUN\_00013178、td\_thr\_tlsbase，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13094](0x13094.c) | `FUN_00013094` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00012d4c、ps\_pdread，使用字符串 "libpthread.so.0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130e4](0x130e4.c) | `FUN_000130e4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00012d4c、ps\_pdread，使用字符串 "libpthread.so.0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13178](0x13178.c) | `FUN_00013178` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000130e4、ps\_pdread，操作全局量 LAB\_000131c6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13200](0x13200.c) | `FUN_00013200` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000130e4、ps\_pdwrite，操作全局量 LAB\_0001324c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13280](0x13280.c) | `FUN_00013280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000130e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132e0](0x132e0.c) | `FUN_000132e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000130e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13338](0x13338.c) | `FUN_00013338` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00013370，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00013368） 按原厂 ELF（Thumb）由 0x1335e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x13370+k\*0x10（k=0..31，首 0x13370、末 0x13560）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x13594](0x13594.c) | `FUN_00013594` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00013338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x135bc](0x135bc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
