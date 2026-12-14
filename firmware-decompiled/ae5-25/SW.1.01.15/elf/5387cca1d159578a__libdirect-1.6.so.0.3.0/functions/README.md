<!-- index_readmes.py -->

# libdirect-1.6.so.0.3.0 · ARM:LE:32:v8 · 5387cca1d159 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 534 · 未确认 228 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

建议从 0x16370 → 0x16398 → 0x17410 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x151b4–0x20b70](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x151b4](0x151b4.c) | `_DT_INIT` | 将调用转交给 FUN\_00015e1c，不传入参数。 | 已注释 | — |
| [0x151d4](0x151d4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x151e0](0x151e0.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x151ec](0x151ec.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x151f8](0x151f8.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x151fc](0x151fc.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x15208](0x15208.c) | `direct_realloc` | 通过过程链接表转发对 direct\_realloc 的调用。 | 已注释 | — |
| [0x15214](0x15214.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x15220](0x15220.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x15230](0x15230.c) | `direct_clock_set_time` | 通过过程链接表转发对 direct\_clock\_set\_time 的调用。 | 已注释 | — |
| [0x1523c](0x1523c.c) | `direct_fifo_destroy` | 通过过程链接表转发对 direct\_fifo\_destroy 的调用。 | 已注释 | — |
| [0x15248](0x15248.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x15264](0x15264.c) | `<EXTERNAL>::__pthread_register_cancel` | 通过过程链接表转发对 \_\_pthread\_register\_cancel 的调用。 | 已注释 | — |
| [0x15270](0x15270.c) | `<EXTERNAL>::pthread_mutexattr_init` | 通过过程链接表转发对 pthread\_mutexattr\_init 的调用。 | 已注释 | — |
| [0x1527c](0x1527c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x15280](0x15280.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x15290](0x15290.c) | `direct_log_init` | 通过过程链接表转发对 direct\_log\_init 的调用。 | 已注释 | — |
| [0x1529c](0x1529c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x152a8](0x152a8.c) | `<EXTERNAL>::rewinddir` | 通过过程链接表转发对 rewinddir 的调用。 | 已注释 | — |
| [0x152b4](0x152b4.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x152c0](0x152c0.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x152cc](0x152cc.c) | `direct_getenv` | 通过过程链接表转发对 direct\_getenv 的调用。 | 已注释 | — |
| [0x152d8](0x152d8.c) | `direct_strdup` | 通过过程链接表转发对 direct\_strdup 的调用。 | 已注释 | — |
| [0x152e4](0x152e4.c) | `direct_base64_encode` | 通过过程链接表转发对 direct\_base64\_encode 的调用。 | 已注释 | — |
| [0x152f0](0x152f0.c) | `direct_log_destroy` | 通过过程链接表转发对 direct\_log\_destroy 的调用。 | 已注释 | — |
| [0x152fc](0x152fc.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x15308](0x15308.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x15314](0x15314.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x15330](0x15330.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x1533c](0x1533c.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x15340](0x15340.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x1534c](0x1534c.c) | `<EXTERNAL>::sigprocmask` | 通过过程链接表转发对 sigprocmask 的调用。 | 已注释 | — |
| [0x15358](0x15358.c) | `direct_thread_set_name` | 通过过程链接表转发对 direct\_thread\_set\_name 的调用。 | 已注释 | — |
| [0x15364](0x15364.c) | `direct_map_lookup` | 通过过程链接表转发对 direct\_map\_lookup 的调用。 | 已注释 | — |
| [0x15370](0x15370.c) | `direct_log_domain_configure` | 通过过程链接表转发对 direct\_log\_domain\_configure 的调用。 | 已注释 | — |
| [0x1537c](0x1537c.c) | `direct_signals_initialize` | 通过过程链接表转发对 direct\_signals\_initialize 的调用。 | 已注释 | — |
| [0x15388](0x15388.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1538c](0x1538c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x15398](0x15398.c) | `direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x153a4](0x153a4.c) | `direct_file_open` | 通过过程链接表转发对 direct\_file\_open 的调用。 | 已注释 | — |
| [0x153b0](0x153b0.c) | `direct_map_create` | 通过过程链接表转发对 direct\_map\_create 的调用。 | 已注释 | — |
| [0x153bc](0x153bc.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x153d8](0x153d8.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x153e4](0x153e4.c) | `direct_futex_wait` | 通过过程链接表转发对 direct\_futex\_wait 的调用。 | 已注释 | — |
| [0x15404](0x15404.c) | `direct_trace_print_stack` | 通过过程链接表转发对 direct\_trace\_print\_stack 的调用。 | 已注释 | — |
| [0x15410](0x15410.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1541c](0x1541c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x15428](0x15428.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1542c](0x1542c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1543c](0x1543c.c) | `direct_futex_wake` | 通过过程链接表转发对 direct\_futex\_wake 的调用。 | 已注释 | — |
| [0x15448](0x15448.c) | `direct_futex_wait_timed` | 通过过程链接表转发对 direct\_futex\_wait\_timed 的调用。 | 已注释 | — |
| [0x15454](0x15454.c) | `direct_vsscanf` | 通过过程链接表转发对 direct\_vsscanf 的调用。 | 已注释 | — |
| [0x15460](0x15460.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x1546c](0x1546c.c) | `<EXTERNAL>::pthread_attr_getschedpolicy` | 通过过程链接表转发对 pthread\_attr\_getschedpolicy 的调用。 | 已注释 | — |
| [0x15478](0x15478.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x15484](0x15484.c) | `<EXTERNAL>::pthread_mutex_trylock` | 通过过程链接表转发对 pthread\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x15490](0x15490.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x1549c](0x1549c.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x154ac](0x154ac.c) | `direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x154b8](0x154b8.c) | `direct_fifo_wakeup` | 通过过程链接表转发对 direct\_fifo\_wakeup 的调用。 | 已注释 | — |
| [0x154c4](0x154c4.c) | `<EXTERNAL>::backtrace_symbols` | 通过过程链接表转发对 backtrace\_symbols 的调用。 | 已注释 | — |
| [0x154d0](0x154d0.c) | `direct_print_interface_leaks` | 通过过程链接表转发对 direct\_print\_interface\_leaks 的调用。 | 已注释 | — |
| [0x154dc](0x154dc.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x154e0](0x154e0.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x154ec](0x154ec.c) | `direct_thread_join` | 通过过程链接表转发对 direct\_thread\_join 的调用。 | 已注释 | — |
| [0x154f8](0x154f8.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x15518](0x15518.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x15528](0x15528.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x15534](0x15534.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x15538](0x15538.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x15544](0x15544.c) | `<EXTERNAL>::dup` | 通过过程链接表转发对 dup 的调用。 | 已注释 | — |
| [0x15550](0x15550.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x1555c](0x1555c.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x15568](0x15568.c) | `direct_thread_self_name` | 通过过程链接表转发对 direct\_thread\_self\_name 的调用。 | 已注释 | — |
| [0x15574](0x15574.c) | `direct_thread_scheduler_name` | 通过过程链接表转发对 direct\_thread\_scheduler\_name 的调用。 | 已注释 | — |
| [0x15580](0x15580.c) | `direct_sigprocmask` | 通过过程链接表转发对 direct\_sigprocmask 的调用。 | 已注释 | — |
| [0x1558c](0x1558c.c) | `<EXTERNAL>::sigismember` | 通过过程链接表转发对 sigismember 的调用。 | 已注释 | — |
| [0x15598](0x15598.c) | `<EXTERNAL>::sigqueue` | 通过过程链接表转发对 sigqueue 的调用。 | 已注释 | — |
| [0x155a4](0x155a4.c) | `workaround_func` | 通过过程链接表转发对 workaround\_func 的调用。 | 已注释 | — |
| [0x155b0](0x155b0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x155b4](0x155b4.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x155c0](0x155c0.c) | `direct_messages_dlerror` | 通过过程链接表转发对 direct\_messages\_dlerror 的调用。 | 已注释 | — |
| [0x155d0](0x155d0.c) | `direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x155dc](0x155dc.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x155e0](0x155e0.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x155f0](0x155f0.c) | `direct_mutex_unlock` | 通过过程链接表转发对 direct\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x15600](0x15600.c) | `direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x1560c](0x1560c.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x15618](0x15618.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x15624](0x15624.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x15630](0x15630.c) | `direct_strcmp` | 通过过程链接表转发对 direct\_strcmp 的调用。 | 已注释 | — |
| [0x1563c](0x1563c.c) | `direct_signals_block_all` | 通过过程链接表转发对 direct\_signals\_block\_all 的调用。 | 已注释 | — |
| [0x15648](0x15648.c) | `<EXTERNAL>::pthread_getschedparam` | 通过过程链接表转发对 pthread\_getschedparam 的调用。 | 已注释 | — |
| [0x15664](0x15664.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x15668](0x15668.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x15674](0x15674.c) | `DirectResultString` | 通过过程链接表转发对 DirectResultString 的调用。 | 已注释 | — |
| [0x15680](0x15680.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x1568c](0x1568c.c) | `direct_thread_init` | 通过过程链接表转发对 direct\_thread\_init 的调用。 | 已注释 | — |
| [0x15698](0x15698.c) | `direct_hash_init` | 通过过程链接表转发对 direct\_hash\_init 的调用。 | 已注释 | — |
| [0x156a4](0x156a4.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x156b0](0x156b0.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x156bc](0x156bc.c) | `direct_log_domain_log` | 通过过程链接表转发对 direct\_log\_domain\_log 的调用。 | 已注释 | — |
| [0x156c8](0x156c8.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x156d4](0x156d4.c) | `direct_hash_deinit` | 通过过程链接表转发对 direct\_hash\_deinit 的调用。 | 已注释 | — |
| [0x156e0](0x156e0.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x156ec](0x156ec.c) | `direct_thread_self` | 通过过程链接表转发对 direct\_thread\_self 的调用。 | 已注释 | — |
| [0x156f8](0x156f8.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x15704](0x15704.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x15708](0x15708.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x15714](0x15714.c) | `direct_hash_remove` | 通过过程链接表转发对 direct\_hash\_remove 的调用。 | 已注释 | — |
| [0x15720](0x15720.c) | `direct_thread_terminate` | 通过过程链接表转发对 direct\_thread\_terminate 的调用。 | 已注释 | — |
| [0x1572c](0x1572c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x15730](0x15730.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1573c](0x1573c.c) | `<EXTERNAL>::sigaddset` | 通过过程链接表转发对 sigaddset 的调用。 | 已注释 | — |
| [0x15748](0x15748.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x15754](0x15754.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x15760](0x15760.c) | `<EXTERNAL>::backtrace` | 通过过程链接表转发对 backtrace 的调用。 | 已注释 | — |
| [0x1576c](0x1576c.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x15778](0x15778.c) | `direct_sscanf` | 通过过程链接表转发对 direct\_sscanf 的调用。 | 已注释 | — |
| [0x15784](0x15784.c) | `direct_fifo_pop` | 通过过程链接表转发对 direct\_fifo\_pop 的调用。 | 已注释 | — |
| [0x1579c](0x1579c.c) | `direct_fifo_wait_timed` | 通过过程链接表转发对 direct\_fifo\_wait\_timed 的调用。 | 已注释 | — |
| [0x157a8](0x157a8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x157b4](0x157b4.c) | `<EXTERNAL>::pthread_mutexattr_settype` | 通过过程链接表转发对 pthread\_mutexattr\_settype 的调用。 | 已注释 | — |
| [0x157c0](0x157c0.c) | `<EXTERNAL>::kill` | 通过过程链接表转发对 kill 的调用。 | 已注释 | — |
| [0x157e0](0x157e0.c) | `<EXTERNAL>::syscall` | 通过过程链接表转发对 syscall 的调用。 | 已注释 | — |
| [0x157ec](0x157ec.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x157f8](0x157f8.c) | `<EXTERNAL>::pthread_attr_setinheritsched` | 通过过程链接表转发对 pthread\_attr\_setinheritsched 的调用。 | 已注释 | — |
| [0x15804](0x15804.c) | `direct_strerror` | 通过过程链接表转发对 direct\_strerror 的调用。 | 已注释 | — |
| [0x15810](0x15810.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x15814](0x15814.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x15820](0x15820.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x15824](0x15824.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x15830](0x15830.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x1583c](0x1583c.c) | `direct_strncasecmp` | 通过过程链接表转发对 direct\_strncasecmp 的调用。 | 已注释 | — |
| [0x15848](0x15848.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x15854](0x15854.c) | `fastlz_decompress` | 通过过程链接表转发对 fastlz\_decompress 的调用。 | 已注释 | — |
| [0x15858](0x15858.c) | `fastlz_decompress` | 通过过程链接表转发对 fastlz\_decompress 的调用。 | 已注释 | — |
| [0x15864](0x15864.c) | `direct_strtok_r` | 通过过程链接表转发对 direct\_strtok\_r 的调用。 | 已注释 | — |
| [0x15870](0x15870.c) | `direct_thread_destroy` | 通过过程链接表转发对 direct\_thread\_destroy 的调用。 | 已注释 | — |
| [0x1587c](0x1587c.c) | `direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x15888](0x15888.c) | `direct_thread_policy_name` | 通过过程链接表转发对 direct\_thread\_policy\_name 的调用。 | 已注释 | — |
| [0x15894](0x15894.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x158a0](0x158a0.c) | `direct_log_set_default` | 通过过程链接表转发对 direct\_log\_set\_default 的调用。 | 已注释 | — |
| [0x158ac](0x158ac.c) | `<EXTERNAL>::__isoc99_vsscanf` | 通过过程链接表转发对 \_\_isoc99\_vsscanf 的调用。 | 已注释 | — |
| [0x158b0](0x158b0.c) | `<EXTERNAL>::__isoc99_vsscanf` | 通过过程链接表转发对 \_\_isoc99\_vsscanf 的调用。 | 已注释 | — |
| [0x158bc](0x158bc.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x158c8](0x158c8.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x158d4](0x158d4.c) | `direct_fifo_init` | 通过过程链接表转发对 direct\_fifo\_init 的调用。 | 已注释 | — |
| [0x158e0](0x158e0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x158ec](0x158ec.c) | `direct_gettid` | 通过过程链接表转发对 direct\_gettid 的调用。 | 已注释 | — |
| [0x158f8](0x158f8.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x158fc](0x158fc.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x15918](0x15918.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x15924](0x15924.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x15930](0x15930.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x1593c](0x1593c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x15948](0x15948.c) | `<EXTERNAL>::clock_getres` | 通过过程链接表转发对 clock\_getres 的调用。 | 已注释 | — |
| [0x15954](0x15954.c) | `direct_trace_print_stacks` | 通过过程链接表转发对 direct\_trace\_print\_stacks 的调用。 | 已注释 | — |
| [0x15960](0x15960.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x1596c](0x1596c.c) | `<EXTERNAL>::__pthread_unregister_cancel` | 通过过程链接表转发对 \_\_pthread\_unregister\_cancel 的调用。 | 已注释 | — |
| [0x15978](0x15978.c) | `direct_log_default` | 通过过程链接表转发对 direct\_log\_default 的调用。 | 已注释 | — |
| [0x15984](0x15984.c) | `<EXTERNAL>::clock_settime` | 通过过程链接表转发对 clock\_settime 的调用。 | 已注释 | — |
| [0x15994](0x15994.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x159a4](0x159a4.c) | `direct_clock_get_time` | 通过过程链接表转发对 direct\_clock\_get\_time 的调用。 | 已注释 | — |
| [0x159b0](0x159b0.c) | `direct_strcasecmp` | 通过过程链接表转发对 direct\_strcasecmp 的调用。 | 已注释 | — |
| [0x159bc](0x159bc.c) | `<EXTERNAL>::pthread_attr_getstacksize` | 通过过程链接表转发对 pthread\_attr\_getstacksize 的调用。 | 已注释 | — |
| [0x159c8](0x159c8.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x159d4](0x159d4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x159e0](0x159e0.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x159ec](0x159ec.c) | `<EXTERNAL>::__pthread_unwind_next` | 通过过程链接表转发对 \_\_pthread\_unwind\_next 的调用。 | 已注释 | — |
| [0x159f8](0x159f8.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x15a08](0x15a08.c) | `direct_fastlz_compress` | 通过过程链接表转发对 direct\_fastlz\_compress 的调用。 | 已注释 | — |
| [0x15a14](0x15a14.c) | `<EXTERNAL>::ftruncate` | 通过过程链接表转发对 ftruncate 的调用。 | 已注释 | — |
| [0x15a20](0x15a20.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x15a2c](0x15a2c.c) | `direct_trim` | 通过过程链接表转发对 direct\_trim 的调用。 | 已注释 | — |
| [0x15a38](0x15a38.c) | `direct_thread_type_name` | 通过过程链接表转发对 direct\_thread\_type\_name 的调用。 | 已注释 | — |
| [0x15a44](0x15a44.c) | `direct_base64_decode` | 通过过程链接表转发对 direct\_base64\_decode 的调用。 | 已注释 | — |
| [0x15a50](0x15a50.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x15a5c](0x15a5c.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x15a68](0x15a68.c) | `direct_map_destroy` | 通过过程链接表转发对 direct\_map\_destroy 的调用。 | 已注释 | — |
| [0x15a74](0x15a74.c) | `direct_messages_perror` | 通过过程链接表转发对 direct\_messages\_perror 的调用。 | 已注释 | — |
| [0x15a80](0x15a80.c) | `direct_md5_sum` | 通过过程链接表转发对 direct\_md5\_sum 的调用。 | 已注释 | — |
| [0x15a8c](0x15a8c.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x15a98](0x15a98.c) | `direct_map_iterate` | 通过过程链接表转发对 direct\_map\_iterate 的调用。 | 已注释 | — |
| [0x15aa4](0x15aa4.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x15ab0](0x15ab0.c) | `<EXTERNAL>::popen` | 通过过程链接表转发对 popen 的调用。 | 已注释 | — |
| [0x15abc](0x15abc.c) | `direct_hash_lookup` | 通过过程链接表转发对 direct\_hash\_lookup 的调用。 | 已注释 | — |
| [0x15ac8](0x15ac8.c) | `direct_snprintf` | 通过过程链接表转发对 direct\_snprintf 的调用。 | 已注释 | — |
| [0x15ad4](0x15ad4.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x15ae0](0x15ae0.c) | `direct_strlen` | 通过过程链接表转发对 direct\_strlen 的调用。 | 已注释 | — |
| [0x15af0](0x15af0.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x15afc](0x15afc.c) | `<EXTERNAL>::__sigsetjmp` | 通过过程链接表转发对 \_\_sigsetjmp 的调用。 | 已注释 | — |
| [0x15b08](0x15b08.c) | `<EXTERNAL>::readdir_r` | 通过过程链接表转发对 readdir\_r 的调用。 | 已注释 | — |
| [0x15b14](0x15b14.c) | `direct_log_deinit` | 通过过程链接表转发对 direct\_log\_deinit 的调用。 | 已注释 | — |
| [0x15b24](0x15b24.c) | `direct_log_printf` | 通过过程链接表转发对 direct\_log\_printf 的调用。 | 已注释 | — |
| [0x15b40](0x15b40.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x15b4c](0x15b4c.c) | `direct_log_unlock` | 通过过程链接表转发对 direct\_log\_unlock 的调用。 | 已注释 | — |
| [0x15b5c](0x15b5c.c) | `direct_recursive_mutex_init` | 通过过程链接表转发对 direct\_recursive\_mutex\_init 的调用。 | 已注释 | — |
| [0x15b68](0x15b68.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x15b6c](0x15b6c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x15b88](0x15b88.c) | `direct_hash_insert` | 通过过程链接表转发对 direct\_hash\_insert 的调用。 | 已注释 | — |
| [0x15b98](0x15b98.c) | `direct_mutex_lock` | 通过过程链接表转发对 direct\_mutex\_lock 的调用。 | 已注释 | — |
| [0x15ba4](0x15ba4.c) | `direct_log_lock` | 通过过程链接表转发对 direct\_log\_lock 的调用。 | 已注释 | — |
| [0x15bb0](0x15bb0.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x15bbc](0x15bbc.c) | `direct_fifo_wait` | 通过过程链接表转发对 direct\_fifo\_wait 的调用。 | 已注释 | — |
| [0x15bc8](0x15bc8.c) | `direct_thread_deinit` | 通过过程链接表转发对 direct\_thread\_deinit 的调用。 | 已注释 | — |
| [0x15bd8](0x15bd8.c) | `direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x15be4](0x15be4.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x15bf0](0x15bf0.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x15c00](0x15c00.c) | `errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x15c0c](0x15c0c.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x15c18](0x15c18.c) | `direct_strtoul` | 通过过程链接表转发对 direct\_strtoul 的调用。 | 已注释 | — |
| [0x15c24](0x15c24.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x15c28](0x15c28.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x15c34](0x15c34.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x15c40](0x15c40.c) | `direct_snputs` | 通过过程链接表转发对 direct\_snputs 的调用。 | 已注释 | — |
| [0x15c4c](0x15c4c.c) | `direct_futex` | 通过过程链接表转发对 direct\_futex 的调用。 | 已注释 | — |
| [0x15c5c](0x15c5c.c) | `direct_messages_info` | 通过过程链接表转发对 direct\_messages\_info 的调用。 | 已注释 | — |
| [0x15c68](0x15c68.c) | `direct_log_create` | 通过过程链接表转发对 direct\_log\_create 的调用。 | 已注释 | — |
| [0x15c74](0x15c74.c) | `__D_direct_thread_call_init_handlers` | 通过过程链接表转发对 \_\_D\_direct\_thread\_call\_init\_handlers 的调用。 | 已注释 | — |
| [0x15c80](0x15c80.c) | `<EXTERNAL>::sync` | 通过过程链接表转发对 sync 的调用。 | 已注释 | — |
| [0x15c84](0x15c84.c) | `<EXTERNAL>::sync` | 通过过程链接表转发对 sync 的调用。 | 已注释 | — |
| [0x15c94](0x15c94.c) | `direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x15ca4](0x15ca4.c) | `direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x15cc0](0x15cc0.c) | `direct_vsnprintf` | 通过过程链接表转发对 direct\_vsnprintf 的调用。 | 已注释 | — |
| [0x15ccc](0x15ccc.c) | `direct_map_insert` | 通过过程链接表转发对 direct\_map\_insert 的调用。 | 已注释 | — |
| [0x15cd8](0x15cd8.c) | `direct_trace_debug_indent` | 通过过程链接表转发对 direct\_trace\_debug\_indent 的调用。 | 已注释 | — |
| [0x15ce4](0x15ce4.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x15cf0](0x15cf0.c) | `direct_signals_shutdown` | 通过过程链接表转发对 direct\_signals\_shutdown 的调用。 | 已注释 | — |
| [0x15cfc](0x15cfc.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x15d08](0x15d08.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x15d18](0x15d18.c) | `direct_mutex_deinit` | 通过过程链接表转发对 direct\_mutex\_deinit 的调用。 | 已注释 | — |
| [0x15d24](0x15d24.c) | `direct_print_memleaks` | 通过过程链接表转发对 direct\_print\_memleaks 的调用。 | 已注释 | — |
| [0x15d30](0x15d30.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x15d3c](0x15d3c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x15d48](0x15d48.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x15d54](0x15d54.c) | `direct_fifo_pull` | 通过过程链接表转发对 direct\_fifo\_pull 的调用。 | 已注释 | — |
| [0x15d70](0x15d70.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x15d7c](0x15d7c.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x15d88](0x15d88.c) | `<EXTERNAL>::pthread_mutexattr_destroy` | 通过过程链接表转发对 pthread\_mutexattr\_destroy 的调用。 | 已注释 | — |
| [0x15d94](0x15d94.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x15da4](0x15da4.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x15db0](0x15db0.c) | `direct_log_domain_vprintf` | 通过过程链接表转发对 direct\_log\_domain\_vprintf 的调用。 | 已注释 | — |
| [0x15dc0](0x15dc0.c) | `__D_deinit_all` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x15df0](0x15df0.c) | `__D_init_all` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x15e1c](0x15e1c.c) | `FUN_00015e1c` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x15e40](0x15e40.c) | `FUN_00015e40` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15e6c](0x15e6c.c) | `FUN_00015e6c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15ea0](0x15ea0.c) | `_FINI_0` | ELF 退出清理，0x354e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1529c 调用 \_\_cxa\_finalize，再调用 0x15e40 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x15ee0](0x15ee0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15ee4](0x15ee4.c) | `direct_armasm_memcpy` | 功能未能确认；可见对 SCARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x16370](0x16370.c) | `direct_clock_get_micros` | 将调用转交给 direct\_clock\_get\_time。 | 已注释 | — |
| [0x1637c](0x1637c.c) | `direct_clock_get_millis` | 功能未能确认；可见对 direct\_clock\_get\_time 的调用。 | 待确认 | — |
| [0x16398](0x16398.c) | `direct_clock_get_abs_micros` | 将调用转交给 direct\_clock\_get\_time。 | 已注释 | — |
| [0x163a0](0x163a0.c) | `direct_clock_get_abs_millis` | 功能未能确认；可见对 direct\_clock\_get\_time 的调用。 | 待确认 | — |
| [0x16408](0x16408.c) | `FUN_00016408` | 功能未能确认；可见对 strlen、direct\_calloc 的调用。 | 待确认 | — |
| [0x16470](0x16470.c) | `__D_conf_init` | 功能未能确认；可见对 direct\_map\_create 的调用。 | 待确认 | — |
| [0x164c8](0x164c8.c) | `__D_conf_deinit` | 功能未能确认；可见对 direct\_map\_iterate、direct\_map\_destroy 的调用。 | 待确认 | — |
| [0x164f0](0x164f0.c) | `direct_config_set` | 功能未能确认；可见对 direct\_strcmp、direct\_realloc 的调用。 | 待确认 | — |
| [0x16f6c](0x16f6c.c) | `direct_config_get` | 功能未能确认；可见对 direct\_map\_lookup 的调用。 | 待确认 | — |
| [0x16fb4](0x16fb4.c) | `direct_config_get_int_value` | 功能未能确认；可见对 direct\_map\_lookup、strtoll 的调用。 | 待确认 | — |
| [0x16fe4](0x16fe4.c) | `direct_debug_at_always` | 功能未能确认；可见对 direct\_log\_domain\_vprintf 的调用。 | 待确认 | — |
| [0x17024](0x17024.c) | `FUN_00017024` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1708c](0x1708c.c) | `__D_direct_init` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1709c](0x1709c.c) | `__D_direct_deinit` | 功能未能确认；可见对 direct\_print\_memleaks、direct\_print\_interface\_leaks 的调用。 | 待确认 | — |
| [0x170b8](0x170b8.c) | `direct_cleanup_handler_add` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x17168](0x17168.c) | `direct_cleanup_handler_remove` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x171c8](0x171c8.c) | `direct_initialize` | 功能未能确认；可见对 direct\_clock\_set\_time、direct\_mutex\_lock 的调用。 | 待确认 | — |
| [0x17228](0x17228.c) | `direct_shutdown` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_signals\_shutdown 的调用。 | 待确认 | — |
| [0x1725c](0x1725c.c) | `DirectResult__init` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x173f0](0x173f0.c) | `DirectResult__deinit` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x173fc](0x173fc.c) | `direct_fastlz_compress` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x17410](0x17410.c) | `direct_fastlz_decompress` | 将调用转交给 fastlz\_decompress，不传入参数。 | 已注释 | — |
| [0x17414](0x17414.c) | `direct_fastlz_compress_multi` | 功能未能确认；可见对 direct\_fastlz\_compress、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x174b8](0x174b8.c) | `direct_fifo_init` | 功能未能确认。 | 待确认 | — |
| [0x174cc](0x174cc.c) | `direct_fifo_destroy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x174d0](0x174d0.c) | `direct_fifo_push` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17538](0x17538.c) | `direct_fifo_pull` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x175a0](0x175a0.c) | `direct_fifo_pop` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17604](0x17604.c) | `direct_fifo_wait` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17650](0x17650.c) | `direct_fifo_wait_timed` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x176a0](0x176a0.c) | `direct_fifo_wakeup` | 功能未能确认；可见对 direct\_futex\_wake 的调用。 | 待确认 | — |
| [0x17e4c](0x17e4c.c) | `fastlz_compress` | 功能未能确认；检查条件 param\_2 &lt; 0x10000。 | 待确认 | — |
| [0x17e58](0x17e58.c) | `fastlz_decompress` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x180f0](0x180f0.c) | `fastlz_compress_level` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x1811c](0x1811c.c) | `direct_hash_init` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x1812c](0x1812c.c) | `direct_hash_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x18174](0x18174.c) | `direct_hash_deinit` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x18188](0x18188.c) | `direct_hash_destroy` | 功能未能确认；可见对 direct\_hash\_deinit、direct\_free 的调用。 | 待确认 | — |
| [0x1819c](0x1819c.c) | `direct_hash_count` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x181a0](0x181a0.c) | `direct_hash_insert` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x183c4](0x183c4.c) | `direct_hash_remove` | 功能未能确认；可见对 direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1847c](0x1847c.c) | `direct_hash_lookup` | 功能未能确认；函数体调用了 FUN\_00020984。 | 待确认 | — |
| [0x184c4](0x184c4.c) | `direct_hash_iterate` | 功能未能确认。 | 待确认 | — |
| [0x18508](0x18508.c) | `__D_interface_init` | 将调用转交给 direct\_recursive\_mutex\_init。 | 已注释 | — |
| [0x18514](0x18514.c) | `__D_interface_deinit` | 将调用转交给 direct\_mutex\_deinit。 | 已注释 | — |
| [0x18520](0x18520.c) | `workaround_func` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18524](0x18524.c) | `DirectRegisterInterface` | 功能未能确认；可见对 direct\_calloc、direct\_mutex\_lock 的调用。 | 待确认 | — |
| [0x18574](0x18574.c) | `DirectUnregisterInterface` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x18624](0x18624.c) | `DirectProbeInterface` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x18634](0x18634.c) | `DirectGetInterface` | 功能未能确认；可见对 direct\_mutex\_lock、strcmp 的调用。 | 待确认 | — |
| [0x18cec](0x18cec.c) | `__D_interface_dbg_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18cf0](0x18cf0.c) | `__D_interface_dbg_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18cf4](0x18cf4.c) | `direct_print_interface_leaks` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x18cf8](0x18cf8.c) | `__D_log_init` | 功能未能确认；可见对 direct\_recursive\_mutex\_init、direct\_log\_init 的调用。 | 待确认 | — |
| [0x18d1c](0x18d1c.c) | `__D_log_deinit` | 功能未能确认；可见对 direct\_log\_deinit、direct\_mutex\_deinit 的调用。 | 待确认 | — |
| [0x18d3c](0x18d3c.c) | `direct_log_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x18db0](0x18db0.c) | `direct_log_destroy` | 功能未能确认；可见对 direct\_log\_deinit、direct\_mutex\_deinit 的调用。 | 待确认 | — |
| [0x18ddc](0x18ddc.c) | `direct_log_set_default` | 功能未能确认；可见将 param\_1 写入 DAT\_000356b4 的操作。 | 待确认 | — |
| [0x18dec](0x18dec.c) | `direct_log_default` | 功能未能确认。 | 待确认 | — |
| [0x18e00](0x18e00.c) | `direct_log_printf` | 功能未能确认；可见对 direct\_log\_default、direct\_vsnprintf 的调用。 | 待确认 | — |
| [0x18ee4](0x18ee4.c) | `direct_log_lock` | 功能未能确认；可见对 direct\_log\_default、direct\_mutex\_lock 的调用。 | 待确认 | — |
| [0x18efc](0x18efc.c) | `direct_log_unlock` | 功能未能确认；可见对 direct\_log\_default、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x18f14](0x18f14.c) | `direct_log_set_buffer` | 功能未能确认；可见对 direct\_log\_default 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00018f36、0x00018f1a） .text Thumb，入口 cbz r0, #0x18f1c。核对间接跳转目标及返回寄存器 |
| [0x18f50](0x18f50.c) | `direct_log_flush` | 功能未能确认；可见对 direct\_log\_default 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00018f6e、0x00018f56） .text Thumb，入口 cbz r0, #0x18f58。核对间接跳转目标及返回寄存器 |
| [0x18f88](0x18f88.c) | `FUN_00018f88` | 功能未能确认；可见对 direct\_mutex\_lock、strchr 的调用。 | 待确认 | — |
| [0x1908c](0x1908c.c) | `__D_log_domain_init` | 功能未能确认；可见将 1 写入 DAT\_000356b8 的操作。 | 待确认 | — |
| [0x190a0](0x190a0.c) | `__D_log_domain_deinit` | 将调用转交给 direct\_mutex\_deinit。 | 已注释 | — |
| [0x190b0](0x190b0.c) | `direct_log_domain_configure` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_strcasecmp 的调用。 | 待确认 | — |
| [0x191d8](0x191d8.c) | `direct_log_domain_check` | 功能未能确认；函数体调用了 FUN\_00018f88。 | 待确认 | — |
| [0x1920c](0x1920c.c) | `direct_log_domain_vprintf` | 功能未能确认；可见对 direct\_clock\_get\_time、direct\_thread\_self 的调用。 | 待确认 | — |
| [0x1938c](0x1938c.c) | `direct_log_domain_log` | 功能未能确认；可见对 direct\_clock\_get\_time、direct\_thread\_self 的调用。 | 待确认 | — |
| [0x1957c](0x1957c.c) | `FUN_0001957c` | 功能未能确认；通过 param\_1 + 0x14 处的函数指针间接调用。 | 待确认 | — |
| [0x195d8](0x195d8.c) | `direct_map_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x19670](0x19670.c) | `direct_map_destroy` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x19684](0x19684.c) | `direct_map_insert` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1981c](0x1981c.c) | `direct_map_remove` | 功能未能确认；可见对 direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x198a4](0x198a4.c) | `direct_map_lookup` | 功能未能确认；函数体调用了 FUN\_0001957c。 | 待确认 | — |
| [0x198cc](0x198cc.c) | `direct_map_iterate` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x19900](0x19900.c) | `__D_mem_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19904](0x19904.c) | `__D_mem_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19908](0x19908.c) | `direct_print_memleaks` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1990c](0x1990c.c) | `<EXTERNAL>::memcpy` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 已注释 | — |
| [0x19910](0x19910.c) | `direct_find_best_memcpy` | 功能未能确认；可见对 strcmp、direct\_messages\_info 的调用。 | 待确认 | — |
| [0x19aa4](0x19aa4.c) | `direct_print_memcpy_routines` | 功能未能确认；可见对 direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19b14](0x19b14.c) | `direct_messages_info` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19b4c](0x19b4c.c) | `direct_messages_error` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19b8c](0x19b8c.c) | `direct_messages_derror` | 功能未能确认；可见对 direct\_vsnprintf、DirectResultString 的调用。 | 待确认 | — |
| [0x19bd4](0x19bd4.c) | `direct_messages_perror` | 功能未能确认；可见对 direct\_vsnprintf、direct\_strerror 的调用。 | 待确认 | — |
| [0x19c1c](0x19c1c.c) | `direct_messages_dlerror` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19c60](0x19c60.c) | `direct_messages_once` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19cb0](0x19cb0.c) | `direct_messages_unimplemented` | 功能未能确认；可见对 direct\_log\_printf、direct\_trace\_print\_stack 的调用。 | 待确认 | — |
| [0x19cd8](0x19cd8.c) | `direct_messages_bug` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19d24](0x19d24.c) | `direct_messages_warn` | 功能未能确认；可见对 direct\_vsnprintf、direct\_log\_printf 的调用。 | 待确认 | — |
| [0x19d70](0x19d70.c) | `FUN_00019d70` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x19d90](0x19d90.c) | `FUN_00019d90` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x19e54](0x19e54.c) | `direct_modules_register` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x19f68](0x19f68.c) | `direct_modules_unregister` | 功能未能确认；可见对 direct\_free、direct\_messages\_error 的调用。 | 待确认 | — |
| [0x19fd4](0x19fd4.c) | `direct_modules_explore_directory` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x1a188](0x1a188.c) | `direct_module_ref` | 功能未能确认；函数体调用了 FUN\_00019d90。 | 待确认 | — |
| [0x1a1b8](0x1a1b8.c) | `direct_module_unref` | 功能未能确认；可见对 dlclose 的调用。 | 待确认 | — |
| [0x1a1d4](0x1a1d4.c) | `direct_vsnprintf` | 调用 vsnprintf 并返回其结果。 | 已注释 | — |
| [0x1a1d8](0x1a1d8.c) | `direct_snprintf` | 功能未能确认；可见对 direct\_vsnprintf 的调用。 | 待确认 | — |
| [0x1a1f4](0x1a1f4.c) | `direct_print` | 功能未能确认；可见对 direct\_vsnprintf、direct\_malloc 的调用。 | 待确认 | — |
| [0x1a264](0x1a264.c) | `FUN_0001a264` | 功能未能确认；可见对 direct\_fifo\_pull、direct\_fifo\_wait\_timed 的调用。 | 待确认 | — |
| [0x1a340](0x1a340.c) | `direct_processor_init` | 功能未能确认；可见对 direct\_strdup、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1a3e8](0x1a3e8.c) | `direct_processor_destroy` | 功能未能确认；可见对 direct\_thread\_terminate、direct\_fifo\_wakeup 的调用。 | 待确认 | — |
| [0x1a450](0x1a450.c) | `direct_processor_allocate` | 功能未能确认；可见对 direct\_fifo\_pop、direct\_calloc 的调用。 | 待确认 | — |
| [0x1a498](0x1a498.c) | `direct_processor_post` | 功能未能确认；可见对 direct\_messages\_derror、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x1a4e4](0x1a4e4.c) | `direct_processor_recycle` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a4ec](0x1a4ec.c) | `__D_result_init` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a4f8](0x1a4f8.c) | `__D_result_deinit` | 将调用转交给 direct\_mutex\_deinit。 | 已注释 | — |
| [0x1a504](0x1a504.c) | `DirectResultTypeRegister` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_hash\_lookup 的调用。 | 待确认 | — |
| [0x1a55c](0x1a55c.c) | `DirectResultTypeUnregister` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_hash\_remove 的调用。 | 待确认 | — |
| [0x1a59c](0x1a59c.c) | `DirectResultString` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_hash\_lookup 的调用。 | 待确认 | — |
| [0x1a60c](0x1a60c.c) | `direct_serial_wait` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1a664](0x1a664.c) | `direct_serial_notify` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1a6ac](0x1a6ac.c) | `FUN_0001a6ac` | 功能未能确认；可见对 sigaction、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1af50](0x1af50.c) | `direct_signals_initialize` | 功能未能确认；可见对 direct\_recursive\_mutex\_init、sigismember 的调用。 | 待确认 | — |
| [0x1b028](0x1b028.c) | `direct_signals_shutdown` | 功能未能确认；可见对 direct\_mutex\_deinit 的调用。 | 待确认 | — |
| [0x1b044](0x1b044.c) | `direct_signals_block_all` | 功能未能确认；可见对 sigfillset、direct\_sigprocmask 的调用。 | 待确认 | — |
| [0x1b060](0x1b060.c) | `direct_signal_handler_add` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1b110](0x1b110.c) | `direct_signal_handler_remove` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1b178](0x1b178.c) | `FUN_0001b178` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1b1b0](0x1b1b0.c) | `FUN_0001b1b0` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b354](0x1b354.c) | `FUN_0001b354` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1b3f4](0x1b3f4.c) | `FUN_0001b3f4` | 功能未能确认；可见对 direct\_free、freeaddrinfo 的调用。 | 待确认 | — |
| [0x1b4a0](0x1b4a0.c) | `FUN_0001b4a0` | 功能未能确认；可见对 recv、direct\_realloc 的调用。 | 待确认 | — |
| [0x1b5e0](0x1b5e0.c) | `FUN_0001b5e0` | 功能未能确认；可见对 recv、direct\_realloc 的调用。 | 待确认 | — |
| [0x1b864](0x1b864.c) | `FUN_0001b864` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1b914](0x1b914.c) | `FUN_0001b914` | 功能未能确认；函数体调用了 FUN\_0001b4a0、FUN\_0001b5e0。 | 待确认 | — |
| [0x1b99c](0x1b99c.c) | `FUN_0001b99c` | 功能未能确认；可见对 strchr、strlen 的调用。 | 待确认 | — |
| [0x1bae0](0x1bae0.c) | `FUN_0001bae0` | 功能未能确认；可见对 direct\_snprintf、getaddrinfo 的调用。 | 待确认 | — |
| [0x1bbf0](0x1bbf0.c) | `FUN_0001bbf0` | 功能未能确认；可见对 lseek、read 的调用。 | 待确认 | — |
| [0x1bc74](0x1bc74.c) | `FUN_0001bc74` | 功能未能确认；可见对 direct\_free、read 的调用。 | 待确认 | — |
| [0x1bd2c](0x1bd2c.c) | `FUN_0001bd2c` | 功能未能确认；可见对 direct\_realloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1bdfc](0x1bdfc.c) | `FUN_0001bdfc` | 功能未能确认；可见对 dup、fcntl 的调用。 | 待确认 | — |
| [0x1bf60](0x1bf60.c) | `FUN_0001bf60` | 功能未能确认；可见对 select、recv 的调用。 | 待确认 | — |
| [0x1c028](0x1c028.c) | `FUN_0001c028` | 功能未能确认；可见对 select、strlen 的调用。 | 待确认 | — |
| [0x1c254](0x1c254.c) | `FUN_0001c254` | 功能未能确认；可见对 recv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1c290](0x1c290.c) | `FUN_0001c290` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1c2cc](0x1c2cc.c) | `FUN_0001c2cc` | 功能未能确认；可见对 direct\_snprintf、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x1c3e4](0x1c3e4.c) | `FUN_0001c3e4` | 功能未能确认；可见对 \_\_isoc99\_sscanf、direct\_snprintf 的调用。 | 待确认 | — |
| [0x1c550](0x1c550.c) | `FUN_0001c550` | 功能未能确认；可见对 close、\_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x1c6e0](0x1c6e0.c) | `FUN_0001c6e0` | 功能未能确认；可见对 direct\_snprintf、strncmp 的调用。 | 待确认 | — |
| [0x1db54](0x1db54.c) | `FUN_0001db54` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x1db98](0x1db98.c) | `FUN_0001db98` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x1e038](0x1e038.c) | `direct_stream_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1e204](0x1e204.c) | `direct_stream_dup` | 功能未能确认。 | 待确认 | — |
| [0x1e20c](0x1e20c.c) | `direct_stream_fileno` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1e210](0x1e210.c) | `direct_stream_seekable` | 返回表达式 \*(int \*)(param\_1 + 0x60) != 0 的值。 | 已注释 | — |
| [0x1e21c](0x1e21c.c) | `direct_stream_remote` | 返回表达式 \*(int \*)(param\_1 + 0x2c) != 0 的值。 | 已注释 | — |
| [0x1e228](0x1e228.c) | `direct_stream_mime` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x1e22c](0x1e22c.c) | `direct_stream_offset` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1e230](0x1e230.c) | `direct_stream_length` | 功能未能确认。 | 待确认 | — |
| [0x1e23c](0x1e23c.c) | `direct_stream_wait` | 功能未能确认；通过 param\_1 + 0x54 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001e242） .text Thumb，入口 cbz r1, #0x1e244。核对间接跳转目标及返回寄存器 |
| [0x1e248](0x1e248.c) | `direct_stream_peek` | 功能未能确认；通过 param\_1 + 0x58 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001e264） .text Thumb，入口 push {r4, r5, r6}。核对间接跳转目标及返回寄存器 |
| [0x1e280](0x1e280.c) | `direct_stream_read` | 功能未能确认；通过 param\_1 + 0x5c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001e296） .text Thumb，入口 push {r4, r5}。核对间接跳转目标及返回寄存器 |
| [0x1e2b0](0x1e2b0.c) | `direct_stream_seek` | 功能未能确认；通过 param\_1 + 0x60 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001e2c6） .text Thumb，入口 ldr r3, \[r0, #0x14\]。核对间接跳转目标及返回寄存器 |
| [0x1e2d8](0x1e2d8.c) | `direct_stream_destroy` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1e2f4](0x1e2f4.c) | `direct_futex_wait` | 功能未能确认；可见对 direct\_futex、direct\_messages\_derror 的调用。 | 待确认 | — |
| [0x1e36c](0x1e36c.c) | `direct_futex_wait_timed` | 功能未能确认；可见对 direct\_futex、direct\_messages\_derror 的调用。 | 待确认 | — |
| [0x1e420](0x1e420.c) | `direct_futex_wake` | 功能未能确认；可见对 direct\_futex、direct\_messages\_derror 的调用。 | 待确认 | — |
| [0x1e484](0x1e484.c) | `direct_trace_lookup_symbol` | 直接返回常量 0。 | 已注释 | — |
| [0x1e488](0x1e488.c) | `direct_trace_lookup_file` | 功能未能确认。 | 待确认 | — |
| [0x1e494](0x1e494.c) | `direct_trace_print_stack` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e498](0x1e498.c) | `direct_trace_print_stacks` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e49c](0x1e49c.c) | `direct_trace_debug_indent` | 直接返回常量 0。 | 已注释 | — |
| [0x1e4a0](0x1e4a0.c) | `direct_trace_copy_buffer` | 直接返回常量 0。 | 已注释 | — |
| [0x1e4a4](0x1e4a4.c) | `direct_trace_free_buffer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1e4a8](0x1e4a8.c) | `FUN_0001e4a8` | 功能未能确认。 | 待确认 | — |
| [0x1e4f0](0x1e4f0.c) | `FUN_0001e4f0` | 功能未能确认。 | 待确认 | — |
| [0x1e534](0x1e534.c) | `FUN_0001e534` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1e560](0x1e560.c) | `FUN_0001e560` | 功能未能确认；可见对 direct\_malloc 的调用。 | 待确认 | — |
| [0x1e668](0x1e668.c) | `direct_tree_new` | 将调用转交给 direct\_calloc。 | 已注释 | — |
| [0x1e674](0x1e674.c) | `direct_tree_destroy` | 功能未能确认；可见对 direct\_free 的调用。 | 待确认 | — |
| [0x1e6a0](0x1e6a0.c) | `direct_tree_insert` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 待确认 | — |
| [0x1e6d0](0x1e6d0.c) | `direct_tree_lookup` | 功能未能确认；检查条件 param\_2 &lt; 0x80。 | 待确认 | — |
| [0x1e700](0x1e700.c) | `__D_thread_init` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1e70c](0x1e70c.c) | `__D_thread_deinit` | 将调用转交给 direct\_mutex\_deinit。 | 已注释 | — |
| [0x1e718](0x1e718.c) | `direct_thread_add_init_handler` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1e79c](0x1e79c.c) | `direct_thread_remove_init_handler` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1e7f4](0x1e7f4.c) | `__D_direct_thread_call_init_handlers` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1e828](0x1e828.c) | `direct_thread_create` | 功能未能确认；可见对 direct\_calloc、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1e8e0](0x1e8e0.c) | `direct_thread_wait` | 功能未能确认；可见对 pthread\_cond\_wait、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1e9a0](0x1e9a0.c) | `direct_thread_notify` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1e9dc](0x1e9dc.c) | `direct_thread_lock` | 将调用转交给 direct\_mutex\_lock。 | 已注释 | — |
| [0x1e9e4](0x1e9e4.c) | `direct_thread_unlock` | 将调用转交给 direct\_mutex\_unlock。 | 已注释 | — |
| [0x1e9ec](0x1e9ec.c) | `direct_thread_terminate` | 功能未能确认；可见对 direct\_mutex\_lock、direct\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x1e9f8](0x1e9f8.c) | `direct_thread_destroy` | 功能未能确认；可见对 direct\_thread\_deinit、direct\_free 的调用。 | 待确认 | — |
| [0x1ea18](0x1ea18.c) | `direct_thread_get_tid` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1ea1c](0x1ea1c.c) | `direct_thread_is_canceled` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x1ea20](0x1ea20.c) | `direct_thread_is_joined` | 读取并返回 param\_1 偏移 0x1e 处的字段。 | 已注释 | — |
| [0x1ea24](0x1ea24.c) | `direct_thread_get_name` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x1ea28](0x1ea28.c) | `direct_thread_type_name` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x1ea90](0x1ea90.c) | `direct_thread_scheduler_name` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x1eac4](0x1eac4.c) | `direct_thread_policy_name` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x1eaf8](0x1eaf8.c) | `FUN_0001eaf8` | 功能未能确认；可见调用方 direct\_md5\_sum。 | 待确认 | — |
| [0x1ec10](0x1ec10.c) | `__D_util_init` | 功能未能确认。 | 待确认 | — |
| [0x1ed80](0x1ed80.c) | `__D_util_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1ed84](0x1ed84.c) | `direct_strerror` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 待确认 | — |
| [0x1edb0](0x1edb0.c) | `errno2result` | 功能未能确认；检查条件 param\_1 &lt; 0x70。 | 待确认 | — |
| [0x1edd0](0x1edd0.c) | `direct_sscanf` | 将调用转交给 direct\_vsscanf。 | 已注释 | — |
| [0x1edec](0x1edec.c) | `direct_strlen` | 计算字符串长度 并返回调用结果。 | 已注释 | — |
| [0x1edf0](0x1edf0.c) | `direct_trim` | 功能未能确认；可见对 direct\_strlen 的调用。 | 待确认 | — |
| [0x1ee24](0x1ee24.c) | `direct_strcmp` | 比较两个字符串 并返回调用结果。 | 已注释 | — |
| [0x1ee28](0x1ee28.c) | `direct_strtoul` | 调用 strtoul 并返回其结果。 | 已注释 | — |
| [0x1ee2c](0x1ee2c.c) | `direct_strtok_r` | 功能未能确认；可见对 strspn、strpbrk 的调用。 | 待确认 | — |
| [0x1ee74](0x1ee74.c) | `direct_snputs` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1eeac](0x1eeac.c) | `direct_base64_encode` | 功能未能确认；可见对 direct\_malloc 的调用。 | 待确认 | — |
| [0x1ef9c](0x1ef9c.c) | `direct_base64_decode` | 功能未能确认；可见对 direct\_strlen、direct\_malloc 的调用。 | 待确认 | — |
| [0x1f0cc](0x1f0cc.c) | `direct_md5_sum` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x1f210](0x1f210.c) | `direct_bsearch` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x1f258](0x1f258.c) | `direct_uuid_generate` | 功能未能确认；可见对 direct\_clock\_get\_time 的调用。 | 待确认 | — |
| [0x1f290](0x1f290.c) | `direct_clock_get_time` | 功能未能确认；可见对 clock\_gettime、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f410](0x1f410.c) | `direct_clock_set_time` | 功能未能确认；可见对 clock\_settime、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f52c](0x1f52c.c) | `direct_clock_resolution` | 功能未能确认；可见对 clock\_getres、direct\_messages\_warn 的调用。 | 待确认 | — |
| [0x1f674](0x1f674.c) | `direct_clock_set_start` | 功能未能确认；可见对 direct\_clock\_get\_time、direct\_clock\_set\_time 的调用。 | 待确认 | — |
| [0x1f6ac](0x1f6ac.c) | `direct_try_open` | 功能未能确认；可见对 direct\_file\_open、direct\_messages\_derror 的调用。 | 待确认 | — |
| [0x1f774](0x1f774.c) | `direct_util_recursive_pthread_mutex_init` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 待确认 | — |
| [0x1f7d8](0x1f7d8.c) | `direct_file_open` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f804](0x1f804.c) | `direct_file_read` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f828](0x1f828.c) | `direct_file_write` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f84c](0x1f84c.c) | `direct_file_seek` | 功能未能确认；可见对 lseek、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f86c](0x1f86c.c) | `direct_file_seek_to` | 功能未能确认；可见对 lseek、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f88c](0x1f88c.c) | `direct_file_close` | 功能未能确认；可见对 fclose、close 的调用。 | 待确认 | — |
| [0x1f8c0](0x1f8c0.c) | `direct_file_map` | 功能未能确认；可见对 mmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f904](0x1f904.c) | `direct_file_unmap` | 功能未能确认；可见对 munmap、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f920](0x1f920.c) | `direct_file_get_info` | 功能未能确认；可见对 \_\_fxstat、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f94c](0x1f94c.c) | `direct_file_dup` | 功能未能确认；可见对 dup、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f974](0x1f974.c) | `direct_fgets` | 功能未能确认；可见对 fdopen、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1f9d4](0x1f9d4.c) | `direct_popen` | 功能未能确认；可见对 popen、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1fa28](0x1fa28.c) | `direct_pclose` | 功能未能确认；可见对 fclose、close 的调用。 | 待确认 | — |
| [0x1fa54](0x1fa54.c) | `direct_readlink` | 功能未能确认；可见对 readlink、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1fa78](0x1fa78.c) | `direct_access` | 功能未能确认；可见对 access、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1fa94](0x1fa94.c) | `FUN_0001fa94` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x1fb18](0x1fb18.c) | `direct_log_init` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1ff28](0x1ff28.c) | `direct_log_deinit` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x1ff34](0x1ff34.c) | `direct_malloc` | 分配堆内存 并返回调用结果。 | 已注释 | — |
| [0x1ff38](0x1ff38.c) | `direct_calloc` | 分配清零的内存 并返回调用结果。 | 已注释 | — |
| [0x1ff3c](0x1ff3c.c) | `direct_realloc` | 调整已分配内存的大小 并返回调用结果。 | 已注释 | — |
| [0x1ff40](0x1ff40.c) | `direct_strdup` | 复制字符串并分配存储空间 并返回调用结果。 | 已注释 | — |
| [0x1ff44](0x1ff44.c) | `direct_free` | 释放堆内存（free）。 | 已注释 | — |
| [0x1ff48](0x1ff48.c) | `direct_mutex_init` | 功能未能确认；可见对 pthread\_mutex\_init、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1ff64](0x1ff64.c) | `direct_recursive_mutex_init` | 功能未能确认；可见对 pthread\_mutexattr\_init、pthread\_mutexattr\_settype 的调用。 | 待确认 | — |
| [0x1ffd4](0x1ffd4.c) | `direct_mutex_lock` | 功能未能确认；可见对 \_\_errno\_location、errno2result 的调用。 | 待确认 | — |
| [0x1ffec](0x1ffec.c) | `direct_mutex_unlock` | 功能未能确认；可见对 \_\_errno\_location、errno2result 的调用。 | 待确认 | — |
| [0x20004](0x20004.c) | `direct_mutex_trylock` | 功能未能确认；可见对 pthread\_mutex\_trylock、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2001c](0x2001c.c) | `direct_mutex_deinit` | 功能未能确认；可见对 pthread\_mutex\_destroy、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20034](0x20034.c) | `direct_sigaction` | 功能未能确认；可见对 sigaction、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20050](0x20050.c) | `direct_pagesize` | 将调用转交给 sysconf。 | 已注释 | — |
| [0x20058](0x20058.c) | `direct_page_align` | 功能未能确认；可见对 sysconf 的调用。 | 待确认 | — |
| [0x2006c](0x2006c.c) | `direct_getpid` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x20070](0x20070.c) | `direct_gettid` | 功能未能确认；可见对 syscall、getpid 的调用。 | 待确认 | — |
| [0x20088](0x20088.c) | `direct_tgkill` | 功能未能确认；可见对 syscall、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x200a8](0x200a8.c) | `direct_trap` | 功能未能确认；可见对 direct\_log\_domain\_log、direct\_gettid 的调用。 | 待确认 | — |
| [0x20138](0x20138.c) | `direct_kill` | 功能未能确认；可见对 kill、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20150](0x20150.c) | `direct_sync` | 将调用转交给 sync，不传入参数。 | 已注释 | — |
| [0x20154](0x20154.c) | `direct_socketpair` | 功能未能确认；可见对 socketpair、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2016c](0x2016c.c) | `direct_sigprocmask` | 功能未能确认；可见对 sigprocmask、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20184](0x20184.c) | `direct_getuid` | 调用 getuid 并返回其结果。 | 已注释 | — |
| [0x20188](0x20188.c) | `direct_geteuid` | 调用 geteuid 并返回其结果。 | 已注释 | — |
| [0x2018c](0x2018c.c) | `direct_getenv` | 调用 getenv 并返回其结果。 | 已注释 | — |
| [0x20190](0x20190.c) | `direct_futex` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x2030c](0x2030c.c) | `direct_thread_init` | 功能未能确认；可见对 pthread\_once、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20520](0x20520.c) | `direct_thread_deinit` | 功能未能确认；可见对 pthread\_self、direct\_messages\_error 的调用。 | 待确认 | — |
| [0x20594](0x20594.c) | `direct_thread_self` | 功能未能确认；可见对 pthread\_once、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x205cc](0x205cc.c) | `direct_thread_self_name` | 功能未能确认；可见对 pthread\_once、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x20608](0x20608.c) | `direct_thread_set_name` | 功能未能确认；可见对 pthread\_once、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x206c0](0x206c0.c) | `direct_thread_cancel` | 功能未能确认；可见对 pthread\_cancel 的调用。 | 待确认 | — |
| [0x206cc](0x206cc.c) | `direct_thread_detach` | 功能未能确认；可见对 pthread\_detach 的调用。 | 待确认 | — |
| [0x206d8](0x206d8.c) | `direct_thread_testcancel` | 功能未能确认；可见对 pthread\_testcancel 的调用。 | 待确认 | — |
| [0x206e4](0x206e4.c) | `direct_thread_join` | 功能未能确认；可见对 pthread\_self、pthread\_join 的调用。 | 待确认 | — |
| [0x20710](0x20710.c) | `direct_thread_sleep` | 调用 usleep 并返回其结果。 | 已注释 | — |
| [0x20714](0x20714.c) | `direct_strcasecmp` | 调用 strcasecmp 并返回其结果。 | 已注释 | — |
| [0x20718](0x20718.c) | `direct_strncasecmp` | 调用 strncasecmp 并返回其结果。 | 已注释 | — |
| [0x2071c](0x2071c.c) | `direct_vsscanf` | 将调用转交给 \_\_isoc99\_vsscanf，不传入参数。 | 已注释 | — |
| [0x20720](0x20720.c) | `direct_inet_ntop` | 调用 inet\_ntop 并返回其结果。 | 已注释 | — |
| [0x20728](0x20728.c) | `FUN_00020728` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00020758） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x20984](0x20984.c) | `FUN_00020984` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x209a0](0x209a0.c) | `FUN_000209a0` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x20a4c](0x20a4c.c) | `FUN_00020a4c` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x20b60](0x20b60.c) | `FUN_00020b60` | 功能未能确认；可见调用方 direct\_cleanup\_handler\_add。 | 待确认 | — |
| [0x20b70](0x20b70.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
