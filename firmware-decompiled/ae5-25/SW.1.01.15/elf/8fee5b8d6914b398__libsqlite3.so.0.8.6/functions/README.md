<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · ARM:LE:32:v8 · 8fee5b8d6914 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,463 · 未确认 1,208 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 33 · 已解释 0 · 剩余疑点 33

建议从 0x1d5c0 → 0x1d784 → 0x1d978 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x16c78](0x16c78.c) | `sqlite3_compileoption_get` | 功能未能确认；检查条件 param\_1 &lt; 5。 | 待确认 | — |
| [0x16c90](0x16c90.c) | `FUN_00016c90` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x16cd8](0x16cd8.c) | `sqlite3_mutex_free` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00016ce0） .text Thumb，入口 cbz r0, #0x16ce2。核对间接跳转目标及返回寄存器 |
| [0x16ce8](0x16ce8.c) | `sqlite3_mutex_enter` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00016cf0） .text Thumb，入口 cbz r0, #0x16cf2。核对间接跳转目标及返回寄存器 |
| [0x16cf8](0x16cf8.c) | `sqlite3_mutex_leave` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00016d00） .text Thumb，入口 cbz r0, #0x16d02。核对间接跳转目标及返回寄存器 |
| [0x16d08](0x16d08.c) | `sqlite3_vfs_unregister` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x16d40](0x16d40.c) | `sqlite3_release_memory` | 直接返回常量 0。 | 已注释 | — |
| [0x16d50](0x16d50.c) | `sqlite3_msize` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x16db0](0x16db0.c) | `FUN_00016db0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x16e20](0x16e20.c) | `FUN_00016e20` | 功能未能确认。 | 待确认 | — |
| [0x16e70](0x16e70.c) | `FUN_00016e70` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x17410](0x17410.c) | `FUN_00017410` | 功能未能确认；可见对 CARRY4、VectorSub 的调用。 | 待确认 | — |
| [0x175d8](0x175d8.c) | `FUN_000175d8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1779c](0x1779c.c) | `FUN_0001779c` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x178f8](0x178f8.c) | `FUN_000178f8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x17998](0x17998.c) | `FUN_00017998` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x17a50](0x17a50.c) | `FUN_00017a50` | 功能未能确认；可见对 sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x17a6c](0x17a6c.c) | `FUN_00017a6c` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x17a94](0x17a94.c) | `FUN_00017a94` | 功能未能确认。 | 待确认 | — |
| [0x17af0](0x17af0.c) | `FUN_00017af0` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x17b6c](0x17b6c.c) | `FUN_00017b6c` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x17c08](0x17c08.c) | `FUN_00017c08` | 功能未能确认；检查条件 param\_1\[9\] != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017c36） .text Thumb，入口 ldrh r2, \[r0, #0x1a\]。核对间接跳转目标及返回寄存器 |
| [0x17c4c](0x17c4c.c) | `FUN_00017c4c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017c72） .text Thumb，入口 ldrh r3, \[r0, #0x18\]。核对间接跳转目标及返回寄存器 |
| [0x17c80](0x17c80.c) | `FUN_00017c80` | 功能未能确认；检查 uVar1 与掩码 0x11 按位与的结果是否为零。 | 待确认 | — |
| [0x17ca4](0x17ca4.c) | `FUN_00017ca4` | 功能未能确认；函数体调用了 FUN\_00017b6c。 | 待确认 | — |
| [0x17ce0](0x17ce0.c) | `FUN_00017ce0` | 功能未能确认；可见将 param\_4 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x17d30](0x17d30.c) | `FUN_00017d30` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x17d88](0x17d88.c) | `FUN_00017d88` | 功能未能确认；函数体调用了 FUN\_00017d88。 | 待确认 | — |
| [0x17dc0](0x17dc0.c) | `FUN_00017dc0` | 功能未能确认；可见将 0 写入 iVar2 偏移 8 处的操作。 | 待确认 | — |
| [0x17e00](0x17e00.c) | `FUN_00017e00` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x17e40](0x17e40.c) | `FUN_00017e40` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x17ea4](0x17ea4.c) | `FUN_00017ea4` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17ed8](0x17ed8.c) | `FUN_00017ed8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017efa） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x17f00](0x17f00.c) | `FUN_00017f00` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x17f80](0x17f80.c) | `FUN_00017f80` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00017ffc） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x18004](0x18004.c) | `sqlite3_enable_shared_cache` | 功能未能确认；可见将 param\_1 写入 DAT\_000993d4 的操作。 | 待确认 | — |
| [0x18018](0x18018.c) | `FUN_00018018` | 功能未能确认；检查条件 param\_3 == 2。 | 待确认 | — |
| [0x180bc](0x180bc.c) | `FUN_000180bc` | 功能未能确认；可见对 SUB42 的调用。 | 待确认 | — |
| [0x181dc](0x181dc.c) | `FUN_000181dc` | 功能未能确认；函数体调用了 FUN\_0007d594。 | 待确认 | — |
| [0x18268](0x18268.c) | `FUN_00018268` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1828c](0x1828c.c) | `FUN_0001828c` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x18350](0x18350.c) | `FUN_00018350` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x18370](0x18370.c) | `FUN_00018370` | 功能未能确认。 | 待确认 | — |
| [0x183a8](0x183a8.c) | `sqlite3_backup_remaining` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x183ac](0x183ac.c) | `sqlite3_backup_pagecount` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x183b0](0x183b0.c) | `sqlite3_expired` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x183c0](0x183c0.c) | `sqlite3_value_subtype` | 功能未能确认。 | 待确认 | — |
| [0x183d0](0x183d0.c) | `sqlite3_value_type` | 返回表达式 (&amp;DAT\_000843d0)\[\*(ushort \*)(param\_1 + 8) &amp; 0x1f\] 的值。 | 已注释 | — |
| [0x183e8](0x183e8.c) | `sqlite3_result_subtype` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xb 处的操作。 | 待确认 | — |
| [0x183fc](0x183fc.c) | `sqlite3_user_data` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 4) + 4) 的值。 | 已注释 | — |
| [0x18404](0x18404.c) | `sqlite3_context_db_handle` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x20) 的值。 | 已注释 | — |
| [0x1840c](0x1840c.c) | `sqlite3_get_auxdata` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x18430](0x18430.c) | `sqlite3_aggregate_count` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 0xc) 的值。 | 已注释 | — |
| [0x18438](0x18438.c) | `sqlite3_column_count` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x18440](0x18440.c) | `sqlite3_data_count` | 功能未能确认。 | 待确认 | — |
| [0x18450](0x18450.c) | `sqlite3_bind_parameter_count` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x18458](0x18458.c) | `sqlite3_db_handle` | 功能未能确认。 | 待确认 | — |
| [0x18460](0x18460.c) | `sqlite3_stmt_readonly` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x18470](0x18470.c) | `sqlite3_stmt_busy` | 功能未能确认。 | 待确认 | — |
| [0x18490](0x18490.c) | `sqlite3_next_stmt` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x184b8](0x184b8.c) | `sqlite3_stmt_status` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9c 处的操作。 | 待确认 | — |
| [0x184cc](0x184cc.c) | `sqlite3_sql` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x184d4](0x184d4.c) | `FUN_000184d4` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x185b8](0x185b8.c) | `FUN_000185b8` | 功能未能确认；函数体调用了 FUN\_00016e70、FUN\_00017410。 | 待确认 | — |
| [0x185e4](0x185e4.c) | `sqlite3_blob_bytes` | 功能未能确认。 | 待确认 | — |
| [0x185f4](0x185f4.c) | `FUN_000185f4` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x18660](0x18660.c) | `FUN_00018660` | 功能未能确认；通过 param\_1 + 0x20 处的函数指针间接调用。 | 待确认 | — |
| [0x18794](0x18794.c) | `FUN_00018794` | 功能未能确认；可见返回表达式 bVar1 != 0x61。 | 待确认 | — |
| [0x187f8](0x187f8.c) | `FUN_000187f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x18874](0x18874.c) | `FUN_00018874` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x188ec](0x188ec.c) | `sqlite3_set_authorizer` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x18920](0x18920.c) | `FUN_00018920` | 功能未能确认；可见调用方 sqlite3\_table\_column\_metadata。 | 待确认 | — |
| [0x189d0](0x189d0.c) | `FUN_000189d0` | 功能未能确认；函数体调用了 FUN\_00017998。 | 待确认 | — |
| [0x18a74](0x18a74.c) | `FUN_00018a74` | 功能未能确认；可见调用方 sqlite3\_wal\_checkpoint\_v2。 | 待确认 | — |
| [0x18aec](0x18aec.c) | `FUN_00018aec` | 功能未能确认；函数体调用了 FUN\_000175d8。 | 待确认 | — |
| [0x18c78](0x18c78.c) | `FUN_00018c78` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x18d00](0x18d00.c) | `FUN_00018d00` | 功能未能确认；检查条件 param\_2 &lt; 0x43。 | 待确认 | — |
| [0x18d30](0x18d30.c) | `FUN_00018d30` | 功能未能确认；函数体调用了 FUN\_00018c78、FUN\_00018d00。 | 待确认 | — |
| [0x18d64](0x18d64.c) | `FUN_00018d64` | 功能未能确认；函数体调用了 FUN\_000178f8。 | 待确认 | — |
| [0x18da8](0x18da8.c) | `FUN_00018da8` | 功能未能确认；函数体调用了 FUN\_00018da8。 | 待确认 | — |
| [0x18de8](0x18de8.c) | `FUN_00018de8` | 功能未能确认；可见返回表达式 iVar2 + 2。 | 待确认 | — |
| [0x18e38](0x18e38.c) | `FUN_00018e38` | 功能未能确认；检查条件 param\_3\[2\] == 0。 | 待确认 | — |
| [0x19114](0x19114.c) | `sqlite3_strglob` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x19130](0x19130.c) | `sqlite3_strlike` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x1914c](0x1914c.c) | `FUN_0001914c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19224](0x19224.c) | `sqlite3_cancel_auto_extension` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x19294](0x19294.c) | `FUN_00019294` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x1934c](0x1934c.c) | `FUN_0001934c` | 功能未能确认；函数体调用了 FUN\_0001934c。 | 待确认 | — |
| [0x193c8](0x193c8.c) | `sqlite3_vtab_on_conflict` | 返回表达式 (&amp;DAT\_000843f7)\[\*(byte \*)(param\_1 + 0x4a)\] 的值。 | 已注释 | — |
| [0x193dc](0x193dc.c) | `FUN_000193dc` | 功能未能确认；可见将 param\_5 写入 puVar3 偏移 2 处的操作。 | 待确认 | — |
| [0x194b0](0x194b0.c) | `FUN_000194b0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x1955c](0x1955c.c) | `FUN_0001955c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x195dc](0x195dc.c) | `FUN_000195dc` | 功能未能确认。 | 待确认 | — |
| [0x196b8](0x196b8.c) | `sqlite3_libversion` | 功能未能确认。 | 待确认 | — |
| [0x196cc](0x196cc.c) | `sqlite3_sourceid` | 功能未能确认。 | 待确认 | — |
| [0x196d8](0x196d8.c) | `sqlite3_libversion_number` | 直接返回常量 0x2e015a。 | 已注释 | — |
| [0x196e4](0x196e4.c) | `sqlite3_threadsafe` | 直接返回常量 1。 | 已注释 | — |
| [0x196e8](0x196e8.c) | `sqlite3_db_mutex` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x196ec](0x196ec.c) | `sqlite3_last_insert_rowid` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x196f4](0x196f4.c) | `sqlite3_changes` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x196f8](0x196f8.c) | `sqlite3_total_changes` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x1974c](0x1974c.c) | `FUN_0001974c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x19780](0x19780.c) | `sqlite3_busy_handler` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x197a8](0x197a8.c) | `sqlite3_progress_handler` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x197dc](0x197dc.c) | `sqlite3_interrupt` | 将 1 写入 param\_1 偏移 0xf8 处的字段。 | 已注释 | — |
| [0x197e4](0x197e4.c) | `sqlite3_trace` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x19814](0x19814.c) | `sqlite3_trace_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x19844](0x19844.c) | `sqlite3_profile` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x19868](0x19868.c) | `sqlite3_commit_hook` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1988c](0x1988c.c) | `sqlite3_update_hook` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x198b0](0x198b0.c) | `sqlite3_rollback_hook` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x198d4](0x198d4.c) | `sqlite3_wal_hook` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x198f8](0x198f8.c) | `sqlite3_system_errno` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x19900](0x19900.c) | `sqlite3_limit` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x19938](0x19938.c) | `sqlite3_collation_needed` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1995c](0x1995c.c) | `sqlite3_collation_needed16` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x19980](0x19980.c) | `sqlite3_get_autocommit` | 读取并返回 param\_1 偏移 0x43 处的字段。 | 已注释 | — |
| [0x19988](0x19988.c) | `sqlite3_thread_cleanup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1998c](0x1998c.c) | `sqlite3_extended_result_codes` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x199b0](0x199b0.c) | `FUN_000199b0` | 功能未能确认；可见调用方 sqlite3\_db\_filename。 | 待确认 | — |
| [0x19a34](0x19a34.c) | `sqlite3_db_filename` | 功能未能确认；函数体调用了 FUN\_000199b0。 | 待确认 | — |
| [0x19a54](0x19a54.c) | `sqlite3_db_readonly` | 功能未能确认；函数体调用了 FUN\_000199b0。 | 待确认 | — |
| [0x19a6c](0x19a6c.c) | `FUN_00019a6c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x19b18](0x19b18.c) | `FUN_00019b18` | 功能未能确认。 | 待确认 | — |
| [0x19b68](0x19b68.c) | `FUN_00019b68` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19bd0](0x19bd0.c) | `FUN_00019bd0` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x19e70](0x19e70.c) | `FUN_00019e70` | 功能未能确认；可见对 VectorShiftRight、SBORROW4 的调用。 | 待确认 | — |
| [0x1a228](0x1a228.c) | `FUN_0001a228` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1a26c](0x1a26c.c) | `FUN_0001a26c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a2e4](0x1a2e4.c) | `FUN_0001a2e4` | 功能未能确认；检查 \*pbVar1 与掩码 0xfe 按位与的结果是否为零。 | 待确认 | — |
| [0x1a39c](0x1a39c.c) | `FUN_0001a39c` | 功能未能确认；检查条件 \*param\_2 &lt; 1。 | 待确认 | — |
| [0x1a4d0](0x1a4d0.c) | `FUN_0001a4d0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a51c](0x1a51c.c) | `FUN_0001a51c` | 功能未能确认；检查条件 \*param\_3 == 1。 | 待确认 | — |
| [0x1a568](0x1a568.c) | `FUN_0001a568` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x1a58c](0x1a58c.c) | `FUN_0001a58c` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x1a5b0](0x1a5b0.c) | `FUN_0001a5b0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a600](0x1a600.c) | `FUN_0001a600` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x1a690](0x1a690.c) | `FUN_0001a690` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a798](0x1a798.c) | `FUN_0001a798` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a7e4](0x1a7e4.c) | `FUN_0001a7e4` | 功能未能确认；函数体调用了 FUN\_00019b18。 | 待确认 | — |
| [0x1a818](0x1a818.c) | `FUN_0001a818` | 功能未能确认；函数体调用了 FUN\_0001a818。 | 待确认 | — |
| [0x1a890](0x1a890.c) | `FUN_0001a890` | 功能未能确认；检查 \*local\_28 与掩码 0xfe 按位与的结果是否为零。 | 待确认 | — |
| [0x1a8e8](0x1a8e8.c) | `FUN_0001a8e8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1a960](0x1a960.c) | `FUN_0001a960` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x1aa50](0x1aa50.c) | `FUN_0001aa50` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x1aac8](0x1aac8.c) | `FUN_0001aac8` | 功能未能确认；可见将 1 写入 piVar3 偏移 6 处的操作。 | 待确认 | — |
| [0x1aae8](0x1aae8.c) | `FUN_0001aae8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x1ac0c](0x1ac0c.c) | `FUN_0001ac0c` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x1acb0](0x1acb0.c) | `FUN_0001acb0` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x1ae18](0x1ae18.c) | `FUN_0001ae18` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x1aec4](0x1aec4.c) | `FUN_0001aec4` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x1af88](0x1af88.c) | `FUN_0001af88` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x1b044](0x1b044.c) | `FUN_0001b044` | 功能未能确认；可见对 SBORROW4、memcpy 的调用。 | 待确认 | — |
| [0x1b0f4](0x1b0f4.c) | `FUN_0001b0f4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1b220](0x1b220.c) | `FUN_0001b220` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x1b314](0x1b314.c) | `FUN_0001b314` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1b390](0x1b390.c) | `FUN_0001b390` | 功能未能确认；可见对 memcpy、CARRY4 的调用。 | 待确认 | — |
| [0x1b420](0x1b420.c) | `FUN_0001b420` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1b454](0x1b454.c) | `FUN_0001b454` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1b494](0x1b494.c) | `FUN_0001b494` | 功能未能确认；可见对 memcpy、NAN 的调用。 | 待确认 | — |
| [0x1b5f8](0x1b5f8.c) | `FUN_0001b5f8` | 功能未能确认；可见对 memcpy、SBORROW4 的调用。 | 待确认 | — |
| [0x1b5fe](0x1b5fe.c) | `FUN_0001b5fe` | 功能未能确认；可见对 memcpy、SBORROW4 的调用。 | 待确认 | — |
| [0x1b69c](0x1b69c.c) | `FUN_0001b69c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1b6f8](0x1b6f8.c) | `FUN_0001b6f8` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1b734](0x1b734.c) | `FUN_0001b734` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x1b794](0x1b794.c) | `sqlite3_uri_parameter` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 待确认 | — |
| [0x1b804](0x1b804.c) | `FUN_0001b804` | 功能未能确认；可见使用内存屏障的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001b816） .text Thumb，入口 ldr r3, \[pc, #0x78\]。核对间接跳转目标及返回寄存器 |
| [0x1b8d8](0x1b8d8.c) | `FUN_0001b8d8` | 功能未能确认；检查条件 param\_2\[3\] == 0。 | 待确认 | — |
| [0x1b9a0](0x1b9a0.c) | `FUN_0001b9a0` | 通过函数指针 0x16514 转发调用。 | 已注释 | — |
| [0x1b9a8](0x1b9a8.c) | `FUN_0001b9a8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b9ec](0x1b9ec.c) | `FUN_0001b9ec` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x1ba8c](0x1ba8c.c) | `<EXTERNAL>::open64` | 将调用转发给外部函数 open64。 | 已注释 | — |
| [0x1ba90](0x1ba90.c) | `FUN_0001ba90` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x1bbac](0x1bbac.c) | `FUN_0001bbac` | 功能未能确认；可见对 gettimeofday、CARRY4 的调用。 | 待确认 | — |
| [0x1bbf8](0x1bbf8.c) | `FUN_0001bbf8` | 功能未能确认；可见对 gettimeofday、CARRY4 的调用。 | 待确认 | — |
| [0x1bc60](0x1bc60.c) | `FUN_0001bc60` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x1bd14](0x1bd14.c) | `FUN_0001bd14` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1bd98](0x1bd98.c) | `FUN_0001bd98` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1bdb8](0x1bdb8.c) | `FUN_0001bdb8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1bdd4](0x1bdd4.c) | `FUN_0001bdd4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1be14](0x1be14.c) | `FUN_0001be14` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1be34](0x1be34.c) | `FUN_0001be34` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001be74） .text Thumb，入口 ldrh r2, \[r0, #0x22\]。核对间接跳转目标及返回寄存器 |
| [0x1be78](0x1be78.c) | `FUN_0001be78` | 功能未能确认；通过 \*param\_1 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x1bf88](0x1bf88.c) | `FUN_0001bf88` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1bfac](0x1bfac.c) | `FUN_0001bfac` | 功能未能确认；可见对 VectorSignedToFloat、SUB84 的调用。 | 待确认 | — |
| [0x1c138](0x1c138.c) | `FUN_0001c138` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x1c268](0x1c268.c) | `FUN_0001c268` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x1c320](0x1c320.c) | `FUN_0001c320` | 功能未能确认；函数体调用了 FUN\_0001c138、FUN\_0001c268。 | 待确认 | — |
| [0x1c340](0x1c340.c) | `FUN_0001c340` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x1c390](0x1c390.c) | `FUN_0001c390` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x80 处的操作。 | 待确认 | — |
| [0x1c3f8](0x1c3f8.c) | `sqlite3_mutex_try` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001c400） .text Thumb，入口 cbz r0, #0x1c402。核对间接跳转目标及返回寄存器 |
| [0x1c408](0x1c408.c) | `FUN_0001c408` | 功能未能确认；可见对 sqlite3\_mutex\_leave、sqlite3\_release\_memory 的调用。 | 待确认 | — |
| [0x1c430](0x1c430.c) | `FUN_0001c430` | 功能未能确认；可见对 sqlite3\_mutex\_enter、SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001c464） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x1c53c](0x1c53c.c) | `FUN_0001c53c` | 功能未能确认；可见调用方 sqlite3\_backup\_init。 | 待确认 | — |
| [0x1c554](0x1c554.c) | `FUN_0001c554` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x1c5ac](0x1c5ac.c) | `FUN_0001c5ac` | 功能未能确认；可见创建线程的操作。 | 待确认 | — |
| [0x1c60c](0x1c60c.c) | `FUN_0001c60c` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1c6e8](0x1c6e8.c) | `FUN_0001c6e8` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001c75e） .text Thumb，入口 cmp r0, #0。核对间接跳转目标及返回寄存器 |
| [0x1c79c](0x1c79c.c) | `sqlite3_free` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001c7b0） .text Thumb，入口 cbz r0, #0x1c7ee。核对间接跳转目标及返回寄存器 |
| [0x1c7f8](0x1c7f8.c) | `FUN_0001c7f8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c814](0x1c814.c) | `FUN_0001c814` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c83c](0x1c83c.c) | `FUN_0001c83c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c868](0x1c868.c) | `FUN_0001c868` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c884](0x1c884.c) | `FUN_0001c884` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c8e4](0x1c8e4.c) | `sqlite3_free_table` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1c914](0x1c914.c) | `FUN_0001c914` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x1ca2c](0x1ca2c.c) | `sqlite3_db_config` | 功能未能确认；检查条件 param\_2 == 1000。 | 待确认 | — |
| [0x1cb28](0x1cb28.c) | `FUN_0001cb28` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cb60](0x1cb60.c) | `FUN_0001cb60` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cb80](0x1cb80.c) | `FUN_0001cb80` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cb94](0x1cb94.c) | `FUN_0001cb94` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cba8](0x1cba8.c) | `FUN_0001cba8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cbc0](0x1cbc0.c) | `FUN_0001cbc0` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cc38](0x1cc38.c) | `FUN_0001cc38` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cc4c](0x1cc4c.c) | `FUN_0001cc4c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cc94](0x1cc94.c) | `FUN_0001cc94` | 功能未能确认；函数体调用了 FUN\_0001cc4c。 | 待确认 | — |
| [0x1ccac](0x1ccac.c) | `FUN_0001ccac` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cce0](0x1cce0.c) | `FUN_0001cce0` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cd10](0x1cd10.c) | `FUN_0001cd10` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cd24](0x1cd24.c) | `FUN_0001cd24` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cd3c](0x1cd3c.c) | `FUN_0001cd3c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cd8c](0x1cd8c.c) | `FUN_0001cd8c` | 功能未能确认；函数体调用了 FUN\_0001cd3c、FUN\_000185f4。 | 待确认 | — |
| [0x1cdfc](0x1cdfc.c) | `FUN_0001cdfc` | 功能未能确认；可见对 CARRY4、sqlite3\_free 的调用。 | 待确认 | — |
| [0x1ce78](0x1ce78.c) | `FUN_0001ce78` | 功能未能确认；可见对 memcpy、sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cfcc](0x1cfcc.c) | `FUN_0001cfcc` | 功能未能确认；可见对 pthread\_mutex\_destroy、sqlite3\_free 的调用。 | 待确认 | — |
| [0x1cfe0](0x1cfe0.c) | `FUN_0001cfe0` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1d034](0x1d034.c) | `FUN_0001d034` | 功能未能确认；函数体调用了 FUN\_0001cfe0。 | 待确认 | — |
| [0x1d05c](0x1d05c.c) | `FUN_0001d05c` | 功能未能确认；根据 uVar7 分派处理分支。 | 待确认 | — |
| [0x1d1b0](0x1d1b0.c) | `FUN_0001d1b0` | 功能未能确认；函数体调用了 FUN\_0001cfe0。 | 待确认 | — |
| [0x1d20c](0x1d20c.c) | `FUN_0001d20c` | 功能未能确认；可见调用方 sqlite3\_close。 | 待确认 | — |
| [0x1d230](0x1d230.c) | `FUN_0001d230` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x158 处的操作。 | 待确认 | — |
| [0x1d264](0x1d264.c) | `FUN_0001d264` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x154 处的操作。 | 待确认 | — |
| [0x1d2c4](0x1d2c4.c) | `FUN_0001d2c4` | 功能未能确认；通过 param\_2 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x1d348](0x1d348.c) | `FUN_0001d348` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_mutex\_enter 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001d3a4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1d4c4](0x1d4c4.c) | `FUN_0001d4c4` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x1d574](0x1d574.c) | `FUN_0001d574` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x45 处的操作。 | 待确认 | — |
| [0x1d5c0](0x1d5c0.c) | `FUN_0001d5c0` | 优先从数据库连接内存池取空闲块，更新命中和峰值统计，不适用时转到普通分配器。 | 已确认（静态）、重点复核 | — |
| [0x1d63c](0x1d63c.c) | `FUN_0001d63c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1d650](0x1d650.c) | `FUN_0001d650` | 功能未能确认；函数体调用了 FUN\_0001d63c。 | 待确认 | — |
| [0x1d698](0x1d698.c) | `FUN_0001d698` | 功能未能确认；可见调用方 sqlite3\_set\_auxdata。 | 待确认 | — |
| [0x1d6b0](0x1d6b0.c) | `FUN_0001d6b0` | 功能未能确认；函数体调用了 FUN\_0001d698。 | 待确认 | — |
| [0x1d700](0x1d700.c) | `sqlite3_set_auxdata` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001d74a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1d784](0x1d784.c) | `FUN_0001d784` | 给累加器追加零终止符，按容量和标志选择直接交出缓冲或另行分配后复制。 | 已确认（静态）、重点复核 | — |
| [0x1d7d8](0x1d7d8.c) | `FUN_0001d7d8` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1d808](0x1d808.c) | `FUN_0001d808` | 功能未能确认；可见对 software\_udf、strlen 的调用。 | 待确认 | — |
| [0x1d90c](0x1d90c.c) | `FUN_0001d90c` | 功能未能确认；函数体调用了 FUN\_0001d5c0。 | 待确认 | — |
| [0x1d978](0x1d978.c) | `FUN_0001d978` | 从当前内存块取一个 16 字节节点，耗尽时申请 1016 字节并把新块接到链首，失败返回空指针。 | 已确认（静态）、重点复核 | — |
| [0x1d9ac](0x1d9ac.c) | `FUN_0001d9ac` | 追加一个有符号 64 位整数节点，若先前尾值大于或等于新值则清除严格递增标记。 | 已确认（静态）、重点复核 | — |
| [0x1d9e4](0x1d9e4.c) | `FUN_0001d9e4` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 待确认 | — |
| [0x1da24](0x1da24.c) | `FUN_0001da24` | 功能未能确认；函数体调用了 FUN\_0001d5c0、FUN\_0001cfe0。 | 待确认 | — |
| [0x1daa4](0x1daa4.c) | `FUN_0001daa4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1dacc](0x1dacc.c) | `FUN_0001dacc` | 功能未能确认；函数体调用了 FUN\_0001daa4、FUN\_00016e20。 | 待确认 | — |
| [0x1dae8](0x1dae8.c) | `FUN_0001dae8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1dc04](0x1dc04.c) | `FUN_0001dc04` | 功能未能确认；可见将 0xffff 写入 iVar2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x1dc88](0x1dc88.c) | `FUN_0001dc88` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x1dcb4](0x1dcb4.c) | `FUN_0001dcb4` | 功能未能确认；函数体调用了 FUN\_0001c430、FUN\_00018c78。 | 待确认 | — |
| [0x1dd58](0x1dd58.c) | `FUN_0001dd58` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1dd70](0x1dd70.c) | `sqlite3_stricmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1ddcc](0x1ddcc.c) | `sqlite3_strnicmp` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x1de54](0x1de54.c) | `FUN_0001de54` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x1df3c](0x1df3c.c) | `sqlite3_complete` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x1e21c](0x1e21c.c) | `sqlite3_compileoption_used` | 功能未能确认；可见对 sqlite3\_strnicmp、strlen 的调用。 | 待确认 | — |
| [0x1e2b4](0x1e2b4.c) | `FUN_0001e2b4` | 功能未能确认；检查 param\_4 与掩码 0xff000000 按位与的结果是否为零。 | 待确认 | — |
| [0x1e2e0](0x1e2e0.c) | `FUN_0001e2e0` | 功能未能确认；函数体调用了 FUN\_0001b390、FUN\_0001e2b4。 | 待确认 | — |
| [0x1e318](0x1e318.c) | `FUN_0001e318` | 功能未能确认；函数体调用了 FUN\_0001779c。 | 待确认 | — |
| [0x1e378](0x1e378.c) | `FUN_0001e378` | 功能未能确认。 | 待确认 | — |
| [0x1e3dc](0x1e3dc.c) | `FUN_0001e3dc` | 功能未能确认；可见将 param\_3 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x1e434](0x1e434.c) | `FUN_0001e434` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x1e600](0x1e600.c) | `FUN_0001e600` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e6b4](0x1e6b4.c) | `FUN_0001e6b4` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1e87c](0x1e87c.c) | `FUN_0001e87c` | 功能未能确认；函数体调用了 FUN\_0001e6b4。 | 待确认 | — |
| [0x1e89c](0x1e89c.c) | `FUN_0001e89c` | 功能未能确认。 | 待确认 | — |
| [0x1e8cc](0x1e8cc.c) | `FUN_0001e8cc` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x1e908](0x1e908.c) | `FUN_0001e908` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x15 处的操作。 | 待确认 | — |
| [0x1e9c0](0x1e9c0.c) | `FUN_0001e9c0` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x1ea14](0x1ea14.c) | `FUN_0001ea14` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x1ea24](0x1ea24.c) | `FUN_0001ea24` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x1ea8c](0x1ea8c.c) | `FUN_0001ea8c` | 功能未能确认；函数体调用了 FUN\_00017b6c。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001eac6） .text Thumb，入口 ldrh r3, \[r0, #0x18\]。核对间接跳转目标及返回寄存器 |
| [0x1ead0](0x1ead0.c) | `FUN_0001ead0` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1ebc0](0x1ebc0.c) | `FUN_0001ebc0` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1ec5c](0x1ec5c.c) | `FUN_0001ec5c` | 功能未能确认；函数体调用了 FUN\_0001ebc0。 | 待确认 | — |
| [0x1ec80](0x1ec80.c) | `FUN_0001ec80` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1ecf8](0x1ecf8.c) | `FUN_0001ecf8` | 功能未能确认；可见将 1 写入 iVar5 偏移 0xc 处的操作。 | 待确认 | — |
| [0x1ed98](0x1ed98.c) | `FUN_0001ed98` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1edf8](0x1edf8.c) | `FUN_0001edf8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1eea8](0x1eea8.c) | `FUN_0001eea8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1eedc](0x1eedc.c) | `FUN_0001eedc` | 功能未能确认；通过 param\_1 + 0xb8 处的函数指针间接调用。 | 待确认 | — |
| [0x1ef18](0x1ef18.c) | `FUN_0001ef18` | 功能未能确认；函数体调用了 FUN\_0007dbd8。 | 待确认 | — |
| [0x1ef68](0x1ef68.c) | `FUN_0001ef68` | 功能未能确认；可见将 0x200 写入 param\_1 偏移 0x9c 处的操作。 | 待确认 | — |
| [0x1efb0](0x1efb0.c) | `FUN_0001efb0` | 功能未能确认；通过 iVar1 + 0x28 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001efde） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x1efe0](0x1efe0.c) | `FUN_0001efe0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x12 处的操作。 | 待确认 | — |
| [0x1f00c](0x1f00c.c) | `FUN_0001f00c` | 通过表中偏移 0x3c 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001f010） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x1f014](0x1f014.c) | `FUN_0001f014` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x1f0c4](0x1f0c4.c) | `FUN_0001f0c4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x1f0f8](0x1f0f8.c) | `FUN_0001f0f8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x1f1f0](0x1f1f0.c) | `FUN_0001f1f0` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001f200） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f204](0x1f204.c) | `FUN_0001f204` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001f214） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f218](0x1f218.c) | `FUN_0001f218` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001f226） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f228](0x1f228.c) | `FUN_0001f228` | 功能未能确认；函数体调用了 FUN\_0001f218。 | 待确认 | — |
| [0x1f278](0x1f278.c) | `FUN_0001f278` | 通过表中偏移 0x38 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001f286） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x1f288](0x1f288.c) | `FUN_0001f288` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f29e） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x1f2c4](0x1f2c4.c) | `FUN_0001f2c4` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1f3b8](0x1f3b8.c) | `FUN_0001f3b8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x1f3d8](0x1f3d8.c) | `FUN_0001f3d8` | 功能未能确认；可见将 0xffff 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x1f404](0x1f404.c) | `FUN_0001f404` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1f48c](0x1f48c.c) | `FUN_0001f48c` | 功能未能确认；可见对 sqlite3\_mutex\_try、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x1f49c](0x1f49c.c) | `FUN_0001f49c` | 功能未能确认；可见调用方 sqlite3\_db\_release\_memory。 | 待确认 | — |
| [0x1f4c8](0x1f4c8.c) | `FUN_0001f4c8` | 将调用转交给 FUN\_0001f404。 | 已注释 | — |
| [0x1f4d0](0x1f4d0.c) | `FUN_0001f4d0` | 功能未能确认；可见调用方 sqlite3\_db\_release\_memory。 | 待确认 | — |
| [0x1f510](0x1f510.c) | `sqlite3_db_release_memory` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1f564](0x1f564.c) | `FUN_0001f564` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1f5c8](0x1f5c8.c) | `sqlite3_file_control` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x1f670](0x1f670.c) | `FUN_0001f670` | 功能未能确认；可见将 param\_3 写入 iVar3 偏移 0x34 处的操作。 | 待确认 | — |
| [0x1f6d0](0x1f6d0.c) | `FUN_0001f6d0` | 功能未能确认；函数体调用了 FUN\_0001f4c8。 | 待确认 | — |
| [0x1f6dc](0x1f6dc.c) | `FUN_0001f6dc` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x1f734](0x1f734.c) | `FUN_0001f734` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x14 处的操作。 | 待确认 | — |
| [0x1f7a4](0x1f7a4.c) | `FUN_0001f7a4` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xc 处的操作。 | 待确认 | — |
| [0x1f848](0x1f848.c) | `FUN_0001f848` | 功能未能确认；函数体调用了 FUN\_0001f48c、FUN\_0001f6d0。 | 待确认 | — |
| [0x1f894](0x1f894.c) | `FUN_0001f894` | 功能未能确认；函数体调用了 FUN\_0001f48c、FUN\_0001f6d0。 | 待确认 | — |
| [0x1f8d8](0x1f8d8.c) | `FUN_0001f8d8` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x1f970](0x1f970.c) | `sqlite3_value_int` | 将调用转交给 FUN\_0001f8d8，不传入参数。 | 已注释 | — |
| [0x1f978](0x1f978.c) | `sqlite3_value_int64` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x1f97c](0x1f97c.c) | `FUN_0001f97c` | 功能未能确认；可见对 sqlite3\_value\_int64 的调用。 | 待确认 | — |
| [0x1f998](0x1f998.c) | `FUN_0001f998` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 待确认 | — |
| [0x1f9e8](0x1f9e8.c) | `FUN_0001f9e8` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x1fac8](0x1fac8.c) | `sqlite3_value_double` | 功能未能确认；检查 uVar1 与掩码 0x12 按位与的结果是否为零。 | 待确认 | — |
| [0x1facc](0x1facc.c) | `FUN_0001facc` | 功能未能确认；函数体调用了 FUN\_0001f48c。 | 待确认 | — |
| [0x1fb54](0x1fb54.c) | `FUN_0001fb54` | 功能未能确认；函数体调用了 FUN\_0001f4c8。 | 待确认 | — |
| [0x1fb5c](0x1fb5c.c) | `FUN_0001fb5c` | 功能未能确认。 | 待确认 | — |
| [0x1fb80](0x1fb80.c) | `FUN_0001fb80` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x194 处的操作。 | 待确认 | — |
| [0x1fda0](0x1fda0.c) | `FUN_0001fda0` | 功能未能确认；可见对 SBORROW4、NAN 的调用。 | 待确认 | — |
| [0x1fe10](0x1fe10.c) | `sqlite3_bind_parameter_name` | 功能未能确认。 | 待确认 | — |
| [0x1fe3c](0x1fe3c.c) | `sqlite3_value_numeric_type` | 功能未能确认；可见对 sqlite3\_value\_type 的调用。 | 待确认 | — |
| [0x1fe5c](0x1fe5c.c) | `FUN_0001fe5c` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001ff36） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x1ff64](0x1ff64.c) | `FUN_0001ff64` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xb 处的操作。 | 待确认 | — |
| [0x1ff9c](0x1ff9c.c) | `FUN_0001ff9c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x1ffd0](0x1ffd0.c) | `FUN_0001ffd0` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x200bc](0x200bc.c) | `FUN_000200bc` | 功能未能确认；通过 param\_1 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x20120](0x20120.c) | `FUN_00020120` | 功能未能确认；函数体调用了 FUN\_000200bc。 | 待确认 | — |
| [0x20150](0x20150.c) | `FUN_00020150` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x20194](0x20194.c) | `FUN_00020194` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x201c8](0x201c8.c) | `FUN_000201c8` | 功能未能确认；函数体调用了 FUN\_00020194。 | 待确认 | — |
| [0x201fc](0x201fc.c) | `FUN_000201fc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x202f8](0x202f8.c) | `FUN_000202f8` | 功能未能确认；可见返回表达式 iVar4 + 1。 | 待确认 | — |
| [0x20374](0x20374.c) | `FUN_00020374` | 功能未能确认。 | 待确认 | — |
| [0x203c4](0x203c4.c) | `FUN_000203c4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x203ec](0x203ec.c) | `FUN_000203ec` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x20450](0x20450.c) | `FUN_00020450` | 功能未能确认；检查条件 \*param\_1 &lt; 1。 | 待确认 | — |
| [0x20474](0x20474.c) | `FUN_00020474` | 功能未能确认；函数体调用了 FUN\_000203c4、FUN\_00020450。 | 待确认 | — |
| [0x204d8](0x204d8.c) | `FUN_000204d8` | 功能未能确认；函数体调用了 FUN\_000204d8。 | 待确认 | — |
| [0x20524](0x20524.c) | `FUN_00020524` | 功能未能确认；函数体调用了 FUN\_000204d8。 | 待确认 | — |
| [0x20554](0x20554.c) | `FUN_00020554` | 功能未能确认；函数体调用了 FUN\_000204d8。 | 待确认 | — |
| [0x20584](0x20584.c) | `FUN_00020584` | 功能未能确认；根据 cVar1 分派处理分支。 | 待确认 | — |
| [0x20618](0x20618.c) | `FUN_00020618` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x20660](0x20660.c) | `FUN_00020660` | 功能未能确认；可见调用方 sqlite3\_table\_column\_metadata。 | 待确认 | — |
| [0x20710](0x20710.c) | `FUN_00020710` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x9e 处的操作。 | 待确认 | — |
| [0x207bc](0x207bc.c) | `FUN_000207bc` | 功能未能确认；可见将 1 写入 iVar3 偏移 6 处的操作。 | 待确认 | — |
| [0x207f8](0x207f8.c) | `FUN_000207f8` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x20834](0x20834.c) | `FUN_00020834` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x208a8](0x208a8.c) | `FUN_000208a8` | 功能未能确认；函数体调用了 FUN\_0001cfe0。 | 待确认 | — |
| [0x208e0](0x208e0.c) | `FUN_000208e0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x20950](0x20950.c) | `FUN_00020950` | 功能未能确认；函数体调用了 FUN\_00018874。 | 待确认 | — |
| [0x20968](0x20968.c) | `FUN_00020968` | 功能未能确认；可见对 sqlite3\_strglob 的调用。 | 待确认 | — |
| [0x20b0c](0x20b0c.c) | `FUN_00020b0c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x20bcc](0x20bcc.c) | `FUN_00020bcc` | 功能未能确认；函数体调用了 FUN\_0001d5c0。 | 待确认 | — |
| [0x20c5c](0x20c5c.c) | `FUN_00020c5c` | 功能未能确认；函数体调用了 FUN\_0001f7a4。 | 待确认 | — |
| [0x20c88](0x20c88.c) | `FUN_00020c88` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 待确认 | — |
| [0x20cb0](0x20cb0.c) | `FUN_00020cb0` | 将调用转交给 FUN\_0001cfe0。 | 已注释 | — |
| [0x20cb8](0x20cb8.c) | `FUN_00020cb8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x20d58](0x20d58.c) | `FUN_00020d58` | 功能未能确认；函数体调用了 FUN\_000208e0。 | 待确认 | — |
| [0x20d84](0x20d84.c) | `FUN_00020d84` | 功能未能确认；函数体调用了 FUN\_00020cb8、FUN\_00020d58。 | 待确认 | — |
| [0x20e04](0x20e04.c) | `FUN_00020e04` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x20e6c](0x20e6c.c) | `FUN_00020e6c` | 功能未能确认。 | 待确认 | — |
| [0x20ecc](0x20ecc.c) | `FUN_00020ecc` | 功能未能确认。 | 待确认 | — |
| [0x20f04](0x20f04.c) | `FUN_00020f04` | 功能未能确认；函数体调用了 FUN\_00021014。 | 待确认 | — |
| [0x20f48](0x20f48.c) | `FUN_00020f48` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x21014](0x21014.c) | `FUN_00021014` | 功能未能确认；可见返回表达式 uVar4 \| uVar3。 | 待确认 | — |
| [0x210ac](0x210ac.c) | `FUN_000210ac` | 功能未能确认；可见返回表达式 bVar1 == 0x42。 | 待确认 | — |
| [0x210e8](0x210e8.c) | `FUN_000210e8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x21130](0x21130.c) | `FUN_00021130` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2115c](0x2115c.c) | `FUN_0002115c` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x21270](0x21270.c) | `FUN_00021270` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x21340](0x21340.c) | `FUN_00021340` | 功能未能确认；函数体调用了 FUN\_00021270。 | 待确认 | — |
| [0x21418](0x21418.c) | `FUN_00021418` | 功能未能确认；根据 (&amp;DAT\_00084c5c)\[uVar6\] 分派处理分支。 | 待确认 | — |
| [0x219c0](0x219c0.c) | `FUN_000219c0` | 功能未能确认；函数体调用了 FUN\_0001cfe0。 | 待确认 | — |
| [0x219e8](0x219e8.c) | `FUN_000219e8` | 功能未能确认；可见调用方 sqlite3\_close。 | 待确认 | — |
| [0x21a14](0x21a14.c) | `FUN_00021a14` | 功能未能确认；可见调用方 sqlite3\_errstr。 | 待确认 | — |
| [0x21a44](0x21a44.c) | `sqlite3_errstr` | 功能未能确认；检查条件 param\_1 == 0x204。 | 待确认 | — |
| [0x21a58](0x21a58.c) | `sqlite3_busy_timeout` | 功能未能确认；可见对 sqlite3\_busy\_handler 的调用。 | 待确认 | — |
| [0x21a84](0x21a84.c) | `sqlite3_wal_autocheckpoint` | 功能未能确认；可见对 sqlite3\_wal\_hook 的调用。 | 待确认 | — |
| [0x21aa8](0x21aa8.c) | `FUN_00021aa8` | 功能未能确认；函数体调用了 FUN\_00019bd0。 | 待确认 | — |
| [0x21ac0](0x21ac0.c) | `FUN_00021ac0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x21b08](0x21b08.c) | `FUN_00021b08` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x21d90](0x21d90.c) | `FUN_00021d90` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x21e48](0x21e48.c) | `FUN_00021e48` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x21ea8](0x21ea8.c) | `FUN_00021ea8` | 功能未能确认；函数体调用了 FUN\_00021e48。 | 待确认 | — |
| [0x21ef0](0x21ef0.c) | `FUN_00021ef0` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 待确认 | — |
| [0x21f20](0x21f20.c) | `FUN_00021f20` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x21f74](0x21f74.c) | `FUN_00021f74` | 功能未能确认；函数体调用了 FUN\_00021f20、FUN\_00021ef0。 | 待确认 | — |
| [0x21fcc](0x21fcc.c) | `FUN_00021fcc` | 功能未能确认；函数体调用了 FUN\_00021f20、FUN\_00021ef0。 | 待确认 | — |
| [0x22020](0x22020.c) | `FUN_00022020` | 功能未能确认；函数体调用了 FUN\_00021ef0。 | 待确认 | — |
| [0x2203c](0x2203c.c) | `FUN_0002203c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x220fc](0x220fc.c) | `FUN_000220fc` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x22108](0x22108.c) | `FUN_00022108` | 功能未能确认；检查 \*pbVar9 与掩码 0xfe 按位与的结果是否为零。 | 待确认 | — |
| [0x22224](0x22224.c) | `FUN_00022224` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x22280](0x22280.c) | `FUN_00022280` | 功能未能确认；函数体调用了 FUN\_00019a6c。 | 待确认 | — |
| [0x222b8](0x222b8.c) | `FUN_000222b8` | 功能未能确认。 | 待确认 | — |
| [0x22358](0x22358.c) | `FUN_00022358` | 功能未能确认；可见返回表达式 uVar1 ^ 1。 | 待确认 | — |
| [0x22390](0x22390.c) | `FUN_00022390` | 功能未能确认；检查条件 param\_1 &lt; 800。 | 待确认 | — |
| [0x223c0](0x223c0.c) | `FUN_000223c0` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x22440](0x22440.c) | `FUN_00022440` | 功能未能确认；可见将 1 写入 param\_2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2249c](0x2249c.c) | `FUN_0002249c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x22510](0x22510.c) | `FUN_00022510` | 功能未能确认；函数体调用了 FUN\_0002249c。 | 待确认 | — |
| [0x22564](0x22564.c) | `FUN_00022564` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x225b4](0x225b4.c) | `FUN_000225b4` | 功能未能确认；函数体调用了 FUN\_0002249c。 | 待确认 | — |
| [0x225fc](0x225fc.c) | `FUN_000225fc` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x22674](0x22674.c) | `FUN_00022674` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x22720](0x22720.c) | `FUN_00022720` | 功能未能确认；函数体调用了 FUN\_000225b4、FUN\_00022510。 | 待确认 | — |
| [0x227f8](0x227f8.c) | `FUN_000227f8` | 功能未能确认；可见对 strlen、sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x2289c](0x2289c.c) | `sqlite3_uri_boolean` | 功能未能确认；可见对 sqlite3\_uri\_parameter 的调用。 | 待确认 | — |
| [0x228c0](0x228c0.c) | `FUN_000228c0` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x228d0](0x228d0.c) | `FUN_000228d0` | 功能未能确认；检查条件 \*param\_2 == 0x77。 | 待确认 | — |
| [0x229f0](0x229f0.c) | `FUN_000229f0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x11 处的操作。 | 待确认 | — |
| [0x22a44](0x22a44.c) | `FUN_00022a44` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x22b60](0x22b60.c) | `FUN_00022b60` | 功能未能确认；可见对 CARRY4、sqlite3\_free 的调用。 | 待确认 | — |
| [0x22c9c](0x22c9c.c) | `FUN_00022c9c` | 功能未能确认；检查函数指针 DAT\_0009a24c 是否为空。 | 待确认 | — |
| [0x23050](0x23050.c) | `FUN_00023050` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x230a4](0x230a4.c) | `FUN_000230a4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x23148](0x23148.c) | `FUN_00023148` | 功能未能确认。 | 待确认 | — |
| [0x231a4](0x231a4.c) | `FUN_000231a4` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x232bc](0x232bc.c) | `FUN_000232bc` | 功能未能确认；函数体调用了 FUN\_0001d698、FUN\_00020374。 | 待确认 | — |
| [0x23354](0x23354.c) | `FUN_00023354` | 功能未能确认；函数体调用了 FUN\_0001d574。 | 待确认 | — |
| [0x23368](0x23368.c) | `FUN_00023368` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x233c8](0x233c8.c) | `FUN_000233c8` | 功能未能确认；函数体调用了 FUN\_0001aac8。 | 待确认 | — |
| [0x233f4](0x233f4.c) | `FUN_000233f4` | 功能未能确认；可见将 param\_1 写入 iVar2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x23424](0x23424.c) | `FUN_00023424` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x00023452） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x23498](0x23498.c) | `FUN_00023498` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x234b4](0x234b4.c) | `FUN_000234b4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x23594](0x23594.c) | `FUN_00023594` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x23674](0x23674.c) | `FUN_00023674` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x23740](0x23740.c) | `FUN_00023740` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x23904](0x23904.c) | `FUN_00023904` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x23c84](0x23c84.c) | `FUN_00023c84` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x23cd8](0x23cd8.c) | `FUN_00023cd8` | 功能未能确认；函数体调用了 FUN\_0001ce78。 | 待确认 | — |
| [0x23d2c](0x23d2c.c) | `FUN_00023d2c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x23e0c](0x23e0c.c) | `FUN_00023e0c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x23e34](0x23e34.c) | `FUN_00023e34` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x23ee8](0x23ee8.c) | `FUN_00023ee8` | 功能未能确认；函数体调用了 FUN\_0001dacc。 | 待确认 | — |
| [0x23f40](0x23f40.c) | `FUN_00023f40` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x23f70](0x23f70.c) | `FUN_00023f70` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x2403c](0x2403c.c) | `sqlite3_uri_int64` | 功能未能确认；可见对 sqlite3\_uri\_parameter 的调用。 | 待确认 | — |
| [0x24064](0x24064.c) | `FUN_00024064` | 功能未能确认；可见将 0 写入 param\_5 偏移 10 处的操作。 | 待确认 | — |
| [0x24128](0x24128.c) | `FUN_00024128` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x24188](0x24188.c) | `FUN_00024188` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x241c8](0x241c8.c) | `FUN_000241c8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x24388](0x24388.c) | `FUN_00024388` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x24420](0x24420.c) | `FUN_00024420` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x24458](0x24458.c) | `FUN_00024458` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x24580](0x24580.c) | `FUN_00024580` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x24624](0x24624.c) | `FUN_00024624` | 功能未能确认；可见对 VectorAdd 的调用。 | 待确认 | — |
| [0x247a4](0x247a4.c) | `FUN_000247a4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x248d0](0x248d0.c) | `FUN_000248d0` | 功能未能确认；函数体调用了 FUN\_00024944。 | 待确认 | — |
| [0x24944](0x24944.c) | `FUN_00024944` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x24ab8](0x24ab8.c) | `FUN_00024ab8` | 功能未能确认；函数体调用了 FUN\_00024944。 | 待确认 | — |
| [0x24ad4](0x24ad4.c) | `FUN_00024ad4` | 功能未能确认；函数体调用了 FUN\_00024944。 | 待确认 | — |
| [0x24bcc](0x24bcc.c) | `FUN_00024bcc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x24c4c](0x24c4c.c) | `FUN_00024c4c` | 功能未能确认；函数体调用了 FUN\_00024c4c、FUN\_00024bcc。 | 待确认 | — |
| [0x24cb4](0x24cb4.c) | `FUN_00024cb4` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 待确认 | — |
| [0x24d58](0x24d58.c) | `FUN_00024d58` | 功能未能确认；可见对 pthread\_mutex\_init、pthread\_mutexattr\_init 的调用。 | 待确认 | — |
| [0x24dc8](0x24dc8.c) | `FUN_00024dc8` | 功能未能确认；可见对 VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x24f58](0x24f58.c) | `FUN_00024f58` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x24fe8](0x24fe8.c) | `FUN_00024fe8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x253f8](0x253f8.c) | `FUN_000253f8` | 功能未能确认；可见对 lseek64、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x254d0](0x254d0.c) | `FUN_000254d0` | 功能未能确认；函数体调用了 FUN\_00017f00。 | 待确认 | — |
| [0x25548](0x25548.c) | `FUN_00025548` | 功能未能确认；函数体调用了 FUN\_000254d0、FUN\_00017f80。 | 待确认 | — |
| [0x25590](0x25590.c) | `FUN_00025590` | 功能未能确认；检查条件 param\_2 == 0xf。 | 待确认 | — |
| [0x255d0](0x255d0.c) | `FUN_000255d0` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x25610](0x25610.c) | `sqlite3_bind_parameter_index` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x25638](0x25638.c) | `FUN_00025638` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x256e4](0x256e4.c) | `FUN_000256e4` | 功能未能确认；可见对 pthread\_join、sqlite3\_free 的调用。 | 待确认 | — |
| [0x25714](0x25714.c) | `FUN_00025714` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x25820](0x25820.c) | `FUN_00025820` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x25864](0x25864.c) | `FUN_00025864` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x258a8](0x258a8.c) | `FUN_000258a8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x258d4](0x258d4.c) | `FUN_000258d4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x25940](0x25940.c) | `FUN_00025940` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x259ac](0x259ac.c) | `FUN_000259ac` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x25aa4](0x25aa4.c) | `FUN_00025aa4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x25aec](0x25aec.c) | `FUN_00025aec` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x25b50](0x25b50.c) | `FUN_00025b50` | 功能未能确认；函数体调用了 FUN\_0001cfe0、FUN\_00025d20。 | 待确认 | — |
| [0x25be8](0x25be8.c) | `FUN_00025be8` | 功能未能确认；检查条件 param\_2\[0x10\] != 0。 | 待确认 | — |
| [0x25c58](0x25c58.c) | `FUN_00025c58` | 功能未能确认；检查 uVar2 与掩码 0x804000 按位与的结果是否为零。 | 待确认 | — |
| [0x25cc4](0x25cc4.c) | `FUN_00025cc4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x25ccc](0x25ccc.c) | `FUN_00025ccc` | 功能未能确认；函数体调用了 FUN\_00025c58、FUN\_0001cfe0。 | 待确认 | — |
| [0x25d20](0x25d20.c) | `FUN_00025d20` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x25d28](0x25d28.c) | `FUN_00025d28` | 功能未能确认；可见将 0 写入 param\_1 偏移 6 处的操作。 | 待确认 | — |
| [0x25d54](0x25d54.c) | `FUN_00025d54` | 功能未能确认；函数体调用了 FUN\_00025c58、FUN\_00025ccc。 | 待确认 | — |
| [0x25d9c](0x25d9c.c) | `FUN_00025d9c` | 功能未能确认；函数体调用了 FUN\_0001cfe0、FUN\_00025c58。 | 待确认 | — |
| [0x25df4](0x25df4.c) | `FUN_00025df4` | 功能未能确认；可见将 param\_4 写入 param\_2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x25e48](0x25e48.c) | `FUN_00025e48` | 功能未能确认；函数体调用了 FUN\_00025c58、FUN\_00025e48。 | 待确认 | — |
| [0x25ebc](0x25ebc.c) | `FUN_00025ebc` | 功能未能确认；函数体调用了 FUN\_0001cfe0、FUN\_00025e48。 | 待确认 | — |
| [0x25f2c](0x25f2c.c) | `FUN_00025f2c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x26050](0x26050.c) | `FUN_00026050` | 功能未能确认；函数体调用了 FUN\_00025f2c、FUN\_00026050。 | 待确认 | — |
| [0x26098](0x26098.c) | `FUN_00026098` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x26110](0x26110.c) | `FUN_00026110` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x26158](0x26158.c) | `FUN_00026158` | 功能未能确认；检查条件 param\_2\[3\] != 0。 | 待确认 | — |
| [0x26194](0x26194.c) | `FUN_00026194` | 功能未能确认；函数体调用了 FUN\_00025ccc、FUN\_00025be8。 | 待确认 | — |
| [0x261d8](0x261d8.c) | `FUN_000261d8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x26218](0x26218.c) | `FUN_00026218` | 功能未能确认；检查条件 param\_2\[3\] != 0。 | 待确认 | — |
| [0x26344](0x26344.c) | `FUN_00026344` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x26360](0x26360.c) | `FUN_00026360` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x26400](0x26400.c) | `FUN_00026400` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x26424](0x26424.c) | `FUN_00026424` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 待确认 | — |
| [0x26468](0x26468.c) | `FUN_00026468` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2658c](0x2658c.c) | `sqlite3_column_name` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x265a8](0x265a8.c) | `sqlite3_column_name16` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x265c4](0x265c4.c) | `sqlite3_column_decltype` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x265e0](0x265e0.c) | `sqlite3_column_decltype16` | 功能未能确认；可见对 sqlite3\_column\_count、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x265fc](0x265fc.c) | `FUN_000265fc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2663c](0x2663c.c) | `FUN_0002663c` | 功能未能确认；可见将 param\_4 写入 iVar1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x266ac](0x266ac.c) | `FUN_000266ac` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x26800](0x26800.c) | `FUN_00026800` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x26944](0x26944.c) | `FUN_00026944` | 功能未能确认；函数体调用了 FUN\_00026800。 | 待确认 | — |
| [0x26a58](0x26a58.c) | `FUN_00026a58` | 功能未能确认；可见对 VectorAdd 的调用。 | 待确认 | — |
| [0x26b2c](0x26b2c.c) | `FUN_00026b2c` | 功能未能确认；函数体调用了 FUN\_000266ac。 | 待确认 | — |
| [0x26b3c](0x26b3c.c) | `FUN_00026b3c` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x26c14](0x26c14.c) | `FUN_00026c14` | 功能未能确认；函数体调用了 FUN\_00026b3c、FUN\_0001c5ac。 | 待确认 | — |
| [0x26c3c](0x26c3c.c) | `FUN_00026c3c` | 功能未能确认；检查条件 param\_3 == 2。 | 待确认 | — |
| [0x26d44](0x26d44.c) | `FUN_00026d44` | 功能未能确认；通过 iVar2 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x26e98](0x26e98.c) | `FUN_00026e98` | 按值对象的标志调用清理回调、释放附属记录或移入回收链，最后重设类型标记。 | 已确认（静态）、重点复核 | — |
| [0x26f04](0x26f04.c) | `FUN_00026f04` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x26f38](0x26f38.c) | `FUN_00026f38` | 功能未能确认；可见将 0x80 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x26fa0](0x26fa0.c) | `FUN_00026fa0` | 功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x27000](0x27000.c) | `FUN_00027000` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x27028](0x27028.c) | `FUN_00027028` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x270ac](0x270ac.c) | `FUN_000270ac` | 功能未能确认；函数体调用了 FUN\_00027028、FUN\_0001cfe0。 | 待确认 | — |
| [0x270ec](0x270ec.c) | `FUN_000270ec` | 功能未能确认；可见调用方 sqlite3\_db\_status。 | 待确认 | — |
| [0x27198](0x27198.c) | `sqlite3_db_status` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_msize 的调用。 | 待确认 | — |
| [0x2743c](0x2743c.c) | `FUN_0002743c` | 功能未能确认；函数体调用了 FUN\_000270ec、FUN\_0001cfe0。 | 待确认 | — |
| [0x27478](0x27478.c) | `FUN_00027478` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x274a4](0x274a4.c) | `FUN_000274a4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2757c](0x2757c.c) | `sqlite3_value_free` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x27580](0x27580.c) | `FUN_00027580` | 功能未能确认；可见对 sqlite3\_value\_free、sqlite3\_free 的调用。 | 待确认 | — |
| [0x275a8](0x275a8.c) | `sqlite3_clear_bindings` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x27624](0x27624.c) | `FUN_00027624` | 功能未能确认；可见将 0x4010 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x27658](0x27658.c) | `sqlite3_result_zeroblob` | 将调用转交给 FUN\_00027624。 | 已注释 | — |
| [0x2765c](0x2765c.c) | `sqlite3_result_zeroblob64` | 功能未能确认；函数体调用了 FUN\_00027624。 | 待确认 | — |
| [0x27680](0x27680.c) | `FUN_00027680` | 功能未能确认；可见将 1 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x2770c](0x2770c.c) | `FUN_0002770c` | 功能未能确认；可见将 1 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x27768](0x27768.c) | `FUN_00027768` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x277a8](0x277a8.c) | `sqlite3_transfer_bindings` | 功能未能确认；函数体调用了 FUN\_00027768。 | 待确认 | — |
| [0x277f0](0x277f0.c) | `FUN_000277f0` | 功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x27830](0x27830.c) | `FUN_00027830` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x45 处的操作。 | 待确认 | — |
| [0x27860](0x27860.c) | `FUN_00027860` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x278a8](0x278a8.c) | `FUN_000278a8` | 功能未能确认；可见对 sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x278f4](0x278f4.c) | `sqlite3_column_double` | 功能未能确认；可见对 sqlite3\_value\_double 的调用。 | 待确认 | — |
| [0x27914](0x27914.c) | `sqlite3_column_int` | 功能未能确认；可见对 sqlite3\_value\_int 的调用。 | 待确认 | — |
| [0x2792c](0x2792c.c) | `sqlite3_column_int64` | 功能未能确认；可见对 sqlite3\_value\_int64 的调用。 | 待确认 | — |
| [0x27948](0x27948.c) | `sqlite3_column_value` | 功能未能确认；函数体调用了 FUN\_000278a8、FUN\_00027860。 | 待确认 | — |
| [0x2796c](0x2796c.c) | `sqlite3_column_type` | 功能未能确认；可见对 sqlite3\_value\_type 的调用。 | 待确认 | — |
| [0x27984](0x27984.c) | `FUN_00027984` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x279d8](0x279d8.c) | `sqlite3_result_double` | 将调用转交给 FUN\_00027984。 | 已注释 | — |
| [0x279dc](0x279dc.c) | `FUN_000279dc` | 功能未能确认；可见将 4 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x27a00](0x27a00.c) | `sqlite3_result_int` | 功能未能确认；可见将 4 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x27a28](0x27a28.c) | `FUN_00027a28` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_total\_changes 的调用。 | 待确认 | — |
| [0x27a40](0x27a40.c) | `FUN_00027a40` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_changes 的调用。 | 待确认 | — |
| [0x27a58](0x27a58.c) | `sqlite3_result_int64` | 功能未能确认；可见将 4 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x27a78](0x27a78.c) | `FUN_00027a78` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_last\_insert\_rowid 的调用。 | 待确认 | — |
| [0x27a94](0x27a94.c) | `sqlite3_result_null` | 功能未能确认；函数体调用了 FUN\_00026e98。 | 待确认 | — |
| [0x27aac](0x27aac.c) | `sqlite3_result_error_nomem` | 功能未能确认；可见将 1 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x27aec](0x27aec.c) | `FUN_00027aec` | 按值对象 +8 的掩码决定是否清理所持资源，再把标记半字重设为 4 并返回原地址。 | 已确认（静态）、重点复核 | — |
| [0x27b10](0x27b10.c) | `FUN_00027b10` | 功能未能确认；函数体调用了 FUN\_00026e98、FUN\_00027b28。 | 待确认 | — |
| [0x27b28](0x27b28.c) | `FUN_00027b28` | 功能未能确认；函数体调用了 FUN\_00027b10。 | 待确认 | — |
| [0x27b68](0x27b68.c) | `FUN_00027b68` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x27d90](0x27d90.c) | `FUN_00027d90` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x27e74](0x27e74.c) | `FUN_00027e74` | 功能未能确认；函数体调用了 FUN\_0001d5c0、FUN\_00027d90。 | 待确认 | — |
| [0x27fc4](0x27fc4.c) | `FUN_00027fc4` | 功能未能确认；函数体调用了 FUN\_0001d5c0、FUN\_0001d7d8。 | 待确认 | — |
| [0x280d4](0x280d4.c) | `FUN_000280d4` | 功能未能确认；函数体调用了 FUN\_00027b68、FUN\_00025c58。 | 待确认 | — |
| [0x28170](0x28170.c) | `FUN_00028170` | 功能未能确认；函数体调用了 FUN\_000280d4。 | 待确认 | — |
| [0x281a8](0x281a8.c) | `FUN_000281a8` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x28264](0x28264.c) | `FUN_00028264` | 功能未能确认；检查 puVar4\[2\] 与掩码 0x2008 按位与的结果是否为零。 | 待确认 | — |
| [0x282f4](0x282f4.c) | `FUN_000282f4` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x283d4](0x283d4.c) | `sqlite3_memory_alarm` | 直接返回常量 0。 | 已注释 | — |
| [0x283d8](0x283d8.c) | `sqlite3_os_end` | 直接返回常量 0。 | 已注释 | — |
| [0x283dc](0x283dc.c) | `sqlite3_enable_load_extension` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x28404](0x28404.c) | `sqlite3_config` | 功能未能确认；可见对 sqlite3\_config、SBORROW4 的调用。 | 待确认 | — |
| [0x2869c](0x2869c.c) | `sqlite3_initialize` | 功能未能确认；检查函数指针 DAT\_0009936c 是否为空。 | 待确认 | — |
| [0x28a4c](0x28a4c.c) | `sqlite3_vfs_find` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x28a9c](0x28a9c.c) | `sqlite3_sleep` | 功能未能确认；可见对 sqlite3\_vfs\_find 的调用。 | 待确认 | — |
| [0x28ac8](0x28ac8.c) | `sqlite3_vfs_register` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x28b30](0x28b30.c) | `sqlite3_os_init` | 功能未能确认；可见对 sqlite3\_vfs\_register 的调用。 | 待确认 | — |
| [0x28b68](0x28b68.c) | `sqlite3_mutex_alloc` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00028b82） .text Thumb，入口 cmp r0, #1。核对间接跳转目标及返回寄存器 |
| [0x28b94](0x28b94.c) | `sqlite3_malloc` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x28bbc](0x28bbc.c) | `FUN_00028bbc` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00028d90） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x28d94](0x28d94.c) | `FUN_00028d94` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x28e5c](0x28e5c.c) | `FUN_00028e5c` | 功能未能确认；可见对 sqlite3\_malloc、VectorSub 的调用。 | 待确认 | — |
| [0x28fb0](0x28fb0.c) | `FUN_00028fb0` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x29214](0x29214.c) | `FUN_00029214` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 待确认 | — |
| [0x2963c](0x2963c.c) | `FUN_0002963c` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x29654](0x29654.c) | `FUN_00029654` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x296f0](0x296f0.c) | `FUN_000296f0` | 功能未能确认；可见对 sqlite3\_free、memcpy 的调用。 | 待确认 | — |
| [0x29898](0x29898.c) | `FUN_00029898` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x29a98](0x29a98.c) | `FUN_00029a98` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x29ad0](0x29ad0.c) | `FUN_00029ad0` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x29af8](0x29af8.c) | `sqlite3_malloc64` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x29b14](0x29b14.c) | `sqlite3_realloc` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x29b34](0x29b34.c) | `FUN_00029b34` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x29be0](0x29be0.c) | `FUN_00029be0` | 功能未能确认；函数体调用了 FUN\_00029b34。 | 待确认 | — |
| [0x29ccc](0x29ccc.c) | `FUN_00029ccc` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x29d5c](0x29d5c.c) | `FUN_00029d5c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x29e7c](0x29e7c.c) | `FUN_00029e7c` | 功能未能确认；可见对 strlen、sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x29ed8](0x29ed8.c) | `FUN_00029ed8` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x29ef8](0x29ef8.c) | `FUN_00029ef8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a008](0x2a008.c) | `FUN_0002a008` | 功能未能确认；函数体调用了 FUN\_00029ef8、FUN\_00019a6c。 | 待确认 | — |
| [0x2a050](0x2a050.c) | `FUN_0002a050` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2a1d0](0x2a1d0.c) | `FUN_0002a1d0` | 功能未能确认；可见对 memcmp、sqlite3\_free 的调用。 | 待确认 | — |
| [0x2a34c](0x2a34c.c) | `FUN_0002a34c` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x2a698](0x2a698.c) | `FUN_0002a698` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x2a8a0](0x2a8a0.c) | `FUN_0002a8a0` | 功能未能确认；可见对 sqlite3\_malloc、strlen 的调用。 | 待确认 | — |
| [0x2a9b4](0x2a9b4.c) | `FUN_0002a9b4` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x2a9e4](0x2a9e4.c) | `FUN_0002a9e4` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x2ab08](0x2ab08.c) | `FUN_0002ab08` | 功能未能确认；可见对 sqlite3\_realloc、strlen 的调用。 | 待确认 | — |
| [0x2b660](0x2b660.c) | `FUN_0002b660` | 功能未能确认；可见对 sqlite3\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x2b898](0x2b898.c) | `sqlite3_realloc64` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x2b920](0x2b920.c) | `FUN_0002b920` | 调整数据库分配块容量，普通块交给 sqlite3\_realloc64，连接内存池的块则重新分配并复制。 | 已确认（静态）、重点复核 | — |
| [0x2b960](0x2b960.c) | `FUN_0002b960` | 功能未能确认；函数体调用了 FUN\_0002b920、FUN\_0001cfe0。 | 待确认 | — |
| [0x2b980](0x2b980.c) | `FUN_0002b980` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2ba58](0x2ba58.c) | `FUN_0002ba58` | 将调用转交给 FUN\_0002b980。 | 已注释 | — |
| [0x2bab4](0x2bab4.c) | `sqlite3_aggregate_context` | 功能未能确认；可见将 1 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x2bc4c](0x2bc4c.c) | `FUN_0002bc4c` | 功能未能确认；可见调用方 sqlite3\_value\_blob。 | 待确认 | — |
| [0x2bc8c](0x2bc8c.c) | `FUN_0002bc8c` | 功能未能确认；检查 uVar2 与掩码 0x12 按位与的结果是否为零。 | 待确认 | — |
| [0x2bce4](0x2bce4.c) | `FUN_0002bce4` | 功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x2bf50](0x2bf50.c) | `FUN_0002bf50` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x2bfe8](0x2bfe8.c) | `sqlite3_result_error` | 功能未能确认；函数体调用了 FUN\_0002bce4。 | 待确认 | — |
| [0x2c004](0x2c004.c) | `FUN_0002c004` | 功能未能确认；可见对 VectorSignedToFloat、localtime\_r 的调用。 | 待确认 | — |
| [0x2c200](0x2c200.c) | `sqlite3_result_error16` | 功能未能确认；函数体调用了 FUN\_0002bce4。 | 待确认 | — |
| [0x2c21c](0x2c21c.c) | `sqlite3_result_error_code` | 功能未能确认；检查条件 param\_2 == 0x204。 | 待确认 | — |
| [0x2c25c](0x2c25c.c) | `FUN_0002c25c` | 功能未能确认；可见对 sqlite3\_value\_int64、sqlite3\_result\_zeroblob64 的调用。 | 待确认 | — |
| [0x2c28c](0x2c28c.c) | `sqlite3_result_error_toobig` | 功能未能确认；函数体调用了 FUN\_0002bce4。 | 待确认 | — |
| [0x2c2d0](0x2c2d0.c) | `FUN_0002c2d0` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、SBORROW4 的调用。 | 待确认 | — |
| [0x2c30c](0x2c30c.c) | `FUN_0002c30c` | 功能未能确认；可见对 sqlite3\_result\_error\_toobig 的调用。 | 待确认 | — |
| [0x2c330](0x2c330.c) | `sqlite3_result_blob` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c344](0x2c344.c) | `FUN_0002c344` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_context\_db\_handle 的调用。 | 待确认 | — |
| [0x2c3b0](0x2c3b0.c) | `sqlite3_result_text` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c3c4](0x2c3c4.c) | `FUN_0002c3c4` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x2c3e0](0x2c3e0.c) | `FUN_0002c3e0` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x2c438](0x2c438.c) | `FUN_0002c438` | 功能未能确认；可见对 sqlite3\_libversion、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x2c454](0x2c454.c) | `FUN_0002c454` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_compileoption\_get 的调用。 | 待确认 | — |
| [0x2c474](0x2c474.c) | `FUN_0002c474` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_result\_int 的调用。 | 待确认 | — |
| [0x2c4e8](0x2c4e8.c) | `FUN_0002c4e8` | 功能未能确认；可见对 sqlite3\_result\_text、sqlite3\_result\_int 的调用。 | 待确认 | — |
| [0x2c588](0x2c588.c) | `sqlite3_result_text16` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c59c](0x2c59c.c) | `sqlite3_result_text16le` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c5a0](0x2c5a0.c) | `sqlite3_result_text16be` | 将调用转交给 FUN\_0002c30c，不传入参数。 | 已注释 | — |
| [0x2c5b4](0x2c5b4.c) | `sqlite3_result_blob64` | 功能未能确认；可见对 sqlite3\_result\_error\_toobig 的调用。 | 待确认 | — |
| [0x2c5d4](0x2c5d4.c) | `sqlite3_result_text64` | 功能未能确认；可见对 sqlite3\_result\_error\_toobig 的调用。 | 待确认 | — |
| [0x2c600](0x2c600.c) | `FUN_0002c600` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_result\_error\_nomem 的调用。 | 待确认 | — |
| [0x2c720](0x2c720.c) | `FUN_0002c720` | 将调用转交给 FUN\_0002bce4。 | 已注释 | — |
| [0x2c744](0x2c744.c) | `FUN_0002c744` | 功能未能确认；函数体调用了 FUN\_00026fa0、FUN\_0002c720。 | 待确认 | — |
| [0x2c77c](0x2c77c.c) | `FUN_0002c77c` | 功能未能确认；检查条件 param\_2 != 1。 | 待确认 | — |
| [0x2cbc0](0x2cbc0.c) | `FUN_0002cbc0` | 功能未能确认；可见调用方 sqlite3\_create\_function16。 | 待确认 | — |
| [0x2cc28](0x2cc28.c) | `sqlite3_value_dup` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x2cc98](0x2cc98.c) | `FUN_0002cc98` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x2cd5c](0x2cd5c.c) | `FUN_0002cd5c` | 功能未能确认；可见调用方 sqlite3\_result\_value。 | 待确认 | — |
| [0x2cdb0](0x2cdb0.c) | `sqlite3_result_value` | 将调用转交给 FUN\_0002cd5c。 | 已注释 | — |
| [0x2cdf4](0x2cdf4.c) | `FUN_0002cdf4` | 功能未能确认；函数体调用了 FUN\_0002b980。 | 待确认 | — |
| [0x2ce20](0x2ce20.c) | `FUN_0002ce20` | 功能未能确认；可见将 param\_3 写入 iVar4 偏移 4 处的操作。 | 待确认 | — |
| [0x2ceb4](0x2ceb4.c) | `FUN_0002ceb4` | 功能未能确认；函数体调用了 FUN\_0002b960。 | 待确认 | — |
| [0x2cee4](0x2cee4.c) | `FUN_0002cee4` | 功能未能确认；检查条件 param\_1\[0xc\] == 0。 | 待确认 | — |
| [0x2cf84](0x2cf84.c) | `FUN_0002cf84` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2cfcc](0x2cfcc.c) | `FUN_0002cfcc` | 功能未能确认；检查条件 param\_1\[0x1f\] != 0。 | 待确认 | — |
| [0x2d008](0x2d008.c) | `FUN_0002d008` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 待确认 | — |
| [0x2d02c](0x2d02c.c) | `FUN_0002d02c` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000274a4。 | 待确认 | — |
| [0x2d058](0x2d058.c) | `FUN_0002d058` | 功能未能确认；函数体调用了 FUN\_0002d02c、FUN\_0002c744。 | 待确认 | — |
| [0x2d088](0x2d088.c) | `FUN_0002d088` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x15 处的操作。 | 待确认 | — |
| [0x2d0f4](0x2d0f4.c) | `FUN_0002d0f4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2d1c4](0x2d1c4.c) | `FUN_0002d1c4` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000274a4。 | 待确认 | — |
| [0x2d228](0x2d228.c) | `FUN_0002d228` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000274a4。 | 待确认 | — |
| [0x2d29c](0x2d29c.c) | `FUN_0002d29c` | 功能未能确认；检查条件 \*param\_3 &lt; 1。 | 待确认 | — |
| [0x2d2f4](0x2d2f4.c) | `FUN_0002d2f4` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000274a4。 | 待确认 | — |
| [0x2d3a0](0x2d3a0.c) | `FUN_0002d3a0` | 功能未能确认；函数体调用了 FUN\_0002cf84。 | 待确认 | — |
| [0x2d41c](0x2d41c.c) | `FUN_0002d41c` | 将调用转交给 FUN\_0002cf84。 | 已注释 | — |
| [0x2d43c](0x2d43c.c) | `FUN_0002d43c` | 将调用转交给 FUN\_0002cf84。 | 已注释 | — |
| [0x2d454](0x2d454.c) | `FUN_0002d454` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000187f8。 | 待确认 | — |
| [0x2d47c](0x2d47c.c) | `FUN_0002d47c` | 功能未能确认；根据 \*param\_6 分派处理分支。 | 待确认 | — |
| [0x2d750](0x2d750.c) | `FUN_0002d750` | 功能未能确认；函数体调用了 FUN\_0002d008、FUN\_0002cf84。 | 待确认 | — |
| [0x2d7cc](0x2d7cc.c) | `FUN_0002d7cc` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x2dcc0](0x2dcc0.c) | `FUN_0002dcc0` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | — |
| [0x2de48](0x2de48.c) | `FUN_0002de48` | 功能未能确认；函数体调用了 FUN\_0001d5c0、FUN\_0002cf84。 | 待确认 | — |
| [0x2de90](0x2de90.c) | `FUN_0002de90` | 功能未能确认；函数体调用了 FUN\_0002de48、FUN\_0002c744。 | 待确认 | — |
| [0x2decc](0x2decc.c) | `FUN_0002decc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2df1c](0x2df1c.c) | `FUN_0002df1c` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 待确认 | — |
| [0x2dfc4](0x2dfc4.c) | `FUN_0002dfc4` | 功能未能确认；函数体调用了 FUN\_0002b920、FUN\_0001cfe0。 | 待确认 | — |
| [0x2e008](0x2e008.c) | `FUN_0002e008` | 功能未能确认；检查条件 param\_1\[0x71\] == 0。 | 待确认 | — |
| [0x2e03c](0x2e03c.c) | `FUN_0002e03c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e128](0x2e128.c) | `FUN_0002e128` | 功能未能确认；检查条件 \*param\_4 == 0。 | 待确认 | — |
| [0x2e1ac](0x2e1ac.c) | `FUN_0002e1ac` | 功能未能确认；函数体调用了 FUN\_0002e128、FUN\_0001d7d8。 | 待确认 | — |
| [0x2e218](0x2e218.c) | `FUN_0002e218` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x2e27c](0x2e27c.c) | `FUN_0002e27c` | 功能未能确认；可见将 param\_2 写入 iVar16 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e430](0x2e430.c) | `FUN_0002e430` | 功能未能确认；函数体调用了 FUN\_0001d698、FUN\_0002e218。 | 待确认 | — |
| [0x2e494](0x2e494.c) | `FUN_0002e494` | 功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2e528](0x2e528.c) | `FUN_0002e528` | 功能未能确认；可见将 param\_3 写入 iVar4 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e568](0x2e568.c) | `FUN_0002e568` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e5c4](0x2e5c4.c) | `FUN_0002e5c4` | 功能未能确认；可见将 0x77 写入 piVar2 偏移 1 处的操作。 | 待确认 | — |
| [0x2e67c](0x2e67c.c) | `FUN_0002e67c` | 每满五项扩充一次四字节元素数组，清空新增的 20 字节，分配失败返回 7。 | 已确认（静态）、重点复核 | — |
| [0x2e6dc](0x2e6dc.c) | `FUN_0002e6dc` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x2e7fc](0x2e7fc.c) | `FUN_0002e7fc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x2e81c](0x2e81c.c) | `FUN_0002e81c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x2e83c](0x2e83c.c) | `FUN_0002e83c` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x2e964](0x2e964.c) | `FUN_0002e964` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x2e9c0](0x2e9c0.c) | `FUN_0002e9c0` | 功能未能确认；可见对 sqlite3\_value\_double、NAN 的调用。 | 待确认 | — |
| [0x2f980](0x2f980.c) | `sqlite3_vsnprintf` | 功能未能确认；函数体调用了 FUN\_0002e9c0、FUN\_0001d784。 | 待确认 | — |
| [0x2f9b8](0x2f9b8.c) | `sqlite3_snprintf` | 将调用转交给 sqlite3\_vsnprintf。 | 已注释 | — |
| [0x2f9d4](0x2f9d4.c) | `FUN_0002f9d4` | 功能未能确认；可见对 dlerror、sqlite3\_snprintf 的调用。 | 待确认 | — |
| [0x2fa00](0x2fa00.c) | `FUN_0002fa00` | 功能未能确认；可见对 sqlite3\_snprintf、strlen 的调用。 | 待确认 | — |
| [0x2faac](0x2faac.c) | `FUN_0002faac` | 功能未能确认；可见调用方 sqlite3\_value\_bytes。 | 待确认 | — |
| [0x2fb54](0x2fb54.c) | `sqlite3_value_bytes` | 功能未能确认；可见返回表达式 uVar2 &amp; 0x10。 | 待确认 | — |
| [0x2fb58](0x2fb58.c) | `sqlite3_column_bytes` | 功能未能确认；可见对 sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x2fb70](0x2fb70.c) | `sqlite3_value_bytes16` | 功能未能确认；可见返回表达式 uVar2 &amp; 0x10。 | 待确认 | — |
| [0x2fb74](0x2fb74.c) | `sqlite3_column_bytes16` | 功能未能确认；可见对 sqlite3\_value\_bytes16 的调用。 | 待确认 | — |
| [0x2fb8c](0x2fb8c.c) | `FUN_0002fb8c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2fbac](0x2fbac.c) | `sqlite3_value_text` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x2fbb0](0x2fbb0.c) | `FUN_0002fbb0` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x2fbcc](0x2fbcc.c) | `sqlite3_value_blob` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x2fc08](0x2fc08.c) | `FUN_0002fc08` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_value\_int 的调用。 | 待确认 | — |
| [0x2fc80](0x2fc80.c) | `sqlite3_column_blob` | 功能未能确认；可见对 sqlite3\_value\_blob 的调用。 | 待确认 | — |
| [0x2fc98](0x2fc98.c) | `FUN_0002fc98` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x2fe84](0x2fe84.c) | `sqlite3_column_text` | 功能未能确认；可见对 sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x2fe9c](0x2fe9c.c) | `FUN_0002fe9c` | 功能未能确认；可见对 sqlite3\_column\_text、CARRY4 的调用。 | 待确认 | — |
| [0x2ff80](0x2ff80.c) | `FUN_0002ff80` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_double 的调用。 | 待确认 | — |
| [0x30928](0x30928.c) | `FUN_00030928` | 功能未能确认；可见对 sqlite3\_result\_double、SUB84 的调用。 | 待确认 | — |
| [0x30dbc](0x30dbc.c) | `FUN_00030dbc` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x30e84](0x30e84.c) | `FUN_00030e84` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x30f10](0x30f10.c) | `FUN_00030f10` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x310f0](0x310f0.c) | `FUN_000310f0` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_compileoption\_used 的调用。 | 待确认 | — |
| [0x31110](0x31110.c) | `FUN_00031110` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x3117c](0x3117c.c) | `sqlite3_value_text16` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x31184](0x31184.c) | `sqlite3_value_text16le` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x31188](0x31188.c) | `sqlite3_column_text16` | 功能未能确认；可见对 sqlite3\_value\_text16 的调用。 | 待确认 | — |
| [0x311a0](0x311a0.c) | `sqlite3_value_text16be` | 将调用转交给 FUN\_0002fb8c。 | 已注释 | — |
| [0x311a8](0x311a8.c) | `FUN_000311a8` | 功能未能确认；通过 param\_3 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x312a8](0x312a8.c) | `FUN_000312a8` | 功能未能确认；可见对 SBORROW4、memcmp 的调用。 | 待确认 | — |
| [0x313c8](0x313c8.c) | `FUN_000313c8` | 功能未能确认；可见对 sqlite3\_result\_value 的调用。 | 待确认 | — |
| [0x313f8](0x313f8.c) | `FUN_000313f8` | 功能未能确认；可见对 sqlite3\_aggregate\_context、sqlite3\_value\_type 的调用。 | 待确认 | — |
| [0x31480](0x31480.c) | `FUN_00031480` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_type 的调用。 | 待确认 | — |
| [0x31504](0x31504.c) | `FUN_00031504` | 功能未能确认；检查条件 param\_2 != 0x42。 | 待确认 | — |
| [0x31534](0x31534.c) | `FUN_00031534` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x315d8](0x315d8.c) | `FUN_000315d8` | 功能未能确认；可见对 sqlite3\_value\_blob、sqlite3\_result\_error\_nomem 的调用。 | 待确认 | — |
| [0x316ac](0x316ac.c) | `FUN_000316ac` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 待确认 | — |
| [0x31c50](0x31c50.c) | `FUN_00031c50` | 功能未能确认；可见对 sqlite3\_snprintf、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x31cb4](0x31cb4.c) | `FUN_00031cb4` | 功能未能确认；可见对 sqlite3\_snprintf、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x31d10](0x31d10.c) | `FUN_00031d10` | 功能未能确认；可见对 sqlite3\_snprintf、sqlite3\_result\_text 的调用。 | 待确认 | — |
| [0x31d64](0x31d64.c) | `FUN_00031d64` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_result\_value 的调用。 | 待确认 | — |
| [0x31f44](0x31f44.c) | `sqlite3_log` | 功能未能确认；检查函数指针 DAT\_000993f8 是否为空。 | 待确认 | — |
| [0x31f9c](0x31f9c.c) | `FUN_00031f9c` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 待确认 | — |
| [0x31fc8](0x31fc8.c) | `sqlite3_status64` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x3204c](0x3204c.c) | `sqlite3_status` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 待确认 | — |
| [0x32078](0x32078.c) | `sqlite3_memory_used` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 待确认 | — |
| [0x32094](0x32094.c) | `sqlite3_memory_highwater` | 功能未能确认；可见对 sqlite3\_status64 的调用。 | 待确认 | — |
| [0x320b0](0x320b0.c) | `FUN_000320b0` | 功能未能确认；可见对 sqlite3\_mutex\_enter、strlen 的调用。 | 待确认 | — |
| [0x321b4](0x321b4.c) | `sqlite3_create_module` | 将调用转交给 FUN\_000320b0，不传入参数。 | 已注释 | — |
| [0x321c4](0x321c4.c) | `sqlite3_create_module_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter、strlen 的调用。 | 待确认 | — |
| [0x321c8](0x321c8.c) | `sqlite3_vtab_config` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x32234](0x32234.c) | `FUN_00032234` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 待确认 | — |
| [0x32260](0x32260.c) | `FUN_00032260` | 功能未能确认；可见对 sqlite3\_sourceid、sqlite3\_log 的调用。 | 待确认 | — |
| [0x3228c](0x3228c.c) | `FUN_0003228c` | 功能未能确认；可见将 0x181dd 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x3231c](0x3231c.c) | `FUN_0003231c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x323ac](0x323ac.c) | `FUN_000323ac` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x32570](0x32570.c) | `FUN_00032570` | 功能未能确认；可见将 0 写入 param\_5 偏移 0x10 处的操作。 | 待确认 | — |
| [0x326a8](0x326a8.c) | `FUN_000326a8` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x32840](0x32840.c) | `FUN_00032840` | 功能未能确认；函数体调用了 FUN\_000326a8。 | 待确认 | — |
| [0x3290c](0x3290c.c) | `FUN_0003290c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x329d0](0x329d0.c) | `FUN_000329d0` | 功能未能确认；函数体调用了 FUN\_00032260。 | 待确认 | — |
| [0x32aa0](0x32aa0.c) | `FUN_00032aa0` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x32b48](0x32b48.c) | `FUN_00032b48` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32c94](0x32c94.c) | `FUN_00032c94` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x32d88](0x32d88.c) | `FUN_00032d88` | 功能未能确认；可见对 SBORROW4、memcmp 的调用。 | 待确认 | — |
| [0x33188](0x33188.c) | `FUN_00033188` | 将调用转交给 FUN\_00032d88，不传入参数。 | 已注释 | — |
| [0x3318c](0x3318c.c) | `FUN_0003318c` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x33288](0x33288.c) | `FUN_00033288` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x333a8](0x333a8.c) | `FUN_000333a8` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x33474](0x33474.c) | `FUN_00033474` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x33514](0x33514.c) | `FUN_00033514` | 功能未能确认；可见对 \_\_errno\_location、sqlite3\_log 的调用。 | 待确认 | — |
| [0x335c4](0x335c4.c) | `FUN_000335c4` | 功能未能确认；可见对 \_\_errno\_location、strerror\_r 的调用。 | 待确认 | — |
| [0x3361c](0x3361c.c) | `FUN_0003361c` | 功能未能确认；可见对 sqlite3\_snprintf、strlen 的调用。 | 待确认 | — |
| [0x3369c](0x3369c.c) | `FUN_0003369c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x337d0](0x337d0.c) | `FUN_000337d0` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x33834](0x33834.c) | `FUN_00033834` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x3384c](0x3384c.c) | `FUN_0003384c` | 功能未能确认；可见对 sqlite3\_mutex\_free、sqlite3\_free 的调用。 | 待确认 | — |
| [0x33970](0x33970.c) | `FUN_00033970` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x339f0](0x339f0.c) | `FUN_000339f0` | 功能未能确认；可见对 getpid、time 的调用。 | 待确认 | — |
| [0x33a84](0x33a84.c) | `FUN_00033a84` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x33ac8](0x33ac8.c) | `FUN_00033ac8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x33ad2](0x33ad2.c) | `FUN_00033ad2` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x33bf0](0x33bf0.c) | `FUN_00033bf0` | 功能未能确认；可见对 fdatasync、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x33c6c](0x33c6c.c) | `FUN_00033c6c` | 功能未能确认；可见对 CARRY4、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x33ce8](0x33ce8.c) | `FUN_00033ce8` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 待确认 | — |
| [0x33f88](0x33f88.c) | `FUN_00033f88` | 功能未能确认；可见对 \_\_errno\_location、fdatasync 的调用。 | 待确认 | — |
| [0x3451c](0x3451c.c) | `FUN_0003451c` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 待确认 | — |
| [0x34624](0x34624.c) | `FUN_00034624` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x346c4](0x346c4.c) | `FUN_000346c4` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 待确认 | — |
| [0x346e0](0x346e0.c) | `sqlite3_errcode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x34748](0x34748.c) | `sqlite3_extended_errcode` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x347ac](0x347ac.c) | `sqlite3_errmsg` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x34864](0x34864.c) | `FUN_00034864` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 待确认 | — |
| [0x348d4](0x348d4.c) | `FUN_000348d4` | 功能未能确认；可见对 realloc、sqlite3\_log 的调用。 | 待确认 | — |
| [0x34964](0x34964.c) | `FUN_00034964` | 功能未能确认；可见对 sqlite3\_log 的调用。 | 待确认 | — |
| [0x34994](0x34994.c) | `FUN_00034994` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34a90](0x34a90.c) | `FUN_00034a90` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34b80](0x34b80.c) | `sqlite3_bind_blob` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34b94](0x34b94.c) | `sqlite3_bind_blob64` | 功能未能确认；函数体调用了 FUN\_00034a90。 | 待确认 | — |
| [0x34bc8](0x34bc8.c) | `sqlite3_bind_text` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34bdc](0x34bdc.c) | `sqlite3_bind_text64` | 功能未能确认；函数体调用了 FUN\_00034a90。 | 待确认 | — |
| [0x34c20](0x34c20.c) | `sqlite3_bind_text16` | 将调用转交给 FUN\_00034a90，不传入参数。 | 已注释 | — |
| [0x34c34](0x34c34.c) | `sqlite3_bind_double` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34c78](0x34c78.c) | `sqlite3_bind_int64` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34cc4](0x34cc4.c) | `sqlite3_bind_int` | 将调用转交给 sqlite3\_bind\_int64，不传入参数。 | 已注释 | — |
| [0x34ccc](0x34ccc.c) | `sqlite3_bind_null` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34ce8](0x34ce8.c) | `sqlite3_bind_zeroblob` | 功能未能确认；可见对 sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x34d1c](0x34d1c.c) | `sqlite3_bind_value` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x34db4](0x34db4.c) | `sqlite3_bind_zeroblob64` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_bind\_zeroblob 的调用。 | 待确认 | — |
| [0x34e24](0x34e24.c) | `FUN_00034e24` | 初始化文本累加器，使用 70 字节的初始空间和数据库给出的长度上限，转交格式串与参数后取结果。 | 已确认（静态）、重点复核 | — |
| [0x34e6c](0x34e6c.c) | `FUN_00034e6c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x34f14](0x34f14.c) | `FUN_00034f14` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x350c8](0x350c8.c) | `sqlite3_create_function_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x35198](0x35198.c) | `sqlite3_create_function` | 将调用转交给 sqlite3\_create\_function\_v2，不传入参数。 | 已注释 | — |
| [0x351b8](0x351b8.c) | `sqlite3_create_function16` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x3523c](0x3523c.c) | `sqlite3_overload_function` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x352c0](0x352c0.c) | `FUN_000352c0` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xc 处的操作。 | 待确认 | — |
| [0x35410](0x35410.c) | `sqlite3_create_collation_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x35470](0x35470.c) | `sqlite3_create_collation` | 将调用转交给 sqlite3\_create\_collation\_v2，不传入参数。 | 已注释 | — |
| [0x35484](0x35484.c) | `sqlite3_create_collation16` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x35504](0x35504.c) | `sqlite3_errmsg16` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_value\_text16 的调用。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x355e4](0x355e4.c) | `FUN_000355e4` | 功能未能确认；可见调用方 sqlite3\_blob\_open。 | 待确认 | — |
| [0x35634](0x35634.c) | `FUN_00035634` | 功能未能确认；函数体调用了 FUN\_00026468、FUN\_000355e4。 | 待确认 | — |
| [0x35678](0x35678.c) | `FUN_00035678` | 功能未能确认；函数体调用了 FUN\_000355e4。 | 待确认 | — |
| [0x356fc](0x356fc.c) | `FUN_000356fc` | 功能未能确认；检查 uVar2 与掩码 0xfffffffd 按位与的结果是否为零。 | 待确认 | — |
| [0x3576c](0x3576c.c) | `FUN_0003576c` | 功能未能确认；函数体调用了 FUN\_0001dacc、FUN\_0002cfcc。 | 待确认 | — |
| [0x357e8](0x357e8.c) | `FUN_000357e8` | 功能未能确认；函数体调用了 FUN\_0001dacc、FUN\_00018a74。 | 待确认 | — |
| [0x35848](0x35848.c) | `FUN_00035848` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x358f4](0x358f4.c) | `FUN_000358f4` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x35938](0x35938.c) | `FUN_00035938` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x11 处的操作。 | 待确认 | — |
| [0x359c8](0x359c8.c) | `FUN_000359c8` | 功能未能确认；函数体调用了 FUN\_000355e4、FUN\_000282f4。 | 待确认 | — |
| [0x35a60](0x35a60.c) | `FUN_00035a60` | 功能未能确认；检查 uVar1 与掩码 0xfffffffd 按位与的结果是否为零。 | 待确认 | — |
| [0x35b08](0x35b08.c) | `FUN_00035b08` | 功能未能确认；检查 uVar14 与掩码 0x400000 按位与的结果是否为零。 | 待确认 | — |
| [0x36470](0x36470.c) | `FUN_00036470` | 功能未能确认；函数体调用了 FUN\_000355e4。 | 待确认 | — |
| [0x364a8](0x364a8.c) | `FUN_000364a8` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x369d4](0x369d4.c) | `FUN_000369d4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x36a94](0x36a94.c) | `FUN_00036a94` | 功能未能确认；函数体调用了 FUN\_000369d4。 | 待确认 | — |
| [0x36ac8](0x36ac8.c) | `FUN_00036ac8` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x36b28](0x36b28.c) | `FUN_00036b28` | 功能未能确认；可见将 0 写入 puVar6 偏移 4 处的操作。 | 待确认 | — |
| [0x36c80](0x36c80.c) | `FUN_00036c80` | 功能未能确认；函数体调用了 FUN\_00020474、FUN\_000355e4。 | 待确认 | — |
| [0x36cac](0x36cac.c) | `FUN_00036cac` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x36ce8](0x36ce8.c) | `FUN_00036ce8` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x36d18](0x36d18.c) | `FUN_00036d18` | 功能未能确认；函数体调用了 FUN\_00026098、FUN\_0001dae8。 | 待确认 | — |
| [0x36d74](0x36d74.c) | `FUN_00036d74` | 功能未能确认；检查条件 param\_7 != 0。 | 待确认 | — |
| [0x36dd8](0x36dd8.c) | `FUN_00036dd8` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x36e38](0x36e38.c) | `FUN_00036e38` | 功能未能确认；函数体调用了 FUN\_00036d18。 | 待确认 | — |
| [0x36e50](0x36e50.c) | `FUN_00036e50` | 功能未能确认；可见将 0 写入 uVar12 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x37500](0x37500.c) | `FUN_00037500` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x375c0](0x375c0.c) | `FUN_000375c0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x37930](0x37930.c) | `FUN_00037930` | 功能未能确认；检查 uVar2 与掩码 0x804000 按位与的结果是否为零。 | 待确认 | — |
| [0x379a8](0x379a8.c) | `FUN_000379a8` | 功能未能确认；函数体调用了 FUN\_00037930。 | 待确认 | — |
| [0x379e4](0x379e4.c) | `FUN_000379e4` | 功能未能确认；函数体调用了 FUN\_000379a8、FUN\_00037a60。 | 待确认 | — |
| [0x37a60](0x37a60.c) | `FUN_00037a60` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x37b30](0x37b30.c) | `FUN_00037b30` | 功能未能确认；可见对 software\_udf、sqlite3\_free 的调用。 | 待确认 | — |
| [0x37e98](0x37e98.c) | `FUN_00037e98` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x3832c](0x3832c.c) | `FUN_0003832c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3837c](0x3837c.c) | `FUN_0003837c` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x38478](0x38478.c) | `FUN_00038478` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x384e0](0x384e0.c) | `FUN_000384e0` | 功能未能确认；函数体调用了 FUN\_0001d5c0、FUN\_000355e4。 | 待确认 | — |
| [0x38750](0x38750.c) | `FUN_00038750` | 功能未能确认；函数体调用了 FUN\_00017998、FUN\_000384e0。 | 待确认 | — |
| [0x38820](0x38820.c) | `FUN_00038820` | 功能未能确认；可见对 strlen、sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x38868](0x38868.c) | `FUN_00038868` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x389d0](0x389d0.c) | `FUN_000389d0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x38a14](0x38a14.c) | `FUN_00038a14` | 功能未能确认；检查条件 param\_1\[9\] == 0。 | 待确认 | — |
| [0x38aa4](0x38aa4.c) | `FUN_00038aa4` | 功能未能确认；函数体调用了 FUN\_00038a14、FUN\_000274a4。 | 待确认 | — |
| [0x38ac0](0x38ac0.c) | `FUN_00038ac0` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x38b5c](0x38b5c.c) | `FUN_00038b5c` | 功能未能确认；可见将 8 写入 iVar1 偏移 0x3f 处的操作。 | 待确认 | — |
| [0x38bf8](0x38bf8.c) | `FUN_00038bf8` | 功能未能确认；检查条件 param\_2\[0x10\] == 0。 | 待确认 | — |
| [0x38d20](0x38d20.c) | `FUN_00038d20` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | — |
| [0x390c8](0x390c8.c) | `FUN_000390c8` | 功能未能确认；可见对 sqlite3\_strlike 的调用。 | 待确认 | — |
| [0x396cc](0x396cc.c) | `FUN_000396cc` | 功能未能确认；检查 uVar8 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0x397b0](0x397b0.c) | `FUN_000397b0` | 功能未能确认；函数体调用了 FUN\_000396cc。 | 待确认 | — |
| [0x397e4](0x397e4.c) | `FUN_000397e4` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x39a88](0x39a88.c) | `FUN_00039a88` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x39b0c](0x39b0c.c) | `FUN_00039b0c` | 功能未能确认；函数体调用了 FUN\_00039a88、FUN\_000397e4。 | 待确认 | — |
| [0x39b80](0x39b80.c) | `FUN_00039b80` | 功能未能确认；函数体调用了 FUN\_00018c78、FUN\_00018d00。 | 待确认 | — |
| [0x39cbc](0x39cbc.c) | `FUN_00039cbc` | 功能未能确认；可见将 1 写入 puVar28 偏移 7 处的操作。 | 待确认 | — |
| [0x3a2cc](0x3a2cc.c) | `FUN_0003a2cc` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x3a970](0x3a970.c) | `FUN_0003a970` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3ac6c](0x3ac6c.c) | `FUN_0003ac6c` | 功能未能确认；函数体调用了 FUN\_000397b0、FUN\_00018c78。 | 待确认 | — |
| [0x3acd4](0x3acd4.c) | `FUN_0003acd4` | 功能未能确认；函数体调用了 FUN\_0003acd4、FUN\_000396cc。 | 待确认 | — |
| [0x3ad0c](0x3ad0c.c) | `FUN_0003ad0c` | 功能未能确认；函数体调用了 FUN\_00023c84、FUN\_000396cc。 | 待确认 | — |
| [0x3ad74](0x3ad74.c) | `FUN_0003ad74` | 功能未能确认；可见对 software\_udf、VectorShiftLeft 的调用。 | 待确认 | — |
| [0x3b590](0x3b590.c) | `FUN_0003b590` | 功能未能确认；可见对 VectorShiftRight、VectorAdd 的调用。 | 待确认 | — |
| [0x3b6d0](0x3b6d0.c) | `FUN_0003b6d0` | 功能未能确认；函数体调用了 FUN\_0003b590。 | 待确认 | — |
| [0x3b724](0x3b724.c) | `FUN_0003b724` | 功能未能确认；函数体调用了 FUN\_00023c84、FUN\_000396cc。 | 待确认 | — |
| [0x3b7bc](0x3b7bc.c) | `FUN_0003b7bc` | 功能未能确认；可见对 SUB41、memcpy 的调用。 | 待确认 | — |
| [0x3bdc8](0x3bdc8.c) | `FUN_0003bdc8` | 功能未能确认；可见对 sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x3be78](0x3be78.c) | `FUN_0003be78` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_000355e4。 | 待确认 | — |
| [0x3bf20](0x3bf20.c) | `FUN_0003bf20` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3bfd4](0x3bfd4.c) | `FUN_0003bfd4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3c0d4](0x3c0d4.c) | `FUN_0003c0d4` | 功能未能确认；可见将 param\_4 写入 iVar5 偏移 0x10 处的操作。 | 待确认 | — |
| [0x3c1d8](0x3c1d8.c) | `FUN_0003c1d8` | 功能未能确认；函数体调用了 FUN\_0002e494、FUN\_000355e4。 | 待确认 | — |
| [0x3c234](0x3c234.c) | `FUN_0003c234` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x3c350](0x3c350.c) | `FUN_0003c350` | 功能未能确认；可见调用方 sqlite3\_step。 | 待确认 | — |
| [0x3c380](0x3c380.c) | `FUN_0003c380` | 将调用转交给 FUN\_00034e24。 | 已注释 | — |
| [0x3c39c](0x3c39c.c) | `FUN_0003c39c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x3c410](0x3c410.c) | `FUN_0003c410` | 功能未能确认；可见对 strlen、sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x3c6cc](0x3c6cc.c) | `FUN_0003c6cc` | 功能未能确认；可见将 1 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x3c900](0x3c900.c) | `FUN_0003c900` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3c930](0x3c930.c) | `FUN_0003c930` | 功能未能确认；函数体调用了 FUN\_00020cb8、FUN\_0003c900。 | 待确认 | — |
| [0x3c9a0](0x3c9a0.c) | `FUN_0003c9a0` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x3cc64](0x3cc64.c) | `FUN_0003cc64` | 功能未能确认；函数体调用了 FUN\_0003c380、FUN\_0002d088。 | 待确认 | — |
| [0x3ccc0](0x3ccc0.c) | `FUN_0003ccc0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x3cd4c](0x3cd4c.c) | `FUN_0003cd4c` | 功能未能确认；函数体调用了 FUN\_0003c380、FUN\_0002cf84。 | 待确认 | — |
| [0x3cd8c](0x3cd8c.c) | `FUN_0003cd8c` | 功能未能确认；检查条件 param\_2\[0x10\] == 0。 | 待确认 | — |
| [0x3ce70](0x3ce70.c) | `FUN_0003ce70` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x3d130](0x3d130.c) | `FUN_0003d130` | 功能未能确认；函数体调用了 FUN\_0003ce70、FUN\_000274a4。 | 待确认 | — |
| [0x3d198](0x3d198.c) | `FUN_0003d198` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x3d25c](0x3d25c.c) | `FUN_0003d25c` | 功能未能确认；函数体调用了 FUN\_0003d198、FUN\_00020710。 | 待确认 | — |
| [0x3d31c](0x3d31c.c) | `FUN_0003d31c` | 功能未能确认；函数体调用了 FUN\_0003d25c、FUN\_0002cf84。 | 待确认 | — |
| [0x3d34c](0x3d34c.c) | `FUN_0003d34c` | 将调用转交给 FUN\_0002e9c0。 | 已注释 | — |
| [0x3d368](0x3d368.c) | `FUN_0003d368` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x3d61c](0x3d61c.c) | `sqlite3_expanded_sql` | 功能未能确认；可见对 sqlite3\_sql、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x3d648](0x3d648.c) | `FUN_0003d648` | 功能未能确认；可见对 sqlite3\_context\_db\_handle、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x3d6b8](0x3d6b8.c) | `FUN_0003d6b8` | 功能未能确认；检查条件 param\_3\[10\] == 0。 | 待确认 | — |
| [0x3d78c](0x3d78c.c) | `FUN_0003d78c` | 功能未能确认；检查 uVar13 与掩码 0x500 按位与的结果是否为零。 | 待确认 | — |
| [0x3dab8](0x3dab8.c) | `FUN_0003dab8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x3db24](0x3db24.c) | `FUN_0003db24` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x3db78](0x3db78.c) | `FUN_0003db78` | 功能未能确认；可见对 sqlite3\_realloc64 的调用。 | 待确认 | — |
| [0x3dc40](0x3dc40.c) | `FUN_0003dc40` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x3dc74](0x3dc74.c) | `FUN_0003dc74` | 功能未能确认；函数体调用了 FUN\_0003dc40、FUN\_00032260。 | 待确认 | — |
| [0x3dd78](0x3dd78.c) | `FUN_0003dd78` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x3ddd4](0x3ddd4.c) | `FUN_0003ddd4` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x3de8c](0x3de8c.c) | `FUN_0003de8c` | 功能未能确认；可见对 VectorShiftRight、sqlite3\_malloc64 的调用。 | 待确认 | — |
| [0x3e230](0x3e230.c) | `FUN_0003e230` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3e4a4](0x3e4a4.c) | `FUN_0003e4a4` | 功能未能确认；可见对 sqlite3\_realloc64 的调用。 | 待确认 | — |
| [0x3e50c](0x3e50c.c) | `FUN_0003e50c` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x3e6b8](0x3e6b8.c) | `sqlite3_soft_heap_limit64` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x3e758](0x3e758.c) | `sqlite3_soft_heap_limit` | 功能未能确认；可见对 sqlite3\_soft\_heap\_limit64 的调用。 | 待确认 | — |
| [0x3e764](0x3e764.c) | `sqlite3_vmprintf` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x3e7ac](0x3e7ac.c) | `FUN_0003e7ac` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_vmprintf 的调用。 | 待确认 | — |
| [0x3e7d8](0x3e7d8.c) | `sqlite3_mprintf` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_vmprintf 的调用。 | 待确认 | — |
| [0x3e804](0x3e804.c) | `FUN_0003e804` | 功能未能确认；可见对 sqlite3\_malloc64、memcpy 的调用。 | 待确认 | — |
| [0x3ecf4](0x3ecf4.c) | `sqlite3_load_extension` | 功能未能确认；可见对 sqlite3\_mutex\_enter、strlen 的调用。 | 待确认 | — |
| [0x3f084](0x3f084.c) | `FUN_0003f084` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 待确认 | — |
| [0x3f104](0x3f104.c) | `FUN_0003f104` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_realloc64 的调用。 | 待确认 | — |
| [0x3f390](0x3f390.c) | `FUN_0003f390` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_bytes 的调用。 | 待确认 | — |
| [0x3f3e4](0x3f3e4.c) | `FUN_0003f3e4` | 功能未能确认；可见对 sqlite3\_mprintf、strlen 的调用。 | 待确认 | — |
| [0x3f50c](0x3f50c.c) | `FUN_0003f50c` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_mprintf 的调用。 | 待确认 | — |
| [0x3f570](0x3f570.c) | `FUN_0003f570` | 功能未能确认；可见对 sqlite3\_user\_data、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x3f67c](0x3f67c.c) | `FUN_0003f67c` | 功能未能确认；可见对 sqlite3\_libversion\_number、sqlite3\_mprintf 的调用。 | 待确认 | — |
| [0x3f83c](0x3f83c.c) | `FUN_0003f83c` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_value\_blob 的调用。 | 待确认 | — |
| [0x3f980](0x3f980.c) | `sqlite3_randomness` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x3fab8](0x3fab8.c) | `FUN_0003fab8` | 功能未能确认；可见对 getenv、sqlite3\_randomness 的调用。 | 待确认 | — |
| [0x3fe2c](0x3fe2c.c) | `FUN_0003fe2c` | 功能未能确认；可见对 getpid、sqlite3\_randomness 的调用。 | 待确认 | — |
| [0x403ec](0x403ec.c) | `FUN_000403ec` | 功能未能确认；可见对 sqlite3\_randomness、VectorShiftRight 的调用。 | 待确认 | — |
| [0x4051c](0x4051c.c) | `FUN_0004051c` | 功能未能确认；可见将 0 写入 piVar6 偏移 5 处的操作。 | 待确认 | — |
| [0x40854](0x40854.c) | `FUN_00040854` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 待确认 | — |
| [0x408b0](0x408b0.c) | `FUN_000408b0` | 功能未能确认；可见对 VectorShiftRight、SBORROW4 的调用。 | 待确认 | — |
| [0x40a0c](0x40a0c.c) | `FUN_00040a0c` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x40a6c](0x40a6c.c) | `FUN_00040a6c` | 功能未能确认；可见对 memcmp、sqlite3\_randomness 的调用。 | 待确认 | — |
| [0x4117c](0x4117c.c) | `FUN_0004117c` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x413f4](0x413f4.c) | `FUN_000413f4` | 功能未能确认；可见对 sqlite3\_free、CARRY4 的调用。 | 待确认 | — |
| [0x41838](0x41838.c) | `FUN_00041838` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x41c80](0x41c80.c) | `FUN_00041c80` | 功能未能确认；检查条件 param\_2 != 2。 | 待确认 | — |
| [0x41d6c](0x41d6c.c) | `FUN_00041d6c` | 功能未能确认；可见对 SBORROW4、CARRY4 的调用。 | 待确认 | — |
| [0x4217c](0x4217c.c) | `FUN_0004217c` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x42238](0x42238.c) | `FUN_00042238` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x42288](0x42288.c) | `FUN_00042288` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x42614](0x42614.c) | `FUN_00042614` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x4264c](0x4264c.c) | `FUN_0004264c` | 功能未能确认；可见将 param\_1 写入 iVar6 偏移 0x90 处的操作。 | 待确认 | — |
| [0x426bc](0x426bc.c) | `FUN_000426bc` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x42724](0x42724.c) | `FUN_00042724` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x427e4](0x427e4.c) | `FUN_000427e4` | 功能未能确认；函数体调用了 FUN\_00042724、FUN\_0003dab8。 | 待确认 | — |
| [0x4284c](0x4284c.c) | `FUN_0004284c` | 功能未能确认；检查条件 param\_1\[4\] == 0。 | 待确认 | — |
| [0x429e0](0x429e0.c) | `FUN_000429e0` | 功能未能确认；函数体调用了 FUN\_00042614、FUN\_0004264c。 | 待确认 | — |
| [0x42b28](0x42b28.c) | `FUN_00042b28` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x42b5c](0x42b5c.c) | `FUN_00042b5c` | 功能未能确认；函数体调用了 FUN\_00042614、FUN\_0004264c。 | 待确认 | — |
| [0x42b98](0x42b98.c) | `FUN_00042b98` | 功能未能确认；可见将 param\_1 写入 pcVar2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x42c4c](0x42c4c.c) | `FUN_00042c4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x22 处的操作。 | 待确认 | — |
| [0x42c98](0x42c98.c) | `FUN_00042c98` | 功能未能确认；函数体调用了 FUN\_00042c4c。 | 待确认 | — |
| [0x42cd8](0x42cd8.c) | `FUN_00042cd8` | 功能未能确认；函数体调用了 FUN\_00042c4c。 | 待确认 | — |
| [0x42d14](0x42d14.c) | `FUN_00042d14` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x431e4](0x431e4.c) | `FUN_000431e4` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x431f8](0x431f8.c) | `FUN_000431f8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x432ac](0x432ac.c) | `FUN_000432ac` | 功能未能确认；可见将 6 写入 iVar2 偏移 0x11 处的操作。 | 待确认 | — |
| [0x43378](0x43378.c) | `FUN_00043378` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x4341c](0x4341c.c) | `FUN_0004341c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x43514](0x43514.c) | `FUN_00043514` | 功能未能确认；函数体调用了 FUN\_0004341c、FUN\_00042c98。 | 待确认 | — |
| [0x43564](0x43564.c) | `FUN_00043564` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x436b4](0x436b4.c) | `FUN_000436b4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x43748](0x43748.c) | `FUN_00043748` | 功能未能确认；函数体调用了 FUN\_0001f48c、FUN\_00041d6c。 | 待确认 | — |
| [0x437cc](0x437cc.c) | `FUN_000437cc` | 功能未能确认；检查条件 param\_1\[0xc\] == 0。 | 待确认 | — |
| [0x438b4](0x438b4.c) | `FUN_000438b4` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x43e38](0x43e38.c) | `FUN_00043e38` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 待确认 | — |
| [0x43e80](0x43e80.c) | `FUN_00043e80` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x43edc](0x43edc.c) | `FUN_00043edc` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4449c](0x4449c.c) | `FUN_0004449c` | 功能未能确认；检查条件 \*param\_5 != 0。 | 待确认 | — |
| [0x44590](0x44590.c) | `FUN_00044590` | 功能未能确认；通过 param\_1 + 0x50 处的函数指针间接调用。 | 待确认 | — |
| [0x445cc](0x445cc.c) | `FUN_000445cc` | 功能未能确认；函数体调用了 FUN\_000323ac、FUN\_00044590。 | 待确认 | — |
| [0x4467c](0x4467c.c) | `FUN_0004467c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x446e4](0x446e4.c) | `FUN_000446e4` | 功能未能确认；可见将 param\_5 写入 param\_2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x449d4](0x449d4.c) | `FUN_000449d4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x13 处的操作。 | 待确认 | — |
| [0x44ba8](0x44ba8.c) | `FUN_00044ba8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x44d80](0x44d80.c) | `FUN_00044d80` | 功能未能确认；通过 param\_1 + 0x50 处的函数指针间接调用。 | 待确认 | — |
| [0x44e8c](0x44e8c.c) | `FUN_00044e8c` | 功能未能确认；函数体调用了 FUN\_00044ba8。 | 待确认 | — |
| [0x44ea0](0x44ea0.c) | `FUN_00044ea0` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x45058](0x45058.c) | `FUN_00045058` | 功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x462b0](0x462b0.c) | `FUN_000462b0` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x463e0](0x463e0.c) | `FUN_000463e0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x46668](0x46668.c) | `FUN_00046668` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x466b4](0x466b4.c) | `FUN_000466b4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x42 处的操作。 | 待确认 | — |
| [0x46750](0x46750.c) | `FUN_00046750` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x46778](0x46778.c) | `FUN_00046778` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb 处的操作。 | 待确认 | — |
| [0x467e0](0x467e0.c) | `FUN_000467e0` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x469e4](0x469e4.c) | `FUN_000469e4` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x46abc](0x46abc.c) | `FUN_00046abc` | 功能未能确认；可见将 1 写入 piVar6 偏移 5 处的操作。 | 待确认 | — |
| [0x46b80](0x46b80.c) | `FUN_00046b80` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | unresolved 跳转目标未完全恢复（0x00046c4c） .text Thumb，入口 ldr r3, \[pc, #0xdc\]。核对间接跳转目标及返回寄存器 |
| [0x46c68](0x46c68.c) | `FUN_00046c68` | 功能未能确认；可见对 SBORROW4、sqlite3\_free 的调用。 | 待确认 | — |
| [0x46fa0](0x46fa0.c) | `FUN_00046fa0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4703c](0x4703c.c) | `FUN_0004703c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x4708c](0x4708c.c) | `FUN_0004708c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x42 处的操作。 | 待确认 | — |
| [0x47190](0x47190.c) | `FUN_00047190` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x22 处的操作。 | 待确认 | — |
| [0x471d4](0x471d4.c) | `FUN_000471d4` | 功能未能确认；可见将 0 写入 iVar18 偏移 0xb 处的操作。 | 待确认 | — |
| [0x47474](0x47474.c) | `FUN_00047474` | 处理游标的跨页推进，必要时移向子页或向上回溯，越过根节点时设置结束标志。 | 已确认（静态）、重点复核 | — |
| [0x47570](0x47570.c) | `FUN_00047570` | 尝试在当前页内推进游标。走到页末时回退索引并转到跨页处理，非叶页转入子页。 | 已确认（静态）、重点复核 | — |
| [0x475c8](0x475c8.c) | `FUN_000475c8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x47608](0x47608.c) | `FUN_00047608` | 功能未能确认；可见将 0 写入 param\_1 偏移 3 处的操作。 | 待确认 | — |
| [0x47640](0x47640.c) | `FUN_00047640` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x47acc](0x47acc.c) | `FUN_00047acc` | 功能未能确认；函数体调用了 FUN\_0004703c、FUN\_000463e0。 | 待确认 | — |
| [0x47b10](0x47b10.c) | `FUN_00047b10` | 功能未能确认；可见将 1 写入 param\_5 偏移 8 处的操作。 | 待确认 | — |
| [0x47ba0](0x47ba0.c) | `FUN_00047ba0` | 功能未能确认；可见将 param\_3 写入 param\_5 偏移 0xc 处的操作。 | 待确认 | — |
| [0x47be8](0x47be8.c) | `FUN_00047be8` | 功能未能确认；函数体调用了 FUN\_0004703c、FUN\_00046750。 | 待确认 | — |
| [0x47c4c](0x47c4c.c) | `FUN_00047c4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x47e20](0x47e20.c) | `FUN_00047e20` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x47eb8](0x47eb8.c) | `sqlite3_db_cacheflush` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x47fa0](0x47fa0.c) | `FUN_00047fa0` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x48360](0x48360.c) | `FUN_00048360` | 功能未能确认；可见调用方 sqlite3\_backup\_step。 | 待确认 | — |
| [0x4851c](0x4851c.c) | `FUN_0004851c` | 功能未能确认；函数体调用了 FUN\_0001f48c、FUN\_00048360。 | 待确认 | — |
| [0x4855c](0x4855c.c) | `sqlite3_backup_step` | 功能未能确认；可见对 sqlite3\_mutex\_enter、VectorShiftRight 的调用。 | 待确认 | — |
| [0x48ac0](0x48ac0.c) | `FUN_00048ac0` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_free 的调用。 | 待确认 | — |
| [0x49234](0x49234.c) | `FUN_00049234` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x49324](0x49324.c) | `FUN_00049324` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x493f0](0x493f0.c) | `FUN_000493f0` | 功能未能确认；可见对 strlen、sqlite3\_free 的调用。 | 待确认 | — |
| [0x49d58](0x49d58.c) | `FUN_00049d58` | 功能未能确认；检查 puVar3\[0x11\] 与掩码 0xffff00 按位与的结果是否为零。 | 待确认 | — |
| [0x49dcc](0x49dcc.c) | `FUN_00049dcc` | 功能未能确认；可见调用方 sqlite3\_backup\_init。 | 待确认 | — |
| [0x49e54](0x49e54.c) | `sqlite3_backup_init` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 待确认 | — |
| [0x49f00](0x49f00.c) | `FUN_00049f00` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x49f24](0x49f24.c) | `FUN_00049f24` | 功能未能确认；函数体调用了 FUN\_00049f00。 | 待确认 | — |
| [0x49f50](0x49f50.c) | `FUN_00049f50` | 功能未能确认；函数体调用了 FUN\_00049f00。 | 待确认 | — |
| [0x49fe0](0x49fe0.c) | `FUN_00049fe0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4bca4](0x4bca4.c) | `FUN_0004bca4` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x4c158](0x4c158.c) | `FUN_0004c158` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x4c6a0](0x4c6a0.c) | `FUN_0004c6a0` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x4d2c0](0x4d2c0.c) | `FUN_0004d2c0` | 功能未能确认；可见将 0 写入 iVar18 偏移 0x10 处的操作。 | 待确认 | — |
| [0x4d6e0](0x4d6e0.c) | `FUN_0004d6e0` | 功能未能确认；函数体调用了 FUN\_0002cf84、FUN\_0004c6a0。 | 待确认 | — |
| [0x4d728](0x4d728.c) | `FUN_0004d728` | 功能未能确认；函数体调用了 FUN\_00020150、FUN\_0004d6e0。 | 待确认 | — |
| [0x4d75c](0x4d75c.c) | `FUN_0004d75c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19 处的操作。 | 待确认 | — |
| [0x4d874](0x4d874.c) | `FUN_0004d874` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4d8bc](0x4d8bc.c) | `FUN_0004d8bc` | 功能未能确认；检查条件 param\_1\[9\] == 0。 | 待确认 | — |
| [0x4da50](0x4da50.c) | `FUN_0004da50` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x4dadc](0x4dadc.c) | `FUN_0004dadc` | 功能未能确认；函数体调用了 FUN\_00020150、FUN\_0004c6a0。 | 待确认 | — |
| [0x4dba0](0x4dba0.c) | `FUN_0004dba0` | 功能未能确认；函数体调用了 FUN\_0004bca4、FUN\_0004d728。 | 待确认 | — |
| [0x4dc20](0x4dc20.c) | `FUN_0004dc20` | 功能未能确认；可见返回表达式 param\_3 + iVar1。 | 待确认 | — |
| [0x4dc6c](0x4dc6c.c) | `FUN_0004dc6c` | 功能未能确认；函数体调用了 FUN\_00035678、FUN\_000232bc。 | 待确认 | — |
| [0x4e20c](0x4e20c.c) | `FUN_0004e20c` | 功能未能确认；函数体调用了 FUN\_0004dba0、FUN\_0004c6a0。 | 待确认 | — |
| [0x4e300](0x4e300.c) | `FUN_0004e300` | 功能未能确认；根据 bVar8 分派处理分支。 | 待确认 | — |
| [0x4e4fc](0x4e4fc.c) | `FUN_0004e4fc` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x4e6f8](0x4e6f8.c) | `FUN_0004e6f8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4e748](0x4e748.c) | `FUN_0004e748` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x4e880](0x4e880.c) | `FUN_0004e880` | 功能未能确认；函数体调用了 FUN\_0004e748、FUN\_0002cf84。 | 待确认 | — |
| [0x4e944](0x4e944.c) | `FUN_0004e944` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 待确认 | — |
| [0x4ec7c](0x4ec7c.c) | `FUN_0004ec7c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4ed40](0x4ed40.c) | `FUN_0004ed40` | 功能未能确认；函数体调用了 FUN\_0004ec7c。 | 待确认 | — |
| [0x4ed8c](0x4ed8c.c) | `FUN_0004ed8c` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x4eeb8](0x4eeb8.c) | `FUN_0004eeb8` | 功能未能确认；函数体调用了 FUN\_000207f8、FUN\_0004ed8c。 | 待确认 | — |
| [0x4f180](0x4f180.c) | `FUN_0004f180` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x4f4fc](0x4f4fc.c) | `FUN_0004f4fc` | 功能未能确认；根据 uVar13 分派处理分支。 | 待确认 | — |
| [0x4fc48](0x4fc48.c) | `FUN_0004fc48` | 功能未能确认；可见对 sqlite3\_stricmp、software\_udf 的调用。 | 待确认 | — |
| [0x5121c](0x5121c.c) | `FUN_0005121c` | 功能未能确认；可见对 software\_udf、VectorShiftLeft 的调用。 | 待确认 | — |
| [0x52780](0x52780.c) | `FUN_00052780` | 功能未能确认；可见对 memcpy、software\_udf 的调用。 | 待确认 | — |
| [0x53f0c](0x53f0c.c) | `FUN_00053f0c` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x54208](0x54208.c) | `FUN_00054208` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x34 处的操作。 | 待确认 | — |
| [0x55410](0x55410.c) | `FUN_00055410` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x554bc](0x554bc.c) | `FUN_000554bc` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x555b0](0x555b0.c) | `FUN_000555b0` | 功能未能确认；可见对 sqlite3\_mutex\_leave、sqlite3\_mutex\_free 的调用。 | 待确认 | — |
| [0x5577c](0x5577c.c) | `sqlite3_backup_finish` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_free 的调用。 | 待确认 | — |
| [0x559b0](0x559b0.c) | `sqlite3_close` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x559b4](0x559b4.c) | `sqlite3_close_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x559b8](0x559b8.c) | `FUN_000559b8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000559e8） .text Thumb，入口 cbz r1, #0x55a18。核对间接跳转目标及返回寄存器 |
| [0x55a1c](0x55a1c.c) | `FUN_00055a1c` | 功能未能确认；函数体调用了 FUN\_000559b8。 | 待确认 | — |
| [0x55a4c](0x55a4c.c) | `FUN_00055a4c` | 功能未能确认；函数体调用了 FUN\_00055a1c、FUN\_0001d1b0。 | 待确认 | — |
| [0x55aa8](0x55aa8.c) | `FUN_00055aa8` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x55b60](0x55b60.c) | `FUN_00055b60` | 功能未能确认；函数体调用了 FUN\_000355e4、FUN\_000554bc。 | 待确认 | — |
| [0x55b9c](0x55b9c.c) | `FUN_00055b9c` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_context\_db\_handle 的调用。 | 待确认 | — |
| [0x55cc4](0x55cc4.c) | `FUN_00055cc4` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x55e58](0x55e58.c) | `sqlite3_wal_checkpoint_v2` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x55f24](0x55f24.c) | `sqlite3_wal_checkpoint` | 将调用转交给 sqlite3\_wal\_checkpoint\_v2。 | 已注释 | — |
| [0x55f74](0x55f74.c) | `FUN_00055f74` | 功能未能确认；检查函数指针 DAT\_0009a248 是否为空。 | 待确认 | — |
| [0x567f4](0x567f4.c) | `FUN_000567f4` | 功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x56884](0x56884.c) | `FUN_00056884` | 功能未能确认；可见调用方 sqlite3\_finalize。 | 待确认 | — |
| [0x568c4](0x568c4.c) | `sqlite3_finalize` | 功能未能确认；可见对 sqlite3\_log、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x56940](0x56940.c) | `sqlite3_blob_close` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_finalize 的调用。 | 待确认 | — |
| [0x5696c](0x5696c.c) | `FUN_0005696c` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_blob\_close 的调用。 | 待确认 | — |
| [0x5699c](0x5699c.c) | `FUN_0005699c` | 功能未能确认；可见对 sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x569d8](0x569d8.c) | `FUN_000569d8` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x56a0c](0x56a0c.c) | `FUN_00056a0c` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x56ad4](0x56ad4.c) | `FUN_00056ad4` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56ce8](0x56ce8.c) | `FUN_00056ce8` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_blob\_close 的调用。 | 待确认 | — |
| [0x56d0c](0x56d0c.c) | `FUN_00056d0c` | 功能未能确认；可见对 sqlite3\_blob\_close、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56d48](0x56d48.c) | `FUN_00056d48` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56d94](0x56d94.c) | `FUN_00056d94` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56de4](0x56de4.c) | `FUN_00056de4` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56e10](0x56e10.c) | `FUN_00056e10` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x56e54](0x56e54.c) | `FUN_00056e54` | 功能未能确认；函数体调用了 FUN\_00056e10。 | 待确认 | — |
| [0x56e6c](0x56e6c.c) | `FUN_00056e6c` | 功能未能确认；可见对 sqlite3\_mutex\_enter、CARRY4 的调用。 | 待确认 | — |
| [0x56f94](0x56f94.c) | `sqlite3_blob_read` | 将调用转交给 FUN\_00056e6c，不传入参数。 | 已注释 | — |
| [0x56fac](0x56fac.c) | `FUN_00056fac` | 功能未能确认；可见对 sqlite3\_blob\_read、sqlite3\_blob\_close 的调用。 | 待确认 | — |
| [0x57004](0x57004.c) | `FUN_00057004` | 功能未能确认；函数体调用了 FUN\_00056fac。 | 待确认 | — |
| [0x57040](0x57040.c) | `FUN_00057040` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x570a8](0x570a8.c) | `FUN_000570a8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x571d8](0x571d8.c) | `FUN_000571d8` | 功能未能确认；可见对 sqlite3\_realloc、memcpy 的调用。 | 待确认 | — |
| [0x57350](0x57350.c) | `FUN_00057350` | 功能未能确认；检查条件 param\_4\[4\] == 0。 | 待确认 | — |
| [0x573b4](0x573b4.c) | `FUN_000573b4` | 功能未能确认；可见对 VectorSub、sqlite3\_free 的调用。 | 待确认 | — |
| [0x57a68](0x57a68.c) | `FUN_00057a68` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x57a70](0x57a70.c) | `sqlite3_blob_write` | 将调用转交给 FUN\_00056e6c，不传入参数。 | 已注释 | — |
| [0x57a88](0x57a88.c) | `sqlite3_reset` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x57b10](0x57b10.c) | `FUN_00057b10` | 功能未能确认；可见对 strlen、sqlite3\_randomness 的调用。 | 待确认 | — |
| [0x57d50](0x57d50.c) | `FUN_00057d50` | 功能未能确认；可见将 0xffff 写入 puVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x57de0](0x57de0.c) | `FUN_00057de0` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x128 处的操作。 | 待确认 | — |
| [0x57f7c](0x57f7c.c) | `FUN_00057f7c` | 功能未能确认；可见对 CARRY4、strlen 的调用。 | 待确认 | — |
| [0x5f0ec](0x5f0ec.c) | `sqlite3_step` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_reset 的调用。 | 待确认 | — |
| [0x5fb08](0x5fb08.c) | `FUN_0005fb08` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_finalize 的调用。 | 待确认 | — |
| [0x5fc28](0x5fc28.c) | `sqlite3_blob_reopen` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x5fcc4](0x5fcc4.c) | `sqlite3_exec` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_prepare\_v2 的调用。 | 待确认 | — |
| [0x5ff98](0x5ff98.c) | `FUN_0005ff98` | 功能未能确认；可见对 sqlite3\_exec 的调用。 | 待确认 | — |
| [0x60074](0x60074.c) | `FUN_00060074` | 功能未能确认；可见对 sqlite3\_exec 的调用。 | 待确认 | — |
| [0x6038c](0x6038c.c) | `FUN_0006038c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x99 处的操作。 | 待确认 | — |
| [0x60450](0x60450.c) | `FUN_00060450` | 功能未能确认；函数体调用了 FUN\_0006038c。 | 待确认 | — |
| [0x60474](0x60474.c) | `FUN_00060474` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x6085c](0x6085c.c) | `FUN_0006085c` | 功能未能确认；可见将 1 写入 piVar2 偏移 9 处的操作。 | 待确认 | — |
| [0x60a38](0x60a38.c) | `FUN_00060a38` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x61650](0x61650.c) | `FUN_00061650` | 功能未能确认；函数体调用了 FUN\_00060a38、FUN\_00026344。 | 待确认 | — |
| [0x61688](0x61688.c) | `FUN_00061688` | 功能未能确认；可见对 sqlite3\_stricmp 的调用。 | 待确认 | — |
| [0x61a5c](0x61a5c.c) | `FUN_00061a5c` | 功能未能确认；可见对 sqlite3\_stricmp、strcmp 的调用。 | 待确认 | — |
| [0x631b0](0x631b0.c) | `FUN_000631b0` | 功能未能确认；检查条件 param\_2\[3\] == 0。 | 待确认 | — |
| [0x63570](0x63570.c) | `FUN_00063570` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x635e0](0x635e0.c) | `FUN_000635e0` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x63654](0x63654.c) | `FUN_00063654` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x63c00](0x63c00.c) | `FUN_00063c00` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x63c5c](0x63c5c.c) | `FUN_00063c5c` | 功能未能确认；函数体调用了 FUN\_0002ceb4、FUN\_0002d008。 | 待确认 | — |
| [0x63e94](0x63e94.c) | `FUN_00063e94` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x6473c](0x6473c.c) | `FUN_0006473c` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x6514c](0x6514c.c) | `FUN_0006514c` | 功能未能确认；可见将 0 写入 param\_1 偏移 5 处的操作。 | 待确认 | — |
| [0x66268](0x66268.c) | `sqlite3_blob_open` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x66748](0x66748.c) | `FUN_00066748` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_blob\_open 的调用。 | 待确认 | — |
| [0x66820](0x66820.c) | `FUN_00066820` | 功能未能确认；可见对 sqlite3\_realloc、memcpy 的调用。 | 待确认 | — |
| [0x66ad8](0x66ad8.c) | `FUN_00066ad8` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x66c3c](0x66c3c.c) | `FUN_00066c3c` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x66de4](0x66de4.c) | `FUN_00066de4` | 功能未能确认；可见对 memcmp、sqlite3\_realloc 的调用。 | 待确认 | — |
| [0x67378](0x67378.c) | `FUN_00067378` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x675f0](0x675f0.c) | `FUN_000675f0` | 功能未能确认；检查条件 param\_2\[7\] == 0。 | 待确认 | — |
| [0x6767c](0x6767c.c) | `FUN_0006767c` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x67854](0x67854.c) | `FUN_00067854` | 功能未能确认；可见将 1 写入 param\_4 偏移 0x28 处的操作。 | 待确认 | — |
| [0x67a20](0x67a20.c) | `FUN_00067a20` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x67b0c](0x67b0c.c) | `FUN_00067b0c` | 功能未能确认；可见对 VectorSub、CARRY4 的调用。 | 待确认 | — |
| [0x67f60](0x67f60.c) | `FUN_00067f60` | 功能未能确认；函数体调用了 FUN\_00067b0c、FUN\_0001a7e4。 | 待确认 | — |
| [0x68010](0x68010.c) | `FUN_00068010` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x68094](0x68094.c) | `FUN_00068094` | 功能未能确认；可见对 sqlite3\_file\_control、sqlite3\_free 的调用。 | 待确认 | — |
| [0x6a768](0x6a768.c) | `FUN_0006a768` | 功能未能确认；可见对 sqlite3\_strnicmp、memcpy 的调用。 | 待确认 | — |
| [0x6e69c](0x6e69c.c) | `FUN_0006e69c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x6eadc](0x6eadc.c) | `FUN_0006eadc` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_finalize 的调用。 | 待确认 | — |
| [0x6eb74](0x6eb74.c) | `sqlite3_prepare` | 将调用转交给 FUN\_0006eadc，不传入参数。 | 已注释 | — |
| [0x6eb8c](0x6eb8c.c) | `FUN_0006eb8c` | 功能未能确认；可见对 sqlite3\_strnicmp、sqlite3\_prepare 的调用。 | 待确认 | — |
| [0x6ecdc](0x6ecdc.c) | `sqlite3_prepare_v2` | 将调用转交给 FUN\_0006eadc，不传入参数。 | 已注释 | — |
| [0x6ecf4](0x6ecf4.c) | `FUN_0006ecf4` | 功能未能确认；可见对 memcpy、sqlite3\_mprintf 的调用。 | 待确认 | — |
| [0x6ede8](0x6ede8.c) | `FUN_0006ede8` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 待确认 | — |
| [0x6ee3c](0x6ee3c.c) | `FUN_0006ee3c` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_free 的调用。 | 待确认 | — |
| [0x6eed8](0x6eed8.c) | `FUN_0006eed8` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x6f03c](0x6f03c.c) | `sqlite3_prepare16` | 将调用转交给 FUN\_0006eed8，不传入参数。 | 已注释 | — |
| [0x6f050](0x6f050.c) | `sqlite3_prepare16_v2` | 将调用转交给 FUN\_0006eed8，不传入参数。 | 已注释 | — |
| [0x6f064](0x6f064.c) | `FUN_0006f064` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x6f0ec](0x6f0ec.c) | `FUN_0006f0ec` | 功能未能确认；可见对 sqlite3\_snprintf 的调用。 | 待确认 | — |
| [0x6f154](0x6f154.c) | `FUN_0006f154` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x6f26c](0x6f26c.c) | `FUN_0006f26c` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x6f2fc](0x6f2fc.c) | `FUN_0006f2fc` | 功能未能确认；可见对 software\_udf、sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x6f880](0x6f880.c) | `FUN_0006f880` | 功能未能确认；可见对 sqlite3\_strnicmp、strlen 的调用。 | 待确认 | — |
| [0x7048c](0x7048c.c) | `FUN_0007048c` | 功能未能确认；可见对 software\_udf 的调用。 | 待确认 | — |
| [0x706fc](0x706fc.c) | `FUN_000706fc` | 功能未能确认；可见对 strlen、sqlite3\_snprintf 的调用。 | 待确认 | — |
| [0x710f0](0x710f0.c) | `FUN_000710f0` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x71220](0x71220.c) | `FUN_00071220` | 功能未能确认；函数体调用了 FUN\_00049f24、FUN\_000710f0。 | 待确认 | — |
| [0x71280](0x71280.c) | `FUN_00071280` | 功能未能确认；检查条件 param\_2\[0x10\] == 0。 | 待确认 | — |
| [0x7130c](0x7130c.c) | `FUN_0007130c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x7142c](0x7142c.c) | `FUN_0007142c` | 功能未能确认；函数体调用了 FUN\_0002e008、FUN\_0003c380。 | 待确认 | — |
| [0x7158c](0x7158c.c) | `sqlite3_declare_vtab` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x716d8](0x716d8.c) | `FUN_000716d8` | 功能未能确认；可见对 strlen、sqlite3\_strnicmp 的调用。 | 待确认 | — |
| [0x717b4](0x717b4.c) | `FUN_000717b4` | 功能未能确认；可见对 sqlite3\_declare\_vtab、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x71ce4](0x71ce4.c) | `sqlite3_table_column_metadata` | 功能未能确认；可见对 sqlite3\_mutex\_enter、sqlite3\_mutex\_leave 的调用。 | 待确认 | — |
| [0x71f90](0x71f90.c) | `sqlite3_get_table` | 功能未能确认；可见对 sqlite3\_malloc64、sqlite3\_exec 的调用。 | 待确认 | — |
| [0x720b8](0x720b8.c) | `FUN_000720b8` | 功能未能确认；可见对 sqlite3\_vmprintf、sqlite3\_exec 的调用。 | 待确认 | — |
| [0x72110](0x72110.c) | `FUN_00072110` | 功能未能确认；可见将 1 写入 param\_2 偏移 0xe5 处的操作。 | 待确认 | — |
| [0x7213c](0x7213c.c) | `FUN_0007213c` | 功能未能确认；函数体调用了 FUN\_000720b8、FUN\_00056d94。 | 待确认 | — |
| [0x72284](0x72284.c) | `FUN_00072284` | 预编译并逐行执行语句，把非空的首列文本递归交给同一例程，处理出错时更新错误文本，最后释放语句。 | 已确认（静态）、重点复核 | — |
| [0x722fc](0x722fc.c) | `FUN_000722fc` | 先按可变参数组合文本，再转交 0x72284 处理，释放临时字符串并返回状态，无法生成文本时返回 7。 | 已确认（静态）、重点复核 | — |
| [0x7233c](0x7233c.c) | `FUN_0007233c` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_prepare\_v2 的调用。 | 待确认 | — |
| [0x723b4](0x723b4.c) | `FUN_000723b4` | 功能未能确认；可见对 sqlite3\_reset、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x728d8](0x728d8.c) | `FUN_000728d8` | 功能未能确认；可见对 sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x72ac0](0x72ac0.c) | `FUN_00072ac0` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_bind\_blob 的调用。 | 待确认 | — |
| [0x72b0c](0x72b0c.c) | `FUN_00072b0c` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x72b4c](0x72b4c.c) | `FUN_00072b4c` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_bind\_int 的调用。 | 待确认 | — |
| [0x72c08](0x72c08.c) | `FUN_00072c08` | 功能未能确认；可见对 CARRY4、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x72dc8](0x72dc8.c) | `FUN_00072dc8` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 待确认 | — |
| [0x72e24](0x72e24.c) | `FUN_00072e24` | 功能未能确认；可见对 sqlite3\_column\_blob 的调用。 | 待确认 | — |
| [0x72e7c](0x72e7c.c) | `FUN_00072e7c` | 功能未能确认；可见对 SBORROW4、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x7315c](0x7315c.c) | `FUN_0007315c` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x731c8](0x731c8.c) | `FUN_000731c8` | 功能未能确认；可见对 sqlite3\_column\_int64、sqlite3\_column\_text 的调用。 | 待确认 | — |
| [0x738a8](0x738a8.c) | `FUN_000738a8` | 功能未能确认；可见对 sqlite3\_result\_error、sqlite3\_value\_int 的调用。 | 待确认 | — |
| [0x7423c](0x7423c.c) | `FUN_0007423c` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_result\_blob 的调用。 | 待确认 | — |
| [0x742f4](0x742f4.c) | `FUN_000742f4` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_reset 的调用。 | 待确认 | — |
| [0x74320](0x74320.c) | `FUN_00074320` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x743a4](0x743a4.c) | `FUN_000743a4` | 功能未能确认；可见对 sqlite3\_value\_int、sqlite3\_bind\_int 的调用。 | 待确认 | — |
| [0x74488](0x74488.c) | `FUN_00074488` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x74560](0x74560.c) | `FUN_00074560` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_bind\_int 的调用。 | 待确认 | — |
| [0x74738](0x74738.c) | `FUN_00074738` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int64 的调用。 | 待确认 | — |
| [0x74808](0x74808.c) | `FUN_00074808` | 功能未能确认；可见对 sqlite3\_finalize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x75294](0x75294.c) | `FUN_00075294` | 功能未能确认；可见对 strlen、sqlite3\_malloc 的调用。 | 待确认 | — |
| [0x760b0](0x760b0.c) | `FUN_000760b0` | 将调用转交给 FUN\_00075294。 | 已注释 | — |
| [0x760d4](0x760d4.c) | `FUN_000760d4` | 将调用转交给 FUN\_00075294。 | 已注释 | — |
| [0x760f8](0x760f8.c) | `FUN_000760f8` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7628c](0x7628c.c) | `FUN_0007628c` | 功能未能确认；函数体调用了 FUN\_000760f8。 | 待确认 | — |
| [0x762d4](0x762d4.c) | `FUN_000762d4` | 功能未能确认；函数体调用了 FUN\_0007628c、FUN\_0002249c。 | 待确认 | — |
| [0x76338](0x76338.c) | `FUN_00076338` | 功能未能确认；可见对 sqlite3\_result\_int64、sqlite3\_result\_double 的调用。 | 待确认 | — |
| [0x763ec](0x763ec.c) | `FUN_000763ec` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x76448](0x76448.c) | `FUN_00076448` | 功能未能确认；可见对 sqlite3\_bind\_null、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x764cc](0x764cc.c) | `FUN_000764cc` | 功能未能确认；可见对 sqlite3\_free 的调用。 | 待确认 | — |
| [0x7654c](0x7654c.c) | `FUN_0007654c` | 功能未能确认；可见对 VectorSignedToFloat、sqlite3\_free 的调用。 | 待确认 | — |
| [0x76748](0x76748.c) | `FUN_00076748` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 间接跳转按调用表示 .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x767e4](0x767e4.c) | `FUN_000767e4` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x76868](0x76868.c) | `FUN_00076868` | 功能未能确认；可见对 sqlite3\_realloc、NAN 的调用。 | 待确认 | — |
| [0x768f8](0x768f8.c) | `FUN_000768f8` | 功能未能确认；可见对 NAN 的调用。 | 待确认 | — |
| [0x76a2c](0x76a2c.c) | `FUN_00076a2c` | 功能未能确认；检查条件 param\_1\[6\] == 0。 | 待确认 | — |
| [0x76b24](0x76b24.c) | `FUN_00076b24` | 功能未能确认；可见对 VectorSignedToFloat、NAN 的调用。 | 待确认 | — |
| [0x77034](0x77034.c) | `FUN_00077034` | 功能未能确认；函数体调用了 FUN\_000768f8、FUN\_00076b24。 | 待确认 | — |
| [0x77044](0x77044.c) | `FUN_00077044` | 功能未能确认；可见对 sqlite3\_free、sqlite3\_value\_int64 的调用。 | 待确认 | — |
| [0x772e8](0x772e8.c) | `FUN_000772e8` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x773d0](0x773d0.c) | `FUN_000773d0` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x77500](0x77500.c) | `FUN_00077500` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7752c](0x7752c.c) | `FUN_0007752c` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x77558](0x77558.c) | `FUN_00077558` | 功能未能确认；可见对 sqlite3\_malloc、VectorSignedToFloat 的调用。 | 待确认 | — |
| [0x7818c](0x7818c.c) | `FUN_0007818c` | 功能未能确认；可见对 sqlite3\_bind\_int64、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7836c](0x7836c.c) | `FUN_0007836c` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_int64 的调用。 | 待确认 | — |
| [0x78658](0x78658.c) | `FUN_00078658` | 功能未能确认；可见对 sqlite3\_prepare\_v2、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7869c](0x7869c.c) | `FUN_0007869c` | 功能未能确认；可见对 sqlite3\_mprintf、sqlite3\_vtab\_config 的调用。 | 待确认 | — |
| [0x78b28](0x78b28.c) | `FUN_00078b28` | 将调用转交给 FUN\_0007869c，不传入参数。 | 已注释 | — |
| [0x78b40](0x78b40.c) | `FUN_00078b40` | 将调用转交给 FUN\_0007869c，不传入参数。 | 已注释 | — |
| [0x78b58](0x78b58.c) | `FUN_00078b58` | 功能未能确认；可见对 sqlite3\_value\_text、sqlite3\_result\_blob 的调用。 | 待确认 | — |
| [0x792c4](0x792c4.c) | `FUN_000792c4` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_bind\_int 的调用。 | 待确认 | — |
| [0x7a820](0x7a820.c) | `FUN_0007a820` | 功能未能确认；可见对 VectorShiftRight、sqlite3\_bind\_int64 的调用。 | 待确认 | — |
| [0x7b1a8](0x7b1a8.c) | `FUN_0007b1a8` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7b258](0x7b258.c) | `FUN_0007b258` | 功能未能确认；函数体调用了 FUN\_0007233c、FUN\_0007b1a8。 | 待确认 | — |
| [0x7b328](0x7b328.c) | `FUN_0007b328` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x7b384](0x7b384.c) | `FUN_0007b384` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_reset 的调用。 | 待确认 | — |
| [0x7b528](0x7b528.c) | `FUN_0007b528` | 功能未能确认；可见对 sqlite3\_step、sqlite3\_column\_int 的调用。 | 待确认 | — |
| [0x7b5c0](0x7b5c0.c) | `FUN_0007b5c0` | 功能未能确认；可见对 sqlite3\_bind\_int、sqlite3\_step 的调用。 | 待确认 | — |
| [0x7b6ac](0x7b6ac.c) | `FUN_0007b6ac` | 功能未能确认；可见对 sqlite3\_exec、sqlite3\_blob\_close 的调用。 | 待确认 | — |
| [0x7b7c4](0x7b7c4.c) | `FUN_0007b7c4` | 功能未能确认；可见对 sqlite3\_value\_type、sqlite3\_value\_text 的调用。 | 待确认 | — |
| [0x7c51c](0x7c51c.c) | `sqlite3_test_control` | 功能未能确认；可见对 memcpy、sqlite3\_randomness 的调用。 | 待确认 | — |
| [0x7c910](0x7c910.c) | `sqlite3_auto_extension` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x7c98c](0x7c98c.c) | `sqlite3_reset_auto_extension` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_mutex\_enter 的调用。 | 待确认 | — |
| [0x7c9d0](0x7c9d0.c) | `sqlite3_shutdown` | 功能未能确认；检查函数指针 DAT\_00099370 是否为空。 | 待确认 | — |
| [0x7ca98](0x7ca98.c) | `sqlite3_complete16` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_complete 的调用。 | 待确认 | — |
| [0x7caec](0x7caec.c) | `FUN_0007caec` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x7d1d4](0x7d1d4.c) | `sqlite3_open` | 将调用转交给 FUN\_0007caec。 | 已注释 | — |
| [0x7d1dc](0x7d1dc.c) | `sqlite3_open_v2` | 功能未能确认；可见对 sqlite3\_initialize、sqlite3\_free 的调用。 | 待确认 | — |
| [0x7d1e0](0x7d1e0.c) | `sqlite3_open16` | 功能未能确认；可见对 sqlite3\_initialize 的调用。 | 待确认 | — |
| [0x7d270](0x7d270.c) | `sqlite3_global_recover` | 直接返回常量 0。 | 已注释 | — |
| [0x7d274](0x7d274.c) | `sqlite3_rtree_geometry_callback` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_create\_function\_v2 的调用。 | 待确认 | — |
| [0x7d2d4](0x7d2d4.c) | `sqlite3_rtree_query_callback` | 功能未能确认；可见对 sqlite3\_malloc、sqlite3\_create\_function\_v2 的调用。 | 待确认 | — |
| [0x7d338](0x7d338.c) | `FUN_0007d338` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007d368） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x7d594](0x7d594.c) | `FUN_0007d594` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x7d5b0](0x7d5b0.c) | `FUN_0007d5b0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007d5f0） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x7d5b6](0x7d5b6.c) | `FUN_0007d5b6` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x0007d5f0） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x7d844](0x7d844.c) | `FUN_0007d844` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x7db7c](0x7db7c.c) | `FUN_0007db7c` | 功能未能确认；可见对 CARRY4、LZCOUNT 的调用。 | 待确认 | — |
| [0x7dbd8](0x7dbd8.c) | `FUN_0007dbd8` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x7dc78](0x7dc78.c) | `FUN_0007dc78` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x7dcb4](0x7dcb4.c) | `FUN_0007dcb4` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x7dce8](0x7dce8.c) | `FUN_0007dce8` | 功能未能确认；可见对 VectorUnsignedToFloat 的调用。 | 待确认 | — |
| [0x7dd30](0x7dd30.c) | `FUN_0007dd30` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x7de44](0x7de44.c) | `FUN_0007de44` | 通过函数指针 0x16b04 转发调用。 | 已注释 | — |
| [0x7de50](0x7de50.c) | `FUN_0007de50` | 通过函数指针 0x16598 转发调用。 | 已注释 | — |
| [0x7de5c](0x7de5c.c) | `FUN_0007de5c` | 通过函数指针 0x16b4c 转发调用。 | 已注释 | — |
| [0x7de68](0x7de68.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
