<!-- index_readmes.py -->

# libdbus-1.so.3.8.12 · ARM:LE:32:v8 · 3c2cffa7bbdc 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,098 · 未确认 807 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 20 · 已解释 0 · 剩余疑点 20

建议从 0x42015d98 → 0x420160e4 → 0x420249c8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x420152ec–0x4202e9f4](#range-0) · [0x4202ea64–0x42032114](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x420152ec](0x420152ec.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x4201532c](0x4201532c.c) | `<EXTERNAL>::getpwuid_r` | 通过过程链接表转发对 getpwuid\_r 的调用。 | 已注释 | — |
| [0x42015338](0x42015338.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x42015344](0x42015344.c) | `dbus_message_get_member` | 通过过程链接表转发对 dbus\_message\_get\_member 的调用。 | 已注释 | — |
| [0x42015350](0x42015350.c) | `<EXTERNAL>::vasprintf` | 通过过程链接表转发对 vasprintf 的调用。 | 已注释 | — |
| [0x4201535c](0x4201535c.c) | `dbus_watch_get_socket` | 通过过程链接表转发对 dbus\_watch\_get\_socket 的调用。 | 已注释 | — |
| [0x42015368](0x42015368.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x42015374](0x42015374.c) | `dbus_connection_set_unix_user_function` | 通过过程链接表转发对 dbus\_connection\_set\_unix\_user\_function 的调用。 | 已注释 | — |
| [0x42015380](0x42015380.c) | `<EXTERNAL>::pthread_mutexattr_init` | 通过过程链接表转发对 pthread\_mutexattr\_init 的调用。 | 已注释 | — |
| [0x4201538c](0x4201538c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x42015398](0x42015398.c) | `dbus_address_entries_free` | 通过过程链接表转发对 dbus\_address\_entries\_free 的调用。 | 已注释 | — |
| [0x420153a4](0x420153a4.c) | `dbus_connection_set_exit_on_disconnect` | 通过过程链接表转发对 dbus\_connection\_set\_exit\_on\_disconnect 的调用。 | 已注释 | — |
| [0x420153b0](0x420153b0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x420153bc](0x420153bc.c) | `dbus_message_ref` | 通过过程链接表转发对 dbus\_message\_ref 的调用。 | 已注释 | — |
| [0x420153cc](0x420153cc.c) | `dbus_free` | 通过过程链接表转发对 dbus\_free 的调用。 | 已注释 | — |
| [0x420153d8](0x420153d8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x420153e4](0x420153e4.c) | `dbus_type_is_valid` | 通过过程链接表转发对 dbus\_type\_is\_valid 的调用。 | 已注释 | — |
| [0x420153f0](0x420153f0.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x420153fc](0x420153fc.c) | `dbus_connection_get_dispatch_status` | 通过过程链接表转发对 dbus\_connection\_get\_dispatch\_status 的调用。 | 已注释 | — |
| [0x42015408](0x42015408.c) | `dbus_server_set_new_connection_function` | 通过过程链接表转发对 dbus\_server\_set\_new\_connection\_function 的调用。 | 已注释 | — |
| [0x42015414](0x42015414.c) | `<EXTERNAL>::clearenv` | 通过过程链接表转发对 clearenv 的调用。 | 已注释 | — |
| [0x42015420](0x42015420.c) | `dbus_message_set_error_name` | 通过过程链接表转发对 dbus\_message\_set\_error\_name 的调用。 | 已注释 | — |
| [0x4201542c](0x4201542c.c) | `dbus_threads_init_default` | 通过过程链接表转发对 dbus\_threads\_init\_default 的调用。 | 已注释 | — |
| [0x42015438](0x42015438.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x42015444](0x42015444.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x42015450](0x42015450.c) | `dbus_connection_set_data` | 通过过程链接表转发对 dbus\_connection\_set\_data 的调用。 | 已注释 | — |
| [0x4201546c](0x4201546c.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x42015478](0x42015478.c) | `dbus_message_has_interface` | 通过过程链接表转发对 dbus\_message\_has\_interface 的调用。 | 已注释 | — |
| [0x42015484](0x42015484.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x42015490](0x42015490.c) | `dbus_pending_call_steal_reply` | 通过过程链接表转发对 dbus\_pending\_call\_steal\_reply 的调用。 | 已注释 | — |
| [0x4201549c](0x4201549c.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x420154a0](0x420154a0.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x420154b0](0x420154b0.c) | `dbus_error_init` | 通过过程链接表转发对 dbus\_error\_init 的调用。 | 已注释 | — |
| [0x420154c0](0x420154c0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x420154cc](0x420154cc.c) | `dbus_message_get_signature` | 通过过程链接表转发对 dbus\_message\_get\_signature 的调用。 | 已注释 | — |
| [0x420154e8](0x420154e8.c) | `<EXTERNAL>::gai_strerror` | 通过过程链接表转发对 gai\_strerror 的调用。 | 已注释 | — |
| [0x420154f4](0x420154f4.c) | `<EXTERNAL>::getresgid` | 通过过程链接表转发对 getresgid 的调用。 | 已注释 | — |
| [0x42015500](0x42015500.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x42015504](0x42015504.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x42015510](0x42015510.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x4201551c](0x4201551c.c) | `dbus_move_error` | 通过过程链接表转发对 dbus\_move\_error 的调用。 | 已注释 | — |
| [0x42015528](0x42015528.c) | `dbus_message_get_destination` | 通过过程链接表转发对 dbus\_message\_get\_destination 的调用。 | 已注释 | — |
| [0x42015534](0x42015534.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x42015540](0x42015540.c) | `<EXTERNAL>::_exit` | 通过过程链接表转发对 \_exit 的调用。 | 已注释 | — |
| [0x42015550](0x42015550.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x4201555c](0x4201555c.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x42015568](0x42015568.c) | `dbus_connection_get_data` | 通过过程链接表转发对 dbus\_connection\_get\_data 的调用。 | 已注释 | — |
| [0x42015574](0x42015574.c) | `dbus_pending_call_get_data` | 通过过程链接表转发对 dbus\_pending\_call\_get\_data 的调用。 | 已注释 | — |
| [0x42015580](0x42015580.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x4201559c](0x4201559c.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x420155a8](0x420155a8.c) | `dbus_connection_pop_message` | 通过过程链接表转发对 dbus\_connection\_pop\_message 的调用。 | 已注释 | — |
| [0x420155b4](0x420155b4.c) | `dbus_address_entry_get_value` | 通过过程链接表转发对 dbus\_address\_entry\_get\_value 的调用。 | 已注释 | — |
| [0x420155c0](0x420155c0.c) | `<EXTERNAL>::sendmsg` | 通过过程链接表转发对 sendmsg 的调用。 | 已注释 | — |
| [0x420155cc](0x420155cc.c) | `dbus_signature_iter_get_current_type` | 通过过程链接表转发对 dbus\_signature\_iter\_get\_current\_type 的调用。 | 已注释 | — |
| [0x420155d8](0x420155d8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x420155e4](0x420155e4.c) | `dbus_message_iter_get_arg_type` | 通过过程链接表转发对 dbus\_message\_iter\_get\_arg\_type 的调用。 | 已注释 | — |
| [0x420155f0](0x420155f0.c) | `dbus_malloc` | 通过过程链接表转发对 dbus\_malloc 的调用。 | 已注释 | — |
| [0x420155fc](0x420155fc.c) | `dbus_connection_ref` | 通过过程链接表转发对 dbus\_connection\_ref 的调用。 | 已注释 | — |
| [0x42015608](0x42015608.c) | `dbus_connection_send_with_reply_and_block` | 通过过程链接表转发对 dbus\_connection\_send\_with\_reply\_and\_block 的调用。 | 已注释 | — |
| [0x42015614](0x42015614.c) | `<EXTERNAL>::pthread_condattr_init` | 通过过程链接表转发对 pthread\_condattr\_init 的调用。 | 已注释 | — |
| [0x42015620](0x42015620.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x42015630](0x42015630.c) | `dbus_server_unref` | 通过过程链接表转发对 dbus\_server\_unref 的调用。 | 已注释 | — |
| [0x4201563c](0x4201563c.c) | `<EXTERNAL>::accept4` | 通过过程链接表转发对 accept4 的调用。 | 已注释 | — |
| [0x42015648](0x42015648.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x42015654](0x42015654.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x42015670](0x42015670.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x4201568c](0x4201568c.c) | `<EXTERNAL>::pthread_condattr_setclock` | 通过过程链接表转发对 pthread\_condattr\_setclock 的调用。 | 已注释 | — |
| [0x42015698](0x42015698.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x420156a4](0x420156a4.c) | `dbus_message_iter_append_basic` | 通过过程链接表转发对 dbus\_message\_iter\_append\_basic 的调用。 | 已注释 | — |
| [0x420156b0](0x420156b0.c) | `dbus_free_string_array` | 通过过程链接表转发对 dbus\_free\_string\_array 的调用。 | 已注释 | — |
| [0x420156bc](0x420156bc.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x420156c8](0x420156c8.c) | `dbus_address_escape_value` | 通过过程链接表转发对 dbus\_address\_escape\_value 的调用。 | 已注释 | — |
| [0x420156d4](0x420156d4.c) | `dbus_pending_call_get_completed` | 通过过程链接表转发对 dbus\_pending\_call\_get\_completed 的调用。 | 已注释 | — |
| [0x420156e0](0x420156e0.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x420156e4](0x420156e4.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x420156f0](0x420156f0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x420156fc](0x420156fc.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x42015700](0x42015700.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x4201570c](0x4201570c.c) | `dbus_error_has_name` | 通过过程链接表转发对 dbus\_error\_has\_name 的调用。 | 已注释 | — |
| [0x42015718](0x42015718.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x42015724](0x42015724.c) | `dbus_set_error_const` | 通过过程链接表转发对 dbus\_set\_error\_const 的调用。 | 已注释 | — |
| [0x42015730](0x42015730.c) | `<EXTERNAL>::getegid` | 通过过程链接表转发对 getegid 的调用。 | 已注释 | — |
| [0x4201573c](0x4201573c.c) | `dbus_message_new_signal` | 通过过程链接表转发对 dbus\_message\_new\_signal 的调用。 | 已注释 | — |
| [0x42015758](0x42015758.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x42015764](0x42015764.c) | `dbus_message_get_args` | 通过过程链接表转发对 dbus\_message\_get\_args 的调用。 | 已注释 | — |
| [0x42015770](0x42015770.c) | `dbus_signature_iter_init` | 通过过程链接表转发对 dbus\_signature\_iter\_init 的调用。 | 已注释 | — |
| [0x4201577c](0x4201577c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x42015788](0x42015788.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x42015794](0x42015794.c) | `dbus_connection_allocate_data_slot` | 通过过程链接表转发对 dbus\_connection\_allocate\_data\_slot 的调用。 | 已注释 | — |
| [0x420157a4](0x420157a4.c) | `dbus_connection_unref` | 通过过程链接表转发对 dbus\_connection\_unref 的调用。 | 已注释 | — |
| [0x420157b0](0x420157b0.c) | `dbus_message_get_serial` | 通过过程链接表转发对 dbus\_message\_get\_serial 的调用。 | 已注释 | — |
| [0x420157bc](0x420157bc.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x420157c8](0x420157c8.c) | `dbus_type_is_basic` | 通过过程链接表转发对 dbus\_type\_is\_basic 的调用。 | 已注释 | — |
| [0x420157d8](0x420157d8.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x420157e4](0x420157e4.c) | `dbus_message_append_args_valist` | 通过过程链接表转发对 dbus\_message\_append\_args\_valist 的调用。 | 已注释 | — |
| [0x420157f4](0x420157f4.c) | `dbus_malloc0` | 通过过程链接表转发对 dbus\_malloc0 的调用。 | 已注释 | — |
| [0x42015804](0x42015804.c) | `dbus_error_free` | 通过过程链接表转发对 dbus\_error\_free 的调用。 | 已注释 | — |
| [0x42015820](0x42015820.c) | `dbus_message_is_signal` | 通过过程链接表转发对 dbus\_message\_is\_signal 的调用。 | 已注释 | — |
| [0x42015830](0x42015830.c) | `dbus_connection_free_data_slot` | 通过过程链接表转发对 dbus\_connection\_free\_data\_slot 的调用。 | 已注释 | — |
| [0x4201583c](0x4201583c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x42015848](0x42015848.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x42015854](0x42015854.c) | `dbus_timeout_get_interval` | 通过过程链接表转发对 dbus\_timeout\_get\_interval 的调用。 | 已注释 | — |
| [0x4201586c](0x4201586c.c) | `<EXTERNAL>::pthread_condattr_destroy` | 通过过程链接表转发对 pthread\_condattr\_destroy 的调用。 | 已注释 | — |
| [0x42015878](0x42015878.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x42015884](0x42015884.c) | `<EXTERNAL>::pthread_mutexattr_settype` | 通过过程链接表转发对 pthread\_mutexattr\_settype 的调用。 | 已注释 | — |
| [0x42015890](0x42015890.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x4201589c](0x4201589c.c) | `dbus_watch_get_enabled` | 通过过程链接表转发对 dbus\_watch\_get\_enabled 的调用。 | 已注释 | — |
| [0x420158a8](0x420158a8.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x420158ac](0x420158ac.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x420158b8](0x420158b8.c) | `dbus_message_new` | 通过过程链接表转发对 dbus\_message\_new 的调用。 | 已注释 | — |
| [0x420158c4](0x420158c4.c) | `dbus_server_ref` | 通过过程链接表转发对 dbus\_server\_ref 的调用。 | 已注释 | — |
| [0x420158d0](0x420158d0.c) | `dbus_pending_call_allocate_data_slot` | 通过过程链接表转发对 dbus\_pending\_call\_allocate\_data\_slot 的调用。 | 已注释 | — |
| [0x420158dc](0x420158dc.c) | `dbus_pending_call_ref` | 通过过程链接表转发对 dbus\_pending\_call\_ref 的调用。 | 已注释 | — |
| [0x420158e8](0x420158e8.c) | `dbus_message_get_path` | 通过过程链接表转发对 dbus\_message\_get\_path 的调用。 | 已注释 | — |
| [0x420158f4](0x420158f4.c) | `dbus_message_get_type` | 通过过程链接表转发对 dbus\_message\_get\_type 的调用。 | 已注释 | — |
| [0x42015900](0x42015900.c) | `dbus_message_set_reply_serial` | 通过过程链接表转发对 dbus\_message\_set\_reply\_serial 的调用。 | 已注释 | — |
| [0x4201590c](0x4201590c.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x42015918](0x42015918.c) | `dbus_watch_set_data` | 通过过程链接表转发对 dbus\_watch\_set\_data 的调用。 | 已注释 | — |
| [0x42015924](0x42015924.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x42015930](0x42015930.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x4201593c](0x4201593c.c) | `<EXTERNAL>::setenv` | 通过过程链接表转发对 setenv 的调用。 | 已注释 | — |
| [0x42015948](0x42015948.c) | `dbus_connection_dispatch` | 通过过程链接表转发对 dbus\_connection\_dispatch 的调用。 | 已注释 | — |
| [0x42015954](0x42015954.c) | `<EXTERNAL>::getpwnam_r` | 通过过程链接表转发对 getpwnam\_r 的调用。 | 已注释 | — |
| [0x42015960](0x42015960.c) | `dbus_message_iter_close_container` | 通过过程链接表转发对 dbus\_message\_iter\_close\_container 的调用。 | 已注释 | — |
| [0x4201596c](0x4201596c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x4201597c](0x4201597c.c) | `dbus_set_error` | 通过过程链接表转发对 dbus\_set\_error 的调用。 | 已注释 | — |
| [0x42015988](0x42015988.c) | `dbus_connection_open_private` | 通过过程链接表转发对 dbus\_connection\_open\_private 的调用。 | 已注释 | — |
| [0x42015994](0x42015994.c) | `dbus_message_get_interface` | 通过过程链接表转发对 dbus\_message\_get\_interface 的调用。 | 已注释 | — |
| [0x420159a0](0x420159a0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x420159ac](0x420159ac.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x420159b8](0x420159b8.c) | `dbus_message_iter_open_container` | 通过过程链接表转发对 dbus\_message\_iter\_open\_container 的调用。 | 已注释 | — |
| [0x420159c4](0x420159c4.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x420159d0](0x420159d0.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x420159dc](0x420159dc.c) | `dbus_message_get_args_valist` | 通过过程链接表转发对 dbus\_message\_get\_args\_valist 的调用。 | 已注释 | — |
| [0x420159ec](0x420159ec.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x420159f8](0x420159f8.c) | `<EXTERNAL>::getgid` | 通过过程链接表转发对 getgid 的调用。 | 已注释 | — |
| [0x42015a04](0x42015a04.c) | `<EXTERNAL>::clock_getres` | 通过过程链接表转发对 clock\_getres 的调用。 | 已注释 | — |
| [0x42015a10](0x42015a10.c) | `<EXTERNAL>::getgrouplist` | 通过过程链接表转发对 getgrouplist 的调用。 | 已注释 | — |
| [0x42015a20](0x42015a20.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x42015a3c](0x42015a3c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x42015a4c](0x42015a4c.c) | `dbus_pending_call_unref` | 通过过程链接表转发对 dbus\_pending\_call\_unref 的调用。 | 已注释 | — |
| [0x42015a58](0x42015a58.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x42015a64](0x42015a64.c) | `dbus_connection_set_dispatch_status_function` | 通过过程链接表转发对 dbus\_connection\_set\_dispatch\_status\_function 的调用。 | 已注释 | — |
| [0x42015a70](0x42015a70.c) | `dbus_timeout_set_data` | 通过过程链接表转发对 dbus\_timeout\_set\_data 的调用。 | 已注释 | — |
| [0x42015a7c](0x42015a7c.c) | `<EXTERNAL>::vsprintf` | 通过过程链接表转发对 vsprintf 的调用。 | 已注释 | — |
| [0x42015a88](0x42015a88.c) | `dbus_pending_call_free_data_slot` | 通过过程链接表转发对 dbus\_pending\_call\_free\_data\_slot 的调用。 | 已注释 | — |
| [0x42015a94](0x42015a94.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x42015aa0](0x42015aa0.c) | `<EXTERNAL>::writev` | 通过过程链接表转发对 writev 的调用。 | 已注释 | — |
| [0x42015aac](0x42015aac.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x42015ab8](0x42015ab8.c) | `dbus_message_iter_init_append` | 通过过程链接表转发对 dbus\_message\_iter\_init\_append 的调用。 | 已注释 | — |
| [0x42015ac4](0x42015ac4.c) | `dbus_message_new_method_call` | 通过过程链接表转发对 dbus\_message\_new\_method\_call 的调用。 | 已注释 | — |
| [0x42015ad0](0x42015ad0.c) | `dbus_pending_call_block` | 通过过程链接表转发对 dbus\_pending\_call\_block 的调用。 | 已注释 | — |
| [0x42015adc](0x42015adc.c) | `dbus_parse_address` | 通过过程链接表转发对 dbus\_parse\_address 的调用。 | 已注释 | — |
| [0x42015ae8](0x42015ae8.c) | `dbus_connection_set_wakeup_main_function` | 通过过程链接表转发对 dbus\_connection\_set\_wakeup\_main\_function 的调用。 | 已注释 | — |
| [0x42015af4](0x42015af4.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x42015b00](0x42015b00.c) | `dbus_bus_register` | 通过过程链接表转发对 dbus\_bus\_register 的调用。 | 已注释 | — |
| [0x42015b0c](0x42015b0c.c) | `<EXTERNAL>::getresuid` | 通过过程链接表转发对 getresuid 的调用。 | 已注释 | — |
| [0x42015b18](0x42015b18.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x42015b24](0x42015b24.c) | `<EXTERNAL>::getnameinfo` | 通过过程链接表转发对 getnameinfo 的调用。 | 已注释 | — |
| [0x42015b30](0x42015b30.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x42015b3c](0x42015b3c.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x42015b48](0x42015b48.c) | `<EXTERNAL>::readdir_r` | 通过过程链接表转发对 readdir\_r 的调用。 | 已注释 | — |
| [0x42015b54](0x42015b54.c) | `dbus_message_get_sender` | 通过过程链接表转发对 dbus\_message\_get\_sender 的调用。 | 已注释 | — |
| [0x42015b60](0x42015b60.c) | `dbus_message_set_serial` | 通过过程链接表转发对 dbus\_message\_set\_serial 的调用。 | 已注释 | — |
| [0x42015b6c](0x42015b6c.c) | `dbus_error_is_set` | 通过过程链接表转发对 dbus\_error\_is\_set 的调用。 | 已注释 | — |
| [0x42015b78](0x42015b78.c) | `dbus_message_iter_append_fixed_array` | 通过过程链接表转发对 dbus\_message\_iter\_append\_fixed\_array 的调用。 | 已注释 | — |
| [0x42015b84](0x42015b84.c) | `dbus_message_iter_abandon_container` | 通过过程链接表转发对 dbus\_message\_iter\_abandon\_container 的调用。 | 已注释 | — |
| [0x42015b90](0x42015b90.c) | `dbus_signature_iter_next` | 通过过程链接表转发对 dbus\_signature\_iter\_next 的调用。 | 已注释 | — |
| [0x42015b9c](0x42015b9c.c) | `dbus_message_set_no_reply` | 通过过程链接表转发对 dbus\_message\_set\_no\_reply 的调用。 | 已注释 | — |
| [0x42015ba8](0x42015ba8.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x42015bb4](0x42015bb4.c) | `dbus_message_new_error` | 通过过程链接表转发对 dbus\_message\_new\_error 的调用。 | 已注释 | — |
| [0x42015bc0](0x42015bc0.c) | `<EXTERNAL>::dirfd` | 通过过程链接表转发对 dirfd 的调用。 | 已注释 | — |
| [0x42015bcc](0x42015bcc.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x42015bd8](0x42015bd8.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x42015be4](0x42015be4.c) | `dbus_message_get_path_decomposed` | 通过过程链接表转发对 dbus\_message\_get\_path\_decomposed 的调用。 | 已注释 | — |
| [0x42015bf4](0x42015bf4.c) | `dbus_message_unref` | 通过过程链接表转发对 dbus\_message\_unref 的调用。 | 已注释 | — |
| [0x42015c10](0x42015c10.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x42015c1c](0x42015c1c.c) | `dbus_message_is_method_call` | 通过过程链接表转发对 dbus\_message\_is\_method\_call 的调用。 | 已注释 | — |
| [0x42015c28](0x42015c28.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x42015c34](0x42015c34.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x42015c40](0x42015c40.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x42015c4c](0x42015c4c.c) | `<EXTERNAL>::__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x42015c58](0x42015c58.c) | `dbus_message_append_args` | 通过过程链接表转发对 dbus\_message\_append\_args 的调用。 | 已注释 | — |
| [0x42015c64](0x42015c64.c) | `dbus_type_is_fixed` | 通过过程链接表转发对 dbus\_type\_is\_fixed 的调用。 | 已注释 | — |
| [0x42015c70](0x42015c70.c) | `dbus_message_iter_init` | 通过过程链接表转发对 dbus\_message\_iter\_init 的调用。 | 已注释 | — |
| [0x42015c7c](0x42015c7c.c) | `dbus_signature_validate` | 通过过程链接表转发对 dbus\_signature\_validate 的调用。 | 已注释 | — |
| [0x42015c88](0x42015c88.c) | `dbus_set_error_from_message` | 通过过程链接表转发对 dbus\_set\_error\_from\_message 的调用。 | 已注释 | — |
| [0x42015c94](0x42015c94.c) | `dbus_connection_open` | 通过过程链接表转发对 dbus\_connection\_open 的调用。 | 已注释 | — |
| [0x42015ca0](0x42015ca0.c) | `dbus_message_lock` | 通过过程链接表转发对 dbus\_message\_lock 的调用。 | 已注释 | — |
| [0x42015cac](0x42015cac.c) | `dbus_realloc` | 通过过程链接表转发对 dbus\_realloc 的调用。 | 已注释 | — |
| [0x42015cb8](0x42015cb8.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x42015cc4](0x42015cc4.c) | `dbus_message_get_error_name` | 通过过程链接表转发对 dbus\_message\_get\_error\_name 的调用。 | 已注释 | — |
| [0x42015cd0](0x42015cd0.c) | `<EXTERNAL>::unsetenv` | 通过过程链接表转发对 unsetenv 的调用。 | 已注释 | — |
| [0x42015cdc](0x42015cdc.c) | `dbus_address_entry_get_method` | 通过过程链接表转发对 dbus\_address\_entry\_get\_method 的调用。 | 已注释 | — |
| [0x42015d08](0x42015d08.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x42015d14](0x42015d14.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x42015d20](0x42015d20.c) | `dbus_message_get_reply_serial` | 通过过程链接表转发对 dbus\_message\_get\_reply\_serial 的调用。 | 已注释 | — |
| [0x42015d2c](0x42015d2c.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x42015d38](0x42015d38.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x42015d44](0x42015d44.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x42015d50](0x42015d50.c) | `dbus_message_new_method_return` | 通过过程链接表转发对 dbus\_message\_new\_method\_return 的调用。 | 已注释 | — |
| [0x42015d5c](0x42015d5c.c) | `<EXTERNAL>::pthread_mutexattr_destroy` | 通过过程链接表转发对 pthread\_mutexattr\_destroy 的调用。 | 已注释 | — |
| [0x42015d68](0x42015d68.c) | `dbus_connection_set_windows_user_function` | 通过过程链接表转发对 dbus\_connection\_set\_windows\_user\_function 的调用。 | 已注释 | — |
| [0x42015d74](0x42015d74.c) | `dbus_connection_send_with_reply` | 通过过程链接表转发对 dbus\_connection\_send\_with\_reply 的调用。 | 已注释 | — |
| [0x42015d80](0x42015d80.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x42015d8c](0x42015d8c.c) | `dbus_type_is_container` | 通过过程链接表转发对 dbus\_type\_is\_container 的调用。 | 已注释 | — |
| [0x42015d98](0x42015d98.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x42015dbc](0x42015dbc.c) | `FUN_42015dbc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42015de8](0x42015de8.c) | `FUN_42015de8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42015e1c](0x42015e1c.c) | `_FINI_0` | ELF 退出清理，0x42049420 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420153b0 调用 \_\_cxa\_finalize，再调用 0x42015dbc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x42015e5c](0x42015e5c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42015e60](0x42015e60.c) | `FUN_42015e60` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42015ec4](0x42015ec4.c) | `FUN_42015ec4` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x42016000](0x42016000.c) | `FUN_42016000` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42016038](0x42016038.c) | `FUN_42016038` | 功能未能确认；可见调用方 dbus\_address\_escape\_value。 | 待确认 | — |
| [0x420160c4](0x420160c4.c) | `dbus_address_entries_free` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x420160e4](0x420160e4.c) | `dbus_address_entry_get_method` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x420160e8](0x420160e8.c) | `dbus_address_entry_get_value` | 功能未能确认；函数体调用了 FUN\_4202c6b8、FUN\_4202dd18。 | 待确认 | — |
| [0x4201612c](0x4201612c.c) | `dbus_parse_address` | 功能未能确认；可见对 dbus\_set\_error、dbus\_malloc0 的调用。 | 待确认 | — |
| [0x420164d4](0x420164d4.c) | `dbus_address_escape_value` | 功能未能确认；函数体调用了 FUN\_4202d504、FUN\_4202d4dc。 | 待确认 | — |
| [0x42016510](0x42016510.c) | `dbus_address_unescape_value` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x42016598](0x42016598.c) | `FUN_42016598` | 功能未能确认；函数体调用了 FUN\_4202c15c、FUN\_4202dd18。 | 待确认 | — |
| [0x420165e4](0x420165e4.c) | `FUN_420165e4` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202d6d0。 | 待确认 | — |
| [0x42016630](0x42016630.c) | `FUN_42016630` | 功能未能确认；函数体调用了 FUN\_4202d6d0、FUN\_4202d858。 | 待确认 | — |
| [0x4201669c](0x4201669c.c) | `FUN_4201669c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x420166e0](0x420166e0.c) | `FUN_420166e0` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202d6d0。 | 待确认 | — |
| [0x420167a8](0x420167a8.c) | `FUN_420167a8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x42016840](0x42016840.c) | `FUN_42016840` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202e908。 | 待确认 | — |
| [0x42016880](0x42016880.c) | `FUN_42016880` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202e908。 | 待确认 | — |
| [0x420168c4](0x420168c4.c) | `FUN_420168c4` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4201693c](0x4201693c.c) | `FUN_4201693c` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x420169f8](0x420169f8.c) | `FUN_420169f8` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42016b20](0x42016b20.c) | `FUN_42016b20` | 功能未能确认；函数体调用了 FUN\_4202d6d0、FUN\_4202ddf0。 | 待确认 | — |
| [0x42016b80](0x42016b80.c) | `FUN_42016b80` | 功能未能确认；函数体调用了 FUN\_4202dff4、FUN\_420166e0。 | 待确认 | — |
| [0x42016bc0](0x42016bc0.c) | `FUN_42016bc0` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4201e5f0。 | 待确认 | — |
| [0x42016c94](0x42016c94.c) | `FUN_42016c94` | 功能未能确认；可见对 dbus\_error\_init、dbus\_error\_has\_name 的调用。 | 待确认 | — |
| [0x42016f7c](0x42016f7c.c) | `FUN_42016f7c` | 功能未能确认；可见对 dbus\_error\_init、dbus\_error\_has\_name 的调用。 | 待确认 | — |
| [0x420177a4](0x420177a4.c) | `FUN_420177a4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x42017820](0x42017820.c) | `FUN_42017820` | 功能未能确认；可见对 dbus\_free\_string\_array、dbus\_free 的调用。 | 待确认 | — |
| [0x4201782a](0x4201782a.c) | `FUN_4201782a` | 功能未能确认；可见对 dbus\_free\_string\_array、dbus\_free 的调用。 | 待确认 | — |
| [0x420178ac](0x420178ac.c) | `FUN_420178ac` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4201693c。 | 待确认 | — |
| [0x42017930](0x42017930.c) | `FUN_42017930` | 功能未能确认；函数体调用了 FUN\_4202da84、FUN\_4202d4dc。 | 待确认 | — |
| [0x42017b08](0x42017b08.c) | `FUN_42017b08` | 功能未能确认。 | 待确认 | — |
| [0x42017b20](0x42017b20.c) | `FUN_42017b20` | 将调用转交给 FUN\_4202d844。 | 已注释 | — |
| [0x42017b2c](0x42017b2c.c) | `FUN_42017b2c` | 功能未能确认。 | 待确认 | — |
| [0x42017b40](0x42017b40.c) | `FUN_42017b40` | 功能未能确认。 | 待确认 | — |
| [0x42017b50](0x42017b50.c) | `FUN_42017b50` | 功能未能确认。 | 待确认 | — |
| [0x42017b5c](0x42017b5c.c) | `FUN_42017b5c` | 功能未能确认。 | 待确认 | — |
| [0x42017b6c](0x42017b6c.c) | `FUN_42017b6c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42017ba0](0x42017ba0.c) | `FUN_42017ba0` | 功能未能确认；函数体调用了 FUN\_42017b6c、FUN\_4202d858。 | 待确认 | unresolved 跳转目标未完全恢复（0x42017be2、0x42017bda） .text Thumb，入口 ldr r3, \[pc, #0x50\]。核对间接跳转目标及返回寄存器 |
| [0x42017bfc](0x42017bfc.c) | `FUN_42017bfc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42017c30](0x42017c30.c) | `FUN_42017c30` | 功能未能确认；函数体调用了 FUN\_42017bfc、FUN\_4202d858。 | 待确认 | unresolved 跳转目标未完全恢复（0x42017c72、0x42017c6a） .text Thumb，入口 ldr r3, \[pc, #0x50\]。核对间接跳转目标及返回寄存器 |
| [0x42017c8c](0x42017c8c.c) | `FUN_42017c8c` | 功能未能确认；函数体调用了 FUN\_4201d4f8、FUN\_4201d4b4。 | 待确认 | — |
| [0x42017ca4](0x42017ca4.c) | `FUN_42017ca4` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x42017ca8](0x42017ca8.c) | `FUN_42017ca8` | 功能未能确认。 | 待确认 | — |
| [0x42017cc0](0x42017cc0.c) | `FUN_42017cc0` | 功能未能确认；函数体调用了 FUN\_4202d90c。 | 待确认 | — |
| [0x42017ce0](0x42017ce0.c) | `FUN_42017ce0` | 功能未能确认。 | 待确认 | — |
| [0x42017cf0](0x42017cf0.c) | `FUN_42017cf0` | 返回表达式 (\*(byte \*)(param\_1 + 0x78) &amp; 0x3f) &gt;&gt; 5 的值。 | 已注释 | — |
| [0x42017cfc](0x42017cfc.c) | `FUN_42017cfc` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 待确认 | — |
| [0x42017d20](0x42017d20.c) | `FUN_42017d20` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42017dcc](0x42017dcc.c) | `FUN_42017dcc` | 功能未能确认；可见对 dbus\_connection\_allocate\_data\_slot、dbus\_connection\_get\_data 的调用。 | 待确认 | — |
| [0x42017e38](0x42017e38.c) | `FUN_42017e38` | 功能未能确认；可见对 dbus\_connection\_send\_with\_reply\_and\_block、dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x42017e70](0x42017e70.c) | `FUN_42017e70` | 功能未能确认；可见将 0 写入 DAT\_42049424 的操作。 | 待确认 | — |
| [0x42017ec0](0x42017ec0.c) | `dbus_bus_register` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x4201841c](0x4201841c.c) | `dbus_bus_get` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x42018424](0x42018424.c) | `dbus_bus_get_private` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x4201842c](0x4201842c.c) | `dbus_bus_set_unique_name` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420184d8](0x420184d8.c) | `dbus_bus_get_unique_name` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42018540](0x42018540.c) | `dbus_bus_get_unix_user` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_new\_method\_call 的调用。 | 待确认 | — |
| [0x420186fc](0x420186fc.c) | `dbus_bus_get_id` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_new\_method\_call 的调用。 | 待确认 | — |
| [0x42018838](0x42018838.c) | `dbus_bus_request_name` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_new\_method\_call 的调用。 | 待确认 | — |
| [0x42018a08](0x42018a08.c) | `dbus_bus_release_name` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_new\_method\_call 的调用。 | 待确认 | — |
| [0x42018bdc](0x42018bdc.c) | `dbus_bus_name_has_owner` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_new\_method\_call 的调用。 | 待确认 | — |
| [0x42018d9c](0x42018d9c.c) | `dbus_bus_start_service_by_name` | 功能未能确认；可见对 dbus\_message\_new\_method\_call、dbus\_message\_append\_args 的调用。 | 待确认 | — |
| [0x42018eec](0x42018eec.c) | `dbus_bus_add_match` | 功能未能确认；可见对 dbus\_message\_new\_method\_call、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x42018fb0](0x42018fb0.c) | `dbus_bus_remove_match` | 功能未能确认；可见对 dbus\_message\_new\_method\_call、dbus\_message\_append\_args 的调用。 | 待确认 | — |
| [0x4201905c](0x4201905c.c) | `FUN_4201905c` | 功能未能确认；可见对 dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x42019070](0x42019070.c) | `FUN_42019070` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x42019090](0x42019090.c) | `FUN_42019090` | 功能未能确认；函数体调用了 FUN\_4202e95c。 | 待确认 | — |
| [0x4201909c](0x4201909c.c) | `FUN_4201909c` | 功能未能确认；可见对 dbus\_malloc、dbus\_free 的调用。 | 待确认 | — |
| [0x420190dc](0x420190dc.c) | `FUN_420190dc` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x420190fc](0x420190fc.c) | `FUN_420190fc` | 功能未能确认；检查条件 param\_1 &lt; 100。 | 待确认 | — |
| [0x42019128](0x42019128.c) | `FUN_42019128` | 功能未能确认；可见对 dbus\_message\_is\_signal 的调用。 | 待确认 | — |
| [0x4201916c](0x4201916c.c) | `FUN_4201916c` | 功能未能确认；可见调用方 dbus\_pending\_call\_set\_notify。 | 待确认 | — |
| [0x42019184](0x42019184.c) | `FUN_42019184` | 功能未能确认；可见对 dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x420191cc](0x420191cc.c) | `FUN_420191cc` | 功能未能确认；可见对 strlen、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x42019228](0x42019228.c) | `FUN_42019228` | 功能未能确认；通过 param\_1 + 0x5c 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42019242） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x42019248](0x42019248.c) | `FUN_42019248` | 返回表达式 \*(int \*)(param\_1 + 0x18) != 0 的值。 | 已注释 | — |
| [0x42019254](0x42019254.c) | `dbus_connection_has_messages_to_send` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420192c0](0x420192c0.c) | `FUN_420192c0` | 功能未能确认。 | 待确认 | — |
| [0x420192c8](0x420192c8.c) | `FUN_420192c8` | 功能未能确认；函数体调用了 FUN\_4202c6bc、FUN\_4202c630。 | 待确认 | — |
| [0x42019300](0x42019300.c) | `FUN_42019300` | 功能未能确认；函数体调用了 FUN\_4202b654。 | 待确认 | — |
| [0x4201930c](0x4201930c.c) | `FUN_4201930c` | 功能未能确认；函数体调用了 FUN\_4202b690。 | 待确认 | — |
| [0x42019318](0x42019318.c) | `FUN_42019318` | 功能未能确认；函数体调用了 FUN\_4202b3d4。 | 待确认 | — |
| [0x42019324](0x42019324.c) | `FUN_42019324` | 功能未能确认；可见调用方 dbus\_connection\_send\_with\_reply。 | 待确认 | — |
| [0x42019330](0x42019330.c) | `FUN_42019330` | 功能未能确认；通过 iVar1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x4201933c](0x4201933c.c) | `FUN_4201933c` | 功能未能确认；可见对 dbus\_message\_get\_reply\_serial 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42019360） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x42019394](0x42019394.c) | `FUN_42019394` | 功能未能确认；可见调用方 dbus\_connection\_send\_with\_reply。 | 待确认 | — |
| [0x420193dc](0x420193dc.c) | `FUN_420193dc` | 功能未能确认；可见对 dbus\_pending\_call\_unref 的调用。 | 待确认 | — |
| [0x42019408](0x42019408.c) | `FUN_42019408` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x42019530](0x42019530.c) | `FUN_42019530` | 功能未能确认；可见对 dbus\_malloc0、dbus\_message\_new\_signal 的调用。 | 待确认 | — |
| [0x420197b4](0x420197b4.c) | `FUN_420197b4` | 功能未能确认；可见调用方 dbus\_connection\_open。 | 待确认 | — |
| [0x420197d0](0x420197d0.c) | `dbus_connection_ref` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019860](0x42019860.c) | `dbus_connection_get_is_connected` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420198cc](0x420198cc.c) | `dbus_connection_get_is_authenticated` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019938](0x42019938.c) | `dbus_connection_get_is_anonymous` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420199a4](0x420199a4.c) | `dbus_connection_get_server_id` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019a10](0x42019a10.c) | `dbus_connection_can_send_type` | 功能未能确认；可见对 dbus\_type\_is\_valid 的调用。 | 待确认 | — |
| [0x42019a98](0x42019a98.c) | `dbus_connection_set_exit_on_disconnect` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019b04](0x42019b04.c) | `dbus_connection_preallocate_send` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019b70](0x42019b70.c) | `dbus_connection_free_preallocated_send` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42019c3c](0x42019c3c.c) | `dbus_connection_get_dispatch_status` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019cac](0x42019cac.c) | `dbus_connection_set_watch_functions` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019d30](0x42019d30.c) | `dbus_connection_set_timeout_functions` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019db4](0x42019db4.c) | `dbus_connection_set_wakeup_main_function` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x42019dfc） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x42019e38](0x42019e38.c) | `dbus_connection_set_dispatch_status_function` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x42019e80） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x42019ebc](0x42019ebc.c) | `dbus_connection_get_socket` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019f64](0x42019f64.c) | `dbus_connection_get_unix_fd` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42019fe4](0x42019fe4.c) | `dbus_connection_get_unix_user` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a094](0x4201a094.c) | `dbus_connection_get_unix_process_id` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a144](0x4201a144.c) | `dbus_connection_get_adt_audit_session_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a230](0x4201a230.c) | `dbus_connection_set_unix_user_function` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a2b8](0x4201a2b8.c) | `dbus_connection_get_windows_user` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a368](0x4201a368.c) | `dbus_connection_set_windows_user_function` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201a530](0x4201a530.c) | `FUN_4201a530` | 功能未能确认；可见对 dbus\_connection\_set\_dispatch\_status\_function、dbus\_connection\_set\_wakeup\_main\_function 的调用。 | 待确认 | — |
| [0x4201a548](0x4201a548.c) | `FUN_4201a548` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x4201a5b8](0x4201a5b8.c) | `FUN_4201a5b8` | 功能未能确认；可见对 dbus\_message\_get\_reply\_serial 的调用。 | 待确认 | — |
| [0x4201a638](0x4201a638.c) | `FUN_4201a638` | 功能未能确认；可见对 dbus\_free、dbus\_message\_ref 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x4201a6ac） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x4201a6c0](0x4201a6c0.c) | `FUN_4201a6c0` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4201a6dc](0x4201a6dc.c) | `FUN_4201a6dc` | 功能未能确认；可见调用方 dbus\_connection\_flush。 | 待确认 | — |
| [0x4201a76c](0x4201a76c.c) | `FUN_4201a76c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x4201a7c0](0x4201a7c0.c) | `dbus_connection_borrow_message` | 功能未能确认；可见对 dbus\_connection\_get\_dispatch\_status、dbus\_message\_is\_signal 的调用。 | 待确认 | — |
| [0x4201a874](0x4201a874.c) | `dbus_connection_unref` | 功能未能确认；可见对 dbus\_connection\_set\_dispatch\_status\_function、dbus\_connection\_set\_wakeup\_main\_function 的调用。 | 待确认 | — |
| [0x4201a944](0x4201a944.c) | `FUN_4201a944` | 功能未能确认；可见对 dbus\_free、dbus\_connection\_unref 的调用。 | 待确认 | — |
| [0x4201a9f4](0x4201a9f4.c) | `FUN_4201a9f4` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x84 处的操作。 | 待确认 | — |
| [0x4201aa5c](0x4201aa5c.c) | `dbus_connection_send_preallocated` | 功能未能确认；可见对 dbus\_message\_get\_type、dbus\_message\_get\_member 的调用。 | 待确认 | — |
| [0x4201ac2c](0x4201ac2c.c) | `FUN_4201ac2c` | 功能未能确认；可见对 dbus\_message\_get\_reply\_serial、dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x4201ae88](0x4201ae88.c) | `dbus_connection_send_with_reply` | 功能未能确认；可见对 dbus\_message\_get\_serial、dbus\_message\_set\_serial 的调用。 | 待确认 | — |
| [0x4201b098](0x4201b098.c) | `dbus_connection_send_with_reply_and_block` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4201b254](0x4201b254.c) | `dbus_connection_flush` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201b2c0](0x4201b2c0.c) | `dbus_connection_return_message` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x4201b3d4](0x4201b3d4.c) | `dbus_connection_steal_borrowed_message` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x4201b4f8](0x4201b4f8.c) | `dbus_connection_pop_message` | 功能未能确认；可见对 dbus\_connection\_get\_dispatch\_status 的调用。 | 待确认 | — |
| [0x4201b54c](0x4201b54c.c) | `FUN_4201b54c` | 功能未能确认；可见调用方 dbus\_connection\_send。 | 待确认 | — |
| [0x4201b584](0x4201b584.c) | `dbus_connection_send` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201b638](0x4201b638.c) | `FUN_4201b638` | 功能未能确认；可见对 dbus\_connection\_unref 的调用。 | 待确认 | — |
| [0x4201b660](0x4201b660.c) | `FUN_4201b660` | 功能未能确认；可见调用方 dbus\_bus\_get。 | 待确认 | — |
| [0x4201b680](0x4201b680.c) | `FUN_4201b680` | 功能未能确认；函数体调用了 FUN\_42029b3c、FUN\_4202e994。 | 待确认 | — |
| [0x4201b6b0](0x4201b6b0.c) | `dbus_connection_close` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201ba1c](0x4201ba1c.c) | `dbus_connection_open` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_parse\_address 的调用。 | 待确认 | — |
| [0x4201baac](0x4201baac.c) | `dbus_connection_open_private` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_parse\_address 的调用。 | 待确认 | — |
| [0x4201bb3c](0x4201bb3c.c) | `FUN_4201bb3c` | 功能未能确认；可见对 dbus\_connection\_ref、dbus\_connection\_pop\_message 的调用。 | 待确认 | — |
| [0x4201bb64](0x4201bb64.c) | `FUN_4201bb64` | 功能未能确认；可见将 0 写入 DAT\_42049444 的操作。 | 待确认 | — |
| [0x4201bc40](0x4201bc40.c) | `dbus_connection_dispatch` | 功能未能确认；可见对 dbus\_message\_get\_reply\_serial、dbus\_message\_get\_destination 的调用。 | 待确认 | — |
| [0x4201c108](0x4201c108.c) | `dbus_connection_read_write_dispatch` | 功能未能确认；可见对 dbus\_connection\_ref、dbus\_connection\_get\_dispatch\_status 的调用。 | 待确认 | — |
| [0x4201c18c](0x4201c18c.c) | `dbus_connection_read_write` | 功能未能确认；可见对 dbus\_connection\_ref、dbus\_connection\_get\_dispatch\_status 的调用。 | 待确认 | — |
| [0x4201c210](0x4201c210.c) | `dbus_connection_set_allow_anonymous` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201c27c](0x4201c27c.c) | `dbus_connection_set_route_peer_messages` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201c2ec](0x4201c2ec.c) | `dbus_connection_add_filter` | 功能未能确认；可见对 dbus\_malloc0 的调用。 | 待确认 | — |
| [0x4201c3d8](0x4201c3d8.c) | `dbus_connection_remove_filter` | 功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x4201c4e0](0x4201c4e0.c) | `dbus_connection_try_register_object_path` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201c5e4](0x4201c5e4.c) | `dbus_connection_register_object_path` | 功能未能确认；可见对 dbus\_error\_has\_name、dbus\_error\_free 的调用。 | 待确认 | — |
| [0x4201c730](0x4201c730.c) | `dbus_connection_try_register_fallback` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201c830](0x4201c830.c) | `dbus_connection_register_fallback` | 功能未能确认；可见对 dbus\_error\_has\_name、dbus\_error\_free 的调用。 | 待确认 | — |
| [0x4201c97c](0x4201c97c.c) | `dbus_connection_unregister_object_path` | 功能未能确认；可见对 strlen、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x4201ca6c](0x4201ca6c.c) | `dbus_connection_get_object_path_data` | 功能未能确认；可见对 strlen、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x4201cb6c](0x4201cb6c.c) | `dbus_connection_list_registered` | 功能未能确认；可见对 strlen、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x4201cc9c](0x4201cc9c.c) | `dbus_connection_allocate_data_slot` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x4201ccac](0x4201ccac.c) | `dbus_connection_free_data_slot` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201cd00](0x4201cd00.c) | `dbus_connection_set_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201cdc0](0x4201cdc0.c) | `dbus_connection_get_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201ce64](0x4201ce64.c) | `dbus_connection_set_change_sigpipe` | 功能未能确认。 | 待确认 | — |
| [0x4201ce78](0x4201ce78.c) | `dbus_connection_set_max_message_size` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201cee4](0x4201cee4.c) | `dbus_connection_get_max_message_size` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201cf54](0x4201cf54.c) | `dbus_connection_set_max_message_unix_fds` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201cfc0](0x4201cfc0.c) | `dbus_connection_get_max_message_unix_fds` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d030](0x4201d030.c) | `dbus_connection_set_max_received_size` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d09c](0x4201d09c.c) | `dbus_connection_get_max_received_size` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d10c](0x4201d10c.c) | `dbus_connection_set_max_received_unix_fds` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d178](0x4201d178.c) | `dbus_connection_get_max_received_unix_fds` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d1e8](0x4201d1e8.c) | `dbus_connection_get_outgoing_size` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d258](0x4201d258.c) | `dbus_connection_get_outgoing_unix_fds` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4201d2c8](0x4201d2c8.c) | `FUN_4201d2c8` | 功能未能确认；可见对 dbus\_malloc 的调用。 | 待确认 | — |
| [0x4201d2f0](0x4201d2f0.c) | `FUN_4201d2f0` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201d314](0x4201d314.c) | `FUN_4201d314` | 功能未能确认；函数体调用了 FUN\_4201d2c8、FUN\_4202e8e0。 | 待确认 | — |
| [0x4201d334](0x4201d334.c) | `FUN_4201d334` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x4201d33c](0x4201d33c.c) | `FUN_4201d33c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x4201d344](0x4201d344.c) | `FUN_4201d344` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201d360](0x4201d360.c) | `FUN_4201d360` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201d384](0x4201d384.c) | `FUN_4201d384` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x4201d3bc](0x4201d3bc.c) | `FUN_4201d3bc` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x4201d3c0](0x4201d3c0.c) | `FUN_4201d3c0` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x4201d3c4](0x4201d3c4.c) | `FUN_4201d3c4` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x4201d3c8](0x4201d3c8.c) | `FUN_4201d3c8` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4201d3cc](0x4201d3cc.c) | `FUN_4201d3cc` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x4201d3d0](0x4201d3d0.c) | `FUN_4201d3d0` | 功能未能确认；可见比较两个字符串、逐字节比较两段内存的操作。 | 待确认 | — |
| [0x4201d440](0x4201d440.c) | `FUN_4201d440` | 功能未能确认。 | 待确认 | — |
| [0x4201d454](0x4201d454.c) | `FUN_4201d454` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4201d4b4](0x4201d4b4.c) | `FUN_4201d4b4` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4201d4f8](0x4201d4f8.c) | `FUN_4201d4f8` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201d51c](0x4201d51c.c) | `FUN_4201d51c` | 功能未能确认；函数体调用了 FUN\_4201d2c8、FUN\_4201d4b4。 | 待确认 | — |
| [0x4201d540](0x4201d540.c) | `FUN_4201d540` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4201d574](0x4201d574.c) | `FUN_4201d574` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 待确认 | — |
| [0x4201d608](0x4201d608.c) | `FUN_4201d608` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4201d7ec](0x4201d7ec.c) | `dbus_error_init` | 功能未能确认；函数体调用了 FUN\_4202c04c。 | 待确认 | — |
| [0x4201d838](0x4201d838.c) | `dbus_error_free` | 功能未能确认；可见对 dbus\_free、dbus\_error\_init 的调用。 | 待确认 | — |
| [0x4201d8a4](0x4201d8a4.c) | `dbus_error_has_name` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x4201d940](0x4201d940.c) | `dbus_error_is_set` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x4201d990](0x4201d990.c) | `dbus_set_error_const` | 功能未能确认；可见对 dbus\_error\_is\_set 的调用。 | 待确认 | — |
| [0x4201da28](0x4201da28.c) | `dbus_move_error` | 功能未能确认；可见对 dbus\_error\_free、dbus\_error\_is\_set 的调用。 | 待确认 | — |
| [0x4201da84](0x4201da84.c) | `FUN_4201da84` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_free 的调用。 | 待确认 | — |
| [0x4201da98](0x4201da98.c) | `dbus_set_error` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_free 的调用。 | 待确认 | — |
| [0x4201dbac](0x4201dbac.c) | `FUN_4201dbac` | 功能未能确认；函数体调用了 FUN\_4202e9d4。 | 待确认 | — |
| [0x4201dbec](0x4201dbec.c) | `FUN_4201dbec` | 功能未能确认；可见对 dbus\_set\_error、dbus\_error\_free 的调用。 | 待确认 | — |
| [0x4201e288](0x4201e288.c) | `FUN_4201e288` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201e2e4](0x4201e2e4.c) | `FUN_4201e2e4` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x4201e37c](0x4201e37c.c) | `FUN_4201e37c` | 功能未能确认；可见对 dbus\_set\_error\_const、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4201e588](0x4201e588.c) | `FUN_4201e588` | 功能未能确认；可见对 dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x4201e5e8](0x4201e5e8.c) | `FUN_4201e5e8` | 将调用转交给 FUN\_4201d540。 | 已注释 | — |
| [0x4201e5f0](0x4201e5f0.c) | `FUN_4201e5f0` | 功能未能确认；函数体调用了 FUN\_4202ddf0。 | 待确认 | — |
| [0x4201e620](0x4201e620.c) | `FUN_4201e620` | 功能未能确认；函数体调用了 FUN\_4201fee4、FUN\_4201ffdc。 | 待确认 | — |
| [0x4201e6cc](0x4201e6cc.c) | `FUN_4201e6cc` | 功能未能确认；函数体调用了 FUN\_4202d690、FUN\_4202d69c。 | 待确认 | — |
| [0x4201e6f8](0x4201e6f8.c) | `FUN_4201e6f8` | 返回表达式 \*(undefined1 \*)\*param\_1 的值。 | 已注释 | — |
| [0x4201e700](0x4201e700.c) | `FUN_4201e700` | 功能未能确认；函数体调用了 FUN\_4201e6f8、FUN\_4201f6b8。 | 待确认 | — |
| [0x4201e7a0](0x4201e7a0.c) | `FUN_4201e7a0` | 功能未能确认；函数体调用了 FUN\_4201e6f8、FUN\_4201f6b8。 | 待确认 | — |
| [0x4201e810](0x4201e810.c) | `FUN_4201e810` | 返回表达式 \*(undefined1 \*)(\*param\_1 + 1) 的值。 | 已注释 | — |
| [0x4201e818](0x4201e818.c) | `FUN_4201e818` | 功能未能确认；可见调用方 dbus\_message\_set\_serial。 | 待确认 | — |
| [0x4201e84c](0x4201e84c.c) | `FUN_4201e84c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4201e878](0x4201e878.c) | `FUN_4201e878` | 功能未能确认；函数体调用了 FUN\_4202d4ac、FUN\_4201e84c。 | 待确认 | — |
| [0x4201e890](0x4201e890.c) | `thunk_FUN_4202d520` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201e894](0x4201e894.c) | `FUN_4201e894` | 功能未能确认；可见调用方 dbus\_message\_copy。 | 待确认 | — |
| [0x4201e8e8](0x4201e8e8.c) | `FUN_4201e8e8` | 功能未能确认；可见调用方 dbus\_message\_new。 | 待确认 | — |
| [0x4201ea58](0x4201ea58.c) | `FUN_4201ea58` | 功能未能确认；可见调用方 dbus\_message\_demarshal\_bytes\_needed。 | 待确认 | — |
| [0x4201eafc](0x4201eafc.c) | `FUN_4201eafc` | 功能未能确认；可见调用方 dbus\_message\_lock。 | 待确认 | — |
| [0x4201eb18](0x4201eb18.c) | `FUN_4201eb18` | 功能未能确认；可见调用方 dbus\_message\_set\_reply\_serial。 | 待确认 | — |
| [0x4201ec00](0x4201ec00.c) | `FUN_4201ec00` | 功能未能确认；可见调用方 dbus\_message\_get\_reply\_serial。 | 待确认 | — |
| [0x4201ec48](0x4201ec48.c) | `FUN_4201ec48` | 功能未能确认；可见调用方 dbus\_message\_iter\_init。 | 待确认 | — |
| [0x4201ec7c](0x4201ec7c.c) | `FUN_4201ec7c` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x4201f060](0x4201f060.c) | `FUN_4201f060` | 功能未能确认；可见调用方 dbus\_message\_set\_path。 | 待确认 | — |
| [0x4201f0f4](0x4201f0f4.c) | `FUN_4201f0f4` | 返回表达式 (\*(byte \*)(\*param\_1 + 2) &amp; param\_2) != 0 的值。 | 已注释 | — |
| [0x4201f104](0x4201f104.c) | `FUN_4201f104` | 功能未能确认；函数体调用了 FUN\_4201e6f8、FUN\_4201f34c。 | 待确认 | — |
| [0x4201f134](0x4201f134.c) | `FUN_4201f134` | 功能未能确认；可见对 dbus\_type\_is\_fixed 的调用。 | 待确认 | — |
| [0x4201f34c](0x4201f34c.c) | `FUN_4201f34c` | 功能未能确认；函数体调用了 FUN\_4201f6f0、FUN\_4202d588。 | 待确认 | — |
| [0x4201f390](0x4201f390.c) | `FUN_4201f390` | 功能未能确认。 | 待确认 | — |
| [0x4201f3d4](0x4201f3d4.c) | `FUN_4201f3d4` | 功能未能确认。 | 待确认 | — |
| [0x4201f40c](0x4201f40c.c) | `FUN_4201f40c` | 功能未能确认；函数体调用了 FUN\_4201f3d4。 | 待确认 | — |
| [0x4201f44c](0x4201f44c.c) | `FUN_4201f44c` | 功能未能确认；函数体调用了 FUN\_4202d0dc、FUN\_4202cd6c。 | 待确认 | — |
| [0x4201f4a8](0x4201f4a8.c) | `FUN_4201f4a8` | 功能未能确认；函数体调用了 FUN\_4201f390、FUN\_4202d0dc。 | 待确认 | — |
| [0x4201f4e8](0x4201f4e8.c) | `FUN_4201f4e8` | 功能未能确认；可见调用方 dbus\_message\_iter\_append\_fixed\_array。 | 待确认 | — |
| [0x4201f574](0x4201f574.c) | `FUN_4201f574` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4201f5c4](0x4201f5c4.c) | `FUN_4201f5c4` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202d678。 | 待确认 | — |
| [0x4201f600](0x4201f600.c) | `FUN_4201f600` | 功能未能确认；函数体调用了 FUN\_4202d6b4、FUN\_4201f4e8。 | 待确认 | — |
| [0x4201f64c](0x4201f64c.c) | `FUN_4201f64c` | 功能未能确认；可见调用方 dbus\_signature\_iter\_get\_signature。 | 待确认 | — |
| [0x4201f6b8](0x4201f6b8.c) | `FUN_4201f6b8` | 功能未能确认；可见调用方 dbus\_message\_iter\_init。 | 待确认 | — |
| [0x4201f6f0](0x4201f6f0.c) | `FUN_4201f6f0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x4201f734](0x4201f734.c) | `FUN_4201f734` | 功能未能确认；可见调用方 dbus\_message\_iter\_init。 | 待确认 | — |
| [0x4201f75c](0x4201f75c.c) | `FUN_4201f75c` | 将调用转交给 FUN\_4202d0dc。 | 已注释 | — |
| [0x4201f768](0x4201f768.c) | `FUN_4201f768` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4201f778](0x4201f778.c) | `FUN_4201f778` | 功能未能确认；可见调用方 dbus\_message\_iter\_get\_basic。 | 待确认 | — |
| [0x4201f7b8](0x4201f7b8.c) | `FUN_4201f7b8` | 功能未能确认；可见调用方 dbus\_message\_iter\_get\_fixed\_array。 | 待确认 | — |
| [0x4201f80c](0x4201f80c.c) | `FUN_4201f80c` | 功能未能确认；根据 iVar1 分派处理分支。 | 待确认 | — |
| [0x4201f940](0x4201f940.c) | `FUN_4201f940` | 功能未能确认；可见调用方 dbus\_message\_iter\_has\_next。 | 待确认 | — |
| [0x4201f964](0x4201f964.c) | `FUN_4201f964` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x4201fa20](0x4201fa20.c) | `FUN_4201fa20` | 功能未能确认；函数体调用了 FUN\_4201f964。 | 待确认 | — |
| [0x4201fa44](0x4201fa44.c) | `FUN_4201fa44` | 功能未能确认；函数体调用了 FUN\_4201f964。 | 待确认 | — |
| [0x4201fa68](0x4201fa68.c) | `FUN_4201fa68` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x4201fb3c](0x4201fb3c.c) | `FUN_4201fb3c` | 功能未能确认；可见调用方 dbus\_message\_iter\_get\_signature。 | 待确认 | — |
| [0x4201fb64](0x4201fb64.c) | `FUN_4201fb64` | 功能未能确认；可见调用方 dbus\_message\_iter\_init\_append。 | 待确认 | — |
| [0x4201fb88](0x4201fb88.c) | `FUN_4201fb88` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x4201feac](0x4201feac.c) | `FUN_4201feac` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x4201feb8](0x4201feb8.c) | `FUN_4201feb8` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x4201fec4](0x4201fec4.c) | `FUN_4201fec4` | 功能未能确认；函数体调用了 FUN\_4201fb64。 | 待确认 | — |
| [0x4201fee4](0x4201fee4.c) | `FUN_4201fee4` | 功能未能确认；可见调用方 dbus\_message\_iter\_open\_container。 | 待确认 | — |
| [0x4201ff20](0x4201ff20.c) | `FUN_4201ff20` | 功能未能确认；函数体调用了 FUN\_4201f64c、FUN\_4201fb88。 | 待确认 | — |
| [0x4201ff58](0x4201ff58.c) | `FUN_4201ff58` | 功能未能确认；可见调用方 dbus\_message\_iter\_close\_container。 | 待确认 | — |
| [0x4201ffdc](0x4201ffdc.c) | `FUN_4201ffdc` | 功能未能确认；可见调用方 dbus\_message\_iter\_append\_basic。 | 待确认 | — |
| [0x4202002c](0x4202002c.c) | `FUN_4202002c` | 功能未能确认；可见对 dbus\_type\_is\_container、dbus\_malloc 的调用。 | 待确认 | — |
| [0x420202c8](0x420202c8.c) | `FUN_420202c8` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x4202037c](0x4202037c.c) | `FUN_4202037c` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42020444](0x42020444.c) | `FUN_42020444` | 功能未能确认；函数体调用了 FUN\_4201f5c4、FUN\_4202037c。 | 待确认 | — |
| [0x4202047c](0x4202047c.c) | `FUN_4202047c` | 功能未能确认；可见对 dbus\_type\_is\_fixed 的调用。 | 待确认 | — |
| [0x42020554](0x42020554.c) | `FUN_42020554` | 将调用转交给 FUN\_420202c8。 | 已注释 | — |
| [0x42020658](0x42020658.c) | `FUN_42020658` | 功能未能确认；可见对 dbus\_type\_is\_valid、dbus\_type\_is\_basic 的调用。 | 待确认 | — |
| [0x42020828](0x42020828.c) | `FUN_42020828` | 功能未能确认；可见调用方 dbus\_validate\_path。 | 待确认 | — |
| [0x420208a4](0x420208a4.c) | `FUN_420208a4` | 功能未能确认；可见对 dbus\_type\_is\_valid、dbus\_type\_is\_fixed 的调用。 | 待确认 | — |
| [0x42020c58](0x42020c58.c) | `FUN_42020c58` | 功能未能确认；函数体调用了 FUN\_4201f6f0、FUN\_420208a4。 | 待确认 | — |
| [0x42020cb0](0x42020cb0.c) | `FUN_42020cb0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x42020fa4](0x42020fa4.c) | `FUN_42020fa4` | 功能未能确认；可见调用方 dbus\_validate\_interface。 | 待确认 | — |
| [0x4202103c](0x4202103c.c) | `FUN_4202103c` | 功能未能确认；可见调用方 dbus\_validate\_member。 | 待确认 | — |
| [0x420210a4](0x420210a4.c) | `thunk_FUN_42020fa4` | 功能未能确认。 | 待确认 | — |
| [0x420210a8](0x420210a8.c) | `FUN_420210a8` | 功能未能确认；检查条件 param\_3 &lt; 0x100。 | 待确认 | — |
| [0x42021110](0x42021110.c) | `FUN_42021110` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x4202112c](0x4202112c.c) | `FUN_4202112c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202114c](0x4202114c.c) | `FUN_4202114c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202116c](0x4202116c.c) | `FUN_4202116c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202118c](0x4202118c.c) | `FUN_4202118c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420211ac](0x420211ac.c) | `FUN_420211ac` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420211cc](0x420211cc.c) | `FUN_420211cc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420211ec](0x420211ec.c) | `FUN_420211ec` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202120c](0x4202120c.c) | `FUN_4202120c` | 功能未能确认；函数体调用了 FUN\_42026744、FUN\_420267c0。 | 待确认 | — |
| [0x42021234](0x42021234.c) | `FUN_42021234` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x4202133c](0x4202133c.c) | `FUN_4202133c` | 功能未能确认；可见调用方 dbus\_message\_iter\_init。 | 待确认 | — |
| [0x420213b4](0x420213b4.c) | `FUN_420213b4` | 功能未能确认；可见对 dbus\_error\_init、dbus\_error\_free 的调用。 | 待确认 | — |
| [0x42021410](0x42021410.c) | `FUN_42021410` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202149c](0x4202149c.c) | `dbus_message_unref` | 功能未能确认；可见将 1 写入 DAT\_42049464 的操作。 | 待确认 | — |
| [0x42021628](0x42021628.c) | `FUN_42021628` | 功能未能确认；可见调用方 dbus\_message\_iter\_has\_next。 | 待确认 | — |
| [0x420216b8](0x420216b8.c) | `FUN_420216b8` | 功能未能确认；可见调用方 dbus\_message\_iter\_append\_basic。 | 待确认 | — |
| [0x420216e4](0x420216e4.c) | `FUN_420216e4` | 功能未能确认；可见对 dbus\_malloc、dbus\_free 的调用。 | 待确认 | — |
| [0x4202177c](0x4202177c.c) | `FUN_4202177c` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x420217b8](0x420217b8.c) | `FUN_420217b8` | 功能未能确认。 | 待确认 | — |
| [0x420217c4](0x420217c4.c) | `FUN_420217c4` | 功能未能确认。 | 待确认 | — |
| [0x420217d0](0x420217d0.c) | `dbus_message_set_serial` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021850](0x42021850.c) | `FUN_42021850` | 功能未能确认；函数体调用了 FUN\_4202c598、FUN\_42026744。 | 待确认 | — |
| [0x42021888](0x42021888.c) | `FUN_42021888` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x420218ac](0x420218ac.c) | `FUN_420218ac` | 功能未能确认；函数体调用了 FUN\_4202c6c4、FUN\_4202c658。 | 待确认 | — |
| [0x420218e8](0x420218e8.c) | `dbus_message_lock` | 功能未能确认；函数体调用了 FUN\_4201eafc。 | 待确认 | — |
| [0x4202190c](0x4202190c.c) | `dbus_message_get_serial` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202195c](0x4202195c.c) | `dbus_message_set_reply_serial` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021a24](0x42021a24.c) | `dbus_message_get_reply_serial` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021a7c](0x42021a7c.c) | `dbus_message_new` | 功能未能确认；可见对 dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x42021af4](0x42021af4.c) | `dbus_message_new_method_call` | 功能未能确认；可见对 dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x42021ca0](0x42021ca0.c) | `dbus_message_copy` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x42021ddc](0x42021ddc.c) | `dbus_message_ref` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021ea4](0x42021ea4.c) | `dbus_message_get_type` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021ef4](0x42021ef4.c) | `dbus_message_iter_init` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42021fd4](0x42021fd4.c) | `dbus_message_iter_has_next` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x42022068](0x42022068.c) | `dbus_message_iter_next` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x420220fc](0x420220fc.c) | `dbus_message_iter_get_arg_type` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x42022190](0x42022190.c) | `FUN_42022190` | 功能未能确认；可见对 dbus\_message\_iter\_get\_arg\_type、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x420224ac](0x420224ac.c) | `dbus_message_get_args_valist` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_iter\_init 的调用。 | 待确认 | — |
| [0x42022554](0x42022554.c) | `dbus_message_get_args` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_get\_args\_valist 的调用。 | 待确认 | — |
| [0x420225f8](0x420225f8.c) | `dbus_message_iter_get_element_type` | 功能未能确认；可见对 dbus\_message\_iter\_get\_arg\_type 的调用。 | 待确认 | — |
| [0x420226cc](0x420226cc.c) | `dbus_message_iter_recurse` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x42022770](0x42022770.c) | `dbus_message_iter_get_signature` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x42022808](0x42022808.c) | `dbus_message_iter_get_basic` | 功能未能确认；可见对 dbus\_message\_iter\_get\_arg\_type 的调用。 | 待确认 | — |
| [0x420228d0](0x420228d0.c) | `dbus_message_iter_get_array_len` | 功能未能确认；函数体调用了 FUN\_42021628、FUN\_4202c04c。 | 待确认 | — |
| [0x4202292c](0x4202292c.c) | `dbus_message_iter_get_fixed_array` | 功能未能确认；可见对 dbus\_type\_is\_fixed 的调用。 | 待确认 | — |
| [0x42022a14](0x42022a14.c) | `dbus_message_iter_init_append` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42022ab8](0x42022ab8.c) | `dbus_message_iter_append_basic` | 功能未能确认；可见对 dbus\_type\_is\_basic、dbus\_realloc 的调用。 | 待确认 | — |
| [0x42022da4](0x42022da4.c) | `dbus_message_iter_append_fixed_array` | 功能未能确认；可见对 dbus\_type\_is\_fixed 的调用。 | 待确认 | — |
| [0x42022fc8](0x42022fc8.c) | `dbus_message_iter_open_container` | 功能未能确认；可见对 dbus\_type\_is\_container 的调用。 | 待确认 | — |
| [0x420231fc](0x420231fc.c) | `dbus_message_iter_close_container` | 功能未能确认；函数体调用了 FUN\_420216b8、FUN\_4202c04c。 | 待确认 | — |
| [0x4202332c](0x4202332c.c) | `dbus_message_iter_abandon_container` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202344c](0x4202344c.c) | `dbus_message_append_args_valist` | 功能未能确认；可见对 dbus\_message\_iter\_init\_append、dbus\_type\_is\_basic 的调用。 | 待确认 | — |
| [0x420235cc](0x420235cc.c) | `dbus_message_append_args` | 功能未能确认；可见对 dbus\_message\_append\_args\_valist 的调用。 | 待确认 | — |
| [0x42023630](0x42023630.c) | `dbus_message_set_no_reply` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420236b8](0x420236b8.c) | `dbus_message_new_signal` | 功能未能确认；可见对 dbus\_message\_unref、dbus\_message\_set\_no\_reply 的调用。 | 待确认 | — |
| [0x42023870](0x42023870.c) | `dbus_message_get_no_reply` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420238c4](0x420238c4.c) | `dbus_message_set_auto_start` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023950](0x42023950.c) | `dbus_message_get_auto_start` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420239a8](0x420239a8.c) | `dbus_message_set_path` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023a78](0x42023a78.c) | `dbus_message_get_path` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023ad4](0x42023ad4.c) | `dbus_message_has_path` | 功能未能确认；可见对 dbus\_message\_get\_path、strcmp 的调用。 | 待确认 | — |
| [0x42023afc](0x42023afc.c) | `dbus_message_get_path_decomposed` | 功能未能确认；可见对 dbus\_message\_get\_path、strlen 的调用。 | 待确认 | — |
| [0x42023ba4](0x42023ba4.c) | `dbus_message_set_interface` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023c78](0x42023c78.c) | `dbus_message_get_interface` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023cd4](0x42023cd4.c) | `dbus_message_has_interface` | 功能未能确认；可见对 dbus\_message\_get\_interface、strcmp 的调用。 | 待确认 | — |
| [0x42023cfc](0x42023cfc.c) | `dbus_message_set_member` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023dcc](0x42023dcc.c) | `dbus_message_get_member` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023e68](0x42023e68.c) | `dbus_message_has_member` | 功能未能确认；可见对 dbus\_message\_get\_member、strcmp 的调用。 | 待确认 | — |
| [0x42023e90](0x42023e90.c) | `dbus_message_set_error_name` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023f60](0x42023f60.c) | `dbus_message_get_error_name` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42023fbc](0x42023fbc.c) | `dbus_message_set_destination` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202408c](0x4202408c.c) | `dbus_message_get_destination` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420240e8](0x420240e8.c) | `dbus_message_set_sender` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420241b8](0x420241b8.c) | `dbus_message_get_sender` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42024214](0x42024214.c) | `dbus_message_new_method_return` | 功能未能确认；可见对 dbus\_message\_get\_sender、dbus\_message\_set\_no\_reply 的调用。 | 待确认 | — |
| [0x420242b0](0x420242b0.c) | `dbus_message_new_error` | 功能未能确认；可见对 dbus\_message\_get\_sender、dbus\_message\_set\_no\_reply 的调用。 | 待确认 | — |
| [0x420243e0](0x420243e0.c) | `dbus_message_new_error_printf` | 功能未能确认；可见对 dbus\_message\_new\_error 的调用。 | 待确认 | — |
| [0x420244d4](0x420244d4.c) | `dbus_message_get_signature` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42024548](0x42024548.c) | `dbus_message_is_method_call` | 功能未能确认；可见对 dbus\_message\_get\_type、dbus\_message\_get\_member 的调用。 | 待确认 | — |
| [0x420245fc](0x420245fc.c) | `dbus_message_is_signal` | 功能未能确认；可见对 dbus\_message\_get\_type、dbus\_message\_get\_member 的调用。 | 待确认 | — |
| [0x420246b0](0x420246b0.c) | `dbus_message_is_error` | 功能未能确认；可见对 dbus\_message\_get\_type、dbus\_message\_get\_error\_name 的调用。 | 待确认 | — |
| [0x42024750](0x42024750.c) | `dbus_message_has_destination` | 功能未能确认；可见对 dbus\_message\_get\_destination、strcmp 的调用。 | 待确认 | — |
| [0x420247e0](0x420247e0.c) | `dbus_message_has_sender` | 功能未能确认；可见对 dbus\_message\_get\_sender、strcmp 的调用。 | 待确认 | — |
| [0x42024870](0x42024870.c) | `dbus_message_has_signature` | 功能未能确认；可见对 dbus\_message\_get\_signature、strcmp 的调用。 | 待确认 | — |
| [0x42024900](0x42024900.c) | `dbus_set_error_from_message` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_message\_get\_type 的调用。 | 待确认 | — |
| [0x420249c8](0x420249c8.c) | `dbus_message_contains_unix_fds` | 返回表达式 \*(int \*)(param\_1 + 0x70) != 0 的值。 | 已注释 | — |
| [0x420249d4](0x420249d4.c) | `FUN_420249d4` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x42024a44](0x42024a44.c) | `FUN_42024a44` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42024a9c](0x42024a9c.c) | `FUN_42024a9c` | 功能未能确认；可见调用方 dbus\_message\_demarshal。 | 待确认 | — |
| [0x42024ab0](0x42024ab0.c) | `FUN_42024ab0` | 功能未能确认；可见调用方 dbus\_message\_demarshal。 | 待确认 | — |
| [0x42024ac0](0x42024ac0.c) | `FUN_42024ac0` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x42024b08](0x42024b08.c) | `FUN_42024b08` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42024b22） .text Thumb，入口 ldr r3, \[r0, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x42024b28](0x42024b28.c) | `FUN_42024b28` | 功能未能确认；可见对 dbus\_free、memmove 的调用。 | 待确认 | — |
| [0x42024d18](0x42024d18.c) | `FUN_42024d18` | 功能未能确认。 | 待确认 | — |
| [0x42024d20](0x42024d20.c) | `FUN_42024d20` | 将调用转交给 FUN\_4202c72c。 | 已注释 | — |
| [0x42024d28](0x42024d28.c) | `FUN_42024d28` | 将调用转交给 FUN\_4202c714。 | 已注释 | — |
| [0x42024d30](0x42024d30.c) | `FUN_42024d30` | 将调用转交给 FUN\_4202c574。 | 已注释 | — |
| [0x42024d38](0x42024d38.c) | `FUN_42024d38` | 返回表达式 \*(byte \*)(param\_1 + 0x24) &amp; 1 的值。 | 已注释 | — |
| [0x42024d7c](0x42024d7c.c) | `dbus_message_allocate_data_slot` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x42024d8c](0x42024d8c.c) | `dbus_message_free_data_slot` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42024de0](0x42024de0.c) | `dbus_message_set_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42024e8c](0x42024e8c.c) | `dbus_message_get_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42024eec](0x42024eec.c) | `dbus_message_type_from_string` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x42024f44](0x42024f44.c) | `dbus_message_type_to_string` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x42024f84](0x42024f84.c) | `dbus_message_marshal` | 功能未能确认；可见对 dbus\_message\_lock 的调用。 | 待确认 | — |
| [0x42025100](0x42025100.c) | `dbus_message_demarshal` | 功能未能确认；可见对 dbus\_set\_error、dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x420251f0](0x420251f0.c) | `dbus_message_demarshal_bytes_needed` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42025260](0x42025260.c) | `dbus_get_local_machine_id` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202c400。 | 待确认 | — |
| [0x4202529c](0x4202529c.c) | `dbus_get_version` | 功能未能确认。 | 待确认 | — |
| [0x420252b0](0x420252b0.c) | `FUN_420252b0` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x420253b8](0x420253b8.c) | `FUN_420253b8` | 功能未能确认；可见对 fopen、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42025470](0x42025470.c) | `FUN_42025470` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42025508](0x42025508.c) | `FUN_42025508` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42025644](0x42025644.c) | `FUN_42025644` | 功能未能确认；函数体调用了 FUN\_420300b0、FUN\_4202d520。 | 待确认 | — |
| [0x42025664](0x42025664.c) | `FUN_42025664` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42025668](0x42025668.c) | `FUN_42025668` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_42025664。 | 待确认 | — |
| [0x420256c0](0x420256c0.c) | `FUN_420256c0` | 功能未能确认；函数体调用了 FUN\_42025664、FUN\_420252b0。 | 待确认 | — |
| [0x420256d8](0x420256d8.c) | `FUN_420256d8` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x420256f8](0x420256f8.c) | `FUN_420256f8` | 功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x42025744](0x42025744.c) | `FUN_42025744` | 功能未能确认；可见比较两个字符串、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202582c](0x4202582c.c) | `FUN_4202582c` | 功能未能确认；可见对 strlen、dbus\_malloc0 的调用。 | 待确认 | — |
| [0x42025878](0x42025878.c) | `FUN_42025878` | 功能未能确认；可见对 strcmp、dbus\_realloc 的调用。 | 待确认 | — |
| [0x420259d4](0x420259d4.c) | `FUN_420259d4` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x42025a60](0x42025a60.c) | `FUN_42025a60` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x42025aac](0x42025aac.c) | `FUN_42025aac` | 功能未能确认；可见对 dbus\_set\_error\_const、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42025bc0](0x42025bc0.c) | `FUN_42025bc0` | 功能未能确认；可见对 dbus\_connection\_unref 的调用。 | 待确认 | — |
| [0x42025c34](0x42025c34.c) | `FUN_42025c34` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x42025c48](0x42025c48.c) | `FUN_42025c48` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42025c64](0x42025c64.c) | `FUN_42025c64` | 功能未能确认；可见对 dbus\_message\_get\_path\_decomposed、dbus\_message\_is\_method\_call 的调用。 | 待确认 | — |
| [0x42025eb8](0x42025eb8.c) | `FUN_42025eb8` | 功能未能确认；可见调用方 dbus\_connection\_get\_object\_path\_data。 | 待确认 | — |
| [0x42025ee0](0x42025ee0.c) | `FUN_42025ee0` | 功能未能确认；可见调用方 dbus\_connection\_list\_registered。 | 待确认 | — |
| [0x42025ef4](0x42025ef4.c) | `FUN_42025ef4` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x42025fe0](0x42025fe0.c) | `FUN_42025fe0` | 功能未能确认；可见对 dbus\_message\_ref 的调用。 | 待确认 | — |
| [0x42026000](0x42026000.c) | `FUN_42026000` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x42026014](0x42026014.c) | `FUN_42026014` | 返回表达式 (\*(byte \*)(param\_1 + 0x24) &amp; 3) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x42026020](0x42026020.c) | `FUN_42026020` | 功能未能确认；可见调用方 dbus\_connection\_send\_with\_reply。 | 待确认 | — |
| [0x42026030](0x42026030.c) | `FUN_42026030` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x42026034](0x42026034.c) | `FUN_42026034` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x42026038](0x42026038.c) | `FUN_42026038` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x4202603c](0x4202603c.c) | `FUN_4202603c` | 功能未能确认；可见调用方 dbus\_pending\_call\_block。 | 待确认 | — |
| [0x4202604c](0x4202604c.c) | `FUN_4202604c` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42026050](0x42026050.c) | `FUN_42026050` | 功能未能确认；可见对 dbus\_message\_new\_error、dbus\_message\_unref 的调用。 | 待确认 | — |
| [0x42026090](0x42026090.c) | `FUN_42026090` | 功能未能确认；可见调用方 dbus\_connection\_send\_with\_reply。 | 待确认 | — |
| [0x4202609c](0x4202609c.c) | `FUN_4202609c` | 返回表达式 \*(byte \*)(param\_1 + 0x24) &amp; 1 的值。 | 已注释 | — |
| [0x420260a8](0x420260a8.c) | `FUN_420260a8` | 功能未能确认；可见调用方 dbus\_pending\_call\_set\_notify。 | 待确认 | — |
| [0x420260ec](0x420260ec.c) | `dbus_pending_call_ref` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026134](0x42026134.c) | `dbus_pending_call_set_notify` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x420261b0](0x420261b0.c) | `dbus_pending_call_cancel` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420261f8](0x420261f8.c) | `dbus_pending_call_get_completed` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026258](0x42026258.c) | `dbus_pending_call_steal_reply` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x4202631c](0x4202631c.c) | `dbus_pending_call_block` | 功能未能确认；可见对 dbus\_pending\_call\_get\_completed、dbus\_pending\_call\_ref 的调用。 | 待确认 | — |
| [0x42026360](0x42026360.c) | `dbus_pending_call_allocate_data_slot` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x420263b8](0x420263b8.c) | `dbus_pending_call_free_data_slot` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42026440](0x42026440.c) | `FUN_42026440` | 功能未能确认；可见对 dbus\_pending\_call\_allocate\_data\_slot、dbus\_malloc0 的调用。 | 待确认 | — |
| [0x4202651c](0x4202651c.c) | `FUN_4202651c` | 功能未能确认；可见对 dbus\_message\_unref、dbus\_free 的调用。 | 待确认 | — |
| [0x4202653c](0x4202653c.c) | `dbus_pending_call_unref` | 功能未能确认；可见对 dbus\_message\_unref、dbus\_free 的调用。 | 待确认 | — |
| [0x42026594](0x42026594.c) | `dbus_pending_call_set_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026638](0x42026638.c) | `dbus_pending_call_get_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420266a4](0x420266a4.c) | `FUN_420266a4` | 功能未能确认；可见对 dbus\_pending\_call\_get\_data 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x420266cc） .text Thumb，入口 ldr r2, \[r0, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x420266d4](0x420266d4.c) | `FUN_420266d4` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x420266fc](0x420266fc.c) | `FUN_420266fc` | 功能未能确认；函数体调用了 FUN\_42029b3c、FUN\_42029b4c。 | 待确认 | — |
| [0x42026718](0x42026718.c) | `FUN_42026718` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42026744](0x42026744.c) | `FUN_42026744` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x42026784](0x42026784.c) | `FUN_42026784` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x420267ba） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x420267c0](0x420267c0.c) | `FUN_420267c0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x42026800](0x42026800.c) | `FUN_42026800` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42026804](0x42026804.c) | `FUN_42026804` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x42026808](0x42026808.c) | `FUN_42026808` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x42026838](0x42026838.c) | `FUN_42026838` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202695c](0x4202695c.c) | `thunk_FUN_4202e95c` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x42026960](0x42026960.c) | `FUN_42026960` | 功能未能确认；函数体调用了 FUN\_4202e978、FUN\_42029b4c。 | 待确认 | unresolved 跳转目标未完全恢复（0x4202698a） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x4202698c](0x4202698c.c) | `FUN_4202698c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x420269e4](0x420269e4.c) | `FUN_420269e4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x42026a80](0x42026a80.c) | `FUN_42026a80` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x42026acc](0x42026acc.c) | `FUN_42026acc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x42026b1c](0x42026b1c.c) | `dbus_server_listen` | 功能未能确认；可见对 dbus\_error\_is\_set、dbus\_parse\_address 的调用。 | 待确认 | — |
| [0x42026d14](0x42026d14.c) | `dbus_server_ref` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026d94](0x42026d94.c) | `dbus_server_unref` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | unresolved 跳转目标未完全恢复（0x42026de4） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x42026e28](0x42026e28.c) | `dbus_server_disconnect` | 功能未能确认；可见对 dbus\_server\_ref、dbus\_server\_unref 的调用。 | 待确认 | — |
| [0x42026eb4](0x42026eb4.c) | `dbus_server_get_is_connected` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026f24](0x42026f24.c) | `dbus_server_get_address` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42026f98](0x42026f98.c) | `dbus_server_get_id` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42027014](0x42027014.c) | `dbus_server_set_new_connection_function` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x4202705c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x42027098](0x42027098.c) | `FUN_42027098` | 功能未能确认；可见对 dbus\_server\_set\_new\_connection\_function、dbus\_free 的调用。 | 待确认 | — |
| [0x420270dc](0x420270dc.c) | `dbus_server_set_watch_functions` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x420271b4](0x420271b4.c) | `dbus_server_set_timeout_functions` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x4202728c](0x4202728c.c) | `dbus_server_set_auth_mechanisms` | 功能未能确认；可见对 dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x42027328](0x42027328.c) | `dbus_server_allocate_data_slot` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x42027338](0x42027338.c) | `dbus_server_free_data_slot` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202738c](0x4202738c.c) | `dbus_server_set_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42027430](0x42027430.c) | `dbus_server_get_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x420274b4](0x420274b4.c) | `FUN_420274b4` | 功能未能确认；函数体调用了 FUN\_42026a80、FUN\_4202b2c4。 | 待确认 | — |
| [0x42027534](0x42027534.c) | `FUN_42027534` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42027590](0x42027590.c) | `FUN_42027590` | 功能未能确认；可见对 dbus\_watch\_get\_socket、dbus\_server\_unref 的调用。 | 待确认 | — |
| [0x420276a8](0x420276a8.c) | `FUN_420276a8` | 功能未能确认；可见对 dbus\_malloc0、dbus\_malloc 的调用。 | 待确认 | — |
| [0x42027814](0x42027814.c) | `FUN_42027814` | 功能未能确认；可见对 dbus\_set\_error、dbus\_free 的调用。 | 待确认 | — |
| [0x42027a20](0x42027a20.c) | `FUN_42027a20` | 功能未能确认；可见对 dbus\_address\_entry\_get\_method、strcmp 的调用。 | 待确认 | — |
| [0x42027ad4](0x42027ad4.c) | `FUN_42027ad4` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x42027ad8](0x42027ad8.c) | `FUN_42027ad8` | 功能未能确认；可见对 dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x42027b54](0x42027b54.c) | `dbus_internal_do_not_use_get_uuid` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42027bb0](0x42027bb0.c) | `dbus_internal_do_not_use_create_uuid` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x42027bd0](0x42027bd0.c) | `FUN_42027bd0` | 功能未能确认；可见对 dbus\_set\_error、dbus\_free 的调用。 | 待确认 | — |
| [0x42027cd0](0x42027cd0.c) | `FUN_42027cd0` | 功能未能确认；可见对 dbus\_address\_entry\_get\_method、strcmp 的调用。 | 待确认 | — |
| [0x42027fbc](0x42027fbc.c) | `FUN_42027fbc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x42028f44](0x42028f44.c) | `FUN_42028f44` | 功能未能确认。 | 待确认 | — |
| [0x42028f80](0x42028f80.c) | `FUN_42028f80` | 功能未能确认；可见对 CARRY4、memmove 的调用。 | 待确认 | — |
| [0x4202903c](0x4202903c.c) | `FUN_4202903c` | 功能未能确认；可见返回表达式 iVar3 != 0。 | 待确认 | — |
| [0x42029104](0x42029104.c) | `FUN_42029104` | 功能未能确认；函数体调用了 FUN\_42028f44、FUN\_42028f80。 | 待确认 | — |
| [0x4202915c](0x4202915c.c) | `dbus_signature_iter_init` | 功能未能确认。 | 待确认 | — |
| [0x42029168](0x42029168.c) | `dbus_signature_iter_get_current_type` | 功能未能确认。 | 待确认 | — |
| [0x42029170](0x42029170.c) | `dbus_signature_iter_get_signature` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4201f64c。 | 待确认 | — |
| [0x420291b8](0x420291b8.c) | `dbus_signature_iter_get_element_type` | 功能未能确认；可见对 dbus\_signature\_iter\_get\_current\_type 的调用。 | 待确认 | — |
| [0x4202920c](0x4202920c.c) | `dbus_signature_iter_next` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x42029258](0x42029258.c) | `dbus_signature_validate` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42029294](0x42029294.c) | `dbus_signature_validate_single` | 功能未能确认；可见对 dbus\_signature\_validate、dbus\_signature\_iter\_init 的调用。 | 待确认 | — |
| [0x420292e0](0x420292e0.c) | `dbus_type_is_valid` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x4202930c](0x4202930c.c) | `dbus_type_is_container` | 功能未能确认；可见对 dbus\_type\_is\_valid 的调用。 | 待确认 | — |
| [0x4202937c](0x4202937c.c) | `dbus_signature_iter_recurse` | 功能未能确认；可见对 dbus\_signature\_iter\_get\_current\_type、dbus\_type\_is\_container 的调用。 | 待确认 | — |
| [0x420293f0](0x420293f0.c) | `dbus_type_is_basic` | 功能未能确认；可见对 dbus\_type\_is\_valid 的调用。 | 待确认 | — |
| [0x42029464](0x42029464.c) | `dbus_type_is_fixed` | 功能未能确认；可见对 dbus\_type\_is\_valid 的调用。 | 待确认 | — |
| [0x420294ec](0x420294ec.c) | `dbus_validate_path` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202959c](0x4202959c.c) | `dbus_validate_interface` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42029650](0x42029650.c) | `dbus_validate_member` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42029704](0x42029704.c) | `dbus_validate_error_name` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x420297b8](0x420297b8.c) | `dbus_validate_bus_name` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202986c](0x4202986c.c) | `dbus_validate_utf8` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x420298f0](0x420298f0.c) | `FUN_420298f0` | 功能未能确认；可见对 dbus\_malloc0 的调用。 | 待确认 | — |
| [0x42029920](0x42029920.c) | `FUN_42029920` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x4202993c](0x4202993c.c) | `FUN_4202993c` | 调用 dbus\_malloc0 并返回其结果。 | 已注释 | — |
| [0x4202994c](0x4202994c.c) | `FUN_4202994c` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x420299e0](0x420299e0.c) | `FUN_420299e0` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42029a20](0x42029a20.c) | `FUN_42029a20` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42029a46） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x42029a50](0x42029a50.c) | `dbus_timeout_get_interval` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42029a54](0x42029a54.c) | `dbus_timeout_get_data` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x42029a58](0x42029a58.c) | `dbus_timeout_set_data` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x42029a70](0x42029a70.c) | `FUN_42029a70` | 功能未能确认；可见对 dbus\_timeout\_set\_data、dbus\_free 的调用。 | 待确认 | — |
| [0x42029a98](0x42029a98.c) | `FUN_42029a98` | 功能未能确认；通过 param\_1 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x42029af4](0x42029af4.c) | `dbus_timeout_handle` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x42029af8） .text Thumb，入口 ldrd r3, r0, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x42029afc](0x42029afc.c) | `dbus_timeout_get_enabled` | 返回表达式 \*(byte \*)(param\_1 + 0x1c) &amp; 1 的值。 | 已注释 | — |
| [0x42029b04](0x42029b04.c) | `FUN_42029b04` | 功能未能确认；函数体调用了 FUN\_42030574。 | 待确认 | — |
| [0x42029b24](0x42029b24.c) | `FUN_42029b24` | 功能未能确认；可见调用方 dbus\_connection\_unref。 | 待确认 | — |
| [0x42029b30](0x42029b30.c) | `FUN_42029b30` | 功能未能确认；可见对 pthread\_mutex\_destroy、dbus\_free 的调用。 | 待确认 | — |
| [0x42029b3c](0x42029b3c.c) | `FUN_42029b3c` | 功能未能确认；可见调用方 dbus\_connection\_has\_messages\_to\_send。 | 待确认 | — |
| [0x42029b44](0x42029b44.c) | `FUN_42029b44` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 待确认 | — |
| [0x42029b4c](0x42029b4c.c) | `FUN_42029b4c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x42029b54](0x42029b54.c) | `FUN_42029b54` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x42029b64](0x42029b64.c) | `FUN_42029b64` | 功能未能确认；可见对 pthread\_cond\_destroy、dbus\_free 的调用。 | 待确认 | — |
| [0x42029b70](0x42029b70.c) | `FUN_42029b70` | 功能未能确认；可见等待条件变量的操作。 | 待确认 | — |
| [0x42029b80](0x42029b80.c) | `FUN_42029b80` | 功能未能确认；可见对 gettimeofday、clock\_gettime 的调用。 | 待确认 | — |
| [0x42029b90](0x42029b90.c) | `FUN_42029b90` | 功能未能确认；可见通知条件变量的等待者的操作。 | 待确认 | — |
| [0x42029b98](0x42029b98.c) | `FUN_42029b98` | 将调用转交给 FUN\_42030594。 | 已注释 | — |
| [0x42029ba8](0x42029ba8.c) | `dbus_threads_init` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 待确认 | — |
| [0x42029c50](0x42029c50.c) | `dbus_threads_init_default` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x42029c58](0x42029c58.c) | `FUN_42029c58` | 功能未能确认；可见对 dbus\_threads\_init\_default 的调用。 | 待确认 | — |
| [0x42029c6c](0x42029c6c.c) | `FUN_42029c6c` | 功能未能确认；可见对 dbus\_threads\_init\_default 的调用。 | 待确认 | — |
| [0x42029c80](0x42029c80.c) | `FUN_42029c80` | 功能未能确认；可见对 dbus\_threads\_init\_default、dbus\_malloc 的调用。 | 待确认 | — |
| [0x42029c94](0x42029c94.c) | `FUN_42029c94` | 功能未能确认；函数体调用了 FUN\_42029c80。 | 待确认 | — |
| [0x42029ca0](0x42029ca0.c) | `FUN_42029ca0` | 功能未能确认；可见对 dbus\_threads\_init\_default 的调用。 | 待确认 | — |
| [0x42029ce0](0x42029ce0.c) | `FUN_42029ce0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x42029dfc](0x42029dfc.c) | `FUN_42029dfc` | 功能未能确认；可见对 dbus\_address\_entry\_get\_value、dbus\_error\_is\_set 的调用。 | 待确认 | — |
| [0x42029ed8](0x42029ed8.c) | `FUN_42029ed8` | 功能未能确认；可见对 dbus\_address\_entry\_get\_method、strcmp 的调用。 | 待确认 | — |
| [0x42029fac](0x42029fac.c) | `FUN_42029fac` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x42029fb4](0x42029fb4.c) | `FUN_42029fb4` | 功能未能确认；可见调用方 dbus\_connection\_unref。 | 待确认 | unresolved 跳转目标未完全恢复（0x42029fc0） .text Thumb，入口 ldr r2, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x42029fc4](0x42029fc4.c) | `FUN_42029fc4` | 功能未能确认；函数体调用了 FUN\_4201916c、FUN\_42029fac。 | 待确认 | — |
| [0x42029ff0](0x42029ff0.c) | `FUN_42029ff0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4202a014](0x4202a014.c) | `FUN_4202a014` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202a078](0x4202a078.c) | `FUN_4202a078` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x4202a090](0x4202a090.c) | `FUN_4202a090` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4202a1ec](0x4202a1ec.c) | `FUN_4202a1ec` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202a210](0x4202a210.c) | `FUN_4202a210` | 将调用转交给 FUN\_42017cf0。 | 已注释 | — |
| [0x4202a21c](0x4202a21c.c) | `FUN_4202a21c` | 功能未能确认；可见调用方 dbus\_connection\_get\_server\_id。 | 待确认 | — |
| [0x4202a238](0x4202a238.c) | `FUN_4202a238` | 功能未能确认；可见对 dbus\_watch\_get\_socket 的调用。 | 待确认 | — |
| [0x4202a2a8](0x4202a2a8.c) | `FUN_4202a2a8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x4202a2d0](0x4202a2d0.c) | `FUN_4202a2d0` | 功能未能确认；可见调用方 dbus\_connection\_get\_socket。 | 待确认 | — |
| [0x4202a308](0x4202a308.c) | `FUN_4202a308` | 功能未能确认；检查 param\_2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x4202a33c](0x4202a33c.c) | `FUN_4202a33c` | 功能未能确认；检查 bVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x4202a450](0x4202a450.c) | `FUN_4202a450` | 功能未能确认；函数体调用了 FUN\_4202a33c、FUN\_42024d38。 | 待确认 | — |
| [0x4202a4b4](0x4202a4b4.c) | `FUN_4202a4b4` | 功能未能确认；可见调用方 dbus\_connection\_set\_max\_message\_size。 | 待确认 | — |
| [0x4202a4bc](0x4202a4bc.c) | `FUN_4202a4bc` | 功能未能确认；可见调用方 dbus\_connection\_set\_max\_message\_unix\_fds。 | 待确认 | — |
| [0x4202a4c4](0x4202a4c4.c) | `FUN_4202a4c4` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xc) + 0x18) 的值。 | 已注释 | — |
| [0x4202a4cc](0x4202a4cc.c) | `FUN_4202a4cc` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xc) + 0x1c) 的值。 | 已注释 | — |
| [0x4202a4d4](0x4202a4d4.c) | `FUN_4202a4d4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x4202a4f4](0x4202a4f4.c) | `FUN_4202a4f4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x4202a514](0x4202a514.c) | `FUN_4202a514` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x4202a518](0x4202a518.c) | `FUN_4202a518` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x4202a51c](0x4202a51c.c) | `FUN_4202a51c` | 功能未能确认；可见调用方 dbus\_connection\_get\_unix\_user。 | 待确认 | — |
| [0x4202a554](0x4202a554.c) | `FUN_4202a554` | 功能未能确认；可见调用方 dbus\_connection\_get\_unix\_process\_id。 | 待确认 | — |
| [0x4202a58c](0x4202a58c.c) | `FUN_4202a58c` | 功能未能确认；可见调用方 dbus\_connection\_get\_adt\_audit\_session\_data。 | 待确认 | — |
| [0x4202a5d0](0x4202a5d0.c) | `FUN_4202a5d0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x4202a5e8](0x4202a5e8.c) | `FUN_4202a5e8` | 功能未能确认；可见调用方 dbus\_connection\_get\_windows\_user。 | 待确认 | — |
| [0x4202a620](0x4202a620.c) | `FUN_4202a620` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x4202a638](0x4202a638.c) | `FUN_4202a638` | 功能未能确认；可见对 dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x4202a640](0x4202a640.c) | `FUN_4202a640` | 功能未能确认；可见调用方 dbus\_connection\_set\_allow\_anonymous。 | 待确认 | — |
| [0x4202a66c](0x4202a66c.c) | `FUN_4202a66c` | 功能未能确认；函数体调用了 FUN\_42029fac、FUN\_42029ff0。 | 待确认 | — |
| [0x4202a684](0x4202a684.c) | `FUN_4202a684` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x4202a6c8](0x4202a6c8.c) | `FUN_4202a6c8` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x4202a6e0](0x4202a6e0.c) | `FUN_4202a6e0` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202a708](0x4202a708.c) | `FUN_4202a708` | 功能未能确认；函数体调用了 FUN\_42029fac、FUN\_4202a090。 | 待确认 | — |
| [0x4202a77c](0x4202a77c.c) | `FUN_4202a77c` | 功能未能确认；函数体调用了 FUN\_42029fac、FUN\_4202a090。 | 待确认 | — |
| [0x4202a7c8](0x4202a7c8.c) | `FUN_4202a7c8` | 功能未能确认；可见对 dbus\_error\_free 的调用。 | 待确认 | — |
| [0x4202a9cc](0x4202a9cc.c) | `FUN_4202a9cc` | 功能未能确认；可见对 dbus\_watch\_get\_enabled 的调用。 | 待确认 | — |
| [0x4202ab20](0x4202ab20.c) | `FUN_4202ab20` | 功能未能确认；可见对 dbus\_message\_lock 的调用。 | 待确认 | — |
| [0x4202acb8](0x4202acb8.c) | `FUN_4202acb8` | 功能未能确认；可见对 poll 的调用。 | 待确认 | — |
| [0x4202af70](0x4202af70.c) | `FUN_4202af70` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x4202b03c](0x4202b03c.c) | `FUN_4202b03c` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202b17c](0x4202b17c.c) | `FUN_4202b17c` | 功能未能确认；可见对 dbus\_address\_entry\_get\_method、strcmp 的调用。 | 待确认 | — |
| [0x4202b260](0x4202b260.c) | `FUN_4202b260` | 返回表达式 \*(byte \*)(param\_1 + 0x20) &amp; 1 的值。 | 已注释 | — |
| [0x4202b288](0x4202b288.c) | `FUN_4202b288` | 功能未能确认；可见对 dbus\_malloc0 的调用。 | 待确认 | — |
| [0x4202b2bc](0x4202b2bc.c) | `FUN_4202b2bc` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x4202b2c4](0x4202b2c4.c) | `FUN_4202b2c4` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x4202b2d0](0x4202b2d0.c) | `FUN_4202b2d0` | 功能未能确认；可见调用方 dbus\_watch\_handle。 | 待确认 | — |
| [0x4202b2f0](0x4202b2f0.c) | `FUN_4202b2f0` | 调用 dbus\_malloc0 并返回其结果。 | 已注释 | — |
| [0x4202b300](0x4202b300.c) | `FUN_4202b300` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x4202b394](0x4202b394.c) | `FUN_4202b394` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202b3d4](0x4202b3d4.c) | `FUN_4202b3d4` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x4202b3fe） .text Thumb，入口 push {r4}。核对间接跳转目标及返回寄存器 |
| [0x4202b408](0x4202b408.c) | `FUN_4202b408` | 功能未能确认；函数体调用了 FUN\_4202c6b8、FUN\_4202b3d4。 | 待确认 | — |
| [0x4202b430](0x4202b430.c) | `FUN_4202b430` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x4202b454](0x4202b454.c) | `dbus_watch_get_unix_fd` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b49c](0x4202b49c.c) | `dbus_watch_get_fd` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b4e4](0x4202b4e4.c) | `dbus_watch_get_socket` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b52c](0x4202b52c.c) | `dbus_watch_get_flags` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b574](0x4202b574.c) | `dbus_watch_get_data` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b5bc](0x4202b5bc.c) | `dbus_watch_set_data` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x4202b614](0x4202b614.c) | `FUN_4202b614` | 功能未能确认；可见对 dbus\_watch\_set\_data、dbus\_free 的调用。 | 待确认 | — |
| [0x4202b654](0x4202b654.c) | `FUN_4202b654` | 功能未能确认；通过 param\_1 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x4202b690](0x4202b690.c) | `FUN_4202b690` | 功能未能确认；通过 param\_1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x4202b6b0](0x4202b6b0.c) | `dbus_watch_get_enabled` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b700](0x4202b700.c) | `dbus_watch_handle` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202b894](0x4202b894.c) | `FUN_4202b894` | 功能未能确认。 | 待确认 | — |
| [0x4202b89c](0x4202b89c.c) | `FUN_4202b89c` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x4202b90c](0x4202b90c.c) | `FUN_4202b90c` | 功能未能确认；可见调用方 dbus\_connection\_get\_data。 | 待确认 | — |
| [0x4202b91c](0x4202b91c.c) | `FUN_4202b91c` | 功能未能确认；可见调用方 dbus\_message\_unref。 | 待确认 | — |
| [0x4202b950](0x4202b950.c) | `FUN_4202b950` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202b968](0x4202b968.c) | `FUN_4202b968` | 功能未能确认；通过 param\_1 + 0x38 处的函数指针间接调用。 | 待确认 | — |
| [0x4202b9a8](0x4202b9a8.c) | `FUN_4202b9a8` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x4202ba24](0x4202ba24.c) | `FUN_4202ba24` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202ba7c](0x4202ba7c.c) | `FUN_4202ba7c` | 功能未能确认。 | 待确认 | — |
| [0x4202ba90](0x4202ba90.c) | `FUN_4202ba90` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202bae0](0x4202bae0.c) | `FUN_4202bae0` | 功能未能确认；函数体调用了 FUN\_4202b968。 | 待确认 | — |
| [0x4202baf4](0x4202baf4.c) | `FUN_4202baf4` | 功能未能确认；函数体调用了 FUN\_4202ba7c、FUN\_4202ba90。 | 待确认 | — |
| [0x4202bb18](0x4202bb18.c) | `FUN_4202bb18` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 8) 的值。 | 已注释 | — |
| [0x4202bb20](0x4202bb20.c) | `FUN_4202bb20` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x4202bb54](0x4202bb54.c) | `FUN_4202bb54` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bb8c](0x4202bb8c.c) | `FUN_4202bb8c` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bba4](0x4202bba4.c) | `FUN_4202bba4` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bbbc](0x4202bbbc.c) | `FUN_4202bbbc` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bbd4](0x4202bbd4.c) | `FUN_4202bbd4` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bbf8](0x4202bbf8.c) | `FUN_4202bbf8` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bc1c](0x4202bc1c.c) | `FUN_4202bc1c` | 功能未能确认；通过 param\_1 + 0x34 处的函数指针间接调用。 | 待确认 | — |
| [0x4202bc40](0x4202bc40.c) | `FUN_4202bc40` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x4202bc7c](0x4202bc7c.c) | `FUN_4202bc7c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x4202bcb8](0x4202bcb8.c) | `FUN_4202bcb8` | 将调用转交给 FUN\_4202d244。 | 已注释 | — |
| [0x4202bcc0](0x4202bcc0.c) | `FUN_4202bcc0` | 将调用转交给 FUN\_4202d2c8。 | 已注释 | — |
| [0x4202bcc8](0x4202bcc8.c) | `FUN_4202bcc8` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free 的调用。 | 待确认 | — |
| [0x4202bea8](0x4202bea8.c) | `FUN_4202bea8` | 功能未能确认；函数体调用了 FUN\_4202bcc8。 | 待确认 | — |
| [0x4202bf20](0x4202bf20.c) | `FUN_4202bf20` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x4202bf58](0x4202bf58.c) | `FUN_4202bf58` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202bf78](0x4202bf78.c) | `FUN_4202bf78` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x4202bf7c](0x4202bf7c.c) | `FUN_4202bf7c` | 功能未能确认；可见将 0 写入 DAT\_420494a0 的操作。 | 待确认 | — |
| [0x4202bff8](0x4202bff8.c) | `FUN_4202bff8` | 功能未能确认；可见对 vfprintf、fflush 的调用。 | 待确认 | — |
| [0x4202c04c](0x4202c04c.c) | `FUN_4202c04c` | 功能未能确认；可见对 getpid、vfprintf 的调用。 | 待确认 | — |
| [0x4202c0b8](0x4202c0b8.c) | `FUN_4202c0b8` | 功能未能确认；可见对 strlen、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202c0dc](0x4202c0dc.c) | `FUN_4202c0dc` | 功能未能确认；可见对 dbus\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x4202c0f8](0x4202c0f8.c) | `FUN_4202c0f8` | 功能未能确认；可见对 dbus\_malloc0、dbus\_free\_string\_array 的调用。 | 待确认 | — |
| [0x4202c15c](0x4202c15c.c) | `FUN_4202c15c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x4202c17c](0x4202c17c.c) | `FUN_4202c17c` | 功能未能确认；可见调用方 dbus\_internal\_do\_not\_use\_create\_uuid。 | 待确认 | — |
| [0x4202c19c](0x4202c19c.c) | `FUN_4202c19c` | 功能未能确认；函数体调用了 FUN\_4202d4e4、FUN\_4202ddf0。 | 待确认 | — |
| [0x4202c1c0](0x4202c1c0.c) | `FUN_4202c1c0` | 功能未能确认；可见对 dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x4202c26c](0x4202c26c.c) | `FUN_4202c26c` | 功能未能确认；可见对 dbus\_set\_error\_const、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202c400](0x4202c400.c) | `FUN_4202c400` | 功能未能确认；可见对 dbus\_error\_free 的调用。 | 待确认 | — |
| [0x4202c48c](0x4202c48c.c) | `FUN_4202c48c` | 功能未能确认；可见将 0 写入 DAT\_420494b8 的操作。 | 待确认 | — |
| [0x4202c4c8](0x4202c4c8.c) | `FUN_4202c4c8` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x4202c520](0x4202c520.c) | `thunk_FUN_4202c4c8` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x4202c524](0x4202c524.c) | `thunk_FUN_4202c48c` | 功能未能确认；可见将 0 写入 DAT\_420494b8 的操作。 | 待确认 | — |
| [0x4202c528](0x4202c528.c) | `FUN_4202c528` | 功能未能确认；可见调用方 dbus\_connection\_open。 | 待确认 | — |
| [0x4202c560](0x4202c560.c) | `FUN_4202c560` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202c574](0x4202c574.c) | `FUN_4202c574` | 功能未能确认；可见调用方 dbus\_connection\_dispatch。 | 待确认 | — |
| [0x4202c598](0x4202c598.c) | `FUN_4202c598` | 功能未能确认；函数体调用了 FUN\_4202c574。 | 待确认 | — |
| [0x4202c630](0x4202c630.c) | `FUN_4202c630` | 功能未能确认。 | 待确认 | — |
| [0x4202c658](0x4202c658.c) | `FUN_4202c658` | 功能未能确认；可见调用方 dbus\_connection\_remove\_filter。 | 待确认 | — |
| [0x4202c668](0x4202c668.c) | `FUN_4202c668` | 功能未能确认；函数体调用了 FUN\_4202c658。 | 待确认 | — |
| [0x4202c68c](0x4202c68c.c) | `FUN_4202c68c` | 功能未能确认；可见调用方 dbus\_parse\_address。 | 待确认 | — |
| [0x4202c6b8](0x4202c6b8.c) | `FUN_4202c6b8` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4202c6bc](0x4202c6bc.c) | `FUN_4202c6bc` | 功能未能确认；可见调用方 dbus\_connection\_remove\_filter。 | 待确认 | — |
| [0x4202c6c4](0x4202c6c4.c) | `FUN_4202c6c4` | 功能未能确认；函数体调用了 FUN\_4202c6bc。 | 待确认 | — |
| [0x4202c6e8](0x4202c6e8.c) | `FUN_4202c6e8` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202c70c](0x4202c70c.c) | `FUN_4202c70c` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x4202c714](0x4202c714.c) | `FUN_4202c714` | 功能未能确认；函数体调用了 FUN\_4202c6b8、FUN\_4202c630。 | 待确认 | — |
| [0x4202c72c](0x4202c72c.c) | `FUN_4202c72c` | 功能未能确认；可见调用方 dbus\_connection\_steal\_borrowed\_message。 | 待确认 | — |
| [0x4202c74c](0x4202c74c.c) | `FUN_4202c74c` | 功能未能确认；函数体调用了 FUN\_4202c6bc、FUN\_4202c658。 | 待确认 | — |
| [0x4202c76c](0x4202c76c.c) | `FUN_4202c76c` | 功能未能确认；可见调用方 dbus\_connection\_dispatch。 | 待确认 | — |
| [0x4202c7a4](0x4202c7a4.c) | `FUN_4202c7a4` | 功能未能确认；可见调用方 dbus\_parse\_address。 | 待确认 | — |
| [0x4202c7b8](0x4202c7b8.c) | `FUN_4202c7b8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x4202c7ec） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x4202c804](0x4202c804.c) | `FUN_4202c804` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x4202c8cc](0x4202c8cc.c) | `FUN_4202c8cc` | 功能未能确认；检查条件 param\_4 != 0x6c。 | 待确认 | — |
| [0x4202c8e4](0x4202c8e4.c) | `FUN_4202c8e4` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x4202caa0](0x4202caa0.c) | `FUN_4202caa0` | 功能未能确认；检查条件 param\_3 != 0x6c。 | 待确认 | — |
| [0x4202cacc](0x4202cacc.c) | `FUN_4202cacc` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x4202cbe4](0x4202cbe4.c) | `FUN_4202cbe4` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x4202cc34](0x4202cc34.c) | `FUN_4202cc34` | 功能未能确认；检查条件 param\_5 != 0x6c。 | 待确认 | — |
| [0x4202ccbc](0x4202ccbc.c) | `FUN_4202ccbc` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x4202cd6c](0x4202cd6c.c) | `FUN_4202cd6c` | 功能未能确认；可见调用方 dbus\_message\_iter\_append\_fixed\_array。 | 待确认 | — |
| [0x4202cd84](0x4202cd84.c) | `FUN_4202cd84` | 功能未能确认；函数体调用了 FUN\_4202caa0、FUN\_4202cd6c。 | 待确认 | — |
| [0x4202cdb8](0x4202cdb8.c) | `FUN_4202cdb8` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x4202cf24](0x4202cf24.c) | `FUN_4202cf24` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x4202d01c](0x4202d01c.c) | `FUN_4202d01c` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x4202d0b4](0x4202d0b4.c) | `FUN_4202d0b4` | 功能未能确认。 | 待确认 | — |
| [0x4202d0dc](0x4202d0dc.c) | `FUN_4202d0dc` | 功能未能确认。 | 待确认 | — |
| [0x4202d104](0x4202d104.c) | `dbus_malloc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x4202d10c](0x4202d10c.c) | `dbus_malloc0` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x4202d118](0x4202d118.c) | `dbus_free` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x4202d120](0x4202d120.c) | `dbus_realloc` | 功能未能确认；可见对 dbus\_free、realloc 的调用。 | 待确认 | — |
| [0x4202d134](0x4202d134.c) | `dbus_free_string_array` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202d158](0x4202d158.c) | `FUN_4202d158` | 功能未能确认；可见对 dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202d180](0x4202d180.c) | `FUN_4202d180` | 功能未能确认；可见调用方 dbus\_bus\_get。 | 待确认 | — |
| [0x4202d1a4](0x4202d1a4.c) | `dbus_shutdown` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202d1ec](0x4202d1ec.c) | `FUN_4202d1ec` | 功能未能确认；可见对 dbus\_malloc0 的调用。 | 待确认 | — |
| [0x4202d224](0x4202d224.c) | `FUN_4202d224` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202d244](0x4202d244.c) | `FUN_4202d244` | 功能未能确认；可见对 dbus\_malloc0、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202d2c8](0x4202d2c8.c) | `FUN_4202d2c8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x4202d308](0x4202d308.c) | `FUN_4202d308` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d33c](0x4202d33c.c) | `FUN_4202d33c` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x4202d3ac](0x4202d3ac.c) | `FUN_4202d3ac` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x4202d3d4](0x4202d3d4.c) | `FUN_4202d3d4` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d418](0x4202d418.c) | `FUN_4202d418` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x4202d47c](0x4202d47c.c) | `FUN_4202d47c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d4ac](0x4202d4ac.c) | `FUN_4202d4ac` | 功能未能确认；可见对 dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202d4dc](0x4202d4dc.c) | `FUN_4202d4dc` | 将调用转交给 FUN\_4202d4ac。 | 已注释 | — |
| [0x4202d4e4](0x4202d4e4.c) | `FUN_4202d4e4` | 功能未能确认；可见调用方 dbus\_message\_demarshal\_bytes\_needed。 | 待确认 | — |
| [0x4202d504](0x4202d504.c) | `FUN_4202d504` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x4202d520](0x4202d520.c) | `FUN_4202d520` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x4202d544](0x4202d544.c) | `FUN_4202d544` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x4202d588](0x4202d588.c) | `FUN_4202d588` | 返回表达式 \*param\_1 + param\_2 的值。 | 已注释 | — |
| [0x4202d590](0x4202d590.c) | `FUN_4202d590` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x4202d5bc](0x4202d5bc.c) | `FUN_4202d5bc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d5d8](0x4202d5d8.c) | `FUN_4202d5d8` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d63c](0x4202d63c.c) | `FUN_4202d63c` | 功能未能确认；可见对 dbus\_malloc、memcpy 的调用。 | 待确认 | — |
| [0x4202d65c](0x4202d65c.c) | `FUN_4202d65c` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x4202d678](0x4202d678.c) | `FUN_4202d678` | 功能未能确认；函数体调用了 FUN\_4202d33c。 | 待确认 | — |
| [0x4202d690](0x4202d690.c) | `FUN_4202d690` | 将调用转交给 FUN\_4202d33c。 | 已注释 | — |
| [0x4202d698](0x4202d698.c) | `thunk_FUN_4202d33c` | 功能未能确认；可见对 dbus\_realloc 的调用。 | 待确认 | — |
| [0x4202d69c](0x4202d69c.c) | `FUN_4202d69c` | 功能未能确认；函数体调用了 FUN\_4202d418。 | 待确认 | — |
| [0x4202d6b4](0x4202d6b4.c) | `FUN_4202d6b4` | 功能未能确认；函数体调用了 FUN\_4202d678、FUN\_4202d690。 | 待确认 | — |
| [0x4202d6d0](0x4202d6d0.c) | `FUN_4202d6d0` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4202d714](0x4202d714.c) | `FUN_4202d714` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d738](0x4202d738.c) | `FUN_4202d738` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d760](0x4202d760.c) | `FUN_4202d760` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d78c](0x4202d78c.c) | `FUN_4202d78c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d79c](0x4202d79c.c) | `FUN_4202d79c` | 功能未能确认；可见对 vsprintf 的调用。 | 待确认 | — |
| [0x4202d7dc](0x4202d7dc.c) | `FUN_4202d7dc` | 将调用转交给 FUN\_4202d79c。 | 已注释 | — |
| [0x4202d7f8](0x4202d7f8.c) | `FUN_4202d7f8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x4202d824](0x4202d824.c) | `FUN_4202d824` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202d844](0x4202d844.c) | `FUN_4202d844` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x4202d858](0x4202d858.c) | `FUN_4202d858` | 将调用转交给 FUN\_4202d47c。 | 已注释 | — |
| [0x4202d870](0x4202d870.c) | `FUN_4202d870` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x4202d8f0](0x4202d8f0.c) | `FUN_4202d8f0` | 将调用转交给 FUN\_4202d870。 | 已注释 | — |
| [0x4202d908](0x4202d908.c) | `thunk_FUN_4202d47c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d90c](0x4202d90c.c) | `FUN_4202d90c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4202d980](0x4202d980.c) | `FUN_4202d980` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202d9e8](0x4202d9e8.c) | `FUN_4202d9e8` | 功能未能确认；可见调用方 dbus\_parse\_address。 | 待确认 | — |
| [0x4202da84](0x4202da84.c) | `FUN_4202da84` | 将调用转交给 FUN\_4202d9e8。 | 已注释 | — |
| [0x4202daec](0x4202daec.c) | `FUN_4202daec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202db30](0x4202db30.c) | `FUN_4202db30` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202db5c](0x4202db5c.c) | `FUN_4202db5c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202db94](0x4202db94.c) | `FUN_4202db94` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x4202dbd0](0x4202dbd0.c) | `FUN_4202dbd0` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x4202dc24](0x4202dc24.c) | `FUN_4202dc24` | 功能未能确认；函数体调用了 FUN\_4202db5c、FUN\_4202d844。 | 待确认 | — |
| [0x4202dc58](0x4202dc58.c) | `FUN_4202dc58` | 功能未能确认；可见调用方 dbus\_error\_has\_name。 | 待确认 | — |
| [0x4202dc90](0x4202dc90.c) | `FUN_4202dc90` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202dcdc](0x4202dcdc.c) | `FUN_4202dcdc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202dd18](0x4202dd18.c) | `FUN_4202dd18` | 功能未能确认；可见调用方 dbus\_address\_entry\_get\_value。 | 待确认 | — |
| [0x4202dd54](0x4202dd54.c) | `FUN_4202dd54` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202dd90](0x4202dd90.c) | `FUN_4202dd90` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x4202ddf0](0x4202ddf0.c) | `FUN_4202ddf0` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202d8f0。 | 待确认 | — |
| [0x4202de4c](0x4202de4c.c) | `FUN_4202de4c` | 功能未能确认；根据 \*puVar6 分派处理分支。 | 待确认 | — |
| [0x4202df80](0x4202df80.c) | `FUN_4202df80` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202dff4](0x4202dff4.c) | `FUN_4202dff4` | 功能未能确认；可见返回表达式 pbVar1 == pbVar8。 | 待确认 | — |
| [0x4202e0f8](0x4202e0f8.c) | `FUN_4202e0f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x4202e11c](0x4202e11c.c) | `FUN_4202e11c` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x4202e134](0x4202e134.c) | `FUN_4202e134` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e298](0x4202e298.c) | `FUN_4202e298` | 功能未能确认；可见对 dbus\_set\_error、open 的调用。 | 待确认 | — |
| [0x4202e4dc](0x4202e4dc.c) | `FUN_4202e4dc` | 功能未能确认；可见对 chmod、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e524](0x4202e524.c) | `FUN_4202e524` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e5a4](0x4202e5a4.c) | `FUN_4202e5a4` | 功能未能确认；可见对 unlink、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e5e8](0x4202e5e8.c) | `FUN_4202e5e8` | 功能未能确认；可见对 \_\_errno\_location、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202e660](0x4202e660.c) | `FUN_4202e660` | 功能未能确认；可见对 send、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e68c](0x4202e68c.c) | `FUN_4202e68c` | 功能未能确认；可见对 software\_udf、memcpy 的调用。 | 待确认 | — |
| [0x4202e75c](0x4202e75c.c) | `FUN_4202e75c` | 将调用转交给 FUN\_4202e68c，不传入参数。 | 已注释 | — |
| [0x4202e778](0x4202e778.c) | `FUN_4202e778` | 功能未能确认；可见对 sendmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e7e8](0x4202e7e8.c) | `FUN_4202e7e8` | 返回表达式 param\_1 &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x4202e7ec](0x4202e7ec.c) | `FUN_4202e7ec` | 功能未能确认；可见对 \_\_errno\_location、read 的调用。 | 待确认 | — |
| [0x4202e85c](0x4202e85c.c) | `thunk_FUN_4202e7ec` | 功能未能确认；可见对 \_\_errno\_location、read 的调用。 | 待确认 | — |
| [0x4202e860](0x4202e860.c) | `FUN_4202e860` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e888](0x4202e888.c) | `FUN_4202e888` | 功能未能确认；可见对 writev、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202e8d4](0x4202e8d4.c) | `<EXTERNAL>::getpid` | 将调用转发给外部函数 getpid。 | 已注释 | — |
| [0x4202e8d8](0x4202e8d8.c) | `<EXTERNAL>::getuid` | 将调用转发给外部函数 getuid。 | 已注释 | — |
| [0x4202e8dc](0x4202e8dc.c) | `<EXTERNAL>::geteuid` | 将调用转发给外部函数 geteuid。 | 已注释 | — |
| [0x4202e8e0](0x4202e8e0.c) | `FUN_4202e8e0` | 功能未能确认；可见对 getpid、geteuid 的调用。 | 待确认 | — |
| [0x4202e908](0x4202e908.c) | `FUN_4202e908` | 功能未能确认；可见对 geteuid、snprintf 的调用。 | 待确认 | — |
| [0x4202e91c](0x4202e91c.c) | `<EXTERNAL>::getpid` | 将调用转发给外部函数 getpid。 | 已注释 | — |
| [0x4202e928](0x4202e928.c) | `FUN_4202e928` | 功能未能确认；函数体调用了 FUN\_42031a94。 | 待确认 | — |
| [0x4202e95c](0x4202e95c.c) | `FUN_4202e95c` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x4202e978](0x4202e978.c) | `FUN_4202e978` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x4202e994](0x4202e994.c) | `FUN_4202e994` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x4202e99c](0x4202e99c.c) | `<EXTERNAL>::poll` | 将调用转发给外部函数 poll。 | 已注释 | — |
| [0x4202e9a0](0x4202e9a0.c) | `FUN_4202e9a0` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x4202e9d4](0x4202e9d4.c) | `FUN_4202e9d4` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x4202e9f4](0x4202e9f4.c) | `FUN_4202e9f4` | 功能未能确认；检查条件 param\_2\[1\] == 0。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4202ea64](0x4202ea64.c) | `FUN_4202ea64` | 功能未能确认；可见对 nanosleep、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202eac0](0x4202eac0.c) | `FUN_4202eac0` | 功能未能确认；可见对 \_exit 的调用。 | 待确认 | — |
| [0x4202eac8](0x4202eac8.c) | `FUN_4202eac8` | 功能未能确认；可见对 strerror 的调用。 | 待确认 | — |
| [0x4202eadc](0x4202eadc.c) | `FUN_4202eadc` | 功能未能确认；可见对 recvmsg、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202ec28](0x4202ec28.c) | `FUN_4202ec28` | 功能未能确认；可见对 send、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202eca4](0x4202eca4.c) | `FUN_4202eca4` | 功能未能确认；可见对 \_\_xstat、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202efa0](0x4202efa0.c) | `FUN_4202efa0` | 功能未能确认；可见对 sysconf、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202efac](0x4202efac.c) | `FUN_4202efac` | 功能未能确认；可见对 sysconf、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202efb4](0x4202efb4.c) | `FUN_4202efb4` | 功能未能确认；可见对 mkdir、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f000](0x4202f000.c) | `FUN_4202f000` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4202f008](0x4202f008.c) | `FUN_4202f008` | 功能未能确认；可见对 fcntl 的调用。 | 待确认 | — |
| [0x4202f02c](0x4202f02c.c) | `FUN_4202f02c` | 功能未能确认；可见对 \_\_errno\_location、recvmsg 的调用。 | 待确认 | — |
| [0x4202f1cc](0x4202f1cc.c) | `FUN_4202f1cc` | 功能未能确认；可见对 accept4、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f230](0x4202f230.c) | `FUN_4202f230` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f2a0](0x4202f2a0.c) | `FUN_4202f2a0` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f2dc](0x4202f2dc.c) | `thunk_FUN_4202f2a0` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f2e0](0x4202f2e0.c) | `FUN_4202f2e0` | 功能未能确认；可见对 open 的调用。 | 待确认 | — |
| [0x4202f32c](0x4202f32c.c) | `FUN_4202f32c` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f388](0x4202f388.c) | `FUN_4202f388` | 功能未能确认；可见对 fcntl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202f410](0x4202f410.c) | `FUN_4202f410` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 待确认 | — |
| [0x4202f4ec](0x4202f4ec.c) | `FUN_4202f4ec` | 功能未能确认；可见对 strlen、\_\_xstat 的调用。 | 待确认 | — |
| [0x4202f62c](0x4202f62c.c) | `FUN_4202f62c` | 功能未能确认；可见对 dbus\_set\_error、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202f754](0x4202f754.c) | `FUN_4202f754` | 功能未能确认；可见对 strcmp、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202f8fc](0x4202f8fc.c) | `FUN_4202f8fc` | 将调用转交给 FUN\_4202f754，不传入参数。 | 已注释 | — |
| [0x4202f910](0x4202f910.c) | `FUN_4202f910` | 功能未能确认；可见对 strcmp、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x4202fd50](0x4202fd50.c) | `FUN_4202fd50` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x4202fd78](0x4202fd78.c) | `FUN_4202fd78` | 功能未能确认；可见对 socketpair、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4202fe48](0x4202fe48.c) | `FUN_4202fe48` | 功能未能确认；可见对 vsnprintf、dbus\_malloc 的调用。 | 待确认 | — |
| [0x4202fee0](0x4202fee0.c) | `FUN_4202fee0` | 功能未能确认；可见对 getenv 的调用。 | 待确认 | — |
| [0x4202ff4c](0x4202ff4c.c) | `FUN_4202ff4c` | 功能未能确认；可见对 dbus\_set\_error\_const 的调用。 | 待确认 | — |
| [0x4202ff68](0x4202ff68.c) | `FUN_4202ff68` | 功能未能确认；可见对 dbus\_error\_free 的调用。 | 待确认 | — |
| [0x42030020](0x42030020.c) | `FUN_42030020` | 功能未能确认；可见调用方 dbus\_bus\_get。 | 待确认 | — |
| [0x42030030](0x42030030.c) | `FUN_42030030` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4201d3c0。 | 待确认 | — |
| [0x42030098](0x42030098.c) | `FUN_42030098` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4203009c](0x4203009c.c) | `FUN_4203009c` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x420300b0](0x420300b0.c) | `FUN_420300b0` | 功能未能确认；可见对 rmdir、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x420300f0](0x420300f0.c) | `FUN_420300f0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x42030128](0x42030128.c) | `FUN_42030128` | 功能未能确认；可见对 opendir、readdir\_r 的调用。 | 待确认 | — |
| [0x420301e8](0x420301e8.c) | `FUN_420301e8` | 功能未能确认；可见对 socketpair、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42030330](0x42030330.c) | `FUN_42030330` | 功能未能确认；可见对 getresuid、getresgid 的调用。 | 待确认 | — |
| [0x420303b8](0x420303b8.c) | `FUN_420303b8` | 功能未能确认；可见对 getsockname、inet\_ntop 的调用。 | 待确认 | — |
| [0x420304f4](0x420304f4.c) | `FUN_420304f4` | 功能未能确认；可见对 dbus\_malloc、pthread\_mutex\_init 的调用。 | 待确认 | — |
| [0x4203051c](0x4203051c.c) | `FUN_4203051c` | 功能未能确认；可见对 dbus\_malloc、pthread\_mutexattr\_init 的调用。 | 待确认 | — |
| [0x42030574](0x42030574.c) | `FUN_42030574` | 功能未能确认；可见对 pthread\_mutex\_destroy、dbus\_free 的调用。 | 待确认 | — |
| [0x4203058c](0x4203058c.c) | `<EXTERNAL>::pthread_mutex_lock` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 已注释 | — |
| [0x42030594](0x42030594.c) | `FUN_42030594` | 功能未能确认；可见调用方 dbus\_threads\_init。 | 待确认 | — |
| [0x420306b0](0x420306b0.c) | `FUN_420306b0` | 功能未能确认；可见对 clock\_getres 的调用。 | 待确认 | — |
| [0x420306d8](0x420306d8.c) | `FUN_420306d8` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x420306e8](0x420306e8.c) | `FUN_420306e8` | 功能未能确认；可见调用方 dbus\_threads\_init。 | 待确认 | — |
| [0x420306f8](0x420306f8.c) | `FUN_420306f8` | 功能未能确认；可见对 dbus\_set\_error 的调用。 | 待确认 | — |
| [0x420307ac](0x420307ac.c) | `FUN_420307ac` | 功能未能确认；可见对 dbus\_address\_entry\_get\_method、strcmp 的调用。 | 待确认 | — |
| [0x42030a88](0x42030a88.c) | `FUN_42030a88` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42030aa4](0x42030aa4.c) | `FUN_42030aa4` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42030adc](0x42030adc.c) | `FUN_42030adc` | 功能未能确认；函数体调用了 FUN\_42031b00。 | 待确认 | — |
| [0x42030b00](0x42030b00.c) | `FUN_42030b00` | 功能未能确认；可见对 dbus\_malloc0、dbus\_set\_error 的调用。 | 待确认 | — |
| [0x42030bdc](0x42030bdc.c) | `FUN_42030bdc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42030bec](0x42030bec.c) | `FUN_42030bec` | 将调用转交给 FUN\_42029b98。 | 已注释 | — |
| [0x42030bf4](0x42030bf4.c) | `FUN_42030bf4` | 功能未能确认；函数体调用了 FUN\_4202baf4。 | 待确认 | — |
| [0x42030c14](0x42030c14.c) | `FUN_42030c14` | 功能未能确认；函数体调用了 FUN\_42030bdc、FUN\_42030bf4。 | 待确认 | — |
| [0x42030c38](0x42030c38.c) | `FUN_42030c38` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x42030c70](0x42030c70.c) | `FUN_42030c70` | 功能未能确认；可见将 0 写入 DAT\_420494e8 的操作。 | 待确认 | — |
| [0x42030ca4](0x42030ca4.c) | `FUN_42030ca4` | 功能未能确认；可见对 dbus\_malloc0 的调用。 | 待确认 | — |
| [0x42030d18](0x42030d18.c) | `FUN_42030d18` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42030d2c](0x42030d2c.c) | `FUN_42030d2c` | 功能未能确认；可见对 getuid、dbus\_error\_has\_name 的调用。 | 待确认 | — |
| [0x42030e24](0x42030e24.c) | `FUN_42030e24` | 功能未能确认；函数体调用了 FUN\_42030d2c。 | 待确认 | — |
| [0x42030eb4](0x42030eb4.c) | `FUN_42030eb4` | 功能未能确认；函数体调用了 FUN\_42030bdc、FUN\_42030e24。 | 待确认 | — |
| [0x42030efc](0x42030efc.c) | `FUN_42030efc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x42030f18](0x42030f18.c) | `FUN_42030f18` | 功能未能确认；函数体调用了 FUN\_42030bdc、FUN\_42030e24。 | 待确认 | — |
| [0x42030f5c](0x42030f5c.c) | `FUN_42030f5c` | 功能未能确认；函数体调用了 FUN\_42030bdc、FUN\_42030e24。 | 待确认 | — |
| [0x42030fa0](0x42030fa0.c) | `FUN_42030fa0` | 功能未能确认；可见对 \_\_fxstat、getsockopt 的调用。 | 待确认 | — |
| [0x42031058](0x42031058.c) | `FUN_42031058` | 功能未能确认；可见对 getenv、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031160](0x42031160.c) | `FUN_42031160` | 功能未能确认；可见对 \_\_fxstat、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x420312a4](0x420312a4.c) | `FUN_420312a4` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031308](0x42031308.c) | `FUN_42031308` | 功能未能确认；可见对 getsockname、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4203148c](0x4203148c.c) | `FUN_4203148c` | 功能未能确认；可见对 getenv、socket 的调用。 | 待确认 | — |
| [0x420315f4](0x420315f4.c) | `FUN_420315f4` | 功能未能确认；可见对 \_\_lxstat 的调用。 | 待确认 | — |
| [0x42031628](0x42031628.c) | `dbus_setenv` | 功能未能确认；可见对 unsetenv、setenv 的调用。 | 待确认 | — |
| [0x42031644](0x42031644.c) | `FUN_42031644` | 功能未能确认；可见对 getenv 的调用。 | 待确认 | — |
| [0x4203165c](0x4203165c.c) | `FUN_4203165c` | 功能未能确认；可见对 getpid、abort 的调用。 | 待确认 | — |
| [0x420316bc](0x420316bc.c) | `FUN_420316bc` | 功能未能确认；可见对 dbus\_free 的调用。 | 待确认 | — |
| [0x420317f0](0x420317f0.c) | `FUN_420317f0` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x42031898](0x42031898.c) | `FUN_42031898` | 功能未能确认；可见对 srand、rand 的调用。 | 待确认 | — |
| [0x42031900](0x42031900.c) | `FUN_42031900` | 功能未能确认；函数体调用了 FUN\_4202d4dc、FUN\_4202f2e0。 | 待确认 | — |
| [0x42031944](0x42031944.c) | `FUN_42031944` | 功能未能确认；函数体调用了 FUN\_4202f2e0。 | 待确认 | — |
| [0x42031990](0x42031990.c) | `FUN_42031990` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x42031a78](0x42031a78.c) | `FUN_42031a78` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031a88](0x42031a88.c) | `FUN_42031a88` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031a94](0x42031a94.c) | `FUN_42031a94` | 功能未能确认；可见对 strtol、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031b00](0x42031b00.c) | `FUN_42031b00` | 功能未能确认；可见对 strtoul、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031b6c](0x42031b6c.c) | `FUN_42031b6c` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031b7c](0x42031b7c.c) | `FUN_42031b7c` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031b90](0x42031b90.c) | `FUN_42031b90` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031ba4](0x42031ba4.c) | `FUN_42031ba4` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031bb8](0x42031bb8.c) | `FUN_42031bb8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031bcc](0x42031bcc.c) | `FUN_42031bcc` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x42031be0](0x42031be0.c) | `FUN_42031be0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42031c10） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x42031e58](0x42031e58.c) | `FUN_42031e58` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42031e98） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x42032114](0x42032114.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
