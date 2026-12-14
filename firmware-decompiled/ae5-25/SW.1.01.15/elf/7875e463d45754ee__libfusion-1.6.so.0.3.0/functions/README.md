<!-- index_readmes.py -->

# libfusion-1.6.so.0.3.0 · ARM:LE:32:v8 · 7875e463d457 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 253 · 未确认 109 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x13af0 → 0x13cf8 → 0x13d18 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x12ff4–0x16fc4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12ff4](0x12ff4.c) | `_DT_INIT` | 将调用转交给 FUN\_00013560，不传入参数。 | 已注释 | — |
| [0x13014](0x13014.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x13020](0x13020.c) | `fusion_reactor_set_lock` | 通过过程链接表转发对 fusion\_reactor\_set\_lock 的调用。 | 已注释 | — |
| [0x1303c](0x1303c.c) | `<EXTERNAL>::direct_realloc` | 通过过程链接表转发对 direct\_realloc 的调用。 | 已注释 | — |
| [0x13048](0x13048.c) | `fusion_call_init` | 通过过程链接表转发对 fusion\_call\_init 的调用。 | 已注释 | — |
| [0x13054](0x13054.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x13060](0x13060.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x1306c](0x1306c.c) | `fusion_reactor_attach_channel` | 通过过程链接表转发对 fusion\_reactor\_attach\_channel 的调用。 | 已注释 | — |
| [0x13078](0x13078.c) | `<EXTERNAL>::direct_mutex_init` | 通过过程链接表转发对 direct\_mutex\_init 的调用。 | 已注释 | — |
| [0x13084](0x13084.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x13090](0x13090.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1309c](0x1309c.c) | `fusion_skirmish_init` | 通过过程链接表转发对 fusion\_skirmish\_init 的调用。 | 已注释 | — |
| [0x130a0](0x130a0.c) | `fusion_skirmish_init` | 通过过程链接表转发对 fusion\_skirmish\_init 的调用。 | 已注释 | — |
| [0x130ac](0x130ac.c) | `<EXTERNAL>::direct_strdup` | 通过过程链接表转发对 direct\_strdup 的调用。 | 已注释 | — |
| [0x130b8](0x130b8.c) | `fusion_shm_pool_destroy` | 通过过程链接表转发对 fusion\_shm\_pool\_destroy 的调用。 | 已注释 | — |
| [0x130c4](0x130c4.c) | `fusion_reactor_new` | 通过过程链接表转发对 fusion\_reactor\_new 的调用。 | 已注释 | — |
| [0x130d0](0x130d0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x130dc](0x130dc.c) | `fusion_vector_add` | 通过过程链接表转发对 fusion\_vector\_add 的调用。 | 已注释 | — |
| [0x130e8](0x130e8.c) | `fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x130f4](0x130f4.c) | `fusion_reactor_free` | 通过过程链接表转发对 fusion\_reactor\_free 的调用。 | 已注释 | — |
| [0x13100](0x13100.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1311c](0x1311c.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x13128](0x13128.c) | `fusion_skirmish_destroy` | 通过过程链接表转发对 fusion\_skirmish\_destroy 的调用。 | 已注释 | — |
| [0x13144](0x13144.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x13150](0x13150.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1315c](0x1315c.c) | `_fusion_event_dispatcher_process` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process 的调用。 | 已注释 | — |
| [0x1316c](0x1316c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x13178](0x13178.c) | `_fusion_event_dispatcher_process_reactor_free` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process\_reactor\_free 的调用。 | 已注释 | — |
| [0x13184](0x13184.c) | `fusion_object_set_property` | 通过过程链接表转发对 fusion\_object\_set\_property 的调用。 | 已注释 | — |
| [0x131a0](0x131a0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x131ac](0x131ac.c) | `<EXTERNAL>::direct_messages_unimplemented` | 通过过程链接表转发对 direct\_messages\_unimplemented 的调用。 | 已注释 | — |
| [0x131b8](0x131b8.c) | `fusion_reactor_dispatch_channel` | 通过过程链接表转发对 fusion\_reactor\_dispatch\_channel 的调用。 | 已注释 | — |
| [0x131c4](0x131c4.c) | `fusion_hash_insert` | 通过过程链接表转发对 fusion\_hash\_insert 的调用。 | 已注释 | — |
| [0x131e0](0x131e0.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x131ec](0x131ec.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x131f8](0x131f8.c) | `<EXTERNAL>::direct_initialize` | 通过过程链接表转发对 direct\_initialize 的调用。 | 已注释 | — |
| [0x13204](0x13204.c) | `<EXTERNAL>::direct_mutex_unlock` | 通过过程链接表转发对 direct\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x13210](0x13210.c) | `fusion_skirmish_init2` | 通过过程链接表转发对 fusion\_skirmish\_init2 的调用。 | 已注释 | — |
| [0x1321c](0x1321c.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x13228](0x13228.c) | `fusion_ref_init` | 通过过程链接表转发对 fusion\_ref\_init 的调用。 | 已注释 | — |
| [0x13234](0x13234.c) | `fusion_hash_replace` | 通过过程链接表转发对 fusion\_hash\_replace 的调用。 | 已注释 | — |
| [0x13240](0x13240.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x1324c](0x1324c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x13258](0x13258.c) | `fusion_skirmish_prevail` | 通过过程链接表转发对 fusion\_skirmish\_prevail 的调用。 | 已注释 | — |
| [0x13264](0x13264.c) | `<EXTERNAL>::direct_shutdown` | 通过过程链接表转发对 direct\_shutdown 的调用。 | 已注释 | — |
| [0x13270](0x13270.c) | `<EXTERNAL>::direct_thread_self` | 通过过程链接表转发对 direct\_thread\_self 的调用。 | 已注释 | — |
| [0x1327c](0x1327c.c) | `fusion_vector_destroy` | 通过过程链接表转发对 fusion\_vector\_destroy 的调用。 | 已注释 | — |
| [0x13298](0x13298.c) | `fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x132a4](0x132a4.c) | `fusion_ref_add_permissions` | 通过过程链接表转发对 fusion\_ref\_add\_permissions 的调用。 | 已注释 | — |
| [0x132b0](0x132b0.c) | `fusion_hash_should_resize` | 通过过程链接表转发对 fusion\_hash\_should\_resize 的调用。 | 已注释 | — |
| [0x132bc](0x132bc.c) | `fusion_shstrdup` | 通过过程链接表转发对 fusion\_shstrdup 的调用。 | 已注释 | — |
| [0x132c8](0x132c8.c) | `<EXTERNAL>::direct_sscanf` | 通过过程链接表转发对 direct\_sscanf 的调用。 | 已注释 | — |
| [0x132e0](0x132e0.c) | `fusion_sync` | 通过过程链接表转发对 fusion\_sync 的调用。 | 已注释 | — |
| [0x132ec](0x132ec.c) | `fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x132f8](0x132f8.c) | `fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x13304](0x13304.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x13310](0x13310.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1331c](0x1331c.c) | `fusion_ref_unlock` | 通过过程链接表转发对 fusion\_ref\_unlock 的调用。 | 已注释 | — |
| [0x1332c](0x1332c.c) | `fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x13338](0x13338.c) | `<EXTERNAL>::direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x13344](0x13344.c) | `__Fusion_call_deinit` | 通过过程链接表转发对 \_\_Fusion\_call\_deinit 的调用。 | 已注释 | — |
| [0x13350](0x13350.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1335c](0x1335c.c) | `<EXTERNAL>::direct_gettid` | 通过过程链接表转发对 direct\_gettid 的调用。 | 已注释 | — |
| [0x13368](0x13368.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x13374](0x13374.c) | `fusion_hash_remove` | 通过过程链接表转发对 fusion\_hash\_remove 的调用。 | 已注释 | — |
| [0x13380](0x13380.c) | `fusion_hash_size` | 通过过程链接表转发对 fusion\_hash\_size 的调用。 | 已注释 | — |
| [0x1338c](0x1338c.c) | `fusion_shm_pool_create` | 通过过程链接表转发对 fusion\_shm\_pool\_create 的调用。 | 已注释 | — |
| [0x133a8](0x133a8.c) | `fusion_skirmish_add_permissions` | 通过过程链接表转发对 fusion\_skirmish\_add\_permissions 的调用。 | 已注释 | — |
| [0x133b4](0x133b4.c) | `fusion_hash_create` | 通过过程链接表转发对 fusion\_hash\_create 的调用。 | 已注释 | — |
| [0x133c0](0x133c0.c) | `fusion_ref_catch` | 通过过程链接表转发对 fusion\_ref\_catch 的调用。 | 已注释 | — |
| [0x133cc](0x133cc.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x133dc](0x133dc.c) | `fusion_ref_up` | 通过过程链接表转发对 fusion\_ref\_up 的调用。 | 已注释 | — |
| [0x133e8](0x133e8.c) | `fusion_call_execute` | 通过过程链接表转发对 fusion\_call\_execute 的调用。 | 已注释 | — |
| [0x133f4](0x133f4.c) | `fusion_ref_destroy` | 通过过程链接表转发对 fusion\_ref\_destroy 的调用。 | 已注释 | — |
| [0x13400](0x13400.c) | `fusion_hash_set_autofree` | 通过过程链接表转发对 fusion\_hash\_set\_autofree 的调用。 | 已注释 | — |
| [0x1340c](0x1340c.c) | `fusion_vector_init` | 通过过程链接表转发对 fusion\_vector\_init 的调用。 | 已注释 | — |
| [0x13418](0x13418.c) | `<EXTERNAL>::direct_mutex_trylock` | 通过过程链接表转发对 direct\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x13424](0x13424.c) | `<EXTERNAL>::direct_recursive_mutex_init` | 通过过程链接表转发对 direct\_recursive\_mutex\_init 的调用。 | 已注释 | — |
| [0x13430](0x13430.c) | `fusion_ref_zero_trylock` | 通过过程链接表转发对 fusion\_ref\_zero\_trylock 的调用。 | 已注释 | — |
| [0x1343c](0x1343c.c) | `<EXTERNAL>::direct_mutex_lock` | 通过过程链接表转发对 direct\_mutex\_lock 的调用。 | 已注释 | — |
| [0x13448](0x13448.c) | `_fusion_event_dispatcher_process_reactions` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process\_reactions 的调用。 | 已注释 | — |
| [0x13454](0x13454.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x13460](0x13460.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x13470](0x13470.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x1347c](0x1347c.c) | `fusion_hash_iterate` | 通过过程链接表转发对 fusion\_hash\_iterate 的调用。 | 已注释 | — |
| [0x13488](0x13488.c) | `fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x13494](0x13494.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x134a0](0x134a0.c) | `fusion_ref_watch` | 通过过程链接表转发对 fusion\_ref\_watch 的调用。 | 已注释 | — |
| [0x134b0](0x134b0.c) | `fusion_hash_lookup` | 通过过程链接表转发对 fusion\_hash\_lookup 的调用。 | 已注释 | — |
| [0x134bc](0x134bc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x134c8](0x134c8.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x134e4](0x134e4.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x134f0](0x134f0.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x134fc](0x134fc.c) | `<EXTERNAL>::direct_mutex_deinit` | 通过过程链接表转发对 direct\_mutex\_deinit 的调用。 | 已注释 | — |
| [0x13508](0x13508.c) | `__Fusion_conf_init` | 通过过程链接表转发对 \_\_Fusion\_conf\_init 的调用。 | 已注释 | — |
| [0x13514](0x13514.c) | `fusion_hash_destroy` | 通过过程链接表转发对 fusion\_hash\_destroy 的调用。 | 已注释 | — |
| [0x13524](0x13524.c) | `fusion_hash_resize` | 通过过程链接表转发对 fusion\_hash\_resize 的调用。 | 已注释 | — |
| [0x13530](0x13530.c) | `fusion_skirmish_dismiss` | 通过过程链接表转发对 fusion\_skirmish\_dismiss 的调用。 | 已注释 | — |
| [0x13540](0x13540.c) | `__Fusion_deinit_all` | 将调用转交给 \_\_Fusion\_call\_deinit，不传入参数。 | 已注释 | — |
| [0x13550](0x13550.c) | `__Fusion_init_all` | 将调用转交给 \_\_Fusion\_conf\_init，不传入参数。 | 已注释 | — |
| [0x13560](0x13560.c) | `FUN_00013560` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x13584](0x13584.c) | `FUN_00013584` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135b0](0x135b0.c) | `FUN_000135b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135e4](0x135e4.c) | `_FINI_0` | ELF 退出清理，0x291e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13090 调用 \_\_cxa\_finalize，再调用 0x13584 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x13624](0x13624.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13628](0x13628.c) | `fusion_arena_enter` | 功能未能确认；可见对 fusion\_skirmish\_prevail、strcmp 的调用。 | 待确认 | — |
| [0x138f0](0x138f0.c) | `fusion_arena_add_shared_field` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_shstrdup 的调用。 | 待确认 | — |
| [0x1396c](0x1396c.c) | `fusion_arena_get_shared_field` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_hash\_lookup 的调用。 | 待确认 | — |
| [0x139b8](0x139b8.c) | `fusion_arena_exit` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_ref\_down 的调用。 | 待确认 | — |
| [0x13aa8](0x13aa8.c) | `fusion_call_init` | 功能未能确认。 | 待确认 | — |
| [0x13abc](0x13abc.c) | `fusion_call_init3` | 功能未能确认。 | 待确认 | — |
| [0x13ad0](0x13ad0.c) | `fusion_call_init_from` | 功能未能确认。 | 待确认 | — |
| [0x13af0](0x13af0.c) | `fusion_call_set_name` | 直接返回常量 0。 | 已注释 | — |
| [0x13af4](0x13af4.c) | `fusion_call_execute` | 功能未能确认；可见对 direct\_thread\_self、\_fusion\_event\_dispatcher\_process 的调用。 | 待确认 | — |
| [0x13b98](0x13b98.c) | `fusion_call_execute2` | 功能未能确认；可见对 direct\_thread\_self、\_fusion\_event\_dispatcher\_process 的调用。 | 待确认 | — |
| [0x13c3c](0x13c3c.c) | `fusion_call_execute3` | 功能未能确认；可见对 direct\_thread\_self、\_fusion\_event\_dispatcher\_process 的调用。 | 待确认 | — |
| [0x13cf8](0x13cf8.c) | `fusion_call_return` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x13d04](0x13d04.c) | `fusion_call_get_owner` | 功能未能确认。 | 待确认 | — |
| [0x13d0c](0x13d0c.c) | `fusion_call_destroy` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x13d18](0x13d18.c) | `fusion_call_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x13d1c](0x13d1c.c) | `fusion_call_set_quota` | 直接返回常量 0。 | 已注释 | — |
| [0x13d20](0x13d20.c) | `__Fusion_call_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13d24](0x13d24.c) | `__Fusion_call_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13d28](0x13d28.c) | `FUN_00013d28` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x14058](0x14058.c) | `_fusion_event_dispatcher_process` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x14268](0x14268.c) | `_fusion_event_dispatcher_process_reactions` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x143cc](0x143cc.c) | `_fusion_event_dispatcher_process_reactor_free` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_calloc 的调用。 | 待确认 | — |
| [0x1451c](0x1451c.c) | `fusion_enter` | 功能未能确认；可见对 direct\_initialize、direct\_calloc 的调用。 | 待确认 | — |
| [0x14694](0x14694.c) | `fusion_world_activate` | 直接返回常量 0。 | 已注释 | — |
| [0x14698](0x14698.c) | `fusion_dispatch_cleanup_add` | 功能未能确认。 | 待确认 | — |
| [0x146a4](0x146a4.c) | `fusion_dispatch_cleanup_remove` | 直接返回常量 0。 | 已注释 | — |
| [0x146a8](0x146a8.c) | `fusion_stop_dispatcher` | 直接返回常量 0。 | 已注释 | — |
| [0x146ac](0x146ac.c) | `fusion_exit` | 功能未能确认；可见对 fusion\_shm\_pool\_destroy、direct\_mutex\_lock 的调用。 | 待确认 | — |
| [0x14774](0x14774.c) | `fusion_world_set_fork_action` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14778](0x14778.c) | `fusion_world_get_fork_action` | 读取并返回 param\_1 偏移 0x1c8 处的字段。 | 已注释 | — |
| [0x14780](0x14780.c) | `fusion_world_set_fork_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14784](0x14784.c) | `fusion_world_set_leave_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14788](0x14788.c) | `fusion_world_index` | 直接返回常量 0。 | 已注释 | — |
| [0x1478c](0x1478c.c) | `fusion_master` | 直接返回常量 1。 | 已注释 | — |
| [0x14790](0x14790.c) | `fusion_kill` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x1479c](0x1479c.c) | `fusion_id` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x147a0](0x147a0.c) | `fusion_is_multi` | 直接返回常量 0。 | 已注释 | — |
| [0x147a4](0x147a4.c) | `fusion_dispatcher_tid` | 直接返回常量 0。 | 已注释 | — |
| [0x147a8](0x147a8.c) | `fusion_sync` | 直接返回常量 0。 | 已注释 | — |
| [0x147ac](0x147ac.c) | `fusion_is_shared` | 直接返回常量 1。 | 已注释 | — |
| [0x147b0](0x147b0.c) | `fusion_get_tmpfs` | 返回表达式 &amp;DAT\_00017090 的值。 | 已注释 | — |
| [0x147bc](0x147bc.c) | `fusion_get_fusionee_path` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x14814](0x14814.c) | `fusion_get_fusionee_pid` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x1486c](0x1486c.c) | `fusion_world_set_root` | 功能未能确认。 | 待确认 | — |
| [0x14888](0x14888.c) | `fusion_world_get_root` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 0x57c) 的值。 | 已注释 | — |
| [0x14890](0x14890.c) | `fusion_skirmish_init` | 功能未能确认；可见对 strlen、direct\_calloc 的调用。 | 待确认 | — |
| [0x148e4](0x148e4.c) | `fusion_skirmish_init2` | 将调用转交给 fusion\_skirmish\_init，不传入参数。 | 已注释 | — |
| [0x148e8](0x148e8.c) | `fusion_skirmish_prevail` | 功能未能确认；可见对 direct\_mutex\_lock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1490c](0x1490c.c) | `fusion_skirmish_swoop` | 功能未能确认；可见对 direct\_mutex\_trylock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14930](0x14930.c) | `fusion_skirmish_lock_count` | 功能未能确认；可见对 direct\_mutex\_trylock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x14960](0x14960.c) | `fusion_skirmish_dismiss` | 功能未能确认；可见对 direct\_mutex\_unlock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14980](0x14980.c) | `fusion_skirmish_destroy` | 功能未能确认；可见对 pthread\_cond\_broadcast、pthread\_cond\_destroy 的调用。 | 待确认 | — |
| [0x149d4](0x149d4.c) | `fusion_skirmish_wait` | 功能未能确认；可见对 gettimeofday、pthread\_cond\_timedwait 的调用。 | 待确认 | — |
| [0x14a68](0x14a68.c) | `fusion_skirmish_notify` | 功能未能确认；可见对 pthread\_cond\_broadcast、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14a88](0x14a88.c) | `fusion_skirmish_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x14aa0](0x14aa0.c) | `FUN_00014aa0` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_hash\_lookup 的调用。 | 待确认 | — |
| [0x14c40](0x14c40.c) | `fusion_object_pool_create` | 功能未能确认；可见对 fusion\_shcalloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x14d18](0x14d18.c) | `fusion_object_pool_destroy` | 功能未能确认；可见对 fusion\_hash\_size、fusion\_sync 的调用。 | 待确认 | — |
| [0x14e74](0x14e74.c) | `fusion_object_pool_enum` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_hash\_iterate 的调用。 | 待确认 | — |
| [0x14ec4](0x14ec4.c) | `fusion_object_create` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_shcalloc 的调用。 | 待确认 | — |
| [0x14fe8](0x14fe8.c) | `fusion_object_get` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_hash\_lookup 的调用。 | 待确认 | — |
| [0x15040](0x15040.c) | `fusion_object_set_lock` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x15048](0x15048.c) | `fusion_object_activate` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x15054](0x15054.c) | `fusion_object_destroy` | 功能未能确认；可见对 fusion\_skirmish\_prevail、fusion\_hash\_remove 的调用。 | 待确认 | — |
| [0x150f4](0x150f4.c) | `fusion_object_set_property` | 功能未能确认；可见对 fusion\_hash\_create、fusion\_shstrdup 的调用。 | 待确认 | — |
| [0x151a0](0x151a0.c) | `fusion_object_set_int_property` | 功能未能确认；可见对 fusion\_shmalloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x15210](0x15210.c) | `fusion_object_set_string_property` | 功能未能确认；可见对 fusion\_shstrdup、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1527c](0x1527c.c) | `fusion_object_get_property` | 功能未能确认；可见对 fusion\_hash\_lookup 的调用。 | 待确认 | — |
| [0x15288](0x15288.c) | `fusion_object_remove_property` | 功能未能确认；可见对 fusion\_hash\_remove、fusion\_hash\_should\_resize 的调用。 | 待确认 | — |
| [0x152b4](0x152b4.c) | `fusion_object_add_access` | 功能未能确认；可见对 fusion\_shstrdup、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1531c](0x1531c.c) | `fusion_object_has_access` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1537c](0x1537c.c) | `fusion_object_catch` | 功能未能确认；可见对 fusion\_ref\_up、fusion\_ref\_catch 的调用。 | 待确认 | — |
| [0x153d4](0x153d4.c) | `fusion_property_init` | 功能未能确认；可见对 direct\_recursive\_mutex\_init、pthread\_cond\_init 的调用。 | 待确认 | — |
| [0x15400](0x15400.c) | `fusion_property_lease` | 功能未能确认；可见对 direct\_mutex\_lock、pthread\_cond\_wait 的调用。 | 待确认 | — |
| [0x15450](0x15450.c) | `fusion_property_purchase` | 功能未能确认；可见对 direct\_mutex\_lock、pthread\_cond\_wait 的调用。 | 待确认 | — |
| [0x154c8](0x154c8.c) | `fusion_property_cede` | 功能未能确认；可见对 direct\_mutex\_lock、pthread\_cond\_signal 的调用。 | 待确认 | — |
| [0x154fc](0x154fc.c) | `fusion_property_holdup` | 直接返回常量 0。 | 已注释 | — |
| [0x15500](0x15500.c) | `fusion_property_destroy` | 功能未能确认；可见对 pthread\_cond\_destroy、direct\_mutex\_deinit 的调用。 | 待确认 | — |
| [0x1552c](0x1552c.c) | `fusion_reactor_new` | 功能未能确认；可见对 direct\_calloc、direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x15554](0x15554.c) | `fusion_reactor_set_lock` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x15560](0x15560.c) | `fusion_reactor_set_lock_only` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x1556c](0x1556c.c) | `fusion_reactor_detach` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x155a4](0x155a4.c) | `fusion_reactor_attach_global` | 功能未能确认；可见将 param\_2 写入 param\_4 偏移 0xc 处的操作。 | 待确认 | — |
| [0x155e4](0x155e4.c) | `fusion_reactor_detach_global` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x15624](0x15624.c) | `fusion_reactor_attach_channel` | 功能未能确认；可见将 param\_3 写入 param\_5 偏移 0xc 处的操作。 | 待确认 | — |
| [0x15660](0x15660.c) | `fusion_reactor_attach` | 将调用转交给 fusion\_reactor\_attach\_channel。 | 已注释 | — |
| [0x15678](0x15678.c) | `fusion_reactor_dispatch_channel` | 功能未能确认；可见对 direct\_messages\_error、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x157b0](0x157b0.c) | `fusion_reactor_set_dispatch_callback` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x15808](0x15808.c) | `fusion_reactor_set_name` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x15860](0x15860.c) | `fusion_reactor_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x15864](0x15864.c) | `fusion_reactor_dispatch` | 功能未能确认；可见对 fusion\_reactor\_dispatch\_channel 的调用。 | 待确认 | — |
| [0x15880](0x15880.c) | `fusion_reactor_direct` | 直接返回常量 0。 | 已注释 | — |
| [0x15884](0x15884.c) | `fusion_reactor_destroy` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x15890](0x15890.c) | `fusion_reactor_free` | 功能未能确认；可见对 \_fusion\_event\_dispatcher\_process\_reactor\_free、pthread\_mutex\_destroy 的调用。 | 待确认 | — |
| [0x158c0](0x158c0.c) | `fusion_ref_init` | 功能未能确认；可见对 direct\_recursive\_mutex\_init、pthread\_cond\_init 的调用。 | 待确认 | — |
| [0x158f0](0x158f0.c) | `fusion_ref_set_name` | 直接返回常量 0。 | 已注释 | — |
| [0x158f4](0x158f4.c) | `fusion_ref_up` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x15940](0x15940.c) | `fusion_ref_down` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_messages\_bug 的调用。 | 待确认 | — |
| [0x15a20](0x15a20.c) | `fusion_ref_catch` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x15a6c](0x15a6c.c) | `fusion_ref_throw` | 功能未能确认；可见对 direct\_messages\_unimplemented 的调用。 | 待确认 | — |
| [0x15ab8](0x15ab8.c) | `fusion_ref_stat` | 功能未能确认。 | 待确认 | — |
| [0x15ad0](0x15ad0.c) | `fusion_ref_zero_lock` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x15b48](0x15b48.c) | `fusion_ref_zero_trylock` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x15bac](0x15bac.c) | `fusion_ref_unlock` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_gettid 的调用。 | 待确认 | — |
| [0x15bf8](0x15bf8.c) | `fusion_ref_watch` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x15c68](0x15c68.c) | `fusion_ref_inherit` | 功能未能确认；可见对 direct\_messages\_unimplemented、fusion\_ref\_up 的调用。 | 待确认 | — |
| [0x15cc8](0x15cc8.c) | `fusion_ref_destroy` | 功能未能确认；可见对 pthread\_cond\_broadcast、direct\_mutex\_deinit 的调用。 | 待确认 | — |
| [0x15d1c](0x15d1c.c) | `fusion_ref_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x15d20](0x15d20.c) | `__Fusion_conf_init` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x15d50](0x15d50.c) | `__Fusion_conf_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15d54](0x15d54.c) | `fusion_config_set` | 功能未能确认；可见对 strcmp、direct\_free 的调用。 | 待确认 | — |
| [0x160d8](0x160d8.c) | `FUN_000160d8` | 功能未能确认；可见对 fusion\_shfree、direct\_free 的调用。 | 待确认 | — |
| [0x16154](0x16154.c) | `fusion_hash_create_local` | 功能未能确认；可见对 direct\_calloc、direct\_free 的调用。 | 待确认 | — |
| [0x161c4](0x161c4.c) | `fusion_hash_create` | 功能未能确认；可见对 fusion\_shcalloc、fusion\_shfree 的调用。 | 待确认 | — |
| [0x16250](0x16250.c) | `fusion_hash_destroy` | 功能未能确认；可见对 fusion\_shfree、direct\_free 的调用。 | 待确认 | — |
| [0x162b0](0x162b0.c) | `fusion_hash_set_autofree` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x162bc](0x162bc.c) | `fusion_hash_lookup` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x16344](0x16344.c) | `fusion_hash_replace` | 功能未能确认；可见对 strcmp、fusion\_shcalloc 的调用。 | 待确认 | — |
| [0x164a4](0x164a4.c) | `fusion_hash_remove` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x16548](0x16548.c) | `fusion_hash_iterate` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16588](0x16588.c) | `fusion_hash_size` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1658c](0x1658c.c) | `fusion_hash_should_resize` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x165c0](0x165c0.c) | `fusion_hash_resize` | 功能未能确认；可见对 fusion\_shcalloc、direct\_calloc 的调用。 | 待确认 | — |
| [0x1670c](0x1670c.c) | `fusion_hash_insert` | 功能未能确认；可见对 strcmp、fusion\_shcalloc 的调用。 | 待确认 | — |
| [0x16850](0x16850.c) | `fusion_dbg_print_memleaks` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16854](0x16854.c) | `fusion_shmalloc` | 功能未能确认；可见对 direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x168a8](0x168a8.c) | `fusion_shcalloc` | 功能未能确认；可见对 direct\_messages\_warn、calloc 的调用。 | 待确认 | — |
| [0x16904](0x16904.c) | `fusion_shrealloc` | 功能未能确认；可见对 direct\_messages\_warn、realloc 的调用。 | 待确认 | — |
| [0x16960](0x16960.c) | `fusion_shfree` | 功能未能确认；可见对 direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x169b8](0x169b8.c) | `fusion_shstrdup` | 功能未能确认；可见对 direct\_messages\_warn、strdup 的调用。 | 待确认 | — |
| [0x16a10](0x16a10.c) | `fusion_vector_init` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x16a1c](0x16a1c.c) | `fusion_vector_destroy` | 功能未能确认；可见对 direct\_free、fusion\_shfree 的调用。 | 待确认 | — |
| [0x16a40](0x16a40.c) | `fusion_vector_add` | 功能未能确认；可见对 direct\_malloc、fusion\_shmalloc 的调用。 | 待确认 | — |
| [0x16b10](0x16b10.c) | `fusion_vector_insert` | 功能未能确认；可见对 direct\_malloc、fusion\_shmalloc 的调用。 | 待确认 | — |
| [0x16c00](0x16c00.c) | `fusion_vector_move` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x16c50](0x16c50.c) | `fusion_vector_remove` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x16c74](0x16c74.c) | `fusion_vector_remove_last` | 功能未能确认。 | 待确认 | — |
| [0x16c80](0x16c80.c) | `fusion_shm_pool_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x16cc0](0x16cc0.c) | `fusion_shm_pool_destroy` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x16ccc](0x16ccc.c) | `fusion_shm_pool_attach` | 功能未能确认。 | 待确认 | — |
| [0x16cd8](0x16cd8.c) | `fusion_shm_pool_detach` | 功能未能确认。 | 待确认 | — |
| [0x16ce4](0x16ce4.c) | `fusion_shm_pool_allocate` | 功能未能确认；可见对 direct\_malloc、direct\_calloc 的调用。 | 待确认 | — |
| [0x16d0c](0x16d0c.c) | `fusion_shm_pool_reallocate` | 功能未能确认；可见对 direct\_realloc 的调用。 | 待确认 | — |
| [0x16d2c](0x16d2c.c) | `fusion_shm_pool_deallocate` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x16d38](0x16d38.c) | `fusion_shm_enum_pools` | 直接返回常量 0。 | 已注释 | — |
| [0x16d40](0x16d40.c) | `FUN_00016d40` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00016d70） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x16f9c](0x16f9c.c) | `FUN_00016f9c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x16fc4](0x16fc4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
