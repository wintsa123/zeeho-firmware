<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · ARM:LE:32:v8 · 8fee5b8d6914 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,463 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 33 · 已判定 4 · 待运行验证 29

建议从 0x16c78 → 0x16cd8 → 0x16ce8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x162c8–0x35504](#range-0) · [0x355e4–0x7de68](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x162c8](0x162c8.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x162f8](0x162f8.c) | `sqlite3_vfs_register` | 通过过程链接表转发对 sqlite3\_vfs\_register 的调用。 | 已注释 | — |
| [0x16304](0x16304.c) | `sqlite3_limit` | 通过过程链接表转发对 sqlite3\_limit 的调用。 | 已注释 | — |
| [0x16310](0x16310.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x16320](0x16320.c) | `sqlite3_bind_int64` | 通过过程链接表转发对 sqlite3\_bind\_int64 的调用。 | 已注释 | — |
| [0x1632c](0x1632c.c) | `sqlite3_total_changes` | 通过过程链接表转发对 sqlite3\_total\_changes 的调用。 | 已注释 | — |
| [0x16338](0x16338.c) | `sqlite3_initialize` | 通过过程链接表转发对 sqlite3\_initialize 的调用。 | 已注释 | — |
| [0x16344](0x16344.c) | `sqlite3_sql` | 通过过程链接表转发对 sqlite3\_sql 的调用。 | 已注释 | — |
| [0x16350](0x16350.c) | `sqlite3_busy_timeout` | 通过过程链接表转发对 sqlite3\_busy\_timeout 的调用。 | 已注释 | — |
| [0x1635c](0x1635c.c) | `sqlite3_libversion` | 通过过程链接表转发对 sqlite3\_libversion 的调用。 | 已注释 | — |
| [0x16368](0x16368.c) | `<EXTERNAL>::pthread_mutexattr_init` | 通过过程链接表转发对 pthread\_mutexattr\_init 的调用。 | 已注释 | — |
| [0x16374](0x16374.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x16380](0x16380.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1638c](0x1638c.c) | `sqlite3_column_blob` | 通过过程链接表转发对 sqlite3\_column\_blob 的调用。 | 已注释 | — |
| [0x16398](0x16398.c) | `sqlite3_create_module` | 通过过程链接表转发对 sqlite3\_create\_module 的调用。 | 已注释 | — |
| [0x163a4](0x163a4.c) | `sqlite3_strlike` | 通过过程链接表转发对 sqlite3\_strlike 的调用。 | 已注释 | — |
| [0x163b4](0x163b4.c) | `sqlite3_reset` | 通过过程链接表转发对 sqlite3\_reset 的调用。 | 已注释 | — |
| [0x163c0](0x163c0.c) | `sqlite3_user_data` | 通过过程链接表转发对 sqlite3\_user\_data 的调用。 | 已注释 | — |
| [0x163cc](0x163cc.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x163d8](0x163d8.c) | `sqlite3_uri_boolean` | 通过过程链接表转发对 sqlite3\_uri\_boolean 的调用。 | 已注释 | — |
| [0x163e4](0x163e4.c) | `sqlite3_config` | 通过过程链接表转发对 sqlite3\_config 的调用。 | 已注释 | — |
| [0x163f0](0x163f0.c) | `sqlite3_result_blob64` | 通过过程链接表转发对 sqlite3\_result\_blob64 的调用。 | 已注释 | — |
| [0x163fc](0x163fc.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x16408](0x16408.c) | `sqlite3_column_name` | 通过过程链接表转发对 sqlite3\_column\_name 的调用。 | 已注释 | — |
| [0x16424](0x16424.c) | `sqlite3_create_function` | 通过过程链接表转发对 sqlite3\_create\_function 的调用。 | 已注释 | — |
| [0x16430](0x16430.c) | `sqlite3_exec` | 通过过程链接表转发对 sqlite3\_exec 的调用。 | 已注释 | — |
| [0x1644c](0x1644c.c) | `sqlite3_value_int` | 通过过程链接表转发对 sqlite3\_value\_int 的调用。 | 已注释 | — |
| [0x1645c](0x1645c.c) | `sqlite3_result_text` | 通过过程链接表转发对 sqlite3\_result\_text 的调用。 | 已注释 | — |
| [0x16468](0x16468.c) | `sqlite3_vtab_config` | 通过过程链接表转发对 sqlite3\_vtab\_config 的调用。 | 已注释 | — |
| [0x16478](0x16478.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x16484](0x16484.c) | `sqlite3_blob_open` | 通过过程链接表转发对 sqlite3\_blob\_open 的调用。 | 已注释 | — |
| [0x16490](0x16490.c) | `sqlite3_wal_autocheckpoint` | 通过过程链接表转发对 sqlite3\_wal\_autocheckpoint 的调用。 | 已注释 | — |
| [0x1649c](0x1649c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x164a8](0x164a8.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x164b4](0x164b4.c) | `sqlite3_libversion_number` | 通过过程链接表转发对 sqlite3\_libversion\_number 的调用。 | 已注释 | — |
| [0x164c0](0x164c0.c) | `sqlite3_bind_int` | 通过过程链接表转发对 sqlite3\_bind\_int 的调用。 | 已注释 | — |
| [0x164cc](0x164cc.c) | `<EXTERNAL>::pthread_mutex_trylock` | 通过过程链接表转发对 pthread\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x164dc](0x164dc.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x164e8](0x164e8.c) | `sqlite3_create_module_v2` | 通过过程链接表转发对 sqlite3\_create\_module\_v2 的调用。 | 已注释 | — |
| [0x164f4](0x164f4.c) | `sqlite3_mutex_alloc` | 通过过程链接表转发对 sqlite3\_mutex\_alloc 的调用。 | 已注释 | — |
| [0x16520](0x16520.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x1652c](0x1652c.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x1653c](0x1653c.c) | `sqlite3_result_error` | 通过过程链接表转发对 sqlite3\_result\_error 的调用。 | 已注释 | — |
| [0x16548](0x16548.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x16554](0x16554.c) | `sqlite3_create_collation_v2` | 通过过程链接表转发对 sqlite3\_create\_collation\_v2 的调用。 | 已注释 | — |
| [0x16560](0x16560.c) | `sqlite3_malloc64` | 通过过程链接表转发对 sqlite3\_malloc64 的调用。 | 已注释 | — |
| [0x1656c](0x1656c.c) | `sqlite3_busy_handler` | 通过过程链接表转发对 sqlite3\_busy\_handler 的调用。 | 已注释 | — |
| [0x16578](0x16578.c) | `sqlite3_vfs_find` | 通过过程链接表转发对 sqlite3\_vfs\_find 的调用。 | 已注释 | — |
| [0x16588](0x16588.c) | `sqlite3_result_int` | 通过过程链接表转发对 sqlite3\_result\_int 的调用。 | 已注释 | — |
| [0x165a4](0x165a4.c) | `sqlite3_bind_parameter_count` | 通过过程链接表转发对 sqlite3\_bind\_parameter\_count 的调用。 | 已注释 | — |
| [0x165b0](0x165b0.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x165bc](0x165bc.c) | `sqlite3_sourceid` | 通过过程链接表转发对 sqlite3\_sourceid 的调用。 | 已注释 | — |
| [0x165c8](0x165c8.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x165d4](0x165d4.c) | `sqlite3_mutex_free` | 通过过程链接表转发对 sqlite3\_mutex\_free 的调用。 | 已注释 | — |
| [0x165f0](0x165f0.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x16610](0x16610.c) | `sqlite3_value_type` | 通过过程链接表转发对 sqlite3\_value\_type 的调用。 | 已注释 | — |
| [0x1661c](0x1661c.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x16628](0x16628.c) | `sqlite3_status64` | 通过过程链接表转发对 sqlite3\_status64 的调用。 | 已注释 | — |
| [0x16634](0x16634.c) | `sqlite3_errcode` | 通过过程链接表转发对 sqlite3\_errcode 的调用。 | 已注释 | — |
| [0x16640](0x16640.c) | `sqlite3_compileoption_used` | 通过过程链接表转发对 sqlite3\_compileoption\_used 的调用。 | 已注释 | — |
| [0x1664c](0x1664c.c) | `sqlite3_complete` | 通过过程链接表转发对 sqlite3\_complete 的调用。 | 已注释 | — |
| [0x16658](0x16658.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x1665c](0x1665c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x16668](0x16668.c) | `sqlite3_column_int` | 通过过程链接表转发对 sqlite3\_column\_int 的调用。 | 已注释 | — |
| [0x16674](0x16674.c) | `sqlite3_errmsg` | 通过过程链接表转发对 sqlite3\_errmsg 的调用。 | 已注释 | — |
| [0x16680](0x16680.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x1668c](0x1668c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x16698](0x16698.c) | `sqlite3_column_type` | 通过过程链接表转发对 sqlite3\_column\_type 的调用。 | 已注释 | — |
| [0x166a4](0x166a4.c) | `sqlite3_step` | 通过过程链接表转发对 sqlite3\_step 的调用。 | 已注释 | — |
| [0x166b0](0x166b0.c) | `sqlite3_backup_finish` | 通过过程链接表转发对 sqlite3\_backup\_finish 的调用。 | 已注释 | — |
| [0x166bc](0x166bc.c) | `sqlite3_vtab_on_conflict` | 通过过程链接表转发对 sqlite3\_vtab\_on\_conflict 的调用。 | 已注释 | — |
| [0x166c8](0x166c8.c) | `sqlite3_aggregate_context` | 通过过程链接表转发对 sqlite3\_aggregate\_context 的调用。 | 已注释 | — |
| [0x166e0](0x166e0.c) | `sqlite3_column_int64` | 通过过程链接表转发对 sqlite3\_column\_int64 的调用。 | 已注释 | — |
| [0x166ec](0x166ec.c) | `sqlite3_data_count` | 通过过程链接表转发对 sqlite3\_data\_count 的调用。 | 已注释 | — |
| [0x166f8](0x166f8.c) | `<EXTERNAL>::pthread_mutexattr_settype` | 通过过程链接表转发对 pthread\_mutexattr\_settype 的调用。 | 已注释 | — |
| [0x16704](0x16704.c) | `sqlite3_uri_parameter` | 通过过程链接表转发对 sqlite3\_uri\_parameter 的调用。 | 已注释 | — |
| [0x16710](0x16710.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x1671c](0x1671c.c) | `sqlite3_overload_function` | 通过过程链接表转发对 sqlite3\_overload\_function 的调用。 | 已注释 | — |
| [0x16728](0x16728.c) | `sqlite3_close` | 通过过程链接表转发对 sqlite3\_close 的调用。 | 已注释 | — |
| [0x16738](0x16738.c) | `sqlite3_result_error_toobig` | 通过过程链接表转发对 sqlite3\_result\_error\_toobig 的调用。 | 已注释 | — |
| [0x16744](0x16744.c) | `sqlite3_blob_reopen` | 通过过程链接表转发对 sqlite3\_blob\_reopen 的调用。 | 已注释 | — |
| [0x16750](0x16750.c) | `sqlite3_free_table` | 通过过程链接表转发对 sqlite3\_free\_table 的调用。 | 已注释 | — |
| [0x1675c](0x1675c.c) | `sqlite3_release_memory` | 通过过程链接表转发对 sqlite3\_release\_memory 的调用。 | 已注释 | — |
| [0x16768](0x16768.c) | `sqlite3_snprintf` | 通过过程链接表转发对 sqlite3\_snprintf 的调用。 | 已注释 | — |
| [0x16774](0x16774.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x16780](0x16780.c) | `sqlite3_column_bytes` | 通过过程链接表转发对 sqlite3\_column\_bytes 的调用。 | 已注释 | — |
| [0x1678c](0x1678c.c) | `sqlite3_column_count` | 通过过程链接表转发对 sqlite3\_column\_count 的调用。 | 已注释 | — |
| [0x16798](0x16798.c) | `sqlite3_randomness` | 通过过程链接表转发对 sqlite3\_randomness 的调用。 | 已注释 | — |
| [0x167b4](0x167b4.c) | `sqlite3_column_text` | 通过过程链接表转发对 sqlite3\_column\_text 的调用。 | 已注释 | — |
| [0x167c4](0x167c4.c) | `sqlite3_mutex_leave` | 通过过程链接表转发对 sqlite3\_mutex\_leave 的调用。 | 已注释 | — |
| [0x167d0](0x167d0.c) | `sqlite3_wal_hook` | 通过过程链接表转发对 sqlite3\_wal\_hook 的调用。 | 已注释 | — |
| [0x167dc](0x167dc.c) | `sqlite3_vsnprintf` | 通过过程链接表转发对 sqlite3\_vsnprintf 的调用。 | 已注释 | — |
| [0x167e8](0x167e8.c) | `sqlite3_compileoption_get` | 通过过程链接表转发对 sqlite3\_compileoption\_get 的调用。 | 已注释 | — |
| [0x167f4](0x167f4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x16800](0x16800.c) | `sqlite3_value_text16` | 通过过程链接表转发对 sqlite3\_value\_text16 的调用。 | 已注释 | — |
| [0x1680c](0x1680c.c) | `<EXTERNAL>::strerror_r` | 通过过程链接表转发对 strerror\_r 的调用。 | 已注释 | — |
| [0x1681c](0x1681c.c) | `sqlite3_bind_null` | 通过过程链接表转发对 sqlite3\_bind\_null 的调用。 | 已注释 | — |
| [0x1682c](0x1682c.c) | `sqlite3_mutex_enter` | 通过过程链接表转发对 sqlite3\_mutex\_enter 的调用。 | 已注释 | — |
| [0x1683c](0x1683c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x16848](0x16848.c) | `sqlite3_memory_used` | 通过过程链接表转发对 sqlite3\_memory\_used 的调用。 | 已注释 | — |
| [0x16854](0x16854.c) | `<EXTERNAL>::utimes` | 通过过程链接表转发对 utimes 的调用。 | 已注释 | — |
| [0x16860](0x16860.c) | `sqlite3_os_end` | 通过过程链接表转发对 sqlite3\_os\_end 的调用。 | 已注释 | — |
| [0x1686c](0x1686c.c) | `sqlite3_blob_read` | 通过过程链接表转发对 sqlite3\_blob\_read 的调用。 | 已注释 | — |
| [0x16878](0x16878.c) | `sqlite3_context_db_handle` | 通过过程链接表转发对 sqlite3\_context\_db\_handle 的调用。 | 已注释 | — |
| [0x16884](0x16884.c) | `sqlite3_value_free` | 通过过程链接表转发对 sqlite3\_value\_free 的调用。 | 已注释 | — |
| [0x16894](0x16894.c) | `sqlite3_result_value` | 通过过程链接表转发对 sqlite3\_result\_value 的调用。 | 已注释 | — |
| [0x168a0](0x168a0.c) | `sqlite3_bind_value` | 通过过程链接表转发对 sqlite3\_bind\_value 的调用。 | 已注释 | — |
| [0x168ac](0x168ac.c) | `sqlite3_db_config` | 通过过程链接表转发对 sqlite3\_db\_config 的调用。 | 已注释 | — |
| [0x168b8](0x168b8.c) | `sqlite3_blob_bytes` | 通过过程链接表转发对 sqlite3\_blob\_bytes 的调用。 | 已注释 | — |
| [0x168c4](0x168c4.c) | `sqlite3_blob_close` | 通过过程链接表转发对 sqlite3\_blob\_close 的调用。 | 已注释 | — |
| [0x168d4](0x168d4.c) | `sqlite3_result_error_code` | 通过过程链接表转发对 sqlite3\_result\_error\_code 的调用。 | 已注释 | — |
| [0x168e0](0x168e0.c) | `sqlite3_stricmp` | 通过过程链接表转发对 sqlite3\_stricmp 的调用。 | 已注释 | — |
| [0x168ec](0x168ec.c) | `sqlite3_vmprintf` | 通过过程链接表转发对 sqlite3\_vmprintf 的调用。 | 已注释 | — |
| [0x168f8](0x168f8.c) | `sqlite3_changes` | 通过过程链接表转发对 sqlite3\_changes 的调用。 | 已注释 | — |
| [0x16904](0x16904.c) | `sqlite3_wal_checkpoint_v2` | 通过过程链接表转发对 sqlite3\_wal\_checkpoint\_v2 的调用。 | 已注释 | — |
| [0x16910](0x16910.c) | `sqlite3_value_bytes16` | 通过过程链接表转发对 sqlite3\_value\_bytes16 的调用。 | 已注释 | — |
| [0x16920](0x16920.c) | `sqlite3_result_double` | 通过过程链接表转发对 sqlite3\_result\_double 的调用。 | 已注释 | — |
| [0x1692c](0x1692c.c) | `sqlite3_result_zeroblob64` | 通过过程链接表转发对 sqlite3\_result\_zeroblob64 的调用。 | 已注释 | — |
| [0x16938](0x16938.c) | `sqlite3_db_release_memory` | 通过过程链接表转发对 sqlite3\_db\_release\_memory 的调用。 | 已注释 | — |
| [0x16944](0x16944.c) | `sqlite3_bind_text` | 通过过程链接表转发对 sqlite3\_bind\_text 的调用。 | 已注释 | — |
| [0x16950](0x16950.c) | `sqlite3_result_text64` | 通过过程链接表转发对 sqlite3\_result\_text64 的调用。 | 已注释 | — |
| [0x1695c](0x1695c.c) | `sqlite3_msize` | 通过过程链接表转发对 sqlite3\_msize 的调用。 | 已注释 | — |
| [0x16968](0x16968.c) | `sqlite3_declare_vtab` | 通过过程链接表转发对 sqlite3\_declare\_vtab 的调用。 | 已注释 | — |
| [0x16974](0x16974.c) | `sqlite3_table_column_metadata` | 通过过程链接表转发对 sqlite3\_table\_column\_metadata 的调用。 | 已注释 | — |
| [0x16980](0x16980.c) | `sqlite3_bind_blob` | 通过过程链接表转发对 sqlite3\_bind\_blob 的调用。 | 已注释 | — |
| [0x1698c](0x1698c.c) | `sqlite3_os_init` | 通过过程链接表转发对 sqlite3\_os\_init 的调用。 | 已注释 | — |
| [0x16998](0x16998.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x169a4](0x169a4.c) | `sqlite3_value_dup` | 通过过程链接表转发对 sqlite3\_value\_dup 的调用。 | 已注释 | — |
| [0x169b0](0x169b0.c) | `sqlite3_prepare` | 通过过程链接表转发对 sqlite3\_prepare 的调用。 | 已注释 | — |
| [0x169bc](0x169bc.c) | `sqlite3_backup_step` | 通过过程链接表转发对 sqlite3\_backup\_step 的调用。 | 已注释 | — |
| [0x169c8](0x169c8.c) | `sqlite3_value_bytes` | 通过过程链接表转发对 sqlite3\_value\_bytes 的调用。 | 已注释 | — |
| [0x169d4](0x169d4.c) | `sqlite3_wal_checkpoint` | 通过过程链接表转发对 sqlite3\_wal\_checkpoint 的调用。 | 已注释 | — |
| [0x169e4](0x169e4.c) | `sqlite3_log` | 通过过程链接表转发对 sqlite3\_log 的调用。 | 已注释 | — |
| [0x169f0](0x169f0.c) | `sqlite3_finalize` | 通过过程链接表转发对 sqlite3\_finalize 的调用。 | 已注释 | — |
| [0x169fc](0x169fc.c) | `sqlite3_prepare_v2` | 通过过程链接表转发对 sqlite3\_prepare\_v2 的调用。 | 已注释 | — |
| [0x16a08](0x16a08.c) | `sqlite3_strglob` | 通过过程链接表转发对 sqlite3\_strglob 的调用。 | 已注释 | — |
| [0x16a14](0x16a14.c) | `sqlite3_mutex_try` | 通过过程链接表转发对 sqlite3\_mutex\_try 的调用。 | 已注释 | — |
| [0x16a20](0x16a20.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x16a2c](0x16a2c.c) | `sqlite3_last_insert_rowid` | 通过过程链接表转发对 sqlite3\_last\_insert\_rowid 的调用。 | 已注释 | — |
| [0x16a3c](0x16a3c.c) | `sqlite3_result_blob` | 通过过程链接表转发对 sqlite3\_result\_blob 的调用。 | 已注释 | — |
| [0x16a48](0x16a48.c) | `sqlite3_value_double` | 通过过程链接表转发对 sqlite3\_value\_double 的调用。 | 已注释 | — |
| [0x16a54](0x16a54.c) | `sqlite3_file_control` | 通过过程链接表转发对 sqlite3\_file\_control 的调用。 | 已注释 | — |
| [0x16a64](0x16a64.c) | `sqlite3_free` | 通过过程链接表转发对 sqlite3\_free 的调用。 | 已注释 | — |
| [0x16a74](0x16a74.c) | `sqlite3_value_text` | 通过过程链接表转发对 sqlite3\_value\_text 的调用。 | 已注释 | — |
| [0x16a80](0x16a80.c) | `sqlite3_realloc` | 通过过程链接表转发对 sqlite3\_realloc 的调用。 | 已注释 | — |
| [0x16a8c](0x16a8c.c) | `sqlite3_reset_auto_extension` | 通过过程链接表转发对 sqlite3\_reset\_auto\_extension 的调用。 | 已注释 | — |
| [0x16a98](0x16a98.c) | `sqlite3_mprintf` | 通过过程链接表转发对 sqlite3\_mprintf 的调用。 | 已注释 | — |
| [0x16aa4](0x16aa4.c) | `sqlite3_column_value` | 通过过程链接表转发对 sqlite3\_column\_value 的调用。 | 已注释 | — |
| [0x16ab0](0x16ab0.c) | `sqlite3_value_blob` | 通过过程链接表转发对 sqlite3\_value\_blob 的调用。 | 已注释 | — |
| [0x16abc](0x16abc.c) | `sqlite3_value_numeric_type` | 通过过程链接表转发对 sqlite3\_value\_numeric\_type 的调用。 | 已注释 | — |
| [0x16acc](0x16acc.c) | `sqlite3_result_error_nomem` | 通过过程链接表转发对 sqlite3\_result\_error\_nomem 的调用。 | 已注释 | — |
| [0x16adc](0x16adc.c) | `sqlite3_value_int64` | 通过过程链接表转发对 sqlite3\_value\_int64 的调用。 | 已注释 | — |
| [0x16ae8](0x16ae8.c) | `sqlite3_strnicmp` | 通过过程链接表转发对 sqlite3\_strnicmp 的调用。 | 已注释 | — |
| [0x16af4](0x16af4.c) | `sqlite3_create_function_v2` | 通过过程链接表转发对 sqlite3\_create\_function\_v2 的调用。 | 已注释 | — |
| [0x16b14](0x16b14.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x16b20](0x16b20.c) | `sqlite3_malloc` | 通过过程链接表转发对 sqlite3\_malloc 的调用。 | 已注释 | — |
| [0x16b2c](0x16b2c.c) | `<EXTERNAL>::fdatasync` | 通过过程链接表转发对 fdatasync 的调用。 | 已注释 | — |
| [0x16b3c](0x16b3c.c) | `sqlite3_result_int64` | 通过过程链接表转发对 sqlite3\_result\_int64 的调用。 | 已注释 | — |
| [0x16b68](0x16b68.c) | `sqlite3_load_extension` | 通过过程链接表转发对 sqlite3\_load\_extension 的调用。 | 已注释 | — |
| [0x16b74](0x16b74.c) | `sqlite3_realloc64` | 通过过程链接表转发对 sqlite3\_realloc64 的调用。 | 已注释 | — |
| [0x16b84](0x16b84.c) | `sqlite3_soft_heap_limit64` | 通过过程链接表转发对 sqlite3\_soft\_heap\_limit64 的调用。 | 已注释 | — |
| [0x16b90](0x16b90.c) | `<EXTERNAL>::pthread_mutexattr_destroy` | 通过过程链接表转发对 pthread\_mutexattr\_destroy 的调用。 | 已注释 | — |
| [0x16ba0](0x16ba0.c) | `sqlite3_bind_zeroblob` | 通过过程链接表转发对 sqlite3\_bind\_zeroblob 的调用。 | 已注释 | — |
| [0x16bb0](0x16bb0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x16bd4](0x16bd4.c) | `FUN_00016bd4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c00](0x16c00.c) | `FUN_00016c00` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c34](0x16c34.c) | `_FINI_0` | ELF 退出清理，0x9a0f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16380 调用 \_\_cxa\_finalize，再调用 0x16bd4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x16c74](0x16c74.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c78](0x16c78.c) | `sqlite3_compileoption_get` | 实现 sqlite3\_compileoption\_get：查询、读取或获取所需数据；操作全局量 DAT\_000980b8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c90](0x16c90.c) | `FUN_00016c90` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009a0f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16cd8](0x16cd8.c) | `sqlite3_mutex_free` | 实现 sqlite3\_mutex\_free：执行同步、等待或加解锁操作；操作全局量 DAT\_0009934c，根据条件分支处理，使用常量 0x00016ce0。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016ce0） 按原厂 ELF（Thumb）反汇编至警告点：0x16ce0: 0x6cde ldr r3, \[r3, #0x54\]；0x6ce0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16ce8](0x16ce8.c) | `sqlite3_mutex_enter` | 实现 sqlite3\_mutex\_enter：执行同步、等待或加解锁操作；操作全局量 DAT\_00099350，根据条件分支处理，使用常量 0x00016cf0。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016cf0） 按原厂 ELF（Thumb）反汇编至警告点：0x16cf0: 0x6cee ldr r3, \[r3, #0x58\]；0x6cf0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16cf8](0x16cf8.c) | `sqlite3_mutex_leave` | 实现 sqlite3\_mutex\_leave：执行同步、等待或加解锁操作；操作全局量 DAT\_00099358，根据条件分支处理，使用常量 0x00016d00。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00016d00） 按原厂 ELF（Thumb）反汇编至警告点：0x16d00: 0x6cfe ldr r3, \[r3, #0x60\]；0x6d00 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16d08](0x16d08.c) | `sqlite3_vfs_unregister` | 实现 sqlite3\_vfs\_unregister：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、FUN\_00016c90、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d40](0x16d40.c) | `sqlite3_release_memory` | 直接返回常量 0。 | 已注释 | — |
| [0x16d50](0x16d50.c) | `sqlite3_msize` | 实现 sqlite3\_msize：处理相关业务逻辑；操作全局量 DAT\_0009932c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16db0](0x16db0.c) | `FUN_00016db0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "fstat"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16e20](0x16e20.c) | `FUN_00016e20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000841c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e70](0x16e70.c) | `FUN_00016e70` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN\_0007dbd8、FUN\_0007db7c，操作全局量 DAT\_000841c0、LAB\_00017036，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17410](0x17410.c) | `FUN_00017410` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、VectorSub，操作全局量 DAT\_000841c0、LAB\_00017530，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x175d8](0x175d8.c) | `FUN_000175d8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB\_00017634、LAB\_000175fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1779c](0x1779c.c) | `FUN_0001779c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fc07f、0xffffc07f、0xf01fffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x178f8](0x178f8.c) | `FUN_000178f8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB\_00017942、DAT\_000842c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17998](0x17998.c) | `FUN_00017998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594，操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17a50](0x17a50.c) | `FUN_00017a50` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17a6c](0x17a6c.c) | `FUN_00017a6c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17a94](0x17a94.c) | `FUN_00017a94` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009955c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17af0](0x17af0.c) | `FUN_00017af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17b6c](0x17b6c.c) | `FUN_00017b6c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00017b8c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17c08](0x17c08.c) | `FUN_00017c08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017b6c，操作全局量 DAT\_00099384，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00017c36） 按原厂 ELF（Thumb）反汇编至警告点：0x17c36: 0x7c30 ldr.w r3, \[r5, #0x8c\]；0x7c36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17c4c](0x17c4c.c) | `FUN_00017c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017b6c，操作全局量 DAT\_00099384，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00017c72） 按原厂 ELF（Thumb）反汇编至警告点：0x17c72: 0x7c60 ldr.w r4, \[r5, #0x8c\]；0x7c6c mov r3, r4；0x7c72 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17c80](0x17c80.c) | `FUN_00017c80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017b6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ca4](0x17ca4.c) | `FUN_00017ca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017b6c，操作全局量 DAT\_00099388，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ce0](0x17ce0.c) | `FUN_00017ce0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17d30](0x17d30.c) | `FUN_00017d30` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17d88](0x17d88.c) | `FUN_00017d88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17dc0](0x17dc0.c) | `FUN_00017dc0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17e00](0x17e00.c) | `FUN_00017e00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017dc0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17e40](0x17e40.c) | `FUN_00017e40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、CARRY4，操作全局量 LAB\_00017e94，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ea4](0x17ea4.c) | `FUN_00017ea4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17ed8](0x17ed8.c) | `FUN_00017ed8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00017efa。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00017efa） 按原厂 ELF（Thumb）反汇编至警告点：0x17efa: 0x7ef8 ldr r3, \[r3, #0x18\]；0x7efa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x17f00](0x17f00.c) | `FUN_00017f00` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000000、0xff00、0x100。 | 已确认（静态）、重点复核 | — |
| [0x17f80](0x17f80.c) | `FUN_00017f80` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、CARRY4，操作全局量 LAB\_00017fe8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00017ffc） 按原厂 ELF（Thumb）反汇编至警告点：0x17ffc: 0x7ff4 ldr r3, \[r3, #0xc\]；0x7ffc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x18004](0x18004.c) | `sqlite3_enable_shared_cache` | 实现 sqlite3\_enable\_shared\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000993d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18018](0x18018.c) | `FUN_00018018` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x106。 | 已确认（静态）、重点复核 | — |
| [0x180bc](0x180bc.c) | `FUN_000180bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594，操作全局量 LAB\_0001814a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x181dc](0x181dc.c) | `FUN_000181dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18268](0x18268.c) | `FUN_00018268` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1828c](0x1828c.c) | `FUN_0001828c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d338，操作全局量 DAT\_00099410、DAT\_000992f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18350](0x18350.c) | `FUN_00018350` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18370](0x18370.c) | `FUN_00018370` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x183a8](0x183a8.c) | `sqlite3_backup_remaining` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x183ac](0x183ac.c) | `sqlite3_backup_pagecount` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x183b0](0x183b0.c) | `sqlite3_expired` | 实现 sqlite3\_expired：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x183c0](0x183c0.c) | `sqlite3_value_subtype` | 实现 sqlite3\_value\_subtype：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x183d0](0x183d0.c) | `sqlite3_value_type` | 返回表达式 (&amp;DAT\_000843d0)\[\*(ushort \*)(param\_1 + 8) &amp; 0x1f\] 的值。 | 已注释 | — |
| [0x183e8](0x183e8.c) | `sqlite3_result_subtype` | 实现 sqlite3\_result\_subtype：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x183fc](0x183fc.c) | `sqlite3_user_data` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 4) + 4) 的值。 | 已注释 | — |
| [0x18404](0x18404.c) | `sqlite3_context_db_handle` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x20) 的值。 | 已注释 | — |
| [0x1840c](0x1840c.c) | `sqlite3_get_auxdata` | 实现 sqlite3\_get\_auxdata：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18430](0x18430.c) | `sqlite3_aggregate_count` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 0xc) 的值。 | 已注释 | — |
| [0x18438](0x18438.c) | `sqlite3_column_count` | 实现 sqlite3\_column\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18440](0x18440.c) | `sqlite3_data_count` | 实现 sqlite3\_data\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18450](0x18450.c) | `sqlite3_bind_parameter_count` | 实现 sqlite3\_bind\_parameter\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18458](0x18458.c) | `sqlite3_db_handle` | 实现 sqlite3\_db\_handle：解析输入并执行相应处理流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18460](0x18460.c) | `sqlite3_stmt_readonly` | 实现 sqlite3\_stmt\_readonly：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18470](0x18470.c) | `sqlite3_stmt_busy` | 实现 sqlite3\_stmt\_busy：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2df20da3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18490](0x18490.c) | `sqlite3_next_stmt` | 实现 sqlite3\_next\_stmt：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x184b8](0x184b8.c) | `sqlite3_stmt_status` | 实现 sqlite3\_stmt\_status：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x184cc](0x184cc.c) | `sqlite3_sql` | 实现 sqlite3\_sql：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x184d4](0x184d4.c) | `FUN_000184d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00016e70、FUN\_00017410、FUN\_0007dcb4、FUN\_0007db7c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x185b8](0x185b8.c) | `FUN_000185b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00016e70、FUN\_00017410，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x185e4](0x185e4.c) | `sqlite3_blob_bytes` | 实现 sqlite3\_blob\_bytes：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x185f4](0x185f4.c) | `FUN_000185f4` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18660](0x18660.c) | `FUN_00018660` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18794](0x18794.c) | `FUN_00018794` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100000。 | 已确认（静态）、重点复核 | — |
| [0x187f8](0x187f8.c) | `FUN_000187f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18874](0x18874.c) | `FUN_00018874` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x188ec](0x188ec.c) | `sqlite3_set_authorizer` | 实现 sqlite3\_set\_authorizer：设置、写入或发送数据；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18920](0x18920.c) | `FUN_00018920` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998，操作全局量 LAB\_000189a2、DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x189d0](0x189d0.c) | `FUN_000189d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998，操作全局量 DAT\_000842d0、LAB\_00018a48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18a74](0x18a74.c) | `FUN_00018a74` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18aec](0x18aec.c) | `FUN_00018aec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000175d8，操作全局量 LAB\_00018b76、DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18c78](0x18c78.c) | `FUN_00018c78` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、FUN\_00018aec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18d00](0x18d00.c) | `FUN_00018d00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018c78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d30](0x18d30.c) | `FUN_00018d30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018c78、FUN\_00018d00，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18d64](0x18d64.c) | `FUN_00018d64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000178f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18da8](0x18da8.c) | `FUN_00018da8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18de8](0x18de8.c) | `FUN_00018de8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x18e38](0x18e38.c) | `FUN_00018e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00016db0，操作全局量 LAB\_00018e58、LAB\_00018ef2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19114](0x19114.c) | `sqlite3_strglob` | 实现 sqlite3\_strglob：处理相关业务逻辑；调用 FUN\_00018e38，操作全局量 DAT\_000843f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19130](0x19130.c) | `sqlite3_strlike` | 实现 sqlite3\_strlike：处理相关业务逻辑；调用 FUN\_00018e38，操作全局量 DAT\_000843f4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1914c](0x1914c.c) | `FUN_0001914c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0、LAB\_000191ce，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19224](0x19224.c) | `sqlite3_cancel_auto_extension` | 实现 sqlite3\_cancel\_auto\_extension：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19294](0x19294.c) | `FUN_00019294` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1934c](0x1934c.c) | `FUN_0001934c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x193c8](0x193c8.c) | `sqlite3_vtab_on_conflict` | 返回表达式 (&amp;DAT\_000843f7)\[\*(byte \*)(param\_1 + 0x4a)\] 的值。 | 已注释 | — |
| [0x193dc](0x193dc.c) | `FUN_000193dc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001942e、LAB\_00019458，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x194b0](0x194b0.c) | `FUN_000194b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009a104，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1955c](0x1955c.c) | `FUN_0001955c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x195dc](0x195dc.c) | `FUN_000195dc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00019648、LAB\_000195f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x196b8](0x196b8.c) | `sqlite3_libversion` | 实现 sqlite3\_libversion：处理相关业务逻辑；使用字符串 "3.15.2"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x196cc](0x196cc.c) | `sqlite3_sourceid` | 实现 sqlite3\_sourceid：处理相关业务逻辑；使用字符串 "2016-11-28 19:13:37 bbd85d235f7037c6a033a9690…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x196d8](0x196d8.c) | `sqlite3_libversion_number` | 直接返回常量 0x2e015a。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `sqlite3_threadsafe` | 直接返回常量 1。 | 已注释 | — |
| [0x196e8](0x196e8.c) | `sqlite3_db_mutex` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x196ec](0x196ec.c) | `sqlite3_last_insert_rowid` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x196f4](0x196f4.c) | `sqlite3_changes` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x196f8](0x196f8.c) | `sqlite3_total_changes` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x1974c](0x1974c.c) | `FUN_0001974c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19780](0x19780.c) | `sqlite3_busy_handler` | 实现 sqlite3\_busy\_handler：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x197a8](0x197a8.c) | `sqlite3_progress_handler` | 实现 sqlite3\_progress\_handler：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x197dc](0x197dc.c) | `sqlite3_interrupt` | 将 1 写入 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x197e4](0x197e4.c) | `sqlite3_trace` | 实现 sqlite3\_trace：输出日志或调试信息；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19814](0x19814.c) | `sqlite3_trace_v2` | 实现 sqlite3\_trace\_v2：输出日志或调试信息；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19844](0x19844.c) | `sqlite3_profile` | 实现 sqlite3\_profile：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19868](0x19868.c) | `sqlite3_commit_hook` | 实现 sqlite3\_commit\_hook：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1988c](0x1988c.c) | `sqlite3_update_hook` | 实现 sqlite3\_update\_hook：设置、写入或发送数据；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198b0](0x198b0.c) | `sqlite3_rollback_hook` | 实现 sqlite3\_rollback\_hook：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198d4](0x198d4.c) | `sqlite3_wal_hook` | 实现 sqlite3\_wal\_hook：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x198f8](0x198f8.c) | `sqlite3_system_errno` | 实现 sqlite3\_system\_errno：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19900](0x19900.c) | `sqlite3_limit` | 实现 sqlite3\_limit：处理相关业务逻辑；操作全局量 DAT\_00084418，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x19938](0x19938.c) | `sqlite3_collation_needed` | 实现 sqlite3\_collation\_needed：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1995c](0x1995c.c) | `sqlite3_collation_needed16` | 实现 sqlite3\_collation\_needed16：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19980](0x19980.c) | `sqlite3_get_autocommit` | 读取并返回 param\_1 偏移 0x43 处的字段。 | 已注释 | — |
| [0x19988](0x19988.c) | `sqlite3_thread_cleanup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1998c](0x1998c.c) | `sqlite3_extended_result_codes` | 实现 sqlite3\_extended\_result\_codes：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x199b0](0x199b0.c) | `FUN_000199b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a34](0x19a34.c) | `sqlite3_db_filename` | 实现 sqlite3\_db\_filename：处理相关业务逻辑；调用 FUN\_000199b0，操作全局量 DAT\_00082190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19a54](0x19a54.c) | `sqlite3_db_readonly` | 实现 sqlite3\_db\_readonly：处理相关业务逻辑；调用 FUN\_000199b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19a6c](0x19a6c.c) | `FUN_00019a6c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19b18](0x19b18.c) | `FUN_00019b18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fff、0x1fffff、0xfffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19b68](0x19b68.c) | `FUN_00019b68` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00019bb4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19bd0](0x19bd0.c) | `FUN_00019bd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a6c、CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19e70](0x19e70.c) | `FUN_00019e70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019b18、VectorShiftRight、SBORROW4、FUN\_00019bd0、CARRY4，操作全局量 LAB\_00019eba、LAB\_0001a182，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a228](0x1a228.c) | `FUN_0001a228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a6c、CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a26c](0x1a26c.c) | `FUN_0001a26c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a2e4](0x1a2e4.c) | `FUN_0001a2e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019b18，操作全局量 LAB\_0001a374、LAB\_0001a36e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a39c](0x1a39c.c) | `FUN_0001a39c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x40d38800、0x40c38800、0x40140000。 | 已确认（静态）、重点复核 | — |
| [0x1a4d0](0x1a4d0.c) | `FUN_0001a4d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a51c](0x1a51c.c) | `FUN_0001a51c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001a546，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a568](0x1a568.c) | `FUN_0001a568` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a58c](0x1a58c.c) | `FUN_0001a58c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x1a5b0](0x1a5b0.c) | `FUN_0001a5b0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a600](0x1a600.c) | `FUN_0001a600` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a690](0x1a690.c) | `FUN_0001a690` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0001a6d0、LAB\_0001a6d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a798](0x1a798.c) | `FUN_0001a798` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a7e4](0x1a7e4.c) | `FUN_0001a7e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019b18，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a818](0x1a818.c) | `FUN_0001a818` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a890](0x1a890.c) | `FUN_0001a890` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a7e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a8e8](0x1a8e8.c) | `FUN_0001a8e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT\_000844c8、DAT\_00084594，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a960](0x1a960.c) | `FUN_0001a960` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT\_000842d0、DAT\_0009a118，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1aa50](0x1aa50.c) | `FUN_0001aa50` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aac8](0x1aac8.c) | `FUN_0001aac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aae8](0x1aae8.c) | `FUN_0001aae8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB\_0001abaa、LAB\_0001ab0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ac0c](0x1ac0c.c) | `FUN_0001ac0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memset，操作全局量 LAB\_0001ac80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1acb0](0x1acb0.c) | `FUN_0001acb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00017d30，操作全局量 LAB\_0001ad20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ae18](0x1ae18.c) | `FUN_0001ae18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00019b18，操作全局量 LAB\_0001ae90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1aec4](0x1aec4.c) | `FUN_0001aec4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、FUN\_0007dbd8、memcpy，操作全局量 LAB\_0001af66、LAB\_0001af4e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1af88](0x1af88.c) | `FUN_0001af88` | 内部函数：作为内部辅助例程执行数据处理；调用 SUB168，操作全局量 LAB\_0001b012，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b044](0x1b044.c) | `FUN_0001b044` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memcpy，操作全局量 LAB\_0001b07e、LAB\_0001b0a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b0f4](0x1b0f4.c) | `FUN_0001b0f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007d594、memcpy、memset，操作全局量 LAB\_0001b178，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b220](0x1b220.c) | `FUN_0001b220` | 内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT\_000845fc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b314](0x1b314.c) | `FUN_0001b314` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b390](0x1b390.c) | `FUN_0001b390` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b420](0x1b420.c) | `FUN_0001b420` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b454](0x1b454.c) | `FUN_0001b454` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b494](0x1b494.c) | `FUN_0001b494` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、NAN、VectorSignedToFloat，操作全局量 LAB\_0001b5a2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b5f8](0x1b5f8.c) | `FUN_0001b5f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b5fe](0x1b5fe.c) | `FUN_0001b5fe` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001b5f8、memcpy、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b69c](0x1b69c.c) | `FUN_0001b69c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_00099540，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b6f8](0x1b6f8.c) | `FUN_0001b6f8` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_00099540、DAT\_00099544，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b734](0x1b734.c) | `FUN_0001b734` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_00099414、DAT\_00099418，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b794](0x1b794.c) | `sqlite3_uri_parameter` | 实现 sqlite3\_uri\_parameter：处理相关业务逻辑；调用 strlen、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b804](0x1b804.c) | `FUN_0001b804` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 DAT\_00099348、DAT\_000992fc，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001b816） 按原厂 ELF（Thumb）反汇编至警告点：0x1b816: 0xb814 ldr r3, \[r3, #0x48\]；0xb816 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1b8d8](0x1b8d8.c) | `FUN_0001b8d8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000841c0、DAT\_0008454a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b9a0](0x1b9a0.c) | `FUN_0001b9a0` | 通过函数指针 0x16514 转发调用。 | 已注释 | — |
| [0x1b9a8](0x1b9a8.c) | `FUN_0001b9a8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，操作全局量 DAT\_0009958c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b9ec](0x1b9ec.c) | `FUN_0001b9ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a50、FUN\_00017a6c、\_\_errno\_location，操作全局量 DAT\_00099410、DAT\_00099598，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ba8c](0x1ba8c.c) | `<EXTERNAL>::open64` | 将调用转发给外部函数 open64。 | 已注释 | — |
| [0x1ba90](0x1ba90.c) | `FUN_0001ba90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memcpy、lseek64、\_\_errno\_location，操作全局量 DAT\_000995a4、LAB\_0001bb84，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bbac](0x1bbac.c) | `FUN_0001bbac` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bbf8](0x1bbf8.c) | `FUN_0001bbf8` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、FUN\_0007db7c、CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bc60](0x1bc60.c) | `FUN_0001bc60` | 内部函数：作为内部辅助例程执行数据处理；调用 usleep，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bd14](0x1bd14.c) | `FUN_0001bd14` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_0001bd5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bd98](0x1bd98.c) | `FUN_0001bd98` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bdb8](0x1bdb8.c) | `FUN_0001bdb8` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bdd4](0x1bdd4.c) | `FUN_0001bdd4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be14](0x1be14.c) | `FUN_0001be14` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be34](0x1be34.c) | `FUN_0001be34` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001be74。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001be74） 按原厂 ELF（Thumb）反汇编至警告点：0x1be74: 0xbe60 ldr r5, \[r0, #0x50\]；0xbe70 mov r3, r5；0xbe74 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1be78](0x1be78.c) | `FUN_0001be78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf905d5d9、0x289c5ee0。 | 已确认（静态）、重点复核 | — |
| [0x1bf88](0x1bf88.c) | `FUN_0001bf88` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bfac](0x1bfac.c) | `FUN_0001bfac` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN\_0007dcb4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c138](0x1c138.c) | `FUN_0001c138` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c268](0x1c268.c) | `FUN_0001c268` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001bfac、FUN\_0007dbd8、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c320](0x1c320.c) | `FUN_0001c320` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c138、FUN\_0001c268，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c340](0x1c340.c) | `FUN_0001c340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dcb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c390](0x1c390.c) | `FUN_0001c390` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c340，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c3f8](0x1c3f8.c) | `sqlite3_mutex_try` | 实现 sqlite3\_mutex\_try：执行同步、等待或加解锁操作；操作全局量 DAT\_00099354，根据条件分支处理，使用常量 0x0001c400。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001c400） 按原厂 ELF（Thumb）反汇编至警告点：0x1c400: 0xc3fe ldr r3, \[r3, #0x5c\]；0xc400 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1c408](0x1c408.c) | `FUN_0001c408` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_leave、sqlite3\_release\_memory、sqlite3\_mutex\_enter，操作全局量 DAT\_0009a1d8。 | 已确认（静态）、重点复核 | — |
| [0x1c430](0x1c430.c) | `FUN_0001c430` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、SBORROW4、FUN\_0001c408、sqlite3\_mutex\_leave，操作全局量 DAT\_000992f8、DAT\_00099320，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001c464） 按原厂 ELF（Thumb）反汇编至警告点：0x1c464: 0xc45a ldr r3, \[r6, #0x28\]；0xc464 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1c53c](0x1c53c.c) | `FUN_0001c53c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c430、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c554](0x1c554.c) | `FUN_0001c554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c53c，操作全局量 DAT\_00099400，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c5ac](0x1c5ac.c) | `FUN_0001c5ac` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001c430、pthread\_create，操作全局量 DAT\_00099400，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c60c](0x1c60c.c) | `FUN_0001c60c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave、FUN\_0001c430，操作全局量 DAT\_0009a1d8、DAT\_0009a1e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c6e8](0x1c6e8.c) | `FUN_0001c6e8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，操作全局量 DAT\_000993b8、DAT\_0009a1e8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001c75e） 按原厂 ELF（Thumb）反汇编至警告点：0x1c75e: 0xc756 ldr r3, \[r6, #0x2c\]；0xc75e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1c79c](0x1c79c.c) | `sqlite3_free` | 实现 sqlite3\_free：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，操作全局量 DAT\_000992f8、DAT\_00099324，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001c7b0） 按原厂 ELF（Thumb）反汇编至警告点：0x1c7b0: 0xc7aa ldr r3, \[r5, #0x2c\]；0xc7b0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1c7f8](0x1c7f8.c) | `FUN_0001c7f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c814](0x1c814.c) | `FUN_0001c814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c83c](0x1c83c.c) | `FUN_0001c83c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c868](0x1c868.c) | `FUN_0001c868` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c884](0x1c884.c) | `FUN_0001c884` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c83c、sqlite3\_free，操作全局量 LAB\_0001c8bc、DAT\_000981f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c8e4](0x1c8e4.c) | `sqlite3_free_table` | 实现 sqlite3\_free\_table：清理、释放相关资源或注销对象；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c914](0x1c914.c) | `FUN_0001c914` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_0001c430、FUN\_0007d5b0，操作全局量 LAB\_0001c9aa、DAT\_0009a248，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ca2c](0x1ca2c.c) | `sqlite3_db_config` | 实现 sqlite3\_db\_config：处理相关业务逻辑；调用 FUN\_0001c914，操作全局量 LAB\_0001cad6、DAT\_00084624，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cb28](0x1cb28.c) | `FUN_0001cb28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cb60](0x1cb60.c) | `FUN_0001cb60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cb28、sqlite3\_free。 | 已确认（静态）、重点复核 | — |
| [0x1cb80](0x1cb80.c) | `FUN_0001cb80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cb94](0x1cb94.c) | `FUN_0001cb94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cba8](0x1cba8.c) | `FUN_0001cba8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cbc0](0x1cbc0.c) | `FUN_0001cbc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc38](0x1cc38.c) | `FUN_0001cc38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cbc0、sqlite3\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cc4c](0x1cc4c.c) | `FUN_0001cc4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_0001cb28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cc94](0x1cc94.c) | `FUN_0001cc94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cc4c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ccac](0x1ccac.c) | `FUN_0001ccac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cce0](0x1cce0.c) | `FUN_0001cce0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cd10](0x1cd10.c) | `FUN_0001cd10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd24](0x1cd24.c) | `FUN_0001cd24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cd3c](0x1cd3c.c) | `FUN_0001cd3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c53c、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd8c](0x1cd8c.c) | `FUN_0001cd8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cd3c、FUN\_000185f4，操作全局量 DAT\_00099400，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cdfc](0x1cdfc.c) | `FUN_0001cdfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce78](0x1ce78.c) | `FUN_0001ce78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007d594、FUN\_0001c53c、FUN\_0001c430、memcpy、memset，操作全局量 LAB\_0001cf8e、LAB\_0001cf14，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cfcc](0x1cfcc.c) | `FUN_0001cfcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_destroy、sqlite3\_free。 | 已确认（静态）、重点复核 | — |
| [0x1cfe0](0x1cfe0.c) | `FUN_0001cfe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，操作全局量 DAT\_0009932c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d034](0x1d034.c) | `FUN_0001d034` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d05c](0x1d05c.c) | `FUN_0001d05c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，操作全局量 LAB\_0001d0ee、DAT\_00084640，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d1b0](0x1d1b0.c) | `FUN_0001d1b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d20c](0x1d20c.c) | `FUN_0001d20c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d230](0x1d230.c) | `FUN_0001d230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d20c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d264](0x1d264.c) | `FUN_0001d264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d20c、FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d2c4](0x1d2c4.c) | `FUN_0001d2c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d348](0x1d348.c) | `FUN_0001d348` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c430、sqlite3\_free、sqlite3\_mutex\_enter、SBORROW4、FUN\_0001c408，操作全局量 DAT\_0009932c、DAT\_00099330，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d3a4） 按原厂 ELF（Thumb）反汇编至警告点：0x1d3a4: 0xd398 ldr.w r3, \[r8, #0x30\]；0xd3a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d4c4](0x1d4c4.c) | `FUN_0001d4c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d348、memset、FUN\_0001c53c，操作全局量 LAB\_0001d55a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d574](0x1d574.c) | `FUN_0001d574` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x1d5c0](0x1d5c0.c) | `FUN_0001d5c0` | 优先从数据库连接内存池取空闲块，更新命中和峰值统计，不适用时转到普通分配器。 | 已确认（静态）、重点复核 | — |
| [0x1d63c](0x1d63c.c) | `FUN_0001d63c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c430、FUN\_0001d5c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d650](0x1d650.c) | `FUN_0001d650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d63c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d698](0x1d698.c) | `FUN_0001d698` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d63c、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d6b0](0x1d6b0.c) | `FUN_0001d6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d698，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d700](0x1d700.c) | `sqlite3_set_auxdata` | 实现 sqlite3\_set\_auxdata：设置、写入或发送数据；调用 FUN\_0001d698，操作全局量 LAB\_0001d734，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d74a） 按原厂 ELF（Thumb）反汇编至警告点：0x1d74a: 0xd744 mov r3, sb；0xd74a bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d784](0x1d784.c) | `FUN_0001d784` | 给累加器追加零终止符，按容量和标志选择直接交出缓冲或另行分配后复制。 | 已确认（静态）、重点复核 | — |
| [0x1d7d8](0x1d7d8.c) | `FUN_0001d7d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_0001d63c、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d808](0x1d808.c) | `FUN_0001d808` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software\_udf、FUN\_0001d7d8、FUN\_0001cfe0、strlen、FUN\_0001d698，操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d90c](0x1d90c.c) | `FUN_0001d90c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d978](0x1d978.c) | `FUN_0001d978` | 从当前内存块取一个 16 字节节点，耗尽时申请 1016 字节并把新块接到链首，失败返回空指针。 | 已确认（静态）、重点复核 | — |
| [0x1d9ac](0x1d9ac.c) | `FUN_0001d9ac` | 追加一个有符号 64 位整数节点，若先前尾值大于或等于新值则清除严格递增标记。 | 已确认（静态）、重点复核 | — |
| [0x1d9e4](0x1d9e4.c) | `FUN_0001d9e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da24](0x1da24.c) | `FUN_0001da24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0001cfe0、FUN\_0001d7d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1daa4](0x1daa4.c) | `FUN_0001daa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dacc](0x1dacc.c) | `FUN_0001dacc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001daa4、FUN\_00016e20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dae8](0x1dae8.c) | `FUN_0001dae8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、FUN\_000175d8、memcpy、FUN\_00016e20，操作全局量 LAB\_0001db6c、LAB\_0001db02，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dc04](0x1dc04.c) | `FUN_0001dc04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dae8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dc88](0x1dc88.c) | `FUN_0001dc88` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0001dae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dcb4](0x1dcb4.c) | `FUN_0001dcb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c430、FUN\_00018c78、FUN\_0001d574，操作全局量 LAB\_0001dcfc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1dd58](0x1dd58.c) | `FUN_0001dd58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dd70](0x1dd70.c) | `sqlite3_stricmp` | 实现 sqlite3\_stricmp：处理相关业务逻辑；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ddcc](0x1ddcc.c) | `sqlite3_strnicmp` | 实现 sqlite3\_strnicmp：处理相关业务逻辑；操作全局量 LAB\_0001de0e、DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1de54](0x1de54.c) | `FUN_0001de54` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_strnicmp，操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1df3c](0x1df3c.c) | `sqlite3_complete` | 实现 sqlite3\_complete：处理相关业务逻辑；调用 sqlite3\_strnicmp，使用字符串 "create"，并访问全局量 LAB\_0001df5a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1e21c](0x1e21c.c) | `sqlite3_compileoption_used` | 实现 sqlite3\_compileoption\_used：处理相关业务逻辑；调用 sqlite3\_strnicmp、strlen，使用字符串 "SQLITE\_"，并访问全局量 LAB\_0001e23a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e2b4](0x1e2b4.c) | `FUN_0001e2b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0xff000000。 | 已确认（静态）、重点复核 | — |
| [0x1e2e0](0x1e2e0.c) | `FUN_0001e2e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b390、FUN\_0001e2b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e318](0x1e318.c) | `FUN_0001e318` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001779c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e378](0x1e378.c) | `FUN_0001e378` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00084724，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e3dc](0x1e3dc.c) | `FUN_0001e3dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e434](0x1e434.c) | `FUN_0001e434` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00017998、sqlite3\_free、FUN\_0001c814、FUN\_0001c430、memset，操作全局量 DAT\_0009a248、DAT\_0009a24c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e600](0x1e600.c) | `FUN_0001e600` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00017998、strlen、FUN\_0001d698、memcpy、FUN\_0001e434，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e6b4](0x1e6b4.c) | `FUN_0001e6b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00017998、FUN\_00018de8、FUN\_0001d698、memcpy，操作全局量 LAB\_0001e868、LAB\_0001e730，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e87c](0x1e87c.c) | `FUN_0001e87c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e6b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e89c](0x1e89c.c) | `FUN_0001e89c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00099640、DAT\_00099634，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e8cc](0x1e8cc.c) | `FUN_0001e8cc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00099574，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e908](0x1e908.c) | `FUN_0001e908` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00099410、DAT\_00099598，根据条件分支处理，读写参数对象字段，使用常量 0x1fe。 | 已确认（静态）、重点复核 | — |
| [0x1e9c0](0x1e9c0.c) | `FUN_0001e9c0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009955c、DAT\_00099574，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ea14](0x1ea14.c) | `FUN_0001ea14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017af0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ea24](0x1ea24.c) | `FUN_0001ea24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8，操作全局量 DAT\_00099374、DAT\_00099378，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ea8c](0x1ea8c.c) | `FUN_0001ea8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017b6c，操作全局量 DAT\_00099384，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001eac6） 按原厂 ELF（Thumb）反汇编至警告点：0x1eac6: 0xeabe ldr.w r3, \[r5, #0x8c\]；0xeac6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ead0](0x1ead0.c) | `FUN_0001ead0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave、FUN\_0001c430，操作全局量 DAT\_0009a1b4、DAT\_0009a1c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ebc0](0x1ebc0.c) | `FUN_0001ebc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave、sqlite3\_free，操作全局量 DAT\_0009a1c0、DAT\_0009a1c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec5c](0x1ec5c.c) | `FUN_0001ec5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ebc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ec80](0x1ec80.c) | `FUN_0001ec80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594、FUN\_0001ec5c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ecf8](0x1ecf8.c) | `FUN_0001ecf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594、FUN\_0001ec5c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed98](0x1ed98.c) | `FUN_0001ed98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ec80、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1edf8](0x1edf8.c) | `FUN_0001edf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ecf8、FUN\_0001ed98、sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eea8](0x1eea8.c) | `FUN_0001eea8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eedc](0x1eedc.c) | `FUN_0001eedc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eea8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef18](0x1ef18.c) | `FUN_0001ef18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef68](0x1ef68.c) | `FUN_0001ef68` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x1000、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x1efb0](0x1efb0.c) | `FUN_0001efb0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001efde，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001efde） 按原厂 ELF（Thumb）反汇编至警告点：0x1efde: 0xefdc ldr r3, \[r3, #0x14\]；0xefde bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1efe0](0x1efe0.c) | `FUN_0001efe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eea8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f00c](0x1f00c.c) | `FUN_0001f00c` | 通过表中偏移 0x3c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f010） 按原厂 ELF（Thumb）反汇编至警告点：0x1f010: 0xf00e ldr r3, \[r3, #0x3c\]；0xf010 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f014](0x1f014.c) | `FUN_0001f014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f00c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f0c4](0x1f0c4.c) | `FUN_0001f0c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f014，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f0f8](0x1f0f8.c) | `FUN_0001f0f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f00c、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f1f0](0x1f1f0.c) | `FUN_0001f1f0` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f200） 按原厂 ELF（Thumb）反汇编至警告点：0x1f200: 0xf1f8 ldr r4, \[r4, #0x38\]；0xf1fa mov ip, r4；0xf200 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f204](0x1f204.c) | `FUN_0001f204` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f214） 按原厂 ELF（Thumb）反汇编至警告点：0x1f214: 0xf20c ldr r4, \[r4, #0x38\]；0xf20e mov ip, r4；0xf214 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f218](0x1f218.c) | `FUN_0001f218` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f226） 按原厂 ELF（Thumb）反汇编至警告点：0x1f226: 0xf21e ldr r4, \[r4, #0x38\]；0xf220 mov ip, r4；0xf226 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f228](0x1f228.c) | `FUN_0001f228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f218，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f278](0x1f278.c) | `FUN_0001f278` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0001f286） 按原厂 ELF（Thumb）反汇编至警告点：0x1f286: 0xf27e ldr r4, \[r4, #0x38\]；0xf280 mov ip, r4；0xf286 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f288](0x1f288.c) | `FUN_0001f288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001f29e） 按原厂 ELF（Thumb）反汇编至警告点：0x1f29e: 0xf29c ldr r3, \[r3, #0x40\]；0xf29e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1f2c4](0x1f2c4.c) | `FUN_0001f2c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001efe0、FUN\_0001c53c、FUN\_0001f288、sqlite3\_free、FUN\_00017ea4，使用字符串 "get the page. error code=%d"，并访问全局量 LAB\_0001f382，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f3b8](0x1f3b8.c) | `FUN_0001f3b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f278，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f3d8](0x1f3d8.c) | `FUN_0001f3d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f3b8、FUN\_0001f204，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f404](0x1f404.c) | `FUN_0001f404` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_leave，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f48c](0x1f48c.c) | `FUN_0001f48c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_try、FUN\_0001f404、sqlite3\_mutex\_enter，操作全局量 LAB\_0001f444，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f49c](0x1f49c.c) | `FUN_0001f49c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f4c8](0x1f4c8.c) | `FUN_0001f4c8` | 将调用转交给 FUN\_0001f404。 | 已注释 | — |
| [0x1f4d0](0x1f4d0.c) | `FUN_0001f4d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f4c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f510](0x1f510.c) | `sqlite3_db_release_memory` | 实现 sqlite3\_db\_release\_memory：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0001f4d0、sqlite3\_mutex\_leave，操作全局量 DAT\_00099394，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1f564](0x1f564.c) | `FUN_0001f564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f4c8，操作全局量 LAB\_0001f592，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f5c8](0x1f5c8.c) | `sqlite3_file_control` | 实现 sqlite3\_file\_control：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_000199b0、sqlite3\_mutex\_leave、FUN\_0001f48c、FUN\_0001f4c8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f670](0x1f670.c) | `FUN_0001f670` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001d698、FUN\_0001f4c8，操作全局量 LAB\_0001f692，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f6d0](0x1f6d0.c) | `FUN_0001f6d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f4c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f6dc](0x1f6dc.c) | `FUN_0001f6dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0007dbd8、FUN\_0001f6d0，操作全局量 DAT\_00099378，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f734](0x1f734.c) | `FUN_0001f734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0007dbd8、FUN\_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f7a4](0x1f7a4.c) | `FUN_0001f7a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f848](0x1f848.c) | `FUN_0001f848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f6d0，操作全局量 LAB\_0001f876，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f894](0x1f894.c) | `FUN_0001f894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f8d8](0x1f8d8.c) | `FUN_0001f8d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dcb4、FUN\_00017410，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f970](0x1f970.c) | `sqlite3_value_int` | 将调用转交给 FUN\_0001f8d8，不传入参数。 | 已注释 | — |
| [0x1f978](0x1f978.c) | `sqlite3_value_int64` | 实现 sqlite3\_value\_int64：处理相关业务逻辑；调用 FUN\_0007dcb4、FUN\_00017410，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f97c](0x1f97c.c) | `FUN_0001f97c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_int64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f998](0x1f998.c) | `FUN_0001f998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007db7c、FUN\_00016e70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f9e8](0x1f9e8.c) | `FUN_0001f9e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017410、FUN\_0001f998、FUN\_0007dcb4、FUN\_0007db7c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fac8](0x1fac8.c) | `sqlite3_value_double` | 实现 sqlite3\_value\_double：处理相关业务逻辑；调用 FUN\_0007db7c、FUN\_00016e70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1facc](0x1facc.c) | `FUN_0001facc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fb54](0x1fb54.c) | `FUN_0001fb54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f4c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fb5c](0x1fb5c.c) | `FUN_0001fb5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fb80](0x1fb80.c) | `FUN_0001fb80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d05c、FUN\_0001fb5c、memset、FUN\_0001d5c0，操作全局量 LAB\_0001fc8a、LAB\_0001fc3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1fda0](0x1fda0.c) | `FUN_0001fda0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dcb4、SBORROW4、FUN\_0007db7c、NAN，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fe10](0x1fe10.c) | `sqlite3_bind_parameter_name` | 实现 sqlite3\_bind\_parameter\_name：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe3c](0x1fe3c.c) | `sqlite3_value_numeric_type` | 实现 sqlite3\_value\_numeric\_type：处理相关业务逻辑；调用 sqlite3\_value\_type、FUN\_000184d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fe5c](0x1fe5c.c) | `FUN_0001fe5c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0007dbd8、FUN\_0001c430、CARRY4，操作全局量 DAT\_00099400，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ff36） 按原厂 ELF（Thumb）反汇编至警告点：0x1ff36: 0xff2e ldr r3, \[r3, #8\]；0xff36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ff64](0x1ff64.c) | `FUN_0001ff64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d650，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ff9c](0x1ff9c.c) | `FUN_0001ff9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ffd0](0x1ffd0.c) | `FUN_0001ffd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020120、FUN\_000200bc，操作全局量 LAB\_00020082、LAB\_000200a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x200bc](0x200bc.c) | `FUN_000200bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ffd0、FUN\_00020120，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20120](0x20120.c) | `FUN_00020120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000200bc，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20150](0x20150.c) | `FUN_00020150` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000200bc，操作全局量 LAB\_00018700\_1、LAB\_00018788\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20194](0x20194.c) | `FUN_00020194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000200bc，操作全局量 LAB\_00025a78\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x201c8](0x201c8.c) | `FUN_000201c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020194，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x201fc](0x201fc.c) | `FUN_000201fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ffd0，操作全局量 LAB\_000193c4\_1、LAB\_00060a70\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x202f8](0x202f8.c) | `FUN_000202f8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20374](0x20374.c) | `FUN_00020374` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x203c4](0x203c4.c) | `FUN_000203c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x203ec](0x203ec.c) | `FUN_000203ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000203c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20450](0x20450.c) | `FUN_00020450` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20474](0x20474.c) | `FUN_00020474` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000203c4、FUN\_00020450、FUN\_000203ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x204d8](0x204d8.c) | `FUN_000204d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20524](0x20524.c) | `FUN_00020524` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20554](0x20554.c) | `FUN_00020554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20584](0x20584.c) | `FUN_00020584` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20618](0x20618.c) | `FUN_00020618` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020374、FUN\_00018d00、FUN\_00020584，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20660](0x20660.c) | `FUN_00020660` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ROWID"，并访问全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20710](0x20710.c) | `FUN_00020710` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x207bc](0x207bc.c) | `FUN_000207bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x207f8](0x207f8.c) | `FUN_000207f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20834](0x20834.c) | `FUN_00020834` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000207bc、FUN\_000187f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x208a8](0x208a8.c) | `FUN_000208a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x208e0](0x208e0.c) | `FUN_000208e0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20950](0x20950.c) | `FUN_00020950` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018874，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20968](0x20968.c) | `FUN_00020968` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000178f8、sqlite3\_strglob、FUN\_000175d8，使用字符串 "unordered\*"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20b0c](0x20b0c.c) | `FUN_00020b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998、FUN\_0001914c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20bcc](0x20bcc.c) | `FUN_00020bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20c5c](0x20c5c.c) | `FUN_00020c5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f7a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20c88](0x20c88.c) | `FUN_00020c88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20cb0](0x20cb0.c) | `FUN_00020cb0` | 将调用转交给 FUN\_0001cfe0。 | 已注释 | — |
| [0x20cb8](0x20cb8.c) | `FUN_00020cb8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00020ce6、DAT\_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20d58](0x20d58.c) | `FUN_00020d58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000208e0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20d84](0x20d84.c) | `FUN_00020d84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020cb8、FUN\_00020d58，操作全局量 LAB\_00020dee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20e04](0x20e04.c) | `FUN_00020e04` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00020e14，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20e6c](0x20e6c.c) | `FUN_00020e6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x20ecc](0x20ecc.c) | `FUN_00020ecc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0009a104，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f04](0x20f04.c) | `FUN_00020f04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021014，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20f48](0x20f48.c) | `FUN_00020f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f04、FUN\_00021014，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21014](0x21014.c) | `FUN_00021014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020f48、FUN\_00020f04，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x210ac](0x210ac.c) | `FUN_000210ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018d30，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x210e8](0x210e8.c) | `FUN_000210e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21130](0x21130.c) | `FUN_00021130` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_000210e8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2115c](0x2115c.c) | `FUN_0002115c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204d8，操作全局量 LAB\_000211b8、LAB\_000211ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21270](0x21270.c) | `FUN_00021270` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINST…"，并访问全局量 DAT\_00084744，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21340](0x21340.c) | `FUN_00021340` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021270，操作全局量 LAB\_00021390、LAB\_0002139c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21418](0x21418.c) | `FUN_00021418` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021270，操作全局量 DAT\_00084c5c、DAT\_000841c0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x219c0](0x219c0.c) | `FUN_000219c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x219e8](0x219e8.c) | `FUN_000219e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a14](0x21a14.c) | `FUN_00021a14` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown error"，并访问全局量 DAT\_00098244，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a44](0x21a44.c) | `sqlite3_errstr` | 实现 sqlite3\_errstr：处理相关业务逻辑；调用 FUN\_00021a14，使用字符串 "abort due to ROLLBACK"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21a58](0x21a58.c) | `sqlite3_busy_timeout` | 实现 sqlite3\_busy\_timeout：执行同步、等待或加解锁操作；调用 sqlite3\_busy\_handler，操作全局量 LAB\_000196fc\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21a84](0x21a84.c) | `sqlite3_wal_autocheckpoint` | 实现 sqlite3\_wal\_autocheckpoint：处理相关业务逻辑；调用 sqlite3\_wal\_hook，操作全局量 LAB\_00055f38\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21aa8](0x21aa8.c) | `FUN_00021aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019bd0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21ac0](0x21ac0.c) | `FUN_00021ac0` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21b08](0x21b08.c) | `FUN_00021b08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ac0、FUN\_00019b18、SBORROW4、FUN\_00019bd0、FUN\_00021aa8，操作全局量 LAB\_00021b74、LAB\_00021b46，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21d90](0x21d90.c) | `FUN_00021d90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019e70、FUN\_0001b420、FUN\_00021b08、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21e48](0x21e48.c) | `FUN_00021e48` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21ea8](0x21ea8.c) | `FUN_00021ea8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021e48，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21ef0](0x21ef0.c) | `FUN_00021ef0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021f20，操作全局量 DAT\_00084cfb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21f20](0x21f20.c) | `FUN_00021f20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ef0，操作全局量 DAT\_00084cfb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21f74](0x21f74.c) | `FUN_00021f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021f20、FUN\_00021ef0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21fcc](0x21fcc.c) | `FUN_00021fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021f20、FUN\_00021ef0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22020](0x22020.c) | `FUN_00022020` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ef0，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2203c](0x2203c.c) | `FUN_0002203c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00021ef0、FUN\_00021f20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x220fc](0x220fc.c) | `FUN_000220fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22108](0x22108.c) | `FUN_00022108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019b18，操作全局量 LAB\_000221ca、LAB\_0002217a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22224](0x22224.c) | `FUN_00022224` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22280](0x22280.c) | `FUN_00022280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x222b8](0x222b8.c) | `FUN_000222b8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00084d78、UNK\_00084d88，根据条件分支处理，包含循环遍历，使用常量 0x3fffff、0x195、0x800065。 | 已确认（静态）、重点复核 | — |
| [0x22358](0x22358.c) | `FUN_00022358` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000222b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22390](0x22390.c) | `FUN_00022390` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8029fdf、0x361f8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x223c0](0x223c0.c) | `FUN_000223c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22440](0x22440.c) | `FUN_00022440` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d5b0、FUN\_000223c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2249c](0x2249c.c) | `FUN_0002249c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22510](0x22510.c) | `FUN_00022510` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002249c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22564](0x22564.c) | `FUN_00022564` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225b4](0x225b4.c) | `FUN_000225b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002249c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225fc](0x225fc.c) | `FUN_000225fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22674](0x22674.c) | `FUN_00022674` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00022510、FUN\_000225fc、FUN\_000225b4、FUN\_000223c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22720](0x22720.c) | `FUN_00022720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000225b4、FUN\_00022510、FUN\_000225fc、FUN\_000223c0，操作全局量 LAB\_000227bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x227f8](0x227f8.c) | `FUN_000227f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000175d8、strlen、sqlite3\_strnicmp，使用字符串 "onoffalseyestruextrafull"，并访问全局量 DAT\_000841c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2289c](0x2289c.c) | `sqlite3_uri_boolean` | 实现 sqlite3\_uri\_boolean：处理相关业务逻辑；调用 sqlite3\_uri\_parameter、FUN\_000227f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x228c0](0x228c0.c) | `FUN_000228c0` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x228d0](0x228d0.c) | `FUN_000228d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000228c0，使用字符串 "INTEGER"，并访问全局量 LAB\_0002293e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x229f0](0x229f0.c) | `FUN_000229f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f2c4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22a44](0x22a44.c) | `FUN_00022a44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ff64、FUN\_0001c53c、FUN\_00018660、sqlite3\_free，操作全局量 LAB\_00022a84、LAB\_00022ac4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22b60](0x22b60.c) | `FUN_00022b60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cd8c、FUN\_000185f4、CARRY4、FUN\_00022a44、FUN\_0001c430，操作全局量 LAB\_00022c54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22c9c](0x22c9c.c) | `FUN_00022c9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c53c、FUN\_0007d594、sqlite3\_free，操作全局量 DAT\_0009a248、LAB\_00022d3a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23050](0x23050.c) | `FUN_00023050` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d594、FUN\_00022c9c、FUN\_0001ec80、FUN\_0001ec5c、SBORROW4，操作全局量 DAT\_0009a1b8、DAT\_0009a1b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x230a4](0x230a4.c) | `FUN_000230a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c53c、FUN\_00022c9c、FUN\_0001edf8，操作全局量 DAT\_0009a1ac、DAT\_0009a174，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23148](0x23148.c) | `FUN_00023148` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00099598，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x231a4](0x231a4.c) | `FUN_000231a4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、FUN\_00023148、sqlite3\_mutex\_leave，操作全局量 LAB\_00023230、LAB\_00023272，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x232bc](0x232bc.c) | `FUN_000232bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d698、FUN\_00020374、FUN\_00018c78、FUN\_00018d00，操作全局量 LAB\_0002333c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23354](0x23354.c) | `FUN_00023354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d574，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23368](0x23368.c) | `FUN_00023368` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d698、FUN\_0001f670、FUN\_00023354，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x233c8](0x233c8.c) | `FUN_000233c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001aac8，操作全局量 DAT\_00099380，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x233f4](0x233f4.c) | `FUN_000233f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000233c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23424](0x23424.c) | `FUN_00023424` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001ea8c、memset，操作全局量 LAB\_00023440、DAT\_00099380，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00023452） 按原厂 ELF（Thumb）反汇编至警告点：0x23452: 0x1344e ldr.w r3, \[r3, #0x94\]；0x13452 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x23498](0x23498.c) | `FUN_00023498` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023424，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x234b4](0x234b4.c) | `FUN_000234b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c83c、FUN\_0001c884、FUN\_0001f3d8、FUN\_00023498，操作全局量 LAB\_000234d6、LAB\_0002353c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23594](0x23594.c) | `FUN_00023594` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017ea4、FUN\_0001ead0、FUN\_00023498、FUN\_0001ea24、FUN\_0001ebc0，操作全局量 LAB\_000235ae、LAB\_00023666，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23674](0x23674.c) | `FUN_00023674` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f4c8、FUN\_0001ebc0、FUN\_00023594，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23740](0x23740.c) | `FUN_00023740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、CARRY4、SBORROW4、FUN\_00023594，操作全局量 LAB\_0002379c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23904](0x23904.c) | `FUN_00023904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c884、FUN\_0001c83c、FUN\_0001ef18、FUN\_00023424、FUN\_0001f3b8，操作全局量 LAB\_000239ea、LAB\_000239f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23c84](0x23c84.c) | `FUN_00023c84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、FUN\_00023354、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23cd8](0x23cd8.c) | `FUN_00023cd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ce78，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23d2c](0x23d2c.c) | `FUN_00023d2c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_0001ce78、FUN\_00023cd8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23e0c](0x23e0c.c) | `FUN_00023e0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cfe0、FUN\_0001d7d8、sqlite3\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23e34](0x23e34.c) | `FUN_00023e34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23ee8](0x23ee8.c) | `FUN_00023ee8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dacc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23f40](0x23f40.c) | `FUN_00023f40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001daa4、FUN\_00016e20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23f70](0x23f70.c) | `FUN_00023f70` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00017410、CARRY4，操作全局量 DAT\_000841c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2403c](0x2403c.c) | `sqlite3_uri_int64` | 实现 sqlite3\_uri\_int64：处理相关业务逻辑；调用 sqlite3\_uri\_parameter、FUN\_00023f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24064](0x24064.c) | `FUN_00024064` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e318、FUN\_0001b220，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24128](0x24128.c) | `FUN_00024128` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d698、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24188](0x24188.c) | `FUN_00024188` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、memcpy、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x241c8](0x241c8.c) | `FUN_000241c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001955c、FUN\_000195dc、FUN\_0001d5c0、FUN\_00021130、FUN\_0001cfe0，操作全局量 LAB\_0002421c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24388](0x24388.c) | `FUN_00024388` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、memcpy、FUN\_00016e20，操作全局量 DAT\_000841c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24420](0x24420.c) | `FUN_00024420` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d698、memcpy、FUN\_00016e20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24458](0x24458.c) | `FUN_00024458` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007dbd8、SBORROW4、CARRY4、FUN\_0001d348、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24580](0x24580.c) | `FUN_00024580` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、FUN\_00024458、FUN\_0001779c、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24624](0x24624.c) | `FUN_00024624` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a6c、VectorAdd，操作全局量 LAB\_0002477a、LAB\_00024774，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x247a4](0x247a4.c) | `FUN_000247a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00019a6c、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x248d0](0x248d0.c) | `FUN_000248d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944，操作全局量 LAB\_0002493c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24944](0x24944.c) | `FUN_00024944` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN\_00024ab8、FUN\_000248d0，操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24ab8](0x24ab8.c) | `FUN_00024ab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24ad4](0x24ad4.c) | `FUN_00024ad4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944，操作全局量 LAB\_00024aec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24bcc](0x24bcc.c) | `FUN_00024bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c4c](0x24c4c.c) | `FUN_00024c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024bcc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24cb4](0x24cb4.c) | `FUN_00024cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944、sqlite3\_stricmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24d58](0x24d58.c) | `FUN_00024d58` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_0001c53c、pthread\_mutex\_init、pthread\_mutexattr\_init、pthread\_mutexattr\_settype、pthread\_mutexattr\_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24dc8](0x24dc8.c) | `FUN_00024dc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001b8d8、VectorSignedToFloat，使用字符串 "20c:20e"，并访问全局量 DAT\_0007e998，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24f58](0x24f58.c) | `FUN_00024f58` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，操作全局量 DAT\_00099628，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24fe8](0x24fe8.c) | `FUN_00024fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a50、FUN\_0001e908、\_\_errno\_location、FUN\_00017a6c，操作全局量 LAB\_0002510c、LAB\_0002501c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253f8](0x253f8.c) | `FUN_000253f8` | 内部函数：作为内部辅助例程执行数据处理；调用 lseek64、\_\_errno\_location，操作全局量 DAT\_000995c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x254d0](0x254d0.c) | `FUN_000254d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017f00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25548](0x25548.c) | `FUN_00025548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000254d0、FUN\_00017f80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25590](0x25590.c) | `FUN_00025590` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001f6d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x255d0](0x255d0.c) | `FUN_000255d0` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25610](0x25610.c) | `sqlite3_bind_parameter_index` | 实现 sqlite3\_bind\_parameter\_index：初始化、分配或创建对象并建立所需关联；调用 strlen、FUN\_000255d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25638](0x25638.c) | `FUN_00025638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dcb4、FUN\_0007db7c、FUN\_000184d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x256e4](0x256e4.c) | `FUN_000256e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_join、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25714](0x25714.c) | `FUN_00025714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d844、FUN\_000256e4、FUN\_00022b60、FUN\_0001c430、FUN\_0001c5ac，操作全局量 DAT\_0009932c、LAB\_00022c88\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25820](0x25820.c) | `FUN_00025820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000256e4、FUN\_0001c7f8、FUN\_000258a8、sqlite3\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25864](0x25864.c) | `FUN_00025864` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_00025820，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258a8](0x258a8.c) | `FUN_000258a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025864、sqlite3\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x258d4](0x258d4.c) | `FUN_000258d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c53c、CARRY4、FUN\_000258a8，操作全局量 DAT\_00099400，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25940](0x25940.c) | `FUN_00025940` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000256e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x259ac](0x259ac.c) | `FUN_000259ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025940、FUN\_00025864、FUN\_0001cfe0、FUN\_000258a8、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25aa4](0x25aa4.c) | `FUN_00025aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25aec](0x25aec.c) | `FUN_00025aec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025aa4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25b50](0x25b50.c) | `FUN_00025b50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00025d20、FUN\_00026344、FUN\_00025be8、FUN\_00025cc4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25be8](0x25be8.c) | `FUN_00025be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025d20、FUN\_00025b50、FUN\_00025cc4、FUN\_00026194、FUN\_0001cfe0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25c58](0x25c58.c) | `FUN_00025c58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025cc4、FUN\_00025be8、FUN\_00025d20、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25cc4](0x25cc4.c) | `FUN_00025cc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25ccc](0x25ccc.c) | `FUN_00025ccc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_0001cfe0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25d20](0x25d20.c) | `FUN_00025d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d28](0x25d28.c) | `FUN_00025d28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00025ccc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25d54](0x25d54.c) | `FUN_00025d54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_00025ccc、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25d9c](0x25d9c.c) | `FUN_00025d9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00025c58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25df4](0x25df4.c) | `FUN_00025df4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020474、FUN\_00025c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25e48](0x25e48.c) | `FUN_00025e48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_0001cfe0，操作全局量 LAB\_00025ea4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25ebc](0x25ebc.c) | `FUN_00025ebc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00025e48、FUN\_00021130，操作全局量 LAB\_00025efa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25f2c](0x25f2c.c) | `FUN_00025f2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、FUN\_00025c58、memcpy、FUN\_0001cfe0、FUN\_000178f8，操作全局量 DAT\_0009932c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26050](0x26050.c) | `FUN_00026050` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025f2c，操作全局量 LAB\_0002608a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26098](0x26098.c) | `FUN_00026098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020524、FUN\_0001dae8、FUN\_00025df4、FUN\_00025c58，操作全局量 DAT\_000982b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26110](0x26110.c) | `FUN_00026110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_00025ccc、FUN\_00025be8、FUN\_000208a8、FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26158](0x26158.c) | `FUN_00026158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026110、FUN\_0001cfe0、FUN\_00025c58、FUN\_000208a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26194](0x26194.c) | `FUN_00026194` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025ccc、FUN\_00025be8、FUN\_0001cfe0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x261d8](0x261d8.c) | `FUN_000261d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_00025ccc、FUN\_00025be8、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26218](0x26218.c) | `FUN_00026218` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025d54、FUN\_0001e434、FUN\_000261d8、FUN\_0001cfe0、FUN\_00025d9c，操作全局量 LAB\_0002625c、LAB\_0002628a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26344](0x26344.c) | `FUN_00026344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026218，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26360](0x26360.c) | `FUN_00026360` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c814、FUN\_00026158、FUN\_00026218，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26400](0x26400.c) | `FUN_00026400` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026360，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26424](0x26424.c) | `FUN_00026424` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f49c、FUN\_00026360、FUN\_0001d230、FUN\_0001f4d0、FUN\_00023e34，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26468](0x26468.c) | `FUN_00026468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025be8、FUN\_00025c58、FUN\_00025ccc、FUN\_00025b50、FUN\_00026194，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2658c](0x2658c.c) | `sqlite3_column_name` | 实现 sqlite3\_column\_name：处理相关业务逻辑；调用 sqlite3\_column\_count、sqlite3\_mutex\_enter、sqlite3\_value\_text、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265a8](0x265a8.c) | `sqlite3_column_name16` | 实现 sqlite3\_column\_name16：处理相关业务逻辑；调用 sqlite3\_column\_count、sqlite3\_mutex\_enter、sqlite3\_value\_text16、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265c4](0x265c4.c) | `sqlite3_column_decltype` | 实现 sqlite3\_column\_decltype：处理相关业务逻辑；调用 sqlite3\_column\_count、sqlite3\_mutex\_enter、sqlite3\_value\_text、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265e0](0x265e0.c) | `sqlite3_column_decltype16` | 实现 sqlite3\_column\_decltype16：处理相关业务逻辑；调用 sqlite3\_column\_count、sqlite3\_mutex\_enter、sqlite3\_value\_text16、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265fc](0x265fc.c) | `FUN_000265fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0001dae8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2663c](0x2663c.c) | `FUN_0002663c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dae8、FUN\_000265fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x266ac](0x266ac.c) | `FUN_000266ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c430、FUN\_0007dbd8、CARRY4、SBORROW4、FUN\_0001e2e0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26800](0x26800.c) | `FUN_00026800` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_000266ac、FUN\_000256e4、FUN\_0001c5ac、FUN\_0001fe5c，操作全局量 LAB\_000268bc、LAB\_0002691e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26944](0x26944.c) | `FUN_00026944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026800，操作全局量 LAB\_00026a20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26a58](0x26a58.c) | `FUN_00026a58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c554、FUN\_0001fe5c、FUN\_00024580、VectorAdd、FUN\_00026800，操作全局量 LAB\_00026ac8、LAB\_00026ab4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26b2c](0x26b2c.c) | `FUN_00026b2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000266ac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b3c](0x26b3c.c) | `FUN_00026b3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026c3c、CARRY4、FUN\_0001cd8c、FUN\_000266ac、FUN\_00026800，操作全局量 LAB\_00026b8a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c14](0x26c14.c) | `FUN_00026c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026b3c、FUN\_0001c5ac，操作全局量 LAB\_00026d30\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c3c](0x26c3c.c) | `FUN_00026c3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026800、FUN\_00026c14，操作全局量 LAB\_00026d22、LAB\_00026cca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26d44](0x26d44.c) | `FUN_00026d44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00017af0、memset、FUN\_00023cd8，操作全局量 DAT\_0009931c、LAB\_00026dd8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26e98](0x26e98.c) | `FUN_00026e98` | 按值对象的标志调用清理回调、释放附属记录或移入回收链，最后重设类型标记。 | 已确认（静态）、重点复核 | — |
| [0x26f04](0x26f04.c) | `FUN_00026f04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26f38](0x26f38.c) | `FUN_00026f38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00026f04，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26fa0](0x26fa0.c) | `FUN_00026fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f38、FUN\_0001cfe0、FUN\_0001d5c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27000](0x27000.c) | `FUN_00027000` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f04、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27028](0x27028.c) | `FUN_00027028` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cfe0、sqlite3\_free、FUN\_0001d20c、FUN\_00027000、FUN\_00020cb0，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270ac](0x270ac.c) | `FUN_000270ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027028、FUN\_0001cfe0，操作全局量 LAB\_000270de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x270ec](0x270ec.c) | `FUN_000270ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f38、FUN\_000270ac、FUN\_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27198](0x27198.c) | `sqlite3_db_status` | 实现 sqlite3\_db\_status：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0007d5b0、FUN\_0001f4d0、sqlite3\_msize，操作全局量 LAB\_000272e6、DAT\_0009937c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2743c](0x2743c.c) | `FUN_0002743c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000270ec、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27478](0x27478.c) | `FUN_00027478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027028，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x274a4](0x274a4.c) | `FUN_000274a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027028、strlen、FUN\_0001daa4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2757c](0x2757c.c) | `sqlite3_value_free` | 实现 sqlite3\_value\_free：清理、释放相关资源或注销对象；调用 FUN\_00026f04、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27580](0x27580.c) | `FUN_00027580` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_value\_free、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x275a8](0x275a8.c) | `sqlite3_clear_bindings` | 实现 sqlite3\_clear\_bindings：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、FUN\_00026f04、sqlite3\_mutex\_leave，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27624](0x27624.c) | `FUN_00027624` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27658](0x27658.c) | `sqlite3_result_zeroblob` | 将调用转交给 FUN\_00027624。 | 已注释 | — |
| [0x2765c](0x2765c.c) | `sqlite3_result_zeroblob64` | 实现 sqlite3\_result\_zeroblob64：处理相关业务逻辑；调用 FUN\_00027624，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27680](0x27680.c) | `FUN_00027680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f04、FUN\_0001d5c0，操作全局量 DAT\_0009932c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2770c](0x2770c.c) | `FUN_0002770c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026f04，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27768](0x27768.c) | `FUN_00027768` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、FUN\_0002770c、sqlite3\_mutex\_leave，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x277a8](0x277a8.c) | `sqlite3_transfer_bindings` | 实现 sqlite3\_transfer\_bindings：处理相关业务逻辑；调用 FUN\_00027768，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x277f0](0x277f0.c) | `FUN_000277f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98、FUN\_0001dd58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27830](0x27830.c) | `FUN_00027830` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000277f0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27860](0x27860.c) | `FUN_00027860` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00027830、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x278a8](0x278a8.c) | `FUN_000278a8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、FUN\_000277f0，操作全局量 DAT\_00085430，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x278f4](0x278f4.c) | `sqlite3_column_double` | 实现 sqlite3\_column\_double：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_double、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27914](0x27914.c) | `sqlite3_column_int` | 实现 sqlite3\_column\_int：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_int、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2792c](0x2792c.c) | `sqlite3_column_int64` | 实现 sqlite3\_column\_int64：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_int64、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27948](0x27948.c) | `sqlite3_column_value` | 实现 sqlite3\_column\_value：处理相关业务逻辑；调用 FUN\_000278a8、FUN\_00027860，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2796c](0x2796c.c) | `sqlite3_column_type` | 实现 sqlite3\_column\_type：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_type、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27984](0x27984.c) | `FUN_00027984` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x279d8](0x279d8.c) | `sqlite3_result_double` | 将调用转交给 FUN\_00027984。 | 已注释 | — |
| [0x279dc](0x279dc.c) | `FUN_000279dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a00](0x27a00.c) | `sqlite3_result_int` | 实现 sqlite3\_result\_int：处理相关业务逻辑；调用 FUN\_000279dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a28](0x27a28.c) | `FUN_00027a28` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、sqlite3\_total\_changes、sqlite3\_result\_int。 | 已确认（静态）、重点复核 | — |
| [0x27a40](0x27a40.c) | `FUN_00027a40` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、sqlite3\_changes、sqlite3\_result\_int。 | 已确认（静态）、重点复核 | — |
| [0x27a58](0x27a58.c) | `sqlite3_result_int64` | 实现 sqlite3\_result\_int64：处理相关业务逻辑；调用 FUN\_000279dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a78](0x27a78.c) | `FUN_00027a78` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、sqlite3\_last\_insert\_rowid、sqlite3\_result\_int64。 | 已确认（静态）、重点复核 | — |
| [0x27a94](0x27a94.c) | `sqlite3_result_null` | 实现 sqlite3\_result\_null：处理相关业务逻辑；调用 FUN\_00026e98，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27aac](0x27aac.c) | `sqlite3_result_error_nomem` | 实现 sqlite3\_result\_error\_nomem：输出日志或调试信息；调用 FUN\_00026e98、FUN\_0001d574，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27aec](0x27aec.c) | `FUN_00027aec` | 按值对象 +8 的掩码决定是否清理所持资源，再把标记半字重设为 4 并返回原地址。 | 已确认（静态）、重点复核 | — |
| [0x27b10](0x27b10.c) | `FUN_00027b10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98、FUN\_00027b28。 | 已确认（静态）、重点复核 | — |
| [0x27b28](0x27b28.c) | `FUN_00027b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027b10，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b68](0x27b68.c) | `FUN_00027b68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025aec、FUN\_0001d5c0、strlen、memcpy、memset，操作全局量 LAB\_00027bb4、LAB\_00027c5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27d90](0x27d90.c) | `FUN_00027d90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0001cfe0、FUN\_00027b68、FUN\_0001d7d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e74](0x27e74.c) | `FUN_00027e74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_00027d90、FUN\_00027fc4、FUN\_00027b68、FUN\_0001d698，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27fc4](0x27fc4.c) | `FUN_00027fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0001d7d8、FUN\_00027d90、FUN\_00027e74、FUN\_00027b68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x280d4](0x280d4.c) | `FUN_000280d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027b68、FUN\_00025c58、FUN\_000281a8、FUN\_00028170，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28170](0x28170.c) | `FUN_00028170` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000280d4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x281a8](0x281a8.c) | `FUN_000281a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028170、FUN\_000280d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28264](0x28264.c) | `FUN_00028264` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020150、FUN\_00027b68、FUN\_000280d4、FUN\_00026098，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x282f4](0x282f4.c) | `FUN_000282f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027b68、SBORROW4、FUN\_000200bc、FUN\_000265fc、FUN\_00025c58，操作全局量 LAB\_000186e4\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x283d4](0x283d4.c) | `sqlite3_memory_alarm` | 直接返回常量 0。 | 已注释 | — |
| [0x283d8](0x283d8.c) | `sqlite3_os_end` | 直接返回常量 0。 | 已注释 | — |
| [0x283dc](0x283dc.c) | `sqlite3_enable_load_extension` | 实现 sqlite3\_enable\_load\_extension：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28404](0x28404.c) | `sqlite3_config` | 实现 sqlite3\_config：处理相关业务逻辑；调用 FUN\_00031f9c、SBORROW4，操作全局量 DAT\_000993dc、DAT\_000992fc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2869c](0x2869c.c) | `sqlite3_initialize` | 实现 sqlite3\_initialize：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001b804、sqlite3\_mutex\_enter、sqlite3\_config、sqlite3\_mutex\_leave、memset，操作全局量 DAT\_000993dc、DAT\_000992fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28a4c](0x28a4c.c) | `sqlite3_vfs_find` | 实现 sqlite3\_vfs\_find：查询、读取或获取所需数据；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、strcmp、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28a9c](0x28a9c.c) | `sqlite3_sleep` | 实现 sqlite3\_sleep：执行同步、等待或加解锁操作；调用 sqlite3\_vfs\_find，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ac8](0x28ac8.c) | `sqlite3_vfs_register` | 实现 sqlite3\_vfs\_register：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、FUN\_00016c90、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b30](0x28b30.c) | `sqlite3_os_init` | 实现 sqlite3\_os\_init：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_vfs\_register，操作全局量 DAT\_00099e38、DAT\_00099e90，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28b68](0x28b68.c) | `sqlite3_mutex_alloc` | 实现 sqlite3\_mutex\_alloc：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、FUN\_0001b804，操作全局量 DAT\_00099348，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00028b82） 按原厂 ELF（Thumb）反汇编至警告点：0x28b82: 0x18b80 ldr r3, \[r3, #0x50\]；0x18b82 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x28b94](0x28b94.c) | `sqlite3_malloc` | 实现 sqlite3\_malloc：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、FUN\_0001c430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28bbc](0x28bbc.c) | `FUN_00028bbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、memcpy、memset、sqlite3\_free，操作全局量 LAB\_00028d36，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00028d90） 按原厂 ELF（Thumb）反汇编至警告点：0x28d90: 0x18d86 ldr r3, \[r3, #0xc\]；0x18d90 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x28d94](0x28d94.c) | `FUN_00028d94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memset、memcpy，操作全局量 LAB\_00028e4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28e5c](0x28e5c.c) | `FUN_00028e5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、FUN\_0001a228、VectorSub、FUN\_0001a26c、FUN\_00021b08，操作全局量 LAB\_00028f32、LAB\_00028f20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28fb0](0x28fb0.c) | `FUN_00028fb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_0001a228、FUN\_0001a26c、FUN\_00019e70、sqlite3\_malloc，操作全局量 LAB\_0002906e、LAB\_000290ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29214](0x29214.c) | `FUN_00029214` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、sqlite3\_free、FUN\_00021d90、FUN\_00019a6c、memcpy，操作全局量 LAB\_00029256、LAB\_00029428，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2963c](0x2963c.c) | `FUN_0002963c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29654](0x29654.c) | `FUN_00029654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002963c、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x296f0](0x296f0.c) | `FUN_000296f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021e48、FUN\_00029654、FUN\_0002963c、sqlite3\_free、memcpy，操作全局量 LAB\_00029734、LAB\_0002975a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29898](0x29898.c) | `FUN_00029898` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、sqlite3\_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29a98](0x29a98.c) | `FUN_00029a98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29ad0](0x29ad0.c) | `FUN_00029ad0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29af8](0x29af8.c) | `sqlite3_malloc64` | 实现 sqlite3\_malloc64：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、FUN\_0001c430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29b14](0x29b14.c) | `sqlite3_realloc` | 实现 sqlite3\_realloc：处理相关业务逻辑；调用 sqlite3\_initialize、FUN\_0001d348，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29b34](0x29b34.c) | `FUN_00029b34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、sqlite3\_realloc、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29be0](0x29be0.c) | `FUN_00029be0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029b34，操作全局量 LAB\_00029c10、LAB\_00029c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29ccc](0x29ccc.c) | `FUN_00029ccc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021ea8、FUN\_00029be0、FUN\_000296f0、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29d5c](0x29d5c.c) | `FUN_00029d5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001a4d0、FUN\_00029ccc，操作全局量 LAB\_00029dae、LAB\_00029dd8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29e7c](0x29e7c.c) | `FUN_00029e7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、sqlite3\_realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29ed8](0x29ed8.c) | `FUN_00029ed8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29ef8](0x29ef8.c) | `FUN_00029ef8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019b18、FUN\_00029ed8、memcpy，操作全局量 LAB\_00029faa、LAB\_00029f42，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a008](0x2a008.c) | `FUN_0002a008` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00029ef8、FUN\_00019a6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a050](0x2a050.c) | `FUN_0002a050` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029ed8、memcpy，操作全局量 LAB\_0002a0a8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a1d0](0x2a1d0.c) | `FUN_0002a1d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00029ed8、FUN\_0002a008、memcmp、FUN\_0002a050、FUN\_00029ef8，操作全局量 LAB\_0002a2a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a34c](0x2a34c.c) | `FUN_0002a34c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00022358、sqlite3\_realloc、FUN\_00022390、FUN\_0001a8e8，使用字符串 "fstat"，并访问全局量 LAB\_0002a378，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a698](0x2a698.c) | `FUN_0002a698` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000222b8、FUN\_00022390、sqlite3\_realloc，使用字符串 "fstat"，并访问全局量 LAB\_0002a75e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a8a0](0x2a8a0.c) | `FUN_0002a8a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、strlen、memcmp、FUN\_0002a698、sqlite3\_free，使用字符串 "remove\_diacritics=1"，并访问全局量 LAB\_0002a916，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a9b4](0x2a9b4.c) | `FUN_0002a9b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a9e4](0x2a9e4.c) | `FUN_0002a9e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc，操作全局量 LAB\_0002aa04、LAB\_0002aa58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ab08](0x2ab08.c) | `FUN_0002ab08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc、FUN\_0001a600、FUN\_00021ef0、FUN\_00021f74、FUN\_0002203c，使用字符串 "sess"，并访问全局量 LAB\_0002ab2e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2b660](0x2b660.c) | `FUN_0002b660` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memcpy、sqlite3\_realloc，操作全局量 LAB\_0002b760，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b898](0x2b898.c) | `sqlite3_realloc64` | 实现 sqlite3\_realloc64：处理相关业务逻辑；调用 sqlite3\_initialize、FUN\_0001d348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b920](0x2b920.c) | `FUN_0002b920` | 调整数据库分配块容量，普通块交给 sqlite3\_realloc64，连接内存池的块则重新分配并复制。 | 已确认（静态）、重点复核 | — |
| [0x2b960](0x2b960.c) | `FUN_0002b960` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b920、FUN\_0001cfe0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b980](0x2b980.c) | `FUN_0002b980` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cfe0、FUN\_0001d63c、FUN\_0002b960、FUN\_00026e98、memcpy，操作全局量 LAB\_0002b9cc、LAB\_0002ba12，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ba58](0x2ba58.c) | `FUN_0002ba58` | 将调用转交给 FUN\_0002b980。 | 已注释 | — |
| [0x2bab4](0x2bab4.c) | `sqlite3_aggregate_context` | 实现 sqlite3\_aggregate\_context：处理相关业务逻辑；调用 FUN\_00026e98、FUN\_0002ba58、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc4c](0x2bc4c.c) | `FUN_0002bc4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b980、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bc8c](0x2bc8c.c) | `FUN_0002bc8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc4c、FUN\_0002b980，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bce4](0x2bce4.c) | `FUN_0002bce4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00026e98、FUN\_0002ba58、memcpy、strlen、FUN\_00026f04，操作全局量 LAB\_0002be20、LAB\_0002bda0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2bf50](0x2bf50.c) | `FUN_0002bf50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000277f0、FUN\_0001d698、FUN\_0002bce4，操作全局量 DAT\_0009a248、LAB\_0002bf88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bfe8](0x2bfe8.c) | `sqlite3_result_error` | 实现 sqlite3\_result\_error：输出日志或调试信息；调用 FUN\_0002bce4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c004](0x2c004.c) | `FUN_0002c004` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c320、VectorSignedToFloat、FUN\_0001bfac、FUN\_0007dbd8、localtime\_r，使用字符串 "local time unavailable"，并访问全局量 DAT\_00099404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c200](0x2c200.c) | `sqlite3_result_error16` | 实现 sqlite3\_result\_error16：输出日志或调试信息；调用 FUN\_0002bce4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c21c](0x2c21c.c) | `sqlite3_result_error_code` | 实现 sqlite3\_result\_error\_code：输出日志或调试信息；调用 FUN\_00021a14、FUN\_0002bce4，使用字符串 "abort due to ROLLBACK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c25c](0x2c25c.c) | `FUN_0002c25c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_int64、sqlite3\_result\_zeroblob64、sqlite3\_result\_error\_code，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c28c](0x2c28c.c) | `sqlite3_result_error_toobig` | 实现 sqlite3\_result\_error\_toobig：输出日志或调试信息；调用 FUN\_0002bce4，使用字符串 "string or blob too big"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c2d0](0x2c2d0.c) | `FUN_0002c2d0` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、SBORROW4、sqlite3\_result\_error\_toobig、FUN\_0001c430、sqlite3\_result\_error\_nomem，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c30c](0x2c30c.c) | `FUN_0002c30c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bce4、sqlite3\_result\_error\_toobig，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c330](0x2c330.c) | `sqlite3_result_blob` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c344](0x2c344.c) | `FUN_0002c344` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_int、sqlite3\_context\_db\_handle、FUN\_0001d698、sqlite3\_result\_error\_nomem、sqlite3\_result\_blob，操作全局量 LAB\_0001d204\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c3b0](0x2c3b0.c) | `sqlite3_result_text` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c3c4](0x2c3c4.c) | `FUN_0002c3c4` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_sourceid、sqlite3\_result\_text。 | 已确认（静态）、重点复核 | — |
| [0x2c3e0](0x2c3e0.c) | `FUN_0002c3e0` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_type、sqlite3\_result\_text，使用字符串 "integer"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2c438](0x2c438.c) | `FUN_0002c438` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_libversion、sqlite3\_result\_text。 | 已确认（静态）、重点复核 | — |
| [0x2c454](0x2c454.c) | `FUN_0002c454` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_int、sqlite3\_compileoption\_get、sqlite3\_result\_text。 | 已确认（静态）、重点复核 | — |
| [0x2c474](0x2c474.c) | `FUN_0002c474` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_result\_text、sqlite3\_result\_int、sqlite3\_result\_int64，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c4e8](0x2c4e8.c) | `FUN_0002c4e8` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_result\_text、sqlite3\_result\_int，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c588](0x2c588.c) | `sqlite3_result_text16` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c59c](0x2c59c.c) | `sqlite3_result_text16le` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c5a0](0x2c5a0.c) | `sqlite3_result_text16be` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c5b4](0x2c5b4.c) | `sqlite3_result_blob64` | 实现 sqlite3\_result\_blob64：处理相关业务逻辑；调用 FUN\_0002c30c、sqlite3\_result\_error\_toobig，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c5d4](0x2c5d4.c) | `sqlite3_result_text64` | 实现 sqlite3\_result\_text64：处理相关业务逻辑；调用 FUN\_0002c30c、sqlite3\_result\_error\_toobig，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c600](0x2c600.c) | `FUN_0002c600` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc64、sqlite3\_result\_error\_nomem、sqlite3\_value\_int64、sqlite3\_result\_text64，操作全局量 LAB\_0002c670、LAB\_0002c68c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c720](0x2c720.c) | `FUN_0002c720` | 将调用转交给 FUN\_0002bce4。 | 已注释 | — |
| [0x2c744](0x2c744.c) | `FUN_0002c744` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026fa0、FUN\_0002c720，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c77c](0x2c77c.c) | `FUN_0002c77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bc8c、FUN\_0001d63c、FUN\_00026f04，使用字符串 "fstat"，并访问全局量 LAB\_0002c790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cbc0](0x2cbc0.c) | `FUN_0002cbc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002bce4、FUN\_0002c77c、FUN\_00026f04，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cc28](0x2cc28.c) | `sqlite3_value_dup` | 实现 sqlite3\_value\_dup：处理相关业务逻辑；调用 sqlite3\_malloc、FUN\_0002bc8c、FUN\_00027000，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cc98](0x2cc98.c) | `FUN_0002cc98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_user\_data、sqlite3\_malloc、sqlite3\_result\_error\_nomem、sqlite3\_value\_dup、sqlite3\_value\_double，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cd5c](0x2cd5c.c) | `FUN_0002cd5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026e98、FUN\_0002bc8c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cdb0](0x2cdb0.c) | `sqlite3_result_value` | 将调用转交给 FUN\_0002cd5c。 | 已注释 | — |
| [0x2cdf4](0x2cdf4.c) | `FUN_0002cdf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b980，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ce20](0x2ce20.c) | `FUN_0002ce20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b960、FUN\_0001d574，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ceb4](0x2ceb4.c) | `FUN_0002ceb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b960，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2cee4](0x2cee4.c) | `FUN_0002cee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b920，操作全局量 DAT\_0009932c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cf84](0x2cf84.c) | `FUN_0002cf84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cee4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cfcc](0x2cfcc.c) | `FUN_0002cfcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d9e4、FUN\_0002cf84，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d008](0x2d008.c) | `FUN_0002d008` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d02c](0x2d02c.c) | `FUN_0002d02c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d058](0x2d058.c) | `FUN_0002d058` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d02c、FUN\_0002c744、FUN\_0002cf84。 | 已确认（静态）、重点复核 | — |
| [0x2d088](0x2d088.c) | `FUN_0002d088` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d0f4](0x2d0f4.c) | `FUN_0002d0f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c430、FUN\_0001d574、strlen、FUN\_000274a4、FUN\_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d1c4](0x2d1c4.c) | `FUN_0002d1c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d228](0x2d228.c) | `FUN_0002d228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4、FUN\_000187f8，操作全局量 LAB\_0002d264、LAB\_0002d25c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d29c](0x2d29c.c) | `FUN_0002d29c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d2f4](0x2d2f4.c) | `FUN_0002d2f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d3a0](0x2d3a0.c) | `FUN_0002d3a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84，操作全局量 DAT\_0009a10c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d41c](0x2d41c.c) | `FUN_0002d41c` | 将调用转交给 FUN\_0002cf84。 | 已注释 | — |
| [0x2d43c](0x2d43c.c) | `FUN_0002d43c` | 将调用转交给 FUN\_0002cf84。 | 已注释 | — |
| [0x2d454](0x2d454.c) | `FUN_0002d454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000187f8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d47c](0x2d47c.c) | `FUN_0002d47c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ceb4、FUN\_0002cf84、FUN\_000274a4、FUN\_0002d43c、FUN\_0002d454，操作全局量 DAT\_0009a104、LAB\_0002d704，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d750](0x2d750.c) | `FUN_0002d750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d008、FUN\_0002cf84、FUN\_000207bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d7cc](0x2d7cc.c) | `FUN_0002d7cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000194b0、software\_udf、FUN\_00025ebc，操作全局量 LAB\_0002d98a、LAB\_0002d8ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2dcc0](0x2dcc0.c) | `FUN_0002dcc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_0002d0f4、FUN\_000187f8、FUN\_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2de48](0x2de48.c) | `FUN_0002de48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0002cf84、FUN\_000274a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2de90](0x2de90.c) | `FUN_0002de90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002de48、FUN\_0002c744、FUN\_0002cf84。 | 已确认（静态）、重点复核 | — |
| [0x2decc](0x2decc.c) | `FUN_0002decc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_00016e70、FUN\_0002de48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2df1c](0x2df1c.c) | `FUN_0002df1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cee4，操作全局量 DAT\_00084640，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2dfc4](0x2dfc4.c) | `FUN_0002dfc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002b920、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e008](0x2e008.c) | `FUN_0002e008` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001daa4、FUN\_0002dfc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e03c](0x2e03c.c) | `FUN_0002e03c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b920、memcpy、memset，操作全局量 DAT\_0009932c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e128](0x2e128.c) | `FUN_0002e128` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0002e03c、FUN\_0001dacc、FUN\_00025b50，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e1ac](0x2e1ac.c) | `FUN_0002e1ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e128、FUN\_0001d7d8、FUN\_00020c88，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e218](0x2e218.c) | `FUN_0002e218` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002b920、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e27c](0x2e27c.c) | `FUN_0002e27c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944、FUN\_0002e218、FUN\_0001e6b4，操作全局量 LAB\_0002e340、LAB\_0002e3a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e430](0x2e430.c) | `FUN_0002e430` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d698、FUN\_0002e218、FUN\_000208a8、FUN\_0001dacc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e494](0x2e494.c) | `FUN_0002e494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_00025c58、FUN\_00025ccc、FUN\_0002b920，操作全局量 LAB\_0002e502，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e528](0x2e528.c) | `FUN_0002e528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027b68、FUN\_0002e494，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e568](0x2e568.c) | `FUN_0002e568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_0002e494、FUN\_00023f40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e5c4](0x2e5c4.c) | `FUN_0002e5c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_0001dae8、FUN\_0002e494、FUN\_0001d698、FUN\_00025be8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e67c](0x2e67c.c) | `FUN_0002e67c` | 每满五项扩充一次四字节元素数组，清空新增的 20 字节，分配失败返回 7。 | 已确认（静态）、重点复核 | — |
| [0x2e6dc](0x2e6dc.c) | `FUN_0002e6dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、FUN\_0001d034、sqlite3\_realloc64、FUN\_0002b920，操作全局量 DAT\_0009932c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e7fc](0x2e7fc.c) | `FUN_0002e7fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_0002e6dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e81c](0x2e81c.c) | `FUN_0002e81c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0002e7fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e83c](0x2e83c.c) | `FUN_0002e83c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e7fc、FUN\_0002e81c，使用字符串 "AND"，并访问全局量 LAB\_0002e85a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e964](0x2e964.c) | `FUN_0002e964` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_0002e6dc，操作全局量 LAB\_0002e99e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e9c0](0x2e9c0.c) | `FUN_0002e9c0` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_0002e7fc、FUN\_0001f97c、sqlite3\_value\_double、NAN，使用字符串 "0123456789ABCDEF0123456789abcdef"，并访问全局量 DAT\_0007eb8c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2f980](0x2f980.c) | `sqlite3_vsnprintf` | 实现 sqlite3\_vsnprintf：处理相关业务逻辑；调用 FUN\_0002e9c0、FUN\_0001d784，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f9b8](0x2f9b8.c) | `sqlite3_snprintf` | 将调用转交给 sqlite3\_vsnprintf。 | 已注释 | — |
| [0x2f9d4](0x2f9d4.c) | `FUN_0002f9d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00017a50、dlerror、sqlite3\_snprintf、FUN\_00017a6c，使用字符串 "%s"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fa00](0x2fa00.c) | `FUN_0002fa00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002ba58、sqlite3\_snprintf、strlen、FUN\_0002c77c，使用字符串 "%!.15g"，并访问全局量 DAT\_0007eb98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2faac](0x2faac.c) | `FUN_0002faac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002fa00、FUN\_0002c77c、FUN\_0002bc8c、FUN\_0002cdf4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb54](0x2fb54.c) | `sqlite3_value_bytes` | 实现 sqlite3\_value\_bytes：处理相关业务逻辑；调用 FUN\_0002faac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb58](0x2fb58.c) | `sqlite3_column_bytes` | 实现 sqlite3\_column\_bytes：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_bytes、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb70](0x2fb70.c) | `sqlite3_value_bytes16` | 实现 sqlite3\_value\_bytes16：处理相关业务逻辑；调用 FUN\_0002faac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb74](0x2fb74.c) | `sqlite3_column_bytes16` | 实现 sqlite3\_column\_bytes16：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_bytes16、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fb8c](0x2fb8c.c) | `FUN_0002fb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002faac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fbac](0x2fbac.c) | `sqlite3_value_text` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x2fbb0](0x2fbb0.c) | `FUN_0002fbb0` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_text，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fbcc](0x2fbcc.c) | `sqlite3_value_blob` | 实现 sqlite3\_value\_blob：处理相关业务逻辑；调用 sqlite3\_value\_text、FUN\_0002bc4c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc08](0x2fc08.c) | `FUN_0002fc08` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_blob、sqlite3\_value\_int，操作全局量 LAB\_0002fc5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2fc80](0x2fc80.c) | `sqlite3_column_blob` | 实现 sqlite3\_column\_blob：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_blob、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fc98](0x2fc98.c) | `FUN_0002fc98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_value\_blob、sqlite3\_value\_bytes、FUN\_0002c2d0、sqlite3\_result\_text，操作全局量 DAT\_00085894，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2fe84](0x2fe84.c) | `sqlite3_column_text` | 实现 sqlite3\_column\_text：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_text、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fe9c](0x2fe9c.c) | `FUN_0002fe9c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_column\_text、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ff80](0x2ff80.c) | `FUN_0002ff80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c340、sqlite3\_value\_type、sqlite3\_value\_double、sqlite3\_value\_text、FUN\_0001b8d8，使用字符串 "40f-21a-21d"，并访问全局量 DAT\_000841c0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x30928](0x30928.c) | `FUN_00030928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ff80、FUN\_0001bfac、FUN\_0007db7c、sqlite3\_result\_double，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30dbc](0x30dbc.c) | `FUN_00030dbc` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_type、sqlite3\_value\_bytes、sqlite3\_value\_blob、sqlite3\_value\_text、memcmp，操作全局量 LAB\_00030e66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30e84](0x30e84.c) | `FUN_00030e84` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_type、sqlite3\_value\_text、sqlite3\_result\_null、sqlite3\_value\_bytes、sqlite3\_result\_int，操作全局量 LAB\_00016584、LAB\_000165e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30f10](0x30f10.c) | `FUN_00030f10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_value\_type、sqlite3\_value\_text、sqlite3\_value\_bytes、FUN\_0002c2d0、sqlite3\_user\_data，操作全局量 PTR\_s\_\_0007fff0\_8\_00098314、UNK\_000858a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x310f0](0x310f0.c) | `FUN_000310f0` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_text、sqlite3\_compileoption\_used、sqlite3\_result\_int，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31110](0x31110.c) | `FUN_00031110` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cbc0、sqlite3\_value\_text、sqlite3\_value\_bytes、sqlite3\_malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3117c](0x3117c.c) | `sqlite3_value_text16` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x31184](0x31184.c) | `sqlite3_value_text16le` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x31188](0x31188.c) | `sqlite3_column_text16` | 实现 sqlite3\_column\_text16：处理相关业务逻辑；调用 FUN\_000278a8、sqlite3\_value\_text16、FUN\_00027860，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x311a0](0x311a0.c) | `sqlite3_value_text16be` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x311a8](0x311a8.c) | `FUN_000311a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00027b28、FUN\_0002fb8c、FUN\_00026f04，操作全局量 LAB\_00031294、LAB\_00031236，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x312a8](0x312a8.c) | `FUN_000312a8` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0001fda0、FUN\_000311a8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x313c8](0x313c8.c) | `FUN_000313c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000312a8、sqlite3\_result\_value，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x313f8](0x313f8.c) | `FUN_000313f8` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_aggregate\_context、sqlite3\_value\_type、sqlite3\_context\_db\_handle、FUN\_0002cd5c、sqlite3\_user\_data，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31480](0x31480.c) | `FUN_00031480` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_user\_data、sqlite3\_value\_type、FUN\_000312a8、sqlite3\_result\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31504](0x31504.c) | `FUN_00031504` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025638、FUN\_0002fa00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31534](0x31534.c) | `FUN_00031534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031504、FUN\_0001f9e8、FUN\_0001f8d8、FUN\_0001f998，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x315d8](0x315d8.c) | `FUN_000315d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_blob、FUN\_0001c53c、sqlite3\_result\_error\_nomem、sqlite3\_snprintf、strlen，操作全局量 DAT\_0007ec90、DAT\_0007ec98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x316ac](0x316ac.c) | `FUN_000316ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_text、FUN\_0002ff80、sqlite3\_context\_db\_handle、sqlite3\_result\_error\_toobig、FUN\_0001d5c0，使用字符串 "%.16g"，并访问全局量 LAB\_000318c2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x31c50](0x31c50.c) | `FUN_00031c50` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002ff80、FUN\_0001c320、sqlite3\_snprintf、sqlite3\_result\_text，使用字符串 "%04d-%02d-%02d %02d:%02d:%02d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31cb4](0x31cb4.c) | `FUN_00031cb4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002ff80、FUN\_0001c268、sqlite3\_snprintf、sqlite3\_result\_text，使用字符串 "%02d:%02d:%02d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31d10](0x31d10.c) | `FUN_00031d10` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002ff80、FUN\_0001c138、sqlite3\_snprintf、sqlite3\_result\_text，使用字符串 "%04d-%02d-%02d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31d64](0x31d64.c) | `FUN_00031d64` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_type、sqlite3\_result\_value、sqlite3\_value\_double、sqlite3\_snprintf、FUN\_00016e70，使用字符串 "%!.15g"，并访问全局量 DAT\_00085894，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x31f44](0x31f44.c) | `sqlite3_log` | 实现 sqlite3\_log：输出日志或调试信息；调用 FUN\_0002e9c0、FUN\_0001d784，操作全局量 DAT\_000993f8、DAT\_000993fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31f9c](0x31f9c.c) | `FUN_00031f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_sourceid、sqlite3\_log，使用字符串 "%s at line %d of \[%.10s\]"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31fc8](0x31fc8.c) | `sqlite3_status64` | 实现 sqlite3\_status64：处理相关业务逻辑；调用 FUN\_00031f9c、sqlite3\_mutex\_enter、sqlite3\_mutex\_leave，操作全局量 DAT\_000858a8、DAT\_0009a1d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3204c](0x3204c.c) | `sqlite3_status` | 实现 sqlite3\_status：处理相关业务逻辑；调用 sqlite3\_status64，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32078](0x32078.c) | `sqlite3_memory_used` | 实现 sqlite3\_memory\_used：处理相关业务逻辑；调用 sqlite3\_status64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32094](0x32094.c) | `sqlite3_memory_highwater` | 实现 sqlite3\_memory\_highwater：处理相关业务逻辑；调用 sqlite3\_status64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x320b0](0x320b0.c) | `FUN_000320b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_mutex\_enter、strlen、FUN\_00017998、FUN\_0001d5c0、memcpy，操作全局量 LAB\_000321a4、LAB\_0003211c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x321b4](0x321b4.c) | `sqlite3_create_module` | 将调用转交给 FUN\_000320b0，不传入参数。 | 已注释 | — |
| [0x321c4](0x321c4.c) | `sqlite3_create_module_v2` | 实现 sqlite3\_create\_module\_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、strlen、FUN\_00017998、FUN\_0001d5c0、memcpy，操作全局量 LAB\_000321a4、LAB\_0003211c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x321c8](0x321c8.c) | `sqlite3_vtab_config` | 实现 sqlite3\_vtab\_config：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_00031f9c、FUN\_000277f0、sqlite3\_mutex\_leave，操作全局量 LAB\_000321f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32234](0x32234.c) | `FUN_00032234` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_sourceid、sqlite3\_log，使用字符串 "%s at line %d of \[%.10s\]"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32260](0x32260.c) | `FUN_00032260` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_sourceid、sqlite3\_log，使用字符串 "%s at line %d of \[%.10s\]"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3228c](0x3228c.c) | `FUN_0003228c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260，操作全局量 LAB\_000180a0\_1、DAT\_00018179，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3231c](0x3231c.c) | `FUN_0003231c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0003228c，操作全局量 DAT\_0000000c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x323ac](0x323ac.c) | `FUN_000323ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003228c、FUN\_00032260、SBORROW4，操作全局量 LAB\_000324b4、LAB\_000324c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32570](0x32570.c) | `FUN_00032570` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260、FUN\_0001f48c、FUN\_0001ead0、FUN\_0001f4c8，操作全局量 LAB\_000325e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x326a8](0x326a8.c) | `FUN_000326a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00032260，操作全局量 LAB\_000327f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32840](0x32840.c) | `FUN_00032840` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000326a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3290c](0x3290c.c) | `FUN_0003290c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032260、FUN\_000326a8、memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x329d0](0x329d0.c) | `FUN_000329d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260，操作全局量 LAB\_00032a3a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32aa0](0x32aa0.c) | `FUN_00032aa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00018350、FUN\_000329d0、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32b48](0x32b48.c) | `FUN_00032b48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032260、memcpy、memset，操作全局量 LAB\_00032c30、LAB\_00032b88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32c94](0x32c94.c) | `FUN_00032c94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00032260，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32d88](0x32d88.c) | `FUN_00032d88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e318、FUN\_00032260、FUN\_0001b220、FUN\_0001fda0、SBORROW4，使用字符串 "\_\_"，并访问全局量 LAB\_00033048，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x33188](0x33188.c) | `FUN_00033188` | 将调用转交给 FUN\_00032d88，不传入参数。 | 已注释 | — |
| [0x3318c](0x3318c.c) | `FUN_0003318c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024064、FUN\_00032d88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33288](0x33288.c) | `FUN_00033288` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024064、FUN\_00032d88，操作全局量 LAB\_000332dc、DAT\_00085934，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x333a8](0x333a8.c) | `FUN_000333a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e318、memcmp、FUN\_00024064、FUN\_00032d88，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33474](0x33474.c) | `FUN_00033474` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e318、FUN\_00032260、memcmp、FUN\_00032d88，使用字符串 "e3\_release\_memory"，并访问全局量 LAB\_000334ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33514](0x33514.c) | `FUN_00033514` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、sqlite3\_log，使用字符串 "attempt to open "%s" as file descriptor %d"，并访问全局量 DAT\_00099544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x335c4](0x335c4.c) | `FUN_000335c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_errno\_location、memset、strerror\_r、sqlite3\_log、s，使用字符串 "os\_unix.c:%d: (%d) %s(%s) - %s"，并访问全局量 DAT\_00082190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3361c](0x3361c.c) | `FUN_0003361c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_snprintf、strlen、FUN\_00033514、FUN\_00032234、FUN\_000335c4，使用字符串 "%s"，并访问全局量 LAB\_00033652，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3369c](0x3369c.c) | `FUN_0003369c` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_000335c4，使用字符串 "mmap"，并访问全局量 DAT\_00099580，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x337d0](0x337d0.c) | `FUN_000337d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003369c、CARRY4、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33834](0x33834.c) | `FUN_00033834` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000335c4，使用字符串 "close"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3384c](0x3384c.c) | `FUN_0003384c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_mutex\_free、sqlite3\_free、FUN\_00033834，操作全局量 DAT\_00099670、DAT\_00099658，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33970](0x33970.c) | `FUN_00033970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033834、sqlite3\_free、memset，操作全局量 DAT\_00099658、DAT\_00099550，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x339f0](0x339f0.c) | `FUN_000339f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getpid、FUN\_00033514、time、\_\_errno\_location，使用字符串 "/dev/urandom"，并访问全局量 DAT\_0009a370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33a84](0x33a84.c) | `FUN_00033a84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00033834、sqlite3\_free，操作全局量 DAT\_00099550，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33ac8](0x33ac8.c) | `FUN_00033ac8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a50、FUN\_0001e908、\_\_errno\_location、FUN\_00017a6c、FUN\_00033a84，操作全局量 DAT\_00099410，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33ad2](0x33ad2.c) | `FUN_00033ad2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017a50、FUN\_0001e908、\_\_errno\_location、FUN\_00017a6c、FUN\_00033a84，操作全局量 DAT\_00099410，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33bf0](0x33bf0.c) | `FUN_00033bf0` | 内部函数：作为内部辅助例程执行数据处理；调用 fdatasync、\_\_errno\_location、FUN\_000335c4、FUN\_00033834，使用字符串 "full\_fsync"，并访问全局量 DAT\_00099610，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33c6c](0x33c6c.c) | `FUN_00033c6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、CARRY4、FUN\_0001b9a8、\_\_errno\_location、FUN\_000335c4，使用字符串 "ftruncate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33ce8](0x33ce8.c) | `FUN_00033ce8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_malloc、sqlite3\_free、FUN\_00032234、FUN\_000335c4、strlen，使用字符串 "readlink"，并访问全局量 DAT\_00099688，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33f88](0x33f88.c) | `FUN_00033f88` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_000335c4、fdatasync、FUN\_00033834，使用字符串 "unlink"，并访问全局量 DAT\_00099604，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3451c](0x3451c.c) | `FUN_0003451c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_log、FUN\_0001e8cc，使用字符串 "cannot fstat db file %s"，并访问全局量 DAT\_00099580，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34624](0x34624.c) | `FUN_00034624` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、sqlite3\_log，使用字符串 "cannot limit WAL size: %s"，并访问全局量 DAT\_0009a248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x346c4](0x346c4.c) | `FUN_000346c4` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_log，使用字符串 "API call with %s database connection pointer"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x346e0](0x346e0.c) | `sqlite3_errcode` | 实现 sqlite3\_errcode：处理相关业务逻辑；调用 FUN\_000346c4、FUN\_00031f9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34748](0x34748.c) | `sqlite3_extended_errcode` | 实现 sqlite3\_extended\_errcode：处理相关业务逻辑；调用 FUN\_000346c4、FUN\_00031f9c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x347ac](0x347ac.c) | `sqlite3_errmsg` | 实现 sqlite3\_errmsg：处理相关业务逻辑；调用 FUN\_000346c4、sqlite3\_mutex\_enter、sqlite3\_value\_text、FUN\_00021a14、sqlite3\_mutex\_leave，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34864](0x34864.c) | `FUN_00034864` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_log、FUN\_000346c4，使用字符串 "API call with %s database connection pointer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x348d4](0x348d4.c) | `FUN_000348d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、sqlite3\_log，使用字符串 "failed memory resize %u to %u bytes"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34964](0x34964.c) | `FUN_00034964` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_log，使用字符串 "API called with NULL prepared statement"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34994](0x34994.c) | `FUN_00034994` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00034964、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_000277f0、sqlite3\_mutex\_leave，使用字符串 "ntrol"，并访问全局量 LAB\_00034a1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34a90](0x34a90.c) | `FUN_00034a90` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00034994、FUN\_0002bce4、FUN\_0002c77c、FUN\_000277f0、sqlite3\_mutex\_leave，操作全局量 LAB\_00034b44、LAB\_00034ae6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34b80](0x34b80.c) | `sqlite3_bind_blob` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34b94](0x34b94.c) | `sqlite3_bind_blob64` | 实现 sqlite3\_bind\_blob64：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034a90，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34bc8](0x34bc8.c) | `sqlite3_bind_text` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34bdc](0x34bdc.c) | `sqlite3_bind_text64` | 实现 sqlite3\_bind\_text64：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034a90，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34c20](0x34c20.c) | `sqlite3_bind_text16` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34c34](0x34c34.c) | `sqlite3_bind_double` | 实现 sqlite3\_bind\_double：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034994、FUN\_00027984、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34c78](0x34c78.c) | `sqlite3_bind_int64` | 实现 sqlite3\_bind\_int64：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034994、FUN\_000279dc、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34cc4](0x34cc4.c) | `sqlite3_bind_int` | 将调用转交给 sqlite3\_bind\_int64，不传入参数。 | 已注释 | — |
| [0x34ccc](0x34ccc.c) | `sqlite3_bind_null` | 实现 sqlite3\_bind\_null：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034994、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34ce8](0x34ce8.c) | `sqlite3_bind_zeroblob` | 实现 sqlite3\_bind\_zeroblob：初始化、分配或创建对象并建立所需关联；调用 FUN\_00034994、FUN\_00027624、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34d1c](0x34d1c.c) | `sqlite3_bind_value` | 实现 sqlite3\_bind\_value：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_value\_type、sqlite3\_bind\_int64、FUN\_00034a90、sqlite3\_bind\_zeroblob、sqlite3\_bind\_blob，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34db4](0x34db4.c) | `sqlite3_bind_zeroblob64` | 实现 sqlite3\_bind\_zeroblob64：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、sqlite3\_bind\_zeroblob、FUN\_00027830、sqlite3\_mutex\_leave，操作全局量 LAB\_00034e10，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34e24](0x34e24.c) | `FUN_00034e24` | 初始化文本累加器，使用 70 字节的初始空间和数据库给出的长度上限，转交格式串与参数后取结果。 | 已确认（静态）、重点复核 | — |
| [0x34e6c](0x34e6c.c) | `FUN_00034e6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dd58、FUN\_000277f0、FUN\_0001d698、FUN\_00034e24、FUN\_0002bce4，操作全局量 LAB\_00034ed8、LAB\_00016d44\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34f14](0x34f14.c) | `FUN_00034f14` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0001e6b4、FUN\_00034e6c、FUN\_000219c0、FUN\_00031f9c，使用字符串 "unable to delete/modify user-function due to …"，并访问全局量 LAB\_00035016，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x350c8](0x350c8.c) | `sqlite3_create_function_v2` | 实现 sqlite3\_create\_function\_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_00034f14、FUN\_00027830、FUN\_0001d698、FUN\_0001cfe0，操作全局量 LAB\_00035122、LAB\_00035168，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35198](0x35198.c) | `sqlite3_create_function` | 将调用转交给 sqlite3\_create\_function\_v2，不传入参数。 | 已注释 | — |
| [0x351b8](0x351b8.c) | `sqlite3_create_function16` | 实现 sqlite3\_create\_function16：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_0002cbc0、FUN\_00034f14、FUN\_0001cfe0、FUN\_00027830，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3523c](0x3523c.c) | `sqlite3_overload_function` | 实现 sqlite3\_overload\_function：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001e6b4、FUN\_00034f14、FUN\_00027830、sqlite3\_mutex\_leave，操作全局量 DAT\_0003f365、LAB\_000352a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x352c0](0x352c0.c) | `FUN_000352c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e600、FUN\_00031f9c、FUN\_00034e6c、FUN\_00017998、FUN\_000277f0，使用字符串 "unable to delete/modify collation sequence du…"，并访问全局量 LAB\_0003537e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35410](0x35410.c) | `sqlite3_create_collation_v2` | 实现 sqlite3\_create\_collation\_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_000352c0、FUN\_00027830、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35470](0x35470.c) | `sqlite3_create_collation` | 将调用转交给 sqlite3\_create\_collation\_v2，不传入参数。 | 已注释 | — |
| [0x35484](0x35484.c) | `sqlite3_create_collation16` | 实现 sqlite3\_create\_collation16：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_0002cbc0、FUN\_000352c0、FUN\_0001cfe0、FUN\_00027830，操作全局量 LAB\_000354f0、LAB\_000354f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35504](0x35504.c) | `sqlite3_errmsg16` | 实现 sqlite3\_errmsg16：处理相关业务逻辑；调用 FUN\_000346c4、sqlite3\_mutex\_enter、sqlite3\_value\_text16、FUN\_00021a14、FUN\_00034e6c，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x355e4](0x355e4.c) | `FUN_000355e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00034e24、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35634](0x35634.c) | `FUN_00035634` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026468、FUN\_000355e4，使用字符串 "parser stack overflow"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35678](0x35678.c) | `FUN_00035678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "sub-select returns %d columns - expected %d"，并访问全局量 LAB\_00035698，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x356fc](0x356fc.c) | `FUN_000356fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "not authorized"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3576c](0x3576c.c) | `FUN_0003576c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dacc、FUN\_0002cfcc、FUN\_000356fc、FUN\_0001cfe0、FUN\_0002cf84，操作全局量 PTR\_s\_BEGIN\_00098318，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x357e8](0x357e8.c) | `FUN_000357e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dacc、FUN\_00018a74、FUN\_0001cfe0、FUN\_000355e4，使用字符串 "unknown database %T"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35848](0x35848.c) | `FUN_00035848` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_000357e8、FUN\_0002cf84，操作全局量 LAB\_0003585e、LAB\_00035892，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x358f4](0x358f4.c) | `FUN_000358f4` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_strnicmp、FUN\_000355e4，使用字符串 "sqlite\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35938](0x35938.c) | `FUN_00035938` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "no such index: %s"，并访问全局量 DAT\_000842d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x359c8](0x359c8.c) | `FUN_000359c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、FUN\_000282f4，使用字符串 "too many terms in %s BY clause"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x35a60](0x35a60.c) | `FUN_00035a60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "access to %s.%s is prohibited"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35b08](0x35b08.c) | `FUN_00035b08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001de54、FUN\_00020660、FUN\_000355e4、FUN\_000282f4、FUN\_00025c58，使用字符串 "no such column"，并访问全局量 LAB\_00035b3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36470](0x36470.c) | `FUN_00036470` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "index expressions"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x364a8](0x364a8.c) | `FUN_000364a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035b08、FUN\_00036470、FUN\_000355e4、strlen、FUN\_0001e6b4，使用字符串 "the "." operator"，并访问全局量 LAB\_0003684e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x369d4](0x369d4.c) | `FUN_000369d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、large、FUN\_000200bc，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36a94](0x36a94.c) | `FUN_00036a94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000369d4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ac8](0x36ac8.c) | `FUN_00036ac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000369d4、FUN\_00036a94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36b28](0x36b28.c) | `FUN_00036b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000204d8、FUN\_000369d4、FUN\_00024944、FUN\_000355e4、FUN\_000202f8，使用字符串 "%r %s BY term out of range - should be betwee…"，并访问全局量 LAB\_00036b8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36c80](0x36c80.c) | `FUN_00036c80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020474、FUN\_000355e4、large，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36cac](0x36cac.c) | `FUN_00036cac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dae8、FUN\_00025ccc、FUN\_00036c80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36ce8](0x36ce8.c) | `FUN_00036ce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025be8、FUN\_00036c80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36d18](0x36d18.c) | `FUN_00036d18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026098、FUN\_0001dae8、FUN\_00025df4、FUN\_000355e4、large，使用字符串 "Expression tree is too large (maximum depth %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36d74](0x36d74.c) | `FUN_00036d74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dc04、FUN\_00036d18、FUN\_00026098，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36dd8](0x36dd8.c) | `FUN_00036dd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036d18、FUN\_00027b68，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36e38](0x36e38.c) | `FUN_00036e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036d18，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36e50](0x36e50.c) | `FUN_00036e50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000369d4、FUN\_0001ffd0、FUN\_000355e4、FUN\_00036a94、FUN\_00036b28，使用字符串 "a GROUP BY clause is required before HAVING"，并访问全局量 LAB\_00036eb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37500](0x37500.c) | `FUN_00037500` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020150、FUN\_000355e4、FUN\_00025c58、FUN\_0001daa4、FUN\_00027b68，使用字符串 "default value of column \[%s\] is not constant"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x375c0](0x375c0.c) | `FUN_000375c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001cfe0、FUN\_0001d698、strlen、FUN\_000355e4、memcpy，使用字符串 "foreign key on %s should reference only one c…"，并访问全局量 LAB\_00037782，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37930](0x37930.c) | `FUN_00037930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、FUN\_000379e4、FUN\_000379a8，使用字符串 "%s cannot use variables"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x379a8](0x379a8.c) | `FUN_000379a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00037930，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x379e4](0x379e4.c) | `FUN_000379e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000379a8、FUN\_00037a60、FUN\_00037930，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37a60](0x37a60.c) | `FUN_00037a60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、FUN\_0001cfe0、FUN\_000379e4、FUN\_00037930，使用字符串 "%s %T cannot reference objects in database %s"，并访问全局量 DAT\_000842d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37b30](0x37b30.c) | `FUN_00037b30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software\_udf、FUN\_0001d574、FUN\_00021a14、FUN\_000355e4，使用字符串 "abort due to ROLLBACK"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37e98](0x37e98.c) | `FUN_00037e98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d698、FUN\_000355e4、FUN\_00024188、FUN\_0001cfe0、FUN\_00037b30，使用字符串 "out of memory"，并访问全局量 LAB\_00037f4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3832c](0x3832c.c) | `FUN_0003832c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4，使用字符串 "too many terms in compound SELECT"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3837c](0x3837c.c) | `FUN_0003837c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_strnicmp、FUN\_000355e4，使用字符串 "naturaleftouterightfullinnercross"，并访问全局量 DAT\_000859a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38478](0x38478.c) | `FUN_00038478` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、FUN\_000355e4，使用字符串 "cannot modify %s because it is a view"，并访问全局量 LAB\_000384c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x384e0](0x384e0.c) | `FUN_000384e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d5c0、FUN\_000355e4、FUN\_0001cfe0，使用字符串 "foreign key mismatch - "%w" referencing "%w""，并访问全局量 DAT\_000842d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38750](0x38750.c) | `FUN_00038750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998、FUN\_000384e0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38820](0x38820.c) | `FUN_00038820` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、sqlite3\_strnicmp、FUN\_000355e4，使用字符串 "sqlite\_"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38868](0x38868.c) | `FUN_00038868` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e600、FUN\_0001d7d8、FUN\_0001cfe0、FUN\_0001d698、FUN\_0002bce4，使用字符串 "no such collation sequence: %s"，并访问全局量 LAB\_0003887e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x389d0](0x389d0.c) | `FUN_000389d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001e600、FUN\_00038868，操作全局量 LAB\_00038a02，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38a14](0x38a14.c) | `FUN_00038a14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c84、FUN\_000389d0、FUN\_00020cb0，使用字符串 "BINARY"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38aa4](0x38aa4.c) | `FUN_00038aa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038a14、FUN\_000274a4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38ac0](0x38ac0.c) | `FUN_00038ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002ce20、FUN\_0002d008、software\_udf、FUN\_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38b5c](0x38b5c.c) | `FUN_00038b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ac0、FUN\_0002df1c、FUN\_000207bc，操作全局量 DAT\_000859f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38bf8](0x38bf8.c) | `FUN_00038bf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、FUN\_0002cfcc、FUN\_0002ce20、FUN\_00038ac0、FUN\_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d20](0x38d20.c) | `FUN_00038d20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002ceb4、FUN\_0002cf84、FUN\_00038ac0、FUN\_000207bc，操作全局量 DAT\_0009a104、DAT\_0009a10c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x390c8](0x390c8.c) | `FUN_000390c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、sqlite3\_strlike、FUN\_00020c88、FUN\_000356fc、FUN\_0002ce20，使用字符串 "sqlite\_%"，并访问全局量 DAT\_0009a104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x396cc](0x396cc.c) | `FUN_000396cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038868、FUN\_0001e600，操作全局量 LAB\_000396d2、LAB\_0003974e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x397b0](0x397b0.c) | `FUN_000397b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000396cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x397e4](0x397e4.c) | `FUN_000397e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024944、software\_udf、FUN\_00018d30、FUN\_000397b0，操作全局量 LAB\_00039842、LAB\_00039902，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39a88](0x39a88.c) | `FUN_00039a88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000397e4，操作全局量 LAB\_00039ac4、LAB\_00039aae，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b0c](0x39b0c.c) | `FUN_00039b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039a88、FUN\_000397e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b80](0x39b80.c) | `FUN_00039b80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018c78、FUN\_00018d00、FUN\_000397b0，操作全局量 DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39cbc](0x39cbc.c) | `FUN_00039cbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039a88、FUN\_000178f8、FUN\_00024188、FUN\_00039b80、FUN\_0007d5b0，操作全局量 LAB\_0003a27a、LAB\_00039f9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a2cc](0x3a2cc.c) | `FUN_0003a2cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000178f8、FUN\_000210ac、FUN\_0001e378、FUN\_000241c8、software\_udf，操作全局量 LAB\_0003a330、LAB\_0003a368，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a970](0x3a970.c) | `FUN_0003a970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037e98、FUN\_0003a2cc、CONCAT62、memcpy、FUN\_0001e378，操作全局量 LAB\_0003aa6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ac6c](0x3ac6c.c) | `FUN_0003ac6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000397b0、FUN\_00018c78、FUN\_00018d00、FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3acd4](0x3acd4.c) | `FUN_0003acd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000396cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ad0c](0x3ad0c.c) | `FUN_0003ad0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c84、FUN\_000396cc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ad74](0x3ad74.c) | `FUN_0003ad74` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、FUN\_00039b0c、FUN\_000396cc、VectorShiftLeft、FUN\_00024944，操作全局量 LAB\_0003b3c8、LAB\_0003ae72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b590](0x3b590.c) | `FUN_0003b590` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000228d0、VectorShiftRight、VectorAdd、FUN\_00018c78、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b6d0](0x3b6d0.c) | `FUN_0003b6d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003b590，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b724](0x3b724.c) | `FUN_0003b724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023c84、FUN\_000396cc、FUN\_0003acd4、FUN\_000265fc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b7bc](0x3b7bc.c) | `FUN_0003b7bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d5c0、memset、FUN\_0001e378、FUN\_0003ad74、FUN\_0007d5b0，使用字符串 "no query solution"，并访问全局量 LAB\_0003b8cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bdc8](0x3bdc8.c) | `FUN_0003bdc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_00023f70、sqlite3\_strnicmp、FUN\_000355e4、FUN\_0002decc，使用字符串 "hex literal too big: %s"，并访问全局量 DAT\_0007f86c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3be78](0x3be78.c) | `FUN_0003be78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_000355e4、FUN\_0003ad0c、FUN\_000274a4，使用字符串 "DISTINCT aggregates must have exactly one arg…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bf20](0x3bf20.c) | `FUN_0003bf20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e128、FUN\_000355e4、FUN\_0001dacc、FUN\_00025c58、FUN\_000208a8，使用字符串 "USING"，并访问全局量 LAB\_0003bf7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bfd4](0x3bfd4.c) | `FUN_0003bfd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001d698、FUN\_0003bf20、memcpy、FUN\_0001dae8、FUN\_0002e494，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c0d4](0x3c0d4.c) | `FUN_0003c0d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025c58、FUN\_00036dd8、FUN\_0002e494、FUN\_000355e4、FUN\_000208a8，使用字符串 "%d columns assigned %d values"，并访问全局量 LAB\_0003c160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c1d8](0x3c1d8.c) | `FUN_0003c1d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e494、FUN\_000355e4、FUN\_00023f40，使用字符串 "syntax error after column name "%.\*s""，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c234](0x3c234.c) | `FUN_0003c234` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001dacc、FUN\_0001d698、FUN\_000355e4、FUN\_0002b920、FUN\_00025ccc，使用字符串 "duplicate WITH table name: %s"，并访问全局量 LAB\_0003c2c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c350](0x3c350.c) | `FUN_0003c350` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cfe0、FUN\_00034e24。 | 已确认（静态）、重点复核 | — |
| [0x3c380](0x3c380.c) | `FUN_0003c380` | 将调用转交给 FUN\_00034e24。 | 已注释 | — |
| [0x3c39c](0x3c39c.c) | `FUN_0003c39c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c380、schema、FUN\_0001cfe0、FUN\_00032260，使用字符串 "malformed database schema (%s)"，并访问全局量 LAB\_0003c3e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c410](0x3c410.c) | `FUN_0003c410` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003c380、FUN\_0001d698、FUN\_0001cfe0、FUN\_00020c88、FUN\_0001d574，使用字符串 "vtable constructor called recursively: %s"，并访问全局量 LAB\_0003c450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c6cc](0x3c6cc.c) | `FUN_0003c6cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026fa0、FUN\_0002c720、FUN\_0001d7d8、FUN\_0003c380、FUN\_000228d0，使用字符串 "rowid"，并访问全局量 LAB\_0003c74e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c900](0x3c900.c) | `FUN_0003c900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c380、FUN\_0001cfe0，使用字符串 "name=%Q"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c930](0x3c930.c) | `FUN_0003c930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020cb8、FUN\_0003c900、FUN\_0003c380、AND、FUN\_0001cfe0，使用字符串 "type=\\'trigger\\' AND (%s)"，并访问全局量 LAB\_0003c976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c9a0](0x3c9a0.c) | `FUN_0003c9a0` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、sqlite3\_value\_text、FUN\_00021418、FUN\_0001daa4、FUN\_00016e20，使用字符串 "%s%.\*s"%w""，并访问全局量 DAT\_00082190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cc64](0x3cc64.c) | `FUN_0003cc64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c380、FUN\_0002d088，使用字符串 "%s.rowid"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ccc0](0x3ccc0.c) | `FUN_0003ccc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c380、s、FUN\_0002cf84、FUN\_000274a4，使用字符串 "USING TEMP B-TREE"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cd4c](0x3cd4c.c) | `FUN_0003cd4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c380、FUN\_0002cf84、FUN\_000274a4，使用字符串 "USE TEMP B-TREE FOR %s"。 | 已确认（静态）、重点复核 | — |
| [0x3cd8c](0x3cd8c.c) | `FUN_0003cd8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_00020c88、FUN\_00020cb8、FUN\_0002cf84、FUN\_000274a4，使用字符串 "tbl\_name=%Q"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3ce70](0x3ce70.c) | `FUN_0003ce70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018aec、FUN\_00031534、FUN\_00031504、FUN\_0001f9e8、FUN\_0001d698，操作全局量 DAT\_0007fac0、LAB\_0003ceb2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3d130](0x3d130.c) | `FUN_0003d130` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce70、FUN\_000274a4、FUN\_0002cf84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d198](0x3d198.c) | `FUN_0003d198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、software\_udf、FUN\_0003d130，操作全局量 LAB\_0003d1ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3d25c](0x3d25c.c) | `FUN_0003d25c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d198、FUN\_00020710，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d31c](0x3d31c.c) | `FUN_0003d31c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d25c、FUN\_0002cf84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d34c](0x3d34c.c) | `FUN_0003d34c` | 将调用转交给 FUN\_0002e9c0。 | 已注释 | — |
| [0x3d368](0x3d368.c) | `FUN_0003d368` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_0002e7fc、FUN\_00021418、FUN\_000175d8、FUN\_000255d0，使用字符串 "NULL"，并访问全局量 LAB\_0003d3f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d61c](0x3d61c.c) | `sqlite3_expanded_sql` | 实现 sqlite3\_expanded\_sql：处理相关业务逻辑；调用 sqlite3\_sql、sqlite3\_mutex\_enter、FUN\_0003d368、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d648](0x3d648.c) | `FUN_0003d648` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_context\_db\_handle、sqlite3\_value\_text、FUN\_0003d34c、FUN\_0001d784、sqlite3\_result\_text，操作全局量 LAB\_00016d44\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d6b8](0x3d6b8.c) | `FUN_0003d6b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d34c、FUN\_0002e7fc、FUN\_0001d784、FUN\_0002d088，使用字符串 "%s.%s"，并访问全局量 DAT\_00082aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d78c](0x3d78c.c) | `FUN_0003d78c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0002e81c、FUN\_0003d34c、FUN\_0002e7fc、ANY、FUN\_0002e83c，使用字符串 "SCAN"，并访问全局量 LAB\_0003d8c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dab8](0x3dab8.c) | `FUN_0003dab8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e7fc、FUN\_0003d34c、FUN\_0002e9c0，操作全局量 DAT\_0007fbf0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db24](0x3db24.c) | `FUN_0003db24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dab8，使用字符串 "invalid page number %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db78](0x3db78.c) | `FUN_0003db78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc64、memset、FUN\_0001c53c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dc40](0x3dc40.c) | `FUN_0003dc40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003db78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dc74](0x3dc74.c) | `FUN_0003dc74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dc40、FUN\_00032260，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3dd78](0x3dd78.c) | `FUN_0003dd78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003dc40、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ddd4](0x3ddd4.c) | `FUN_0003ddd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003dc40、memset、FUN\_0003dd78、FUN\_00032260，操作全局量 LAB\_0003de44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3de8c](0x3de8c.c) | `FUN_0003de8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003db78、FUN\_0001f0f8、FUN\_00032234、FUN\_0001f1f0、FUN\_0001f204，使用字符串 "recovered %d frames from WAL file %s"，并访问全局量 LAB\_0003defe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e230](0x3e230.c) | `FUN_0003e230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003de8c、FUN\_0001f1f0、FUN\_0001f204、FUN\_0001f00c、memcmp，操作全局量 LAB\_0003e270、LAB\_0003e458，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e4a4](0x3e4a4.c) | `FUN_0003e4a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc64、FUN\_0001d574，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e50c](0x3e50c.c) | `FUN_0003e50c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_value\_text、sqlite3\_value\_bytes、sqlite3\_result\_value、VectorShiftRight、FUN\_0002c2d0，操作全局量 LAB\_0003e64c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e6b8](0x3e6b8.c) | `sqlite3_soft_heap_limit64` | 实现 sqlite3\_soft\_heap\_limit64：处理相关业务逻辑；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、sqlite3\_mutex\_leave、SBORROW4、sqlite3\_memory\_used，操作全局量 DAT\_0009a1d8、DAT\_0009a1e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e758](0x3e758.c) | `sqlite3_soft_heap_limit` | 实现 sqlite3\_soft\_heap\_limit：处理相关业务逻辑；调用 sqlite3\_soft\_heap\_limit64。 | 已确认（静态）、重点复核 | — |
| [0x3e764](0x3e764.c) | `sqlite3_vmprintf` | 实现 sqlite3\_vmprintf：处理相关业务逻辑；调用 sqlite3\_initialize、FUN\_0002e9c0、FUN\_0001d784，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e7ac](0x3e7ac.c) | `FUN_0003e7ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_free、sqlite3\_vmprintf，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e7d8](0x3e7d8.c) | `sqlite3_mprintf` | 实现 sqlite3\_mprintf：处理相关业务逻辑；调用 sqlite3\_initialize、sqlite3\_vmprintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e804](0x3e804.c) | `FUN_0003e804` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_malloc64、memcpy、strlen、memcmp、CARRY4，使用字符串 "file:"，并访问全局量 LAB\_0003e86e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ecf4](0x3ecf4.c) | `sqlite3_load_extension` | 实现 sqlite3\_load\_extension：查询、读取或获取所需数据；调用 sqlite3\_mutex\_enter、strlen、VectorShiftRight、sqlite3\_mprintf、sqlite3\_free，使用字符串 "not authorized"，并访问全局量 LAB\_0003ed4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f084](0x3f084.c) | `FUN_0003f084` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_value\_text、sqlite3\_context\_db\_handle、sqlite3\_result\_error、sqlite3\_load\_extension、sqlite3\_free，使用字符串 "not authorized"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f104](0x3f104.c) | `FUN_0003f104` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_realloc64、sqlite3\_free、sqlite3\_get\_table、strlen，使用字符串 "%s"，并访问全局量 LAB\_0003f1d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f390](0x3f390.c) | `FUN_0003f390` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_type、sqlite3\_value\_bytes、sqlite3\_value\_blob、sqlite3\_mprintf、sqlite3\_result\_error，使用字符串 "illegal first argument to %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f3e4](0x3f3e4.c) | `FUN_0003f3e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、strlen、FUN\_0001a690、FUN\_00019b68、FUN\_00021ea8，使用字符串 "%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f50c](0x3f50c.c) | `FUN_0003f50c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_vmprintf、sqlite3\_mprintf、sqlite3\_free，操作全局量 LAB\_0003f550、DAT\_0007fa40，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f570](0x3f570.c) | `FUN_0003f570` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_user\_data、sqlite3\_value\_text、sqlite3\_value\_bytes、sqlite3\_context\_db\_handle、sqlite3\_db\_config，使用字符串 "fts3tokenize disabled"，并访问全局量 LAB\_0003f5ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f67c](0x3f67c.c) | `FUN_0003f67c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_libversion\_number、sqlite3\_mprintf、FUN\_0007db7c，使用字符串 "AFEFFFBFFFFFFFCFFFFFFFFFFFFFFFD"，并访问全局量 LAB\_0003f706，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f83c](0x3f83c.c) | `FUN_0003f83c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、sqlite3\_value\_int、sqlite3\_value\_blob、FUN\_00022510、sqlite3\_snprintf，使用字符串 "%s {%s}"，并访问全局量 DAT\_0007eb98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f980](0x3f980.c) | `sqlite3_randomness` | 实现 sqlite3\_randomness：处理相关业务逻辑；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、sqlite3\_mutex\_leave、sqlite3\_vfs\_find，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fab8](0x3fab8.c) | `FUN_0003fab8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、sqlite3\_randomness、sqlite3\_snprintf，使用字符串 "SQLITE\_TMPDIR"，并访问全局量 DAT\_00099fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fe2c](0x3fe2c.c) | `FUN_0003fe2c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、sqlite3\_randomness、memset、FUN\_00017a50、FUN\_0003fab8，使用字符串 "modeof"，并访问全局量 DAT\_0009a370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x403ec](0x403ec.c) | `FUN_000403ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007dbd8、sqlite3\_randomness、VectorShiftRight、memset、VectorAdd，操作全局量 DAT\_0007fed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4051c](0x4051c.c) | `FUN_0004051c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c53c、memset、FUN\_000403ec、FUN\_0001c83c、FUN\_00017c80，操作全局量 DAT\_0009931c、DAT\_000981f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40854](0x40854.c) | `FUN_00040854` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00026d44、FUN\_0004051c、FUN\_0007d338、FUN\_0001ea14、FUN\_0007d5b0，操作全局量 DAT\_00099410、LAB\_0004079e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x408b0](0x408b0.c) | `FUN_000408b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、SBORROW4、FUN\_0007dbd8、FUN\_0007d338、FUN\_00042288，操作全局量 DAT\_00099410，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40a0c](0x40a0c.c) | `FUN_00040a0c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sqlite3\_mutex\_enter、FUN\_000408b0、sqlite3\_mutex\_leave，操作全局量 LAB\_00040a1e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40a6c](0x40a6c.c) | `FUN_00040a6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN\_0001f204、sqlite3\_randomness、FUN\_0001f218、FUN\_0001f0c4，操作全局量 LAB\_00040b14、LAB\_00040ce8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4117c](0x4117c.c) | `FUN_0004117c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、FUN\_0007d5b0、FUN\_0001ea14、FUN\_0001ce78、FUN\_000233c8，操作全局量 DAT\_00099410、LAB\_0004123e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x413f4](0x413f4.c) | `FUN_000413f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001be78、FUN\_0001efb0、FUN\_00023904、FUN\_0001c53c、sqlite3\_free，使用字符串 "recovered %d pages from %s"，并访问全局量 LAB\_00041420，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41838](0x41838.c) | `FUN_00041838` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eedc、FUN\_00017e40、FUN\_0001eea8、FUN\_00017ed8、FUN\_000413f4，操作全局量 LAB\_000418ba、LAB\_0004188a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41c80](0x41c80.c) | `FUN_00041c80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041838、FUN\_0001eea8、FUN\_000234b4，操作全局量 LAB\_00041d06、LAB\_00041cf8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d6c](0x41d6c.c) | `FUN_00041d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c83c、FUN\_0001ff9c、FUN\_000426bc、FUN\_0003dd78、FUN\_0001aae8，操作全局量 DAT\_000981f8、LAB\_00041dce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4217c](0x4217c.c) | `FUN_0004217c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023904、FUN\_000413f4、FUN\_00041d6c，操作全局量 LAB\_000421e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42238](0x42238.c) | `FUN_00042238` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00023904、FUN\_0004217c、FUN\_000234b4，操作全局量 DAT\_0009a248、DAT\_0009a24c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42288](0x42288.c) | `FUN_00042288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032260、FUN\_0003dc74、FUN\_000233c8、FUN\_0001c53c、memset，操作全局量 LAB\_000423ba、LAB\_000422e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42614](0x42614.c) | `FUN_00042614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042288，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4264c](0x4264c.c) | `FUN_0004264c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017c08、FUN\_00042238，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x426bc](0x426bc.c) | `FUN_000426bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000233c8、FUN\_00017c4c、FUN\_0003dc74、FUN\_0001af88、FUN\_0004264c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42724](0x42724.c) | `FUN_00042724` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d338、FUN\_00042288、FUN\_0004264c、FUN\_00032260，操作全局量 DAT\_00099410，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x427e4](0x427e4.c) | `FUN_000427e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042724、FUN\_0003dab8，使用字符串 "Failed to read ptrmap key=%d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4284c](0x4284c.c) | `FUN_0004284c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003dab8、FUN\_0003db24、FUN\_00042288、FUN\_000427e4、FUN\_0004264c，使用字符串 "%d of %d pages missing from overflow list sta…"，并访问全局量 LAB\_00042872，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x429e0](0x429e0.c) | `FUN_000429e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042614、FUN\_0004264c、FUN\_0007d338、FUN\_00042724，操作全局量 LAB\_00042a4c、LAB\_00042a6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42b28](0x42b28.c) | `FUN_00042b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004264c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42b5c](0x42b5c.c) | `FUN_00042b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042614、FUN\_0004264c、FUN\_00032260，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b98](0x42b98.c) | `FUN_00042b98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260、FUN\_00042288、FUN\_000323ac、FUN\_0004264c，操作全局量 LAB\_00042c10，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c4c](0x42c4c.c) | `FUN_00042c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042b98、FUN\_00032260，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c98](0x42c98.c) | `FUN_00042c98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042c4c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42cd8](0x42cd8.c) | `FUN_00042cd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00042c4c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42d14](0x42d14.c) | `FUN_00042d14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003db24、FUN\_00042614、FUN\_000323ac、FUN\_0003dab8、btreeInitPage，使用字符串 "btreeInitPage() returns error code %d"，并访问全局量 LAB\_00042f5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x431e4](0x431e4.c) | `FUN_000431e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004264c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x431f8](0x431f8.c) | `FUN_000431f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_000431e4，操作全局量 LAB\_00043230，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x432ac](0x432ac.c) | `FUN_000432ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00023904、FUN\_0001c83c、FUN\_000431f8、FUN\_0001f4c8，操作全局量 LAB\_0004333e、LAB\_000432de，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43378](0x43378.c) | `FUN_00043378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f48c、sqlite3\_free、FUN\_0004264c、FUN\_000431e4、FUN\_0001f4c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4341c](0x4341c.c) | `FUN_0004341c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_00042b98、FUN\_0004264c、FUN\_00042c4c、FUN\_00032260，操作全局量 LAB\_000434b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43514](0x43514.c) | `FUN_00043514` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004341c、FUN\_00042c98，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43564](0x43564.c) | `FUN_00043564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040a0c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x436b4](0x436b4.c) | `FUN_000436b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040854、memset、FUN\_0003231c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43748](0x43748.c) | `FUN_00043748` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00041d6c、FUN\_000436b4、FUN\_0001f4c8，操作全局量 LAB\_00043788、LAB\_000437b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x437cc](0x437cc.c) | `FUN_000437cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020e04、FUN\_00043748，操作全局量 LAB\_0004387a、LAB\_0004385e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x438b4](0x438b4.c) | `FUN_000438b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0001d4c4、FUN\_00018018、FUN\_00040854、FUN\_000431e4，使用字符串 "SQLite format 3"，并访问全局量 LAB\_00043bae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e38](0x43e38.c) | `FUN_00043e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00040854、FUN\_0001f6d0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43e80](0x43e80.c) | `FUN_00043e80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000438b4、FUN\_00040854，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43edc](0x43edc.c) | `FUN_00043edc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032260、FUN\_00040854、FUN\_0007d338、FUN\_00042b5c、FUN\_0004264c，操作全局量 DAT\_00099410、LAB\_000442bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4449c](0x4449c.c) | `FUN_0004449c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260、FUN\_0007d338、FUN\_00042288、FUN\_00040854、FUN\_0004264c，操作全局量 DAT\_00099410、LAB\_00044536，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44590](0x44590.c) | `FUN_00044590` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004449c，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0x50 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x445cc](0x445cc.c) | `FUN_000445cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000323ac、FUN\_00044590、FUN\_0004449c，操作全局量 LAB\_0004463e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4467c](0x4467c.c) | `FUN_0004467c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000323ac、FUN\_000445cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x446e4](0x446e4.c) | `FUN_000446e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00040854、FUN\_00026d44、FUN\_000233c8、FUN\_00017ca4、FUN\_00017c80，操作全局量 LAB\_00044772、LAB\_00044774，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x449d4](0x449d4.c) | `FUN_000449d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007d338、FUN\_00042724、FUN\_00032260、FUN\_00043edc、FUN\_0004264c，操作全局量 DAT\_00099410、LAB\_00044aa0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44ba8](0x44ba8.c) | `FUN_00044ba8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00032260、FUN\_000233f4、FUN\_00040854、FUN\_00042614、memset，操作全局量 LAB\_00044c34、LAB\_00044c06，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44d80](0x44d80.c) | `FUN_00044d80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260、FUN\_0007d338、FUN\_000429e0、FUN\_000233f4、FUN\_00044ba8，操作全局量 LAB\_00044e2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x44e8c](0x44e8c.c) | `FUN_00044e8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00044ba8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44ea0](0x44ea0.c) | `FUN_00044ea0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_00040854、FUN\_00032260、FUN\_000329d0、FUN\_00032b48，操作全局量 LAB\_00044ff6、LAB\_00044f6e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45058](0x45058.c) | `FUN_00045058` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00040854、FUN\_0001ead0、FUN\_00042b98、FUN\_0001c60c、FUN\_00032260，操作全局量 LAB\_00045088、LAB\_000457de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x462b0](0x462b0.c) | `FUN_000462b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032260、FUN\_00042b98、FUN\_00044d80、FUN\_00044e8c、FUN\_00040854，操作全局量 LAB\_00046338、LAB\_00046382，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x463e0](0x463e0.c) | `FUN_000463e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001be34、FUN\_00032260、FUN\_00040854、memcpy、FUN\_0007d338，操作全局量 LAB\_0004652c、LAB\_000464dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46668](0x46668.c) | `FUN_00046668` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001be34、FUN\_0001c430、FUN\_000463e0、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x466b4](0x466b4.c) | `FUN_000466b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046668、FUN\_0001be34、FUN\_00042b28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46750](0x46750.c) | `FUN_00046750` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000466b4、FUN\_00042b28，操作全局量 LAB\_00046720，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46778](0x46778.c) | `FUN_00046778` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00046750、FUN\_000462b0、FUN\_0001f6d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x467e0](0x467e0.c) | `FUN_000467e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00043edc、FUN\_00025590、FUN\_0007d338、FUN\_00046750、FUN\_0004264c，操作全局量 DAT\_00099410、LAB\_00046918，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x469e4](0x469e4.c) | `FUN_000469e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f48c、sqlite3\_free、FUN\_000466b4、FUN\_0004264c、FUN\_0001f4c8，操作全局量 LAB\_00046a10、LAB\_00046a58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46abc](0x46abc.c) | `FUN_00046abc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00046750、FUN\_000469e4、FUN\_0004217c、FUN\_00042614，操作全局量 LAB\_00046ae8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46b80](0x46b80.c) | `FUN_00046b80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f49c、FUN\_00046abc、FUN\_0001d264、FUN\_00026424、FUN\_0001f4d0，操作全局量 DAT\_0009a248、DAT\_0009a24c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046c4c） 按原厂 ELF（Thumb）反汇编至警告点：0x46c4c: 0x36c4c bx r2；目标寄存器 r2 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46c68](0x46c68.c) | `FUN_00046c68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN\_0004341c、FUN\_00032260、FUN\_0001779c、FUN\_0001c430，操作全局量 LAB\_00046e48、LAB\_000331c8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46fa0](0x46fa0.c) | `FUN_00046fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d650、FUN\_00024064、FUN\_0001cfe0、FUN\_00032260、FUN\_00046c68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4703c](0x4703c.c) | `FUN_0004703c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00046fa0、sqlite3\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4708c](0x4708c.c) | `FUN_0004708c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004703c、FUN\_00042c4c、FUN\_00042c98、FUN\_0004264c、FUN\_00047190，操作全局量 LAB\_000470ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47190](0x47190.c) | `FUN_00047190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004703c、FUN\_00042c4c、FUN\_00042c98、FUN\_0004264c，操作全局量 LAB\_000470ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x471d4](0x471d4.c) | `FUN_000471d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047190、FUN\_00046668、FUN\_0001be34、FUN\_000181dc、FUN\_00046750，操作全局量 LAB\_0004725e、LAB\_00047242，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47474](0x47474.c) | `FUN_00047474` | 处理游标的跨页推进，必要时移向子页或向上回溯，越过根节点时设置结束标志。 | 已确认（静态）、重点复核 | — |
| [0x47570](0x47570.c) | `FUN_00047570` | 尝试在当前页内推进游标。走到页末时回退索引并转到跨页处理，非叶页转入子页。 | 已确认（静态）、重点复核 | — |
| [0x475c8](0x475c8.c) | `FUN_000475c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004703c，操作全局量 LAB\_000475e6、LAB\_000475f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47608](0x47608.c) | `FUN_00047608` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00046c68、FUN\_00032260，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47640](0x47640.c) | `FUN_00047640` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00046750、FUN\_00046c68、FUN\_00046fa0、FUN\_0001e2b4、FUN\_0007d594，操作全局量 LAB\_0004767e、LAB\_000476e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47acc](0x47acc.c) | `FUN_00047acc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004703c、FUN\_000463e0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47b10](0x47b10.c) | `FUN_00047b10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ba58、FUN\_00047acc、FUN\_000463e0、FUN\_00026f04，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47ba0](0x47ba0.c) | `FUN_00047ba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ba58、FUN\_00047acc、FUN\_000463e0、FUN\_00026f04，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47be8](0x47be8.c) | `FUN_00047be8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004703c、FUN\_00046750、FUN\_000463e0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47c4c](0x47c4c.c) | `FUN_00047c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001eedc、FUN\_0007dbd8、FUN\_000403ec，操作全局量 LAB\_00047d88、LAB\_00047db2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47e20](0x47e20.c) | `FUN_00047e20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00047c4c、FUN\_00026d44、FUN\_00040a6c、FUN\_00043564、FUN\_0001ea8c，操作全局量 LAB\_00047e72、LAB\_00047ea6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47eb8](0x47eb8.c) | `sqlite3_db_cacheflush` | 实现 sqlite3\_db\_cacheflush：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0001f4d0、sqlite3\_mutex\_leave、FUN\_0001aae8，操作全局量 LAB\_00047ece、LAB\_00047f66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47fa0](0x47fa0.c) | `FUN_00047fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001ef18、FUN\_00042288、FUN\_00040854、FUN\_0004264c、FUN\_0007dbd8，操作全局量 DAT\_00099400、DAT\_00099410，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48360](0x48360.c) | `FUN_00048360` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_0007d338、FUN\_00032260、FUN\_0001828c、FUN\_00046750，操作全局量 LAB\_00048376、DAT\_00099410，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4851c](0x4851c.c) | `FUN_0004851c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001f48c、FUN\_00048360、FUN\_000432ac、FUN\_0001f6d0，操作全局量 LAB\_0004853a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4855c](0x4855c.c) | `sqlite3_backup_step` | 实现 sqlite3\_backup\_step：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001f48c、FUN\_000438b4、FUN\_00025590、FUN\_000436b4，操作全局量 LAB\_00048710、LAB\_000485c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48ac0](0x48ac0.c) | `FUN_00048ac0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f218、FUN\_0001f228、FUN\_0003de8c、sqlite3\_malloc64、memset，操作全局量 LAB\_00048b04、LAB\_00048bc4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49234](0x49234.c) | `FUN_00049234` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00048ac0、FUN\_0001f288、FUN\_00034624、sqlite3\_free，操作全局量 DAT\_0009a248、DAT\_0009a24c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49324](0x49324.c) | `FUN_00049324` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_00049234、FUN\_00023498、FUN\_00017ed8、FUN\_00042238，操作全局量 DAT\_0009a248、DAT\_0009a24c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x493f0](0x493f0.c) | `FUN_000493f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c53c、strlen、FUN\_0001c430、sqlite3\_free、memcpy，使用字符串 ":memory:"，并访问全局量 LAB\_00049978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49d58](0x49d58.c) | `FUN_00049d58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000493f0、FUN\_00023674、FUN\_0001d574、FUN\_000355e4，使用字符串 "unable to open a temporary database file for …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49dcc](0x49dcc.c) | `FUN_00049dcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00018a74、memset、FUN\_00049d58、FUN\_00034e6c、FUN\_0001cfe0，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49e54](0x49e54.c) | `sqlite3_backup_init` | 实现 sqlite3\_backup\_init：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_00034e6c、FUN\_0001c53c、FUN\_000277f0、FUN\_00049dcc，使用字符串 "source and destination must be distinct"，并访问全局量 LAB\_00049eb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49f00](0x49f00.c) | `FUN_00049f00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049d58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49f24](0x49f24.c) | `FUN_00049f24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049f00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49f50](0x49f50.c) | `FUN_00049f50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049f00，操作全局量 LAB\_00049fb8、DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49fe0](0x49fe0.c) | `FUN_00049fe0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000356fc、FUN\_00025ccc、FUN\_000201fc、FUN\_000355e4、FUN\_00020450，使用字符串 "expected %d columns for \\'%s\\' but got %d"，并访问全局量 LAB\_0004a258，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bca4](0x4bca4.c) | `FUN_0004bca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_0003c380、FUN\_000274a4、FUN\_00025c58，使用字符串 "CORRELATED"，并访问全局量 LAB\_0004be62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c158](0x4c158.c) | `FUN_0004c158` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_00018794、FUN\_00020c88、FUN\_00049f00、FUN\_0002ce20，使用字符串 "USING INDEX %s FOR IN-OPERATOR"，并访问全局量 LAB\_0004c1b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c6a0](0x4c6a0.c) | `FUN_0004c6a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_0004dadc、FUN\_0004bca4、FUN\_000355e4、FUN\_0002ceb4，使用字符串 "sub-select returns %d columns - expected %d"，并访问全局量 LAB\_0004c966，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4d2c0](0x4d2c0.c) | `FUN_0004d2c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004c6a0、FUN\_0002cf84、FUN\_00020e6c、FUN\_0001d698、FUN\_0004c158，操作全局量 LAB\_0004d4d2、LAB\_0004d4fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d6e0](0x4d6e0.c) | `FUN_0004d6e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_0004c6a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d728](0x4d728.c) | `FUN_0004d728` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020150、FUN\_0004d6e0、FUN\_0002e528，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d75c](0x4d75c.c) | `FUN_0004d75c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_000204d8、FUN\_0004d6e0、FUN\_0002cf84、FUN\_000178f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d874](0x4d874.c) | `FUN_0004d874` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d6e0、FUN\_00027b68、FUN\_00025c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d8bc](0x4d8bc.c) | `FUN_0004d8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000369d4、FUN\_000356fc、FUN\_0002cfcc、FUN\_0004d6e0、FUN\_0002cf84，操作全局量 LAB\_0004d920、LAB\_0004d8d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da50](0x4da50.c) | `FUN_0004da50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d6e0、FUN\_0004bca4、FUN\_0002cf84，操作全局量 LAB\_0004da6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4dadc](0x4dadc.c) | `FUN_0004dadc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020150、FUN\_0004c6a0、FUN\_000207bc、FUN\_00024944、FUN\_0002e528，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dba0](0x4dba0.c) | `FUN_0004dba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004bca4、FUN\_0004d728、FUN\_0004dadc，操作全局量 LAB\_0004dbba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4dc20](0x4dc20.c) | `FUN_0004dc20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020374、FUN\_0004dadc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4dc6c](0x4dc6c.c) | `FUN_0004dc6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035678、FUN\_000232bc、FUN\_0001d698、FUN\_0004c158、FUN\_0004dba0，操作全局量 LAB\_0004df5c、LAB\_0004dd24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e20c](0x4e20c.c) | `FUN_0004e20c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004dba0、FUN\_0004c6a0、FUN\_000207bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e300](0x4e300.c) | `FUN_0004e300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e4fc、FUN\_0002ceb4、FUN\_00018874、FUN\_00020554、FUN\_00020524，操作全局量 LAB\_0004e3fc、LAB\_0004e4e6，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e4fc](0x4e4fc.c) | `FUN_0004e4fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e300、FUN\_0002ceb4、FUN\_00018874、FUN\_00020524、FUN\_00020554，操作全局量 LAB\_0004e6e4，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e6f8](0x4e6f8.c) | `FUN_0004e6f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e4fc、FUN\_00027b68、FUN\_00025c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e748](0x4e748.c) | `FUN_0004e748` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ceb4、FUN\_0004e6f8、FUN\_000207f8、FUN\_0004d874、FUN\_0003d198，操作全局量 LAB\_0004e7de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e880](0x4e880.c) | `FUN_0004e880` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004e748、FUN\_0002cf84、FUN\_00020950，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e944](0x4e944.c) | `FUN_0004e944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、FUN\_000356fc、FUN\_0002ce20、FUN\_0002cfcc、FUN\_00038a14，操作全局量 DAT\_0009a10c、DAT\_0009a104，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ec7c](0x4ec7c.c) | `FUN_0004ec7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、FUN\_00049f24、FUN\_0004e944，操作全局量 LAB\_0004ed04、DAT\_000842d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ed40](0x4ed40.c) | `FUN_0004ed40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ec7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ed8c](0x4ed8c.c) | `FUN_0004ed8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cf84、FUN\_00020150、FUN\_0004c6a0、FUN\_0002e528，操作全局量 DAT\_0009a104、LAB\_0004edf0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4eeb8](0x4eeb8.c) | `FUN_0004eeb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000207f8、FUN\_0004ed8c、FUN\_0002ceb4、FUN\_0002d750、FUN\_000396cc，操作全局量 LAB\_0004f158、LAB\_0004f094，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f180](0x4f180.c) | `FUN_0004f180` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ceb4、FUN\_0004ed8c、FUN\_0002cf84、FUN\_0002d454、memset，操作全局量 DAT\_0009a104，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f4fc](0x4f4fc.c) | `FUN_0004f4fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002d43c、FUN\_0002cf84、FUN\_0004f180、FUN\_000187f8、FUN\_000274a4，操作全局量 LAB\_0004f6e2、LAB\_0004f708，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4fc48](0x4fc48.c) | `FUN_0004fc48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00021014、FUN\_00035678、FUN\_00020f48、FUN\_00020f04、FUN\_00024ad4，使用字符串 "BINARY"，并访问全局量 LAB\_0004fea6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5121c](0x5121c.c) | `FUN_0005121c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000355e4、FUN\_0001d5c0、FUN\_0001cfe0、FUN\_0002ceb4、memset，使用字符串 "at most %d tables in a join"，并访问全局量 LAB\_000516f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x52780](0x52780.c) | `FUN_00052780` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ceb4、FUN\_0002cf84、FUN\_000207f8、FUN\_0004d2c0、FUN\_0004da50，操作全局量 LAB\_0005280e、LAB\_00052980，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x53f0c](0x53f0c.c) | `FUN_00053f0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_000369d4、FUN\_0005121c、FUN\_0002d7cc，操作全局量 LAB\_00053f42、LAB\_00054026，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54208](0x54208.c) | `FUN_00054208` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_00049fe0、FUN\_000356fc、FUN\_0002ceb4，使用字符串 "recursive aggregate queries not supported"，并访问全局量 LAB\_00054260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55410](0x55410.c) | `FUN_00055410` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、FUN\_00027b68、FUN\_0002e128、FUN\_0001d7d8、FUN\_0002e5c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x554bc](0x554bc.c) | `FUN_000554bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001f48c、FUN\_00043378、FUN\_00046abc、FUN\_0001f4c8、sqlite3\_mutex\_enter，操作全局量 LAB\_000554e0、DAT\_000992fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x555b0](0x555b0.c) | `FUN_000555b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000219e8、sqlite3\_mutex\_leave、FUN\_00046b80、FUN\_0001cfe0、FUN\_000554bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5577c](0x5577c.c) | `sqlite3_backup_finish` | 实现 sqlite3\_backup\_finish：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001f48c、FUN\_00046abc、FUN\_000555b0、FUN\_000277f0，操作全局量 LAB\_00055826、LAB\_00055818，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x559b0](0x559b0.c) | `sqlite3_close` | 实现 sqlite3\_close：清理、释放相关资源或注销对象；调用 FUN\_000346c4、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0001d20c，使用字符串 "unable to close due to unfinalized statements…"，并访问全局量 LAB\_000558f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x559b4](0x559b4.c) | `sqlite3_close_v2` | 实现 sqlite3\_close\_v2：清理、释放相关资源或注销对象；调用 block、FUN\_000346c4、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0001f49c，操作全局量 LAB\_000558f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x559b8](0x559b8.c) | `FUN_000559b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000259ac、sqlite3\_free、FUN\_0001cfe0、FUN\_00043378、FUN\_000554bc，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000559e8） 按原厂 ELF（Thumb）反汇编至警告点：0x559e8: 0x459e4 ldr r1, \[r1, #0x1c\]；0x459e8 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55a1c](0x55a1c.c) | `FUN_00055a1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000559b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55a4c](0x55a4c.c) | `FUN_00055a4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055a1c、FUN\_0001d1b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55aa8](0x55aa8.c) | `FUN_00055aa8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000559b8、FUN\_0002ba58、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55b60](0x55b60.c) | `FUN_00055b60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、FUN\_000554bc、FUN\_00026424，使用字符串 "temporary storage cannot be changed from with…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55b9c](0x55b9c.c) | `FUN_00055b9c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_text、sqlite3\_context\_db\_handle、sqlite3\_snprintf、FUN\_000554bc、FUN\_00023e34，使用字符串 "cannot detach database %s"，并访问全局量 DAT\_00082190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55cc4](0x55cc4.c) | `FUN_00055cc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00048ac0、FUN\_0001f4c8、FUN\_0001f48c，操作全局量 LAB\_00055cf2、LAB\_00055d6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55e58](0x55e58.c) | `sqlite3_wal_checkpoint_v2` | 实现 sqlite3\_wal\_checkpoint\_v2：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_00055cc4、FUN\_000277f0、FUN\_00018a74、FUN\_00034e6c，使用字符串 "unknown database: %s"，并访问全局量 LAB\_00055e96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x55f24](0x55f24.c) | `sqlite3_wal_checkpoint` | 将调用转交给 sqlite3\_wal\_checkpoint\_v2。 | 已注释 | — |
| [0x55f74](0x55f74.c) | `FUN_00055f74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00055a4c、FUN\_00055a1c、FUN\_00026f38、FUN\_000559b8、FUN\_0001d1b0，使用字符串 "FOREIGN KEY constraint failed"，并访问全局量 LAB\_00056168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x567f4](0x567f4.c) | `FUN_000567f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00055f74、FUN\_00034e6c、FUN\_0001cfe0、FUN\_0002bf50，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56884](0x56884.c) | `FUN_00056884` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000567f4、FUN\_0002743c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x568c4](0x568c4.c) | `sqlite3_finalize` | 实现 sqlite3\_finalize：清理、释放相关资源或注销对象；调用 sqlite3\_log、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0001c390、FUN\_00056884，使用字符串 "API called with finalized prepared statement"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56940](0x56940.c) | `sqlite3_blob_close` | 实现 sqlite3\_blob\_close：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、sqlite3\_finalize、FUN\_0001cfe0、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5696c](0x5696c.c) | `FUN_0005696c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、sqlite3\_blob\_close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5699c](0x5699c.c) | `FUN_0005699c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc、FUN\_0005696c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x569d8](0x569d8.c) | `FUN_000569d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0005696c、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56a0c](0x56a0c.c) | `FUN_00056a0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_000569d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56ad4](0x56ad4.c) | `FUN_00056ad4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、memset、FUN\_00056a0c、sqlite3\_free，操作全局量 LAB\_00056c26、LAB\_00056b32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x56ce8](0x56ce8.c) | `FUN_00056ce8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、sqlite3\_blob\_close，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56d0c](0x56d0c.c) | `FUN_00056d0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_blob\_close、FUN\_000569d8、sqlite3\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56d48](0x56d48.c) | `FUN_00056d48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_finalize、FUN\_00056a0c、sqlite3\_free、FUN\_000220fc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56d94](0x56d94.c) | `FUN_00056d94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_finalize、sqlite3\_free，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56de4](0x56de4.c) | `FUN_00056de4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_finalize、sqlite3\_free，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56e10](0x56e10.c) | `FUN_00056e10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_finalize、sqlite3\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56e54](0x56e54.c) | `FUN_00056e54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056e10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56e6c](0x56e6c.c) | `FUN_00056e6c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_000277f0、CARRY4、SBORROW4，操作全局量 LAB\_00056f10、LAB\_00056f24，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56f94](0x56f94.c) | `sqlite3_blob_read` | 将调用转交给 FUN\_00056e6c，不传入参数。 | 已注释 | — |
| [0x56fac](0x56fac.c) | `FUN_00056fac` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_blob\_read、sqlite3\_blob\_close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57004](0x57004.c) | `FUN_00057004` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00056fac，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57040](0x57040.c) | `FUN_00057040` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00057004、FUN\_00019a6c、FUN\_00024624，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x570a8](0x570a8.c) | `FUN_000570a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00024624、FUN\_00056fac、FUN\_00057004、FUN\_00019a6c、CARRY4，操作全局量 LAB\_00057190、LAB\_00057172，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x571d8](0x571d8.c) | `FUN_000571d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000570a8、FUN\_0001a798、FUN\_0001ae18、sqlite3\_realloc、memcpy，操作全局量 LAB\_0002206c\_1、DAT\_000220b5，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57350](0x57350.c) | `FUN_00057350` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000247a4、FUN\_000571d8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x573b4](0x573b4.c) | `FUN_000573b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00057a68、memset、VectorSub、sqlite3\_free、FUN\_000247a4，操作全局量 LAB\_0005770a、LAB\_00057508，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57a68](0x57a68.c) | `FUN_00057a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000573b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57a70](0x57a70.c) | `sqlite3_blob_write` | 将调用转交给 FUN\_00056e6c，不传入参数。 | 已注释 | — |
| [0x57a88](0x57a88.c) | `sqlite3_reset` | 实现 sqlite3\_reset：清理、释放相关资源或注销对象；调用 sqlite3\_mutex\_enter、FUN\_0001c390、FUN\_000567f4、FUN\_00027830、sqlite3\_mutex\_leave，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57b10](0x57b10.c) | `FUN_00057b10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001c814、FUN\_0001d698、FUN\_0003c380、FUN\_00017998、FUN\_0001e434，使用字符串 "rowid"，并访问全局量 LAB\_00057cbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x57d50](0x57d50.c) | `FUN_00057d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000201fc、FUN\_0001d698、FUN\_00057b10、FUN\_0003b590、FUN\_00026344，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57de0](0x57de0.c) | `FUN_00057de0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998、FUN\_000355e4、FUN\_0003c410、FUN\_0001cfe0、FUN\_00027e74，使用字符串 "no such module: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57f7c](0x57f7c.c) | `FUN_00057f7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001facc、FUN\_00021a14、FUN\_0003c350、FUN\_0007d594、CARRY4，使用字符串 "%s"，并访问全局量 LAB\_00058474，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5f0ec](0x5f0ec.c) | `sqlite3_step` | 实现 sqlite3\_step：处理相关业务逻辑；调用 FUN\_00034964、FUN\_00031f9c、sqlite3\_mutex\_enter、sqlite3\_reset、FUN\_0001c340，使用字符串 "ded16"，并访问全局量 LAB\_0005f140，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5fb08](0x5fb08.c) | `FUN_0005fb08` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_step、FUN\_0003c380、sqlite3\_finalize、sqlite3\_errmsg，使用字符串 "null"，并访问全局量 DAT\_000858b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fc28](0x5fc28.c) | `sqlite3_blob_reopen` | 实现 sqlite3\_blob\_reopen：处理相关业务逻辑；调用 FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0005fb08、FUN\_00034e6c、FUN\_0001cfe0，使用字符串 "%s"，并访问全局量 LAB\_0005fc9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fcc4](0x5fcc4.c) | `sqlite3_exec` | 实现 sqlite3\_exec：处理相关业务逻辑；调用 FUN\_00034864、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_000277f0、sqlite3\_prepare\_v2，操作全局量 DAT\_00082190、LAB\_0005fd9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ff98](0x5ff98.c) | `FUN_0005ff98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00018920、FUN\_0003c380、sqlite3\_exec、FUN\_0001cfe0、FUN\_0001b314，使用字符串 "sqlite\_stat1"，并访问全局量 LAB\_00020a64\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60074](0x60074.c) | `FUN_00060074` | 内部函数：作为内部辅助例程执行数据处理；调用 x、FUN\_0006eb8c、FUN\_0001f48c、FUN\_000438b4、FUN\_00021a14，使用字符串 "sqlite\_temp\_master"，并访问全局量 LAB\_000601e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6038c](0x6038c.c) | `FUN_0006038c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060074、FUN\_00026400、FUN\_00026360，操作全局量 LAB\_0006040e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x60450](0x60450.c) | `FUN_00060450` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006038c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60474](0x60474.c) | `FUN_00060474` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000357e8、FUN\_000355e4、FUN\_0001dacc、FUN\_0001d7d8、FUN\_000358f4，使用字符串 "temporary table name must be unqualified"，并访问全局量 UNK\_00085a90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6085c](0x6085c.c) | `FUN_0006085c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060450、FUN\_00018920、FUN\_00018a74、FUN\_00017998、FUN\_0001d698，使用字符串 "no such table"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60a38](0x60a38.c) | `FUN_00060a38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006085c、FUN\_00020c88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61650](0x61650.c) | `FUN_00061650` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060a38、FUN\_00026344、FUN\_00035938，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61688](0x61688.c) | `FUN_00061688` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、sqlite3\_stricmp、FUN\_0006085c、FUN\_00018920、FUN\_000384e0，操作全局量 LAB\_000616e6、LAB\_00061726，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61a5c](0x61a5c.c) | `FUN_00061a5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025b50、FUN\_00061650、FUN\_00025be8、FUN\_00025ccc、FUN\_00020c88，使用字符串 "BINARY"，并访问全局量 LAB\_00061b00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x631b0](0x631b0.c) | `FUN_000631b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001d698、FUN\_0002cfcc、FUN\_0003c380、FUN\_000274a4、FUN\_00027b68，使用字符串 "-- TRIGGER %s"，并访问全局量 LAB\_000631d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63570](0x63570.c) | `FUN_00063570` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d58、FUN\_000631b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x635e0](0x635e0.c) | `FUN_000635e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_000631b0、FUN\_0002cf84、FUN\_000274a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63654](0x63654.c) | `FUN_00063654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00017998、FUN\_0001914c、FUN\_000384e0、strlen、FUN\_0001dae8，使用字符串 "FOREIGN KEY constraint failed"，并访问全局量 DAT\_00099434，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63c00](0x63c00.c) | `FUN_00063c00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020d58、FUN\_000635e0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63c5c](0x63c5c.c) | `FUN_00063c5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ceb4、FUN\_0002d008、FUN\_00020b0c、FUN\_00063570、FUN\_00038750，操作全局量 LAB\_00063d84、LAB\_00063e84，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x63e94](0x63e94.c) | `FUN_00063e94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00061650、FUN\_00020d84、FUN\_00020b0c、FUN\_00057de0、FUN\_00038478，使用字符串 "rows deleted"，并访问全局量 LAB\_00063ebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6473c](0x6473c.c) | `FUN_0006473c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、software\_udf、FUN\_0002cf84、FUN\_0004d6e0、FUN\_0003c380，使用字符串 "%s.%s"，并访问全局量 DAT\_0009a104，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6514c](0x6514c.c) | `FUN_0006514c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00061650、FUN\_00020c88、FUN\_00020d84、FUN\_00057de0、FUN\_00038478，使用字符串 "no such column: %s"，并访问全局量 LAB\_00065174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66268](0x66268.c) | `sqlite3_blob_open` | 实现 sqlite3\_blob\_open：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_mutex\_enter、FUN\_0001d698、FUN\_0001d63c、memset、FUN\_0001cfe0，使用字符串 "cannot open virtual table: %s"，并访问全局量 LAB\_000666c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66748](0x66748.c) | `FUN_00066748` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_blob\_open、sqlite3\_blob\_reopen、sqlite3\_blob\_bytes、sqlite3\_malloc，使用字符串 "%s\_segments"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66820](0x66820.c) | `FUN_00066820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00019b18、FUN\_00019a6c、sqlite3\_realloc、memcpy、memcmp，操作全局量 LAB\_000668f4、LAB\_000669fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66ad8](0x66ad8.c) | `FUN_00066ad8` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_00066748、FUN\_0007d5b0，操作全局量 LAB\_00066c18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66c3c](0x66c3c.c) | `FUN_00066c3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、sqlite3\_malloc、memcpy、FUN\_00056ce8、SBORROW4，操作全局量 LAB\_00066c52、LAB\_00066c5a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66de4](0x66de4.c) | `FUN_00066de4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066c3c、FUN\_00056ce8、FUN\_0001a798、memcmp、sqlite3\_realloc，操作全局量 LAB\_0002206c\_1、DAT\_000220b5，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67378](0x67378.c) | `FUN_00067378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066de4、memcmp、FUN\_0002a9b4、memset、FUN\_00019a6c，操作全局量 LAB\_00067572、LAB\_000674b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x675f0](0x675f0.c) | `FUN_000675f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00066c3c、FUN\_0001be14、FUN\_00056ce8、FUN\_0001a798，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6767c](0x6767c.c) | `FUN_0006767c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_000675f0、FUN\_00066de4、FUN\_00028e5c、sqlite3\_free，操作全局量 LAB\_000676e4、LAB\_000677da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67854](0x67854.c) | `FUN_00067854` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000675f0、FUN\_0001be14、FUN\_00057040、FUN\_0001a798、FUN\_0006767c，操作全局量 LAB\_0006786e、LAB\_00067918，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67a20](0x67a20.c) | `FUN_00067a20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_free、FUN\_00067854，操作全局量 LAB\_00067abe、LAB\_00067af6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67b0c](0x67b0c.c) | `FUN_00067b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000573b4、FUN\_00067a20、VectorSub、FUN\_00019a6c、CARRY4，操作全局量 LAB\_00067cb2、LAB\_00067bc6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67f60](0x67f60.c) | `FUN_00067f60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067b0c、FUN\_0001a7e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68010](0x68010.c) | `FUN_00068010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067854，操作全局量 LAB\_00068042，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68094](0x68094.c) | `FUN_00068094` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0002cfcc、FUN\_000357e8、FUN\_00049d58、FUN\_0001dacc、FUN\_0003c380，使用字符串 "result"，并访问全局量 DAT\_0008117c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6a768](0x6a768.c) | `FUN_0006a768` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c430、FUN\_0001d574、FUN\_00021418、FUN\_000355e4、FUN\_00035634，使用字符串 "unrecognized token: "%T""，并访问全局量 LAB\_0006a7d6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6e69c](0x6e69c.c) | `FUN_0006e69c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_0001f48c、FUN\_00018018、FUN\_0001f4c8、FUN\_00034e6c，使用字符串 "database schema is locked: %s"，并访问全局量 LAB\_0006e82c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6eadc](0x6eadc.c) | `FUN_0006eadc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00034864、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0006e69c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6eb74](0x6eb74.c) | `sqlite3_prepare` | 将调用转交给 FUN\_0006eadc，不传入参数。 | 已注释 | — |
| [0x6eb8c](0x6eb8c.c) | `FUN_0006eb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c39c、sqlite3\_strnicmp、FUN\_000175d8、sqlite3\_prepare、FUN\_0001d574，使用字符串 "create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ecdc](0x6ecdc.c) | `sqlite3_prepare_v2` | 将调用转交给 FUN\_0006eadc，不传入参数。 | 已注释 | — |
| [0x6ecf4](0x6ecf4.c) | `FUN_0006ecf4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、sqlite3\_mprintf、VALUES、sqlite3\_bind\_parameter\_count、sqlite3\_prepare\_v2，使用字符串 "INSERT INTO %Q.\\'%q\_content\\' VALUES(%s)"，并访问全局量 PTR\_s\_DELETE\_FROM\_\_Q\_\_\_q\_content\_\_WHER\_00099450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ede8](0x6ede8.c) | `FUN_0006ede8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_prepare\_v2、sqlite3\_free，使用字符串 "SELECT %s WHERE rowid = ?"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ee3c](0x6ee3c.c) | `FUN_0006ee3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_free、sqlite3\_prepare\_v2、sqlite3\_column\_name、sqlite3\_finalize，使用字符串 "SELECT \* FROM %Q.%Q"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6eed8](0x6eed8.c) | `FUN_0006eed8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_00034864、FUN\_00031f9c、sqlite3\_mutex\_enter、FUN\_0002cbc0、FUN\_0006eadc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f03c](0x6f03c.c) | `sqlite3_prepare16` | 将调用转交给 FUN\_0006eed8，不传入参数。 | 已注释 | — |
| [0x6f050](0x6f050.c) | `sqlite3_prepare16_v2` | 将调用转交给 FUN\_0006eed8，不传入参数。 | 已注释 | — |
| [0x6f064](0x6f064.c) | `FUN_0006f064` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00034e24、memcpy、memset、FUN\_0006a768、FUN\_0001cfe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f0ec](0x6f0ec.c) | `FUN_0006f0ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_snprintf、FUN\_00018920、FUN\_0006f064，使用字符串 "sqlite\_stat%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6f154](0x6f154.c) | `FUN_0006f154` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00017998、software\_udf、FUN\_00020c88、FUN\_000356fc、FUN\_0002cfcc，使用字符串 "sqlite\_temp\_master"，并访问全局量 LAB\_0006f196，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f26c](0x6f26c.c) | `FUN_0006f26c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_0002cf84、FUN\_0006f064、FUN\_000207bc，使用字符串 "sqlite\_temp\_master"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f2fc](0x6f2fc.c) | `FUN_0006f2fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060450、FUN\_00060a38、FUN\_00049f50、FUN\_00057de0、FUN\_00020c88，使用字符串 "sqlite\_master"，并访问全局量 LAB\_0006f30e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f880](0x6f880.c) | `FUN_0006f880` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00060450、FUN\_000357e8、FUN\_00061650、FUN\_00037a60、FUN\_00060a38，使用字符串 "index"，并访问全局量 LAB\_0006f976，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7048c](0x7048c.c) | `FUN_0007048c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000355e4、FUN\_000228c0、software\_udf、FUN\_0006f880、FUN\_00025ccc，使用字符串 "table "%s" has more than one primary key"，并访问全局量 LAB\_00070636，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x706fc](0x706fc.c) | `FUN_000706fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000355e4、FUN\_00024128、strlen、FUN\_0001dae8、FUN\_0002e494，使用字符串 "AUTOINCREMENT not allowed on WITHOUT ROWID ta…"，并访问全局量 DAT\_0009a104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x710f0](0x710f0.c) | `FUN_000710f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002cfcc、FUN\_00018920、FUN\_0006f064、s、FUN\_0002ce20，使用字符串 "sqlite\_stat1"，并访问全局量 DAT\_000989c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71220](0x71220.c) | `FUN_00071220` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00049f24、FUN\_000710f0、FUN\_000390c8、FUN\_0002cfcc、FUN\_0002cf84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71280](0x71280.c) | `FUN_00071280` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00020c88、FUN\_00049f24、FUN\_000710f0、FUN\_000390c8、FUN\_0002cfcc，操作全局量 DAT\_00081ee4、DAT\_000815f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7130c](0x7130c.c) | `FUN_0007130c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00060450、FUN\_00071220、FUN\_0001dacc、FUN\_00018a74、FUN\_0001cfe0，操作全局量 LAB\_00071410、LAB\_000713a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7142c](0x7142c.c) | `FUN_0007142c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002e008、FUN\_0003c380、FUN\_00020c88、FUN\_0006f064、FUN\_0001cfe0，使用字符串 "CREATE VIRTUAL TABLE %T"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7158c](0x7158c.c) | `sqlite3_declare_vtab` | 实现 sqlite3\_declare\_vtab：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_000277f0、sqlite3\_mutex\_leave、FUN\_00031f9c、FUN\_0001d698，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x716d8](0x716d8.c) | `FUN_000716d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、sqlite3\_strnicmp、sqlite3\_declare\_vtab、x、sqlite3\_malloc，使用字符串 "CREATE TABLE x(term, col, documents, occurren…"，并访问全局量 DAT\_0007e8e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x717b4](0x717b4.c) | `FUN_000717b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_declare\_vtab、x、FUN\_00021ea8、FUN\_0003e7ac、sqlite3\_malloc，使用字符串 "CREATE TABLE x(input, token, start, end, posi…"，并访问全局量 LAB\_0007184c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71ce4](0x71ce4.c) | `sqlite3_table_column_metadata` | 实现 sqlite3\_table\_column\_metadata：处理相关业务逻辑；调用 sqlite3\_mutex\_enter、FUN\_0001f49c、FUN\_0006038c、FUN\_00018920、FUN\_00020660，使用字符串 "BINARY"，并访问全局量 LAB\_00071d10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71f90](0x71f90.c) | `sqlite3_get_table` | 实现 sqlite3\_get\_table：查询、读取或获取所需数据；调用 sqlite3\_malloc64、sqlite3\_exec、sqlite3\_free\_table、sqlite3\_free、sqlite3\_mprintf，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x720b8](0x720b8.c) | `FUN_000720b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_vmprintf、sqlite3\_exec、sqlite3\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72110](0x72110.c) | `FUN_00072110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000720b8，使用字符串 "CREATE TABLE IF NOT EXISTS %Q.\\'%q\_stat\\'(id …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7213c](0x7213c.c) | `FUN_0007213c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000720b8、FUN\_00056d94，使用字符串 "DROP TABLE IF EXISTS %Q.\\'%q\_content\\'"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72284](0x72284.c) | `FUN_00072284` | 预编译并逐行执行语句，把非空的首列文本递归交给同一例程，处理出错时更新错误文本，最后释放语句。 | 已确认（静态）、重点复核 | — |
| [0x722fc](0x722fc.c) | `FUN_000722fc` | 先按可变参数组合文本，再转交 0x72284 处理，释放临时字符串并返回状态，无法生成文本时返回 7。 | 已确认（静态）、重点复核 | — |
| [0x7233c](0x7233c.c) | `FUN_0007233c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_prepare\_v2、sqlite3\_step、sqlite3\_finalize、sqlite3\_free，使用字符串 "SELECT 1 FROM %Q.sqlite\_master WHERE tbl\_name…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x723b4](0x723b4.c) | `FUN_000723b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_reset、FUN\_00021ea8、sqlite3\_malloc、memset、sqlite3\_free，操作全局量 LAB\_00072618、LAB\_00072666，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x728d8](0x728d8.c) | `FUN_000728d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、FUN\_000723b4，操作全局量 LAB\_00072aac、LAB\_00072a98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x72ac0](0x72ac0.c) | `FUN_00072ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_bind\_int64、sqlite3\_bind\_blob、sqlite3\_step、sqlite3\_reset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72b0c](0x72b0c.c) | `FUN_00072b0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_reset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x72b4c](0x72b4c.c) | `FUN_00072b4c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0006ecf4、sqlite3\_bind\_int64、sqlite3\_bind\_int、sqlite3\_mprintf、sqlite3\_bind\_text，使用字符串 "%lld %lld"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72c08](0x72c08.c) | `FUN_00072c08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、CARRY4、sqlite3\_bind\_int64、sqlite3\_step、FUN\_0002fe9c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x72dc8](0x72dc8.c) | `FUN_00072dc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_bind\_int、sqlite3\_step、sqlite3\_column\_type、sqlite3\_reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72e24](0x72e24.c) | `FUN_00072e24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072dc8、sqlite3\_column\_blob、FUN\_00019a6c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72e7c](0x72e7c.c) | `FUN_00072e7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、FUN\_0006767c、FUN\_00028fb0、FUN\_0007d5b0、sqlite3\_malloc，操作全局量 LAB\_00072edc、LAB\_00072f04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7315c](0x7315c.c) | `FUN_0007315c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ede8、sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_reset、sqlite3\_result\_error\_code，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x731c8](0x731c8.c) | `FUN_000731c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007315c、sqlite3\_column\_int64、sqlite3\_column\_text、FUN\_0001a4d0、SBORROW4，操作全局量 LAB\_000732b0、LAB\_0007328e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x738a8](0x738a8.c) | `FUN_000738a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_result\_error、snippet、FUN\_0003f390、sqlite3\_value\_int、sqlite3\_value\_text，使用字符串 "wrong number of arguments to function snippet…"，并访问全局量 DAT\_0008272c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7423c](0x7423c.c) | `FUN_0007423c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_result\_int64、sqlite3\_result\_blob、FUN\_0007315c、sqlite3\_column\_int、sqlite3\_result\_int，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x742f4](0x742f4.c) | `FUN_000742f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_step、sqlite3\_reset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74320](0x74320.c) | `FUN_00074320` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001cc4c、FUN\_000742f4，操作全局量 LAB\_0007434c、LAB\_00074386，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x743a4](0x743a4.c) | `FUN_000743a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_value\_int、sqlite3\_bind\_int、sqlite3\_value\_type、sqlite3\_step，操作全局量 LAB\_00074456，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74488](0x74488.c) | `FUN_00074488` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、FUN\_0006ecf4、sqlite3\_bind\_int64、sqlite3\_bind\_blob、sqlite3\_step，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74560](0x74560.c) | `FUN_00074560` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、FUN\_0006ecf4、sqlite3\_bind\_int、sqlite3\_step、sqlite3\_column\_blob，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x74738](0x74738.c) | `FUN_00074738` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_step、sqlite3\_column\_int64、sqlite3\_reset、FUN\_000573b4、FUN\_000731c8，操作全局量 LAB\_000747cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74808](0x74808.c) | `FUN_00074808` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_finalize、sqlite3\_free、FUN\_000220fc、FUN\_00056a0c、memset，使用字符串 "ASC"，并访问全局量 LAB\_00074b42，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75294](0x75294.c) | `FUN_00075294` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sqlite3\_malloc、memset、sqlite3\_strnicmp、FUN\_0003f3e4，使用字符串 "content"，并访问全局量 LAB\_0007581a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x760b0](0x760b0.c) | `FUN_000760b0` | 将调用转交给 FUN\_00075294。 | 已注释 | — |
| [0x760d4](0x760d4.c) | `FUN_000760d4` | 将调用转交给 FUN\_00075294。 | 已注释 | — |
| [0x760f8](0x760f8.c) | `FUN_000760f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007dbd8、sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_column\_blob、sqlite3\_column\_bytes，操作全局量 LAB\_0007621c、LAB\_00076232，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7628c](0x7628c.c) | `FUN_0007628c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000760f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x762d4](0x762d4.c) | `FUN_000762d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007628c、FUN\_0002249c，操作全局量 LAB\_00076310，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76338](0x76338.c) | `FUN_00076338` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007628c、FUN\_0002249c、sqlite3\_result\_int64、sqlite3\_result\_double、sqlite3\_result\_int，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x763ec](0x763ec.c) | `FUN_000763ec` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_reset、sqlite3\_column\_int64、FUN\_000760f8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76448](0x76448.c) | `FUN_00076448` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_bind\_null、sqlite3\_bind\_int64、sqlite3\_bind\_blob、sqlite3\_step、sqlite3\_reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x764cc](0x764cc.c) | `FUN_000764cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00076448、FUN\_0007dbd8、sqlite3\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7654c](0x7654c.c) | `FUN_0007654c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000760f8、FUN\_00022510、VectorSignedToFloat、FUN\_000225fc、sqlite3\_free，操作全局量 LAB\_00076736，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76748](0x76748.c) | `FUN_00076748` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dbd8、FUN\_000764cc，操作全局量 LAB\_00076760，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | resolved 间接跳转按调用表示 按原厂 ELF 反汇编核对：各分支最终把 PC 相对字面量加载到 r1（0x7675c→0x774ff+2=0x77501、0x76782→0x7752d 等），在 0x76772 以 bx r1 做尾调用；目标仅为已索引的 FUN\_00077500(0x77500) 与 FUN\_0007752c(0x7752c) 两个 Thumb 函数（分别按 param6==0 与其余分支选择）。Ghidra 把尾调用误报为 0 项 Jumptable，目标集合静态确定。 |
| [0x767e4](0x767e4.c) | `FUN_000767e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000764cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76868](0x76868.c) | `FUN_00076868` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_realloc、NAN、FUN\_000767e4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x768f8](0x768f8.c) | `FUN_000768f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000764cc、NAN、FUN\_000767e4，操作全局量 LAB\_000769e4、LAB\_000769ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76a2c](0x76a2c.c) | `FUN_00076a2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076868、FUN\_000764cc，操作全局量 LAB\_00076a9e、LAB\_00076ab8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76b24](0x76b24.c) | `FUN_00076b24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007628c、VectorSignedToFloat、NAN、CARRY4、FUN\_000768f8，操作全局量 LAB\_00076b44、LAB\_00076ffc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77034](0x77034.c) | `FUN_00077034` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000768f8、FUN\_00076b24。 | 已确认（静态）、重点复核 | — |
| [0x77044](0x77044.c) | `FUN_00077044` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00022564、sqlite3\_free、memset、sqlite3\_value\_int64、FUN\_000763ec，操作全局量 LAB\_00077202、LAB\_0007719e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x772e8](0x772e8.c) | `FUN_000772e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000225b4、FUN\_000764cc、FUN\_000773d0、sqlite3\_bind\_int64、sqlite3\_step，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x773d0](0x773d0.c) | `FUN_000773d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_column\_int64、FUN\_000760f8、sqlite3\_reset，操作全局量 LAB\_00077410，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77500](0x77500.c) | `FUN_00077500` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_reset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7752c](0x7752c.c) | `FUN_0007752c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_bind\_int64、sqlite3\_step、sqlite3\_reset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77558](0x77558.c) | `FUN_00077558` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0007dbd8、FUN\_000764cc、FUN\_00022440、FUN\_00022720、FUN\_00077500，操作全局量 LAB\_000776be、LAB\_00077804，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7818c](0x7818c.c) | `FUN_0007818c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000760f8、FUN\_000763ec、FUN\_000225b4、FUN\_000764cc、FUN\_000773d0，操作全局量 LAB\_000781b0、LAB\_000781d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7836c](0x7836c.c) | `FUN_0007836c` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_value\_type、sqlite3\_value\_int64、FUN\_0007818c、sqlite3\_value\_double、sqlite3\_value\_int，操作全局量 LAB\_0007844c、LAB\_00078442，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78658](0x78658.c) | `FUN_00078658` | 内部函数：作为内部辅助例程执行数据处理；调用 sqlite3\_prepare\_v2、sqlite3\_step、sqlite3\_column\_int、sqlite3\_finalize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7869c](0x7869c.c) | `FUN_0007869c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_mprintf、sqlite3\_vtab\_config、strlen、sqlite3\_malloc、memset，使用字符串 "%s"，并访问全局量 DAT\_00099530，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78b28](0x78b28.c) | `FUN_00078b28` | 将调用转交给 FUN\_0007869c，不传入参数。 | 已注释 | — |
| [0x78b40](0x78b40.c) | `FUN_00078b40` | 将调用转交给 FUN\_0007869c，不传入参数。 | 已注释 | — |
| [0x78b58](0x78b58.c) | `FUN_00078b58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003f390、sqlite3\_value\_text、sqlite3\_result\_blob、FUN\_0001a818、FUN\_0003e7ac，使用字符串 "matchinfo"，并访问全局量 DAT\_00082190，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x792c4](0x792c4.c) | `FUN_000792c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_malloc、FUN\_0006ecf4、sqlite3\_bind\_int、sqlite3\_step、sqlite3\_column\_blob，操作全局量 LAB\_00079382、LAB\_00079536，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7a820](0x7a820.c) | `FUN_0007a820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000723b4、VectorShiftRight、FUN\_0006ecf4、sqlite3\_bind\_int64、CARRY4，操作全局量 LAB\_0007a892、LAB\_0007a8be，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b1a8](0x7b1a8.c) | `FUN_0007b1a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007a820、FUN\_0001cc4c、FUN\_0006ecf4、sqlite3\_bind\_int、sqlite3\_step，操作全局量 LAB\_0007b1de，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b258](0x7b258.c) | `FUN_0007b258` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007233c、FUN\_0007b1a8、FUN\_000720b8，使用字符串 "ALTER TABLE %Q.\\'%q\_content\\' RENAME TO \\'%q…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b328](0x7b328.c) | `FUN_0007b328` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN\_0007b1a8，操作全局量 LAB\_0007b352、LAB\_0007b35a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b384](0x7b384.c) | `FUN_0007b384` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0006ecf4、sqlite3\_step、sqlite3\_reset、sqlite3\_column\_int、sqlite3\_column\_int64，操作全局量 LAB\_0007b404，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b528](0x7b528.c) | `FUN_0007b528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007b1a8、FUN\_0006ecf4、sqlite3\_step、sqlite3\_column\_int、sqlite3\_reset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b5c0](0x7b5c0.c) | `FUN_0007b5c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ecf4、sqlite3\_bind\_int、sqlite3\_step、sqlite3\_column\_int、FUN\_0007a820，操作全局量 LAB\_0007b612，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b6ac](0x7b6ac.c) | `FUN_0007b6ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003f390、sqlite3\_exec、FUN\_0007b5c0、sqlite3\_blob\_close、sqlite3\_result\_text，使用字符串 "optimize"，并访问全局量 LAB\_0007b73a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b7c4](0x7b7c4.c) | `FUN_0007b7c4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3\_value\_type、sqlite3\_value\_text、sqlite3\_value\_bytes、sqlite3\_strnicmp、FUN\_0007b5c0，使用字符串 "optimize"，并访问全局量 LAB\_0007b92a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c51c](0x7c51c.c) | `sqlite3_test_control` | 实现 sqlite3\_test\_control：检查条件或比较数据并返回判断结果；调用 memcpy、sqlite3\_randomness、FUN\_0001c53c、sqlite3\_malloc64、FUN\_0007d844，操作全局量 DAT\_0009a488、DAT\_0009a378，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c910](0x7c910.c) | `sqlite3_auto_extension` | 实现 sqlite3\_auto\_extension：处理相关业务逻辑；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、sqlite3\_realloc64、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c98c](0x7c98c.c) | `sqlite3_reset_auto_extension` | 实现 sqlite3\_reset\_auto\_extension：清理、释放相关资源或注销对象；调用 sqlite3\_initialize、sqlite3\_mutex\_enter、sqlite3\_free、sqlite3\_mutex\_leave，操作全局量 DAT\_000992fc、DAT\_00099348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c9d0](0x7c9d0.c) | `sqlite3_shutdown` | 实现 sqlite3\_shutdown：清理、释放相关资源或注销对象；调用 sqlite3\_os\_end、sqlite3\_reset\_auto\_extension，操作全局量 DAT\_000993dc、DAT\_000993ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ca98](0x7ca98.c) | `sqlite3_complete16` | 实现 sqlite3\_complete16：处理相关业务逻辑；调用 sqlite3\_initialize、FUN\_0001d698、FUN\_0002bce4、FUN\_0002fb8c、sqlite3\_complete，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7caec](0x7caec.c) | `FUN_0007caec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3\_initialize、FUN\_00031f9c、FUN\_0001c53c、sqlite3\_free、sqlite3\_mutex\_enter，使用字符串 "BINARY"，并访问全局量 DAT\_00022562，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d1d4](0x7d1d4.c) | `sqlite3_open` | 将调用转交给 FUN\_0007caec。 | 已注释 | — |
| [0x7d1dc](0x7d1dc.c) | `sqlite3_open_v2` | 实现 sqlite3\_open\_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、FUN\_00031f9c、FUN\_0001c53c、sqlite3\_free、sqlite3\_mutex\_enter，使用字符串 "BINARY"，并访问全局量 DAT\_00022562，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d1e0](0x7d1e0.c) | `sqlite3_open16` | 实现 sqlite3\_open16：初始化、分配或创建对象并建立所需关联；调用 sqlite3\_initialize、FUN\_0001d698、FUN\_0002bce4、FUN\_0002fb8c、FUN\_0007caec，操作全局量 UNK\_00087a4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d270](0x7d270.c) | `sqlite3_global_recover` | 直接返回常量 0。 | 已注释 | — |
| [0x7d274](0x7d274.c) | `sqlite3_rtree_geometry_callback` | 实现 sqlite3\_rtree\_geometry\_callback：处理相关业务逻辑；调用 sqlite3\_malloc、sqlite3\_create\_function\_v2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d2d4](0x7d2d4.c) | `sqlite3_rtree_query_callback` | 实现 sqlite3\_rtree\_query\_callback：查询、读取或获取所需数据；调用 sqlite3\_malloc、sqlite3\_create\_function\_v2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d338](0x7d338.c) | `FUN_0007d338` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0007d370，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0007d368） 按原厂 ELF（Thumb）由 0x7d35e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x7d370+k\*0x10（k=0..31，首 0x7d370、末 0x7d560）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x7d594](0x7d594.c) | `FUN_0007d594` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0007d338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d5b0](0x7d5b0.c) | `FUN_0007d5b0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_0007d5f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x0007d5f0） 警告地址 0x7d5f0 不在本函数范围 \[0x7d5b0, 0x7d5b6) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x7d5b6](0x7d5b6.c) | `FUN_0007d5b6` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_0007d5f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x0007d5f0） 按原厂 ELF（Thumb）由 0x7d5e6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x7d5f8+k\*0x10（k=0..31，首 0x7d5f8、末 0x7d7e8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x7d844](0x7d844.c) | `FUN_0007d844` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0007d5b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7db7c](0x7db7c.c) | `FUN_0007db7c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_0007d978、LAB\_0007d9f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7dbd8](0x7dbd8.c) | `FUN_0007dbd8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0007dd30，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dc78](0x7dc78.c) | `FUN_0007dc78` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0007dd30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dcb4](0x7dcb4.c) | `FUN_0007dcb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0007dce8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dce8](0x7dce8.c) | `FUN_0007dce8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dd30](0x7dd30.c) | `FUN_0007dd30` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_0007dddc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7de44](0x7de44.c) | `FUN_0007de44` | 通过函数指针 0x16b04 转发调用。 | 已注释 | — |
| [0x7de50](0x7de50.c) | `FUN_0007de50` | 通过函数指针 0x16598 转发调用。 | 已注释 | — |
| [0x7de5c](0x7de5c.c) | `FUN_0007de5c` | 通过函数指针 0x16b4c 转发调用。 | 已注释 | — |
| [0x7de68](0x7de68.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
