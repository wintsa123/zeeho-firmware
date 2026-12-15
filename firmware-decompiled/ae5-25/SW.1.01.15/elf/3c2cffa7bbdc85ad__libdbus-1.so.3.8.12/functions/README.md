<!-- index_readmes.py -->

# libdbus-1.so.3.8.12 · ARM:LE:32:v8 · 3c2cffa7bbdc 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,098 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 20 · 已判定 2 · 待运行验证 18

建议从 0x42015d98 → 0x420160c4 → 0x420160e8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x42015e60](0x42015e60.c) | `FUN_42015e60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d520、FUN\_4202c6b8、dbus\_free、FUN\_4202c68c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42015ec4](0x42015ec4.c) | `FUN_42015ec4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d824、dbus\_error\_is\_set、dbus\_set\_error\_const、dbus\_set\_error、FUN\_4202d504，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_42015ee8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42016000](0x42016000.c) | `FUN_42016000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.BadAddress"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42016038](0x42016038.c) | `FUN_42016038` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d824、FUN\_4202dd90、thunk\_FUN\_4202d33c，操作全局量 LAB\_4201608a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420160c4](0x420160c4.c) | `dbus_address_entries_free` | 实现 dbus\_address\_entries\_free：清理、释放相关资源或注销对象；调用 FUN\_42015e60、dbus\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420160e4](0x420160e4.c) | `dbus_address_entry_get_method` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x420160e8](0x420160e8.c) | `dbus_address_entry_get_value` | 实现 dbus\_address\_entry\_get\_value：查询、读取或获取所需数据；调用 FUN\_4202c6b8、FUN\_4202dd18，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201612c](0x4201612c.c) | `dbus_parse_address` | 实现 dbus\_parse\_address：解析输入并执行相应处理流程；调用 FUN\_4202d504、dbus\_set\_error、dbus\_malloc0、FUN\_4202d4dc、dbus\_free，使用字符串 "org.freedesktop.DBus.Error.BadAddress"，并访问全局量 LAB\_4201637e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420164d4](0x420164d4.c) | `dbus_address_escape_value` | 实现 dbus\_address\_escape\_value：处理相关业务逻辑；调用 FUN\_4202d504、FUN\_4202d4dc、FUN\_42016038、FUN\_4202d5d8、FUN\_4202d520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42016510](0x42016510.c) | `dbus_address_unescape_value` | 实现 dbus\_address\_unescape\_value：处理相关业务逻辑；调用 FUN\_4202d504、FUN\_4202d4dc、FUN\_42015ec4、FUN\_4202d5d8、dbus\_error\_is\_set，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42016598](0x42016598.c) | `FUN_42016598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c15c、FUN\_4202dd18，使用字符串 "EXTERNAL"，并访问全局量 DAT\_42048c90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420165e4](0x420165e4.c) | `FUN_420165e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d6d0、FUN\_4202ddf0、FUN\_4202d520，使用字符串 "libdbus 1.8.18"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42016630](0x42016630.c) | `FUN_42016630` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d6d0、FUN\_4202d858、thunk\_FUN\_4202d33c，使用字符串 "\\r "，并访问全局量 DAT\_42032334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201669c](0x4201669c.c) | `FUN_4201669c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202d33c、FUN\_4201d4f8，使用字符串 "client"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420166e0](0x420166e0.c) | `FUN_420166e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d6d0、FUN\_4202d858、FUN\_4201669c、FUN\_4202d520，使用字符串 "REJECTED"，并访问全局量 DAT\_42048c90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420167a8](0x420167a8.c) | `FUN_420167a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d6d0、FUN\_4202d858、FUN\_4202d520、FUN\_4201669c，使用字符串 "AUTH"，并访问全局量 DAT\_42048d48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42016840](0x42016840.c) | `FUN_42016840` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202e908、FUN\_4202ddf0、FUN\_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42016880](0x42016880.c) | `FUN_42016880` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202e908、FUN\_4202ddf0、FUN\_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420168c4](0x420168c4.c) | `FUN_420168c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202de4c、FUN\_4202d520、FUN\_4202d7dc，使用字符串 "Invalid hex encoding"，并访问全局量 DAT\_42032364，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201693c](0x4201693c.c) | `FUN_4201693c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202d4dc、FUN\_4202d6d0、FUN\_4201d2c8、FUN\_4201d2f0，使用字符串 "org\_freedesktop\_general"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420169f8](0x420169f8.c) | `FUN_420169f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202c68c、FUN\_4202db30、FUN\_4202daec、thunk\_FUN\_4202d47c，操作全局量 LAB\_42016ad4、DAT\_42048c90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42016b20](0x42016b20.c) | `FUN_42016b20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d6d0、FUN\_4202ddf0、thunk\_FUN\_4202d33c，使用字符串 "DATA\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42016b80](0x42016b80.c) | `FUN_42016b80` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202dff4、FUN\_420166e0、FUN\_4201d4f8、FUN\_4201d454、FUN\_42016630，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42016bc0](0x42016bc0.c) | `FUN_42016bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4201e5f0、FUN\_4202e11c、FUN\_4202d520、FUN\_4202d858，操作全局量 LAB\_42016c08、DAT\_420322b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42016c94](0x42016c94.c) | `FUN_42016c94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 thunk\_FUN\_4202d33c、FUN\_4202d858、FUN\_42030f5c、FUN\_4202d4dc、dbus\_error\_init，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_42016ce8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42016f7c](0x42016f7c.c) | `FUN_42016f7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202daec、FUN\_4202d7dc、FUN\_4202d4dc、thunk\_FUN\_4202d47c、FUN\_4202db30，使用字符串 "Server did not send context/ID/challenge prop…"，并访问全局量 DAT\_42032364，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420177a4](0x420177a4.c) | `FUN_420177a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d858、FUN\_4201693c、FUN\_4202d520，使用字符串 "server"，并访问全局量 DAT\_42048d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017820](0x42017820.c) | `FUN_42017820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201669c、FUN\_4202d520、FUN\_4202c68c、FUN\_4201e288、dbus\_free\_string\_array，使用字符串 "client"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201782a](0x4201782a.c) | `FUN_4201782a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201669c、FUN\_4202d520、FUN\_4202c68c、FUN\_4201e288、dbus\_free\_string\_array，使用字符串 "client"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420178ac](0x420178ac.c) | `FUN_420178ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4201693c、FUN\_4202d520、FUN\_420167a8、FUN\_42017820，使用字符串 "client"，并访问全局量 DAT\_42048d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017930](0x42017930.c) | `FUN_42017930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202da84、FUN\_4202d4dc、FUN\_4202d520、thunk\_FUN\_4202d47c、FUN\_4202df80，使用字符串 "\\r "，并访问全局量 LAB\_42017980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017b08](0x42017b08.c) | `FUN_42017b08` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42017b20](0x42017b20.c) | `FUN_42017b20` | 将调用转交给 FUN\_4202d844。 | 已注释 | — |
| [0x42017b2c](0x42017b2c.c) | `FUN_42017b2c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017b40](0x42017b40.c) | `FUN_42017b40` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017b50](0x42017b50.c) | `FUN_42017b50` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017b5c](0x42017b5c.c) | `FUN_42017b5c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202d33c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017b6c](0x42017b6c.c) | `FUN_42017b6c` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "client"，并访问全局量 DAT\_42048d58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017ba0](0x42017ba0.c) | `FUN_42017ba0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017b6c、FUN\_4202d858，使用字符串 "client"，并访问全局量 DAT\_42048d58，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42017be2、0x42017bda） 按原厂 ELF（Thumb）反汇编至警告点：0x42017be2: 0x42017be0 ldr r3, \[r3, #0x1c\]；0x42017be2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42017bda: 0x42017bd8 ldr r3, \[r3, #8\]；0x42017bda bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42017bfc](0x42017bfc.c) | `FUN_42017bfc` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "client"，并访问全局量 DAT\_42048d58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017c30](0x42017c30.c) | `FUN_42017c30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017bfc、FUN\_4202d858，使用字符串 "client"，并访问全局量 DAT\_42048d58，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42017c72、0x42017c6a） 按原厂 ELF（Thumb）反汇编至警告点：0x42017c72: 0x42017c70 ldr r3, \[r3, #0x20\]；0x42017c72 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42017c6a: 0x42017c68 ldr r3, \[r3, #0xc\]；0x42017c6a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42017c8c](0x42017c8c.c) | `FUN_42017c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201d4f8、FUN\_4201d4b4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017ca4](0x42017ca4.c) | `FUN_42017ca4` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x42017ca8](0x42017ca8.c) | `FUN_42017ca8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_42048d58，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42017cc0](0x42017cc0.c) | `FUN_42017cc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d90c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017ce0](0x42017ce0.c) | `FUN_42017ce0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42017cf0](0x42017cf0.c) | `FUN_42017cf0` | 返回表达式 (\*(byte \*)(param\_1 + 0x78) &amp; 0x3f) &gt;&gt; 5 的值。 | 已注释 | — |
| [0x42017cfc](0x42017cfc.c) | `FUN_42017cfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42031644、FUN\_4202c0b8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42017d20](0x42017d20.c) | `FUN_42017d20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c04c、dbus\_shutdown、dbus\_free，使用字符串 "dbus\_shutdown() called but connections were s…"，并访问全局量 DAT\_42049430，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017dcc](0x42017dcc.c) | `FUN_42017dcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_connection\_allocate\_data\_slot、dbus\_connection\_get\_data、dbus\_malloc0、dbus\_connection\_set\_data、dbus\_free，操作全局量 DAT\_420493c8、LAB\_42017d74\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42017e38](0x42017e38.c) | `FUN_42017e38` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_connection\_send\_with\_reply\_and\_block、dbus\_message\_unref、dbus\_message\_set\_no\_reply、FUN\_4202c04c、FUN\_42029b3c，使用字符串 "dbus\_connection\_send"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017e70](0x42017e70.c) | `FUN_42017e70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、FUN\_42029b98，操作全局量 DAT\_42049424、DAT\_42049428，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42017ec0](0x42017ec0.c) | `dbus_bus_register` | 实现 dbus\_bus\_register：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、dbus\_error\_is\_set、FUN\_42029ca0、dbus\_set\_error\_const、FUN\_42017dcc，使用字符串 "dbus\_bus\_register"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201841c](0x4201841c.c) | `dbus_bus_get` | 实现 dbus\_bus\_get：查询、读取或获取所需数据；调用 block、FUN\_4202c04c、dbus\_error\_is\_set、FUN\_42029ca0、dbus\_set\_error\_const，使用字符串 "internal\_bus\_get"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018424](0x42018424.c) | `dbus_bus_get_private` | 实现 dbus\_bus\_get\_private：查询、读取或获取所需数据；调用 block、FUN\_4202c04c、dbus\_error\_is\_set、FUN\_42029ca0、dbus\_set\_error\_const，使用字符串 "internal\_bus\_get"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201842c](0x4201842c.c) | `dbus_bus_set_unique_name` | 实现 dbus\_bus\_set\_unique\_name：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029ca0、FUN\_42017dcc、FUN\_4202c0b8、FUN\_42029b98，使用字符串 "dbus\_bus\_set\_unique\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420184d8](0x420184d8.c) | `dbus_bus_get_unique_name` | 实现 dbus\_bus\_get\_unique\_name：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029ca0、FUN\_42017dcc、FUN\_42029b98，使用字符串 "dbus\_bus\_get\_unique\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018540](0x42018540.c) | `dbus_bus_get_unix_user` | 实现 dbus\_bus\_get\_unix\_user：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_420211ac、\_dbus\_check\_is\_valid\_bus\_name、dbus\_error\_is\_set、dbus\_message\_new\_method\_call，使用字符串 "dbus\_bus\_get\_unix\_user"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420186fc](0x420186fc.c) | `dbus_bus_get_id` | 实现 dbus\_bus\_get\_id：查询、读取或获取所需数据；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_message\_new\_method\_call、dbus\_set\_error\_const、dbus\_connection\_send\_with\_reply\_and\_block，使用字符串 "dbus\_bus\_get\_id"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018838](0x42018838.c) | `dbus_bus_request_name` | 实现 dbus\_bus\_request\_name：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_420211ac、\_dbus\_check\_is\_valid\_bus\_name、dbus\_error\_is\_set、dbus\_message\_new\_method\_call，使用字符串 "dbus\_bus\_request\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018a08](0x42018a08.c) | `dbus_bus_release_name` | 实现 dbus\_bus\_release\_name：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_420211ac、\_dbus\_check\_is\_valid\_bus\_name、dbus\_error\_is\_set、dbus\_message\_new\_method\_call，使用字符串 "dbus\_bus\_release\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018bdc](0x42018bdc.c) | `dbus_bus_name_has_owner` | 实现 dbus\_bus\_name\_has\_owner：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_420211ac、\_dbus\_check\_is\_valid\_bus\_name、dbus\_error\_is\_set、dbus\_message\_new\_method\_call，使用字符串 "dbus\_bus\_name\_has\_owner"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018d9c](0x42018d9c.c) | `dbus_bus_start_service_by_name` | 实现 dbus\_bus\_start\_service\_by\_name：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_420211ac、\_dbus\_check\_is\_valid\_bus\_name、dbus\_message\_new\_method\_call、dbus\_message\_append\_args，使用字符串 "dbus\_bus\_start\_service\_by\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018eec](0x42018eec.c) | `dbus_bus_add_match` | 实现 dbus\_bus\_add\_match：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、dbus\_message\_new\_method\_call、dbus\_set\_error\_const、dbus\_message\_append\_args、dbus\_message\_unref，使用字符串 "dbus\_bus\_add\_match"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42018fb0](0x42018fb0.c) | `dbus_bus_remove_match` | 实现 dbus\_bus\_remove\_match：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、dbus\_message\_new\_method\_call、dbus\_message\_append\_args、dbus\_message\_unref、dbus\_set\_error\_const，使用字符串 "dbus\_bus\_remove\_match"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201905c](0x4201905c.c) | `FUN_4201905c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420218ac、dbus\_message\_unref，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019070](0x42019070.c) | `FUN_42019070` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b44、FUN\_42029b90、FUN\_42029b54，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019090](0x42019090.c) | `FUN_42019090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e95c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201909c](0x4201909c.c) | `FUN_4201909c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、thunk\_FUN\_4202c4c8、FUN\_420266fc、thunk\_FUN\_4202c48c、dbus\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420190dc](0x420190dc.c) | `FUN_420190dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e978、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420190fc](0x420190fc.c) | `FUN_420190fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202ea64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019128](0x42019128.c) | `FUN_42019128` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c714、dbus\_message\_is\_signal，使用字符串 "org.freedesktop.DBus.Local"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201916c](0x4201916c.c) | `FUN_4201916c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019184](0x42019184.c) | `FUN_42019184` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b4c、FUN\_4202c714、dbus\_message\_unref、thunk\_FUN\_4202c48c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420191cc](0x420191cc.c) | `FUN_420191cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_42025ef4、FUN\_42029b3c、FUN\_42025aac、FUN\_42019184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019228](0x42019228.c) | `FUN_42019228` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c598，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0x5c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42019242） 按原厂 ELF（Thumb）反汇编至警告点：0x42019242: 0x42019232 ldr r2, \[r4, #0x5c\]；0x42019242 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42019248](0x42019248.c) | `FUN_42019248` | 返回表达式 \*(int \*)(param\_1 + 0x18) != 0 的值。 | 已注释 | — |
| [0x42019254](0x42019254.c) | `dbus_connection_has_messages_to_send` | 实现 dbus\_connection\_has\_messages\_to\_send：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019248、FUN\_42019184，使用字符串 "dbus\_connection\_has\_messages\_to\_send"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420192c0](0x420192c0.c) | `FUN_420192c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420192c8](0x420192c8.c) | `FUN_420192c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6bc、FUN\_4202c630、FUN\_4202c574、FUN\_420218ac，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019300](0x42019300.c) | `FUN_42019300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b654，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201930c](0x4201930c.c) | `FUN_4201930c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b690，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019318](0x42019318.c) | `FUN_42019318` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b3d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019324](0x42019324.c) | `FUN_42019324` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029a98，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42019330](0x42019330.c) | `FUN_42019330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c668、FUN\_42029a70，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4201933c](0x4201933c.c) | `FUN_4201933c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c598、dbus\_message\_get\_reply\_serial、FUN\_4202bba4、FUN\_42026014、FUN\_42026030，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42019360） 按原厂 ELF（Thumb）反汇编至警告点：0x42019360: 0x42019350 ldr r2, \[r4, #0x5c\]；0x42019360 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42019394](0x42019394.c) | `FUN_42019394` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026090、FUN\_42026034、FUN\_4202bbf8、FUN\_42026014、FUN\_42026030，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420193dc](0x420193dc.c) | `FUN_420193dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42025fe0、FUN\_42026090、FUN\_42019394、FUN\_420266a4、dbus\_pending\_call\_unref。 | 已确认（静态）、重点复核 | — |
| [0x42019408](0x42019408.c) | `FUN_42019408` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a450、FUN\_4202a33c、FUN\_4202a078、FUN\_42017e70、FUN\_4202c6bc，操作全局量 LAB\_4201943e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42019530](0x42019530.c) | `FUN_42019530` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202b2f0、FUN\_4202993c、FUN\_4202b394、FUN\_4202b9a8、dbus\_malloc0，使用字符串 "/org/freedesktop/DBus/Local"，并访问全局量 LAB\_4201a714\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420197b4](0x420197b4.c) | `FUN_420197b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e95c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420197d0](0x420197d0.c) | `dbus_connection_ref` | 实现 dbus\_connection\_ref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e95c，使用字符串 "dbus\_connection\_ref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019860](0x42019860.c) | `dbus_connection_get_is_connected` | 实现 dbus\_connection\_get\_is\_connected：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a078、FUN\_42019184，使用字符串 "dbus\_connection\_get\_is\_connected"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420198cc](0x420198cc.c) | `dbus_connection_get_is_authenticated` | 实现 dbus\_connection\_get\_is\_authenticated：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a090、FUN\_42019184，使用字符串 "dbus\_connection\_get\_is\_authenticated"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019938](0x42019938.c) | `dbus_connection_get_is_anonymous` | 实现 dbus\_connection\_get\_is\_anonymous：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a1ec、FUN\_42019184，使用字符串 "dbus\_connection\_get\_is\_anonymous"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420199a4](0x420199a4.c) | `dbus_connection_get_server_id` | 实现 dbus\_connection\_get\_server\_id：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a21c、FUN\_4202c0b8、FUN\_42019184，使用字符串 "dbus\_connection\_get\_server\_id"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019a10](0x42019a10.c) | `dbus_connection_can_send_type` | 实现 dbus\_connection\_can\_send\_type：设置、写入或发送数据；调用 FUN\_4202c04c、dbus\_type\_is\_valid、FUN\_42029b3c、FUN\_4202a210、FUN\_42019184，使用字符串 "dbus\_connection\_can\_send\_type"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019a98](0x42019a98.c) | `dbus_connection_set_exit_on_disconnect` | 实现 dbus\_connection\_set\_exit\_on\_disconnect：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019184，使用字符串 "dbus\_connection\_set\_exit\_on\_disconnect"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019b04](0x42019b04.c) | `dbus_connection_preallocate_send` | 实现 dbus\_connection\_preallocate\_send：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4201909c、FUN\_42019184，使用字符串 "dbus\_connection\_preallocate\_send"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019b70](0x42019b70.c) | `dbus_connection_free_preallocated_send` | 实现 dbus\_connection\_free\_preallocated\_send：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、thunk\_FUN\_4202c48c、FUN\_42026718、dbus\_free，使用字符串 "dbus\_connection\_free\_preallocated\_send"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019c3c](0x42019c3c.c) | `dbus_connection_get_dispatch_status` | 实现 dbus\_connection\_get\_dispatch\_status：解析输入并执行相应处理流程；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019408、FUN\_42019184，使用字符串 "dbus\_connection\_get\_dispatch\_status"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019cac](0x42019cac.c) | `dbus_connection_set_watch_functions` | 实现 dbus\_connection\_set\_watch\_functions：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202b300、FUN\_42019184，使用字符串 "dbus\_connection\_set\_watch\_functions"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019d30](0x42019d30.c) | `dbus_connection_set_timeout_functions` | 实现 dbus\_connection\_set\_timeout\_functions：执行同步、等待或加解锁操作；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202994c、FUN\_42019184，使用字符串 "dbus\_connection\_set\_timeout\_functions"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019db4](0x42019db4.c) | `dbus_connection_set_wakeup_main_function` | 实现 dbus\_connection\_set\_wakeup\_main\_function：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019184，使用字符串 "dbus\_connection\_set\_wakeup\_main\_function"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42019dfc） 按原厂 ELF（Thumb）反汇编至警告点：0x42019dfc: 0x42019df4 mov r3, r8；0x42019dfc bx r3；目标寄存器 r3 经寄存器传递自 r8，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42019e38](0x42019e38.c) | `dbus_connection_set_dispatch_status_function` | 实现 dbus\_connection\_set\_dispatch\_status\_function：解析输入并执行相应处理流程；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019184，使用字符串 "dbus\_connection\_set\_dispatch\_status\_function"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42019e80） 按原厂 ELF（Thumb）反汇编至警告点：0x42019e80: 0x42019e78 mov r3, r8；0x42019e80 bx r3；目标寄存器 r3 经寄存器传递自 r8，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42019ebc](0x42019ebc.c) | `dbus_connection_get_socket` | 实现 dbus\_connection\_get\_socket：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a2d0、FUN\_42019184，使用字符串 "dbus\_connection\_get\_socket"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019f64](0x42019f64.c) | `dbus_connection_get_unix_fd` | 实现 dbus\_connection\_get\_unix\_fd：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a2d0、FUN\_42019184，使用字符串 "dbus\_connection\_get\_unix\_fd"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42019fe4](0x42019fe4.c) | `dbus_connection_get_unix_user` | 实现 dbus\_connection\_get\_unix\_user：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a090、FUN\_4202a51c、FUN\_42019184，使用字符串 "dbus\_connection\_get\_unix\_user"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a094](0x4201a094.c) | `dbus_connection_get_unix_process_id` | 实现 dbus\_connection\_get\_unix\_process\_id：解析输入并执行相应处理流程；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a090、FUN\_4202a554、FUN\_42019184，使用字符串 "dbus\_connection\_get\_unix\_process\_id"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a144](0x4201a144.c) | `dbus_connection_get_adt_audit_session_data` | 实现 dbus\_connection\_get\_adt\_audit\_session\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a090、FUN\_4202a58c、FUN\_42019184，使用字符串 "dbus\_connection\_get\_adt\_audit\_session\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a230](0x4201a230.c) | `dbus_connection_set_unix_user_function` | 实现 dbus\_connection\_set\_unix\_user\_function：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a5d0、FUN\_42019184，使用字符串 "dbus\_connection\_set\_unix\_user\_function"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a2b8](0x4201a2b8.c) | `dbus_connection_get_windows_user` | 实现 dbus\_connection\_get\_windows\_user：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a090、FUN\_4202a5e8、FUN\_42019184，使用字符串 "dbus\_connection\_get\_windows\_user"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a368](0x4201a368.c) | `dbus_connection_set_windows_user_function` | 实现 dbus\_connection\_set\_windows\_user\_function：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a620、FUN\_42019184，使用字符串 "dbus\_connection\_set\_windows\_user\_function"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a530](0x4201a530.c) | `FUN_4201a530` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e978、FUN\_42025c34、dbus\_connection\_set\_dispatch\_status\_function、dbus\_connection\_set\_wakeup\_main\_function、dbus\_connection\_set\_unix\_user\_function，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201a548](0x4201a548.c) | `FUN_4201a548` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420197b4、FUN\_42019184、FUN\_42029b44、FUN\_42029b70、FUN\_42029b80，操作全局量 LAB\_4201a594，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201a5b8](0x4201a5b8.c) | `FUN_4201a5b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201a548、FUN\_4202609c、FUN\_42026034、FUN\_4202c6b8、dbus\_message\_get\_reply\_serial，操作全局量 LAB\_4201a618，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201a638](0x4201a638.c) | `FUN_4201a638` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c574、FUN\_42021850、dbus\_free、dbus\_message\_ref、dbus\_message\_get\_serial，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x4201a6ac） 按原厂 ELF（Thumb）反汇编至警告点：0x4201a6ac: 0x4201a6a2 ldr r3, \[r4, #0x5c\]；0x4201a6ac bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4201a6c0](0x4201a6c0.c) | `FUN_4201a6c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201909c、FUN\_4201a638，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201a6dc](0x4201a6dc.c) | `FUN_4201a6dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a078、FUN\_4201a5b8、FUN\_42019408，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201a76c](0x4201a76c.c) | `FUN_4201a76c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420197b4、FUN\_42019184、FUN\_42029b44、FUN\_42029b70、FUN\_42029b54，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201a7c0](0x4201a7c0.c) | `dbus_connection_borrow_message` | 实现 dbus\_connection\_borrow\_message：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_connection\_get\_dispatch\_status、FUN\_42029b3c、FUN\_4201a76c、FUN\_4202c70c，使用字符串 "dbus\_connection\_borrow\_message"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a874](0x4201a874.c) | `dbus_connection_unref` | 实现 dbus\_connection\_unref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e978、FUN\_4202a078、unref、dbus\_connection\_close，使用字符串 "dbus\_connection\_unref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201a944](0x4201a944.c) | `FUN_4201a944` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_420197b4、FUN\_42019184、FUN\_4202eac0、FUN\_42029ca0、FUN\_4202c668，操作全局量 LAB\_4201a9a6、DAT\_42049448，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201a9f4](0x4201a9f4.c) | `FUN_4201a9f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_4201a548、FUN\_42019184、FUN\_4202a238、FUN\_42029b44，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201aa5c](0x4201aa5c.c) | `dbus_connection_send_preallocated` | 实现 dbus\_connection\_send\_preallocated：设置、写入或发送数据；调用 FUN\_4202c04c、dbus\_message\_get\_type、dbus\_message\_get\_member、dbus\_message\_get\_interface、FUN\_42029b3c，使用字符串 "dbus\_connection\_send\_preallocated"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ac2c](0x4201ac2c.c) | `FUN_4201ac2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026034、FUN\_4202c6b8、dbus\_message\_get\_reply\_serial、FUN\_4202c658、FUN\_420193dc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201ae88](0x4201ae88.c) | `dbus_connection_send_with_reply` | 实现 dbus\_connection\_send\_with\_reply：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a210、FUN\_4202a078、FUN\_42019184，使用字符串 "dbus\_connection\_send\_with\_reply"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b098](0x4201b098.c) | `dbus_connection_send_with_reply_and_block` | 实现 dbus\_connection\_send\_with\_reply\_and\_block：设置、写入或发送数据；调用 FUN\_4202c04c、dbus\_error\_is\_set、FUN\_42029b3c、FUN\_4202a210、FUN\_42019184，使用字符串 "dbus\_connection\_send\_with\_reply\_and\_block"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b254](0x4201b254.c) | `dbus_connection_flush` | 实现 dbus\_connection\_flush：复制、移动或整理数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4201a6dc、FUN\_4201a944，使用字符串 "dbus\_connection\_flush"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b2c0](0x4201b2c0.c) | `dbus_connection_return_message` | 实现 dbus\_connection\_return\_message：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019070、FUN\_42019408、FUN\_4201a944，使用字符串 "dbus\_connection\_return\_message"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b3d4](0x4201b3d4.c) | `dbus_connection_steal_borrowed_message` | 实现 dbus\_connection\_steal\_borrowed\_message：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202c72c、FUN\_42019070、FUN\_42019408，使用字符串 "dbus\_connection\_steal\_borrowed\_message"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b4f8](0x4201b4f8.c) | `dbus_connection_pop_message` | 实现 dbus\_connection\_pop\_message：输出日志或调试信息；调用 dbus\_connection\_get\_dispatch\_status、FUN\_42029b3c、FUN\_4201a76c、FUN\_42019128、thunk\_FUN\_4202c48c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201b54c](0x4201b54c.c) | `FUN_4201b54c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201909c、FUN\_42019184、FUN\_4201a638、FUN\_42019408、FUN\_4201a944，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201b584](0x4201b584.c) | `dbus_connection_send` | 实现 dbus\_connection\_send：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a210、FUN\_4201b54c、FUN\_42019184，使用字符串 "dbus\_connection\_send"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201b638](0x4201b638.c) | `FUN_4201b638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420197b4、FUN\_42029ff0、FUN\_42019408、FUN\_4201a944、dbus\_connection\_unref，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201b660](0x4201b660.c) | `FUN_4201b660` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_4201b638，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201b680](0x4201b680.c) | `FUN_4201b680` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_4202e994、FUN\_4201b638、FUN\_42019184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201b6b0](0x4201b6b0.c) | `dbus_connection_close` | 实现 dbus\_connection\_close：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019184、FUN\_4201b638，使用字符串 "dbus\_connection\_close"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ba1c](0x4201ba1c.c) | `dbus_connection_open` | 实现 dbus\_connection\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_parse\_address、FUN\_42029ca0、FUN\_4202b9a8，使用字符串 "dbus\_connection\_open"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201baac](0x4201baac.c) | `dbus_connection_open_private` | 实现 dbus\_connection\_open\_private：初始化、分配或创建对象并建立所需关联；调用 block、FUN\_4202c04c、dbus\_error\_is\_set、dbus\_parse\_address、FUN\_42029dfc，使用字符串 "dbus\_connection\_open\_private"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201bb3c](0x4201bb3c.c) | `FUN_4201bb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_connection\_ref、FUN\_4201b660、dbus\_connection\_pop\_message、dbus\_message\_unref、dbus\_connection\_unref，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201bb64](0x4201bb64.c) | `FUN_4201bb64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、FUN\_4202bf78、FUN\_4202ba7c、FUN\_4202ba90、FUN\_4202bb18，操作全局量 DAT\_42049444、DAT\_42049448，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201bc40](0x4201bc40.c) | `dbus_connection_dispatch` | 实现 dbus\_connection\_dispatch：解析输入并执行相应处理流程；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019408、FUN\_4201a944、FUN\_420197b4，使用字符串 "dbus\_connection\_dispatch"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c108](0x4201c108.c) | `dbus_connection_read_write_dispatch` | 实现 dbus\_connection\_read\_write\_dispatch：解析输入并执行相应处理流程；调用 block、FUN\_4202c04c、dbus\_connection\_ref、dbus\_connection\_get\_dispatch\_status、dbus\_connection\_dispatch，使用字符串 "dbus\_connection\_read\_write\_dispatch"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c18c](0x4201c18c.c) | `dbus_connection_read_write` | 实现 dbus\_connection\_read\_write：设置、写入或发送数据；调用 block、FUN\_4202c04c、dbus\_connection\_ref、dbus\_connection\_get\_dispatch\_status、FUN\_420190fc，使用字符串 "dbus\_connection\_read\_write"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c210](0x4201c210.c) | `dbus_connection_set_allow_anonymous` | 实现 dbus\_connection\_set\_allow\_anonymous：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a640、FUN\_42019184，使用字符串 "dbus\_connection\_set\_allow\_anonymous"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c27c](0x4201c27c.c) | `dbus_connection_set_route_peer_messages` | 实现 dbus\_connection\_set\_route\_peer\_messages：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019184，使用字符串 "dbus\_connection\_set\_route\_peer\_messages"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c2ec](0x4201c2ec.c) | `dbus_connection_add_filter` | 实现 dbus\_connection\_add\_filter：设置、写入或发送数据；调用 FUN\_4202c04c、dbus\_malloc0、FUN\_4202e95c、FUN\_42029b3c、FUN\_4202c560，使用字符串 "dbus\_connection\_add\_filter"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c3d8](0x4201c3d8.c) | `dbus_connection_remove_filter` | 实现 dbus\_connection\_remove\_filter：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202c6bc、FUN\_4202c658、FUN\_42019184，使用字符串 "dbus\_connection\_remove\_filter"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c4e0](0x4201c4e0.c) | `dbus_connection_try_register_object_path` | 实现 dbus\_connection\_try\_register\_object\_path：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_420191cc，使用字符串 "dbus\_connection\_try\_register\_object\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c5e4](0x4201c5e4.c) | `dbus_connection_register_object_path` | 实现 dbus\_connection\_register\_object\_path：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_420191cc、dbus\_error\_has\_name、FUN\_4202bff8、dbus\_error\_free，使用字符串 "dbus\_connection\_register\_object\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c730](0x4201c730.c) | `dbus_connection_try_register_fallback` | 实现 dbus\_connection\_try\_register\_fallback：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_420191cc，使用字符串 "dbus\_connection\_try\_register\_fallback"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c830](0x4201c830.c) | `dbus_connection_register_fallback` | 实现 dbus\_connection\_register\_fallback：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_420191cc、dbus\_error\_has\_name、FUN\_4202bff8、dbus\_error\_free，使用字符串 "dbus\_connection\_register\_fallback"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201c97c](0x4201c97c.c) | `dbus_connection_unregister_object_path` | 实现 dbus\_connection\_unregister\_object\_path：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、strlen、FUN\_42025ef4、FUN\_42029b3c、FUN\_42025bc0，使用字符串 "dbus\_connection\_unregister\_object\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ca6c](0x4201ca6c.c) | `dbus_connection_get_object_path_data` | 实现 dbus\_connection\_get\_object\_path\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c、strlen、FUN\_42025ef4、FUN\_42029b3c、FUN\_42025eb8，使用字符串 "dbus\_connection\_get\_object\_path\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cb6c](0x4201cb6c.c) | `dbus_connection_list_registered` | 实现 dbus\_connection\_list\_registered：处理相关业务逻辑；调用 FUN\_4202c04c、strlen、FUN\_42025ef4、FUN\_42029b3c、FUN\_42025ee0，使用字符串 "dbus\_connection\_list\_registered"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cc9c](0x4201cc9c.c) | `dbus_connection_allocate_data_slot` | 实现 dbus\_connection\_allocate\_data\_slot：初始化、分配或创建对象并建立所需关联；调用 FUN\_42029ca0、FUN\_42029b98、dbus\_realloc，操作全局量 LAB\_4202b7f6、LAB\_4202b7dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201ccac](0x4201ccac.c) | `dbus_connection_free_data_slot` | 实现 dbus\_connection\_free\_data\_slot：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029ca0、dbus\_free、FUN\_42029b98，使用字符串 "dbus\_connection\_free\_data\_slot"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cd00](0x4201cd00.c) | `dbus_connection_set_data` | 实现 dbus\_connection\_set\_data：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202b89c、FUN\_42029b4c，使用字符串 "dbus\_connection\_set\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cdc0](0x4201cdc0.c) | `dbus_connection_get_data` | 实现 dbus\_connection\_get\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202b90c、FUN\_42029b4c，使用字符串 "dbus\_connection\_get\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ce64](0x4201ce64.c) | `dbus_connection_set_change_sigpipe` | 实现 dbus\_connection\_set\_change\_sigpipe：设置、写入或发送数据；操作全局量 DAT\_42049440。 | 已确认（静态）、重点复核 | — |
| [0x4201ce78](0x4201ce78.c) | `dbus_connection_set_max_message_size` | 实现 dbus\_connection\_set\_max\_message\_size：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4b4、FUN\_42019184，使用字符串 "dbus\_connection\_set\_max\_message\_size"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cee4](0x4201cee4.c) | `dbus_connection_get_max_message_size` | 实现 dbus\_connection\_get\_max\_message\_size：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4c4、FUN\_42019184，使用字符串 "dbus\_connection\_get\_max\_message\_size"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cf54](0x4201cf54.c) | `dbus_connection_set_max_message_unix_fds` | 实现 dbus\_connection\_set\_max\_message\_unix\_fds：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4bc、FUN\_42019184，使用字符串 "dbus\_connection\_set\_max\_message\_unix\_fds"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201cfc0](0x4201cfc0.c) | `dbus_connection_get_max_message_unix_fds` | 实现 dbus\_connection\_get\_max\_message\_unix\_fds：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4cc、FUN\_42019184，使用字符串 "dbus\_connection\_get\_max\_message\_unix\_fds"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d030](0x4201d030.c) | `dbus_connection_set_max_received_size` | 实现 dbus\_connection\_set\_max\_received\_size：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4d4、FUN\_42019184，使用字符串 "dbus\_connection\_set\_max\_received\_size"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d09c](0x4201d09c.c) | `dbus_connection_get_max_received_size` | 实现 dbus\_connection\_get\_max\_received\_size：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a514、FUN\_42019184，使用字符串 "dbus\_connection\_get\_max\_received\_size"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d10c](0x4201d10c.c) | `dbus_connection_set_max_received_unix_fds` | 实现 dbus\_connection\_set\_max\_received\_unix\_fds：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a4f4、FUN\_42019184，使用字符串 "dbus\_connection\_set\_max\_received\_unix\_fds"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d178](0x4201d178.c) | `dbus_connection_get_max_received_unix_fds` | 实现 dbus\_connection\_get\_max\_received\_unix\_fds：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202a518、FUN\_42019184，使用字符串 "dbus\_connection\_get\_max\_received\_unix\_fds"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d1e8](0x4201d1e8.c) | `dbus_connection_get_outgoing_size` | 实现 dbus\_connection\_get\_outgoing\_size：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42026800、FUN\_42019184，使用字符串 "dbus\_connection\_get\_outgoing\_size"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d258](0x4201d258.c) | `dbus_connection_get_outgoing_unix_fds` | 实现 dbus\_connection\_get\_outgoing\_unix\_fds：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42026804、FUN\_42019184，使用字符串 "dbus\_connection\_get\_outgoing\_unix\_fds"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d2c8](0x4201d2c8.c) | `FUN_4201d2c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d2f0](0x4201d2f0.c) | `FUN_4201d2f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201d314](0x4201d314.c) | `FUN_4201d314` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201d2c8、FUN\_4202e8e0、FUN\_4201d2f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d334](0x4201d334.c) | `FUN_4201d334` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d33c](0x4201d33c.c) | `FUN_4201d33c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d344](0x4201d344.c) | `FUN_4201d344` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c0b8、dbus\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d360](0x4201d360.c) | `FUN_4201d360` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c0dc、dbus\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d384](0x4201d384.c) | `FUN_4201d384` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d3bc](0x4201d3bc.c) | `FUN_4201d3bc` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x4201d3c0](0x4201d3c0.c) | `FUN_4201d3c0` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x4201d3c4](0x4201d3c4.c) | `FUN_4201d3c4` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x4201d3c8](0x4201d3c8.c) | `FUN_4201d3c8` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4201d3cc](0x4201d3cc.c) | `FUN_4201d3cc` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x4201d3d0](0x4201d3d0.c) | `FUN_4201d3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d440](0x4201d440.c) | `FUN_4201d440` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d454](0x4201d454.c) | `FUN_4201d454` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201d334、FUN\_4201d33c、FUN\_4201d344、FUN\_4201d360，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d4b4](0x4201d4b4.c) | `FUN_4201d4b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201d454，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d4f8](0x4201d4f8.c) | `FUN_4201d4f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201d51c](0x4201d51c.c) | `FUN_4201d51c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201d2c8、FUN\_4201d4b4、FUN\_4201d2f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d540](0x4201d540.c) | `FUN_4201d540` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d574](0x4201d574.c) | `FUN_4201d574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d7dc，使用字符串 "%spid=%lu"，并访问全局量 LAB\_4201d59e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d608](0x4201d608.c) | `FUN_4201d608` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201d7ec](0x4201d7ec.c) | `dbus_error_init` | 实现 dbus\_error\_init：输出日志或调试信息；调用 FUN\_4202c04c，使用字符串 "dbus\_error\_init"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d838](0x4201d838.c) | `dbus_error_free` | 实现 dbus\_error\_free：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_free、dbus\_error\_init，使用字符串 "dbus\_error\_free"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d8a4](0x4201d8a4.c) | `dbus_error_has_name` | 实现 dbus\_error\_has\_name：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_4202dc58，使用字符串 "dbus\_error\_has\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d940](0x4201d940.c) | `dbus_error_is_set` | 实现 dbus\_error\_is\_set：输出日志或调试信息；调用 FUN\_4202c04c，使用字符串 "dbus\_error\_is\_set"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201d990](0x4201d990.c) | `dbus_set_error_const` | 实现 dbus\_set\_error\_const：输出日志或调试信息；调用 dbus\_error\_is\_set、FUN\_4202c04c、FUN\_4201d608，使用字符串 "dbus\_set\_error\_const"，并访问全局量 LAB\_4201d9be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201da28](0x4201da28.c) | `dbus_move_error` | 实现 dbus\_move\_error：输出日志或调试信息；调用 dbus\_error\_free、dbus\_error\_is\_set、dbus\_error\_init、FUN\_4202c04c，使用字符串 "dbus\_move\_error"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201da84](0x4201da84.c) | `FUN_4201da84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_error\_is\_set、FUN\_4202c04c、FUN\_4202d4dc、FUN\_4201d608、FUN\_4202d6d0，使用字符串 "dbus\_set\_error"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201da98](0x4201da98.c) | `dbus_set_error` | 实现 dbus\_set\_error：输出日志或调试信息；调用 dbus\_error\_is\_set、FUN\_4202c04c、FUN\_4202d4dc、FUN\_4201d608、FUN\_4202d6d0，使用字符串 "dbus\_set\_error"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201dbac](0x4201dbac.c) | `FUN_4201dbac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e9d4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201dbec](0x4201dbec.c) | `FUN_4201dbec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202d520、FUN\_4202e9d4、FUN\_4202e524，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_4201dc70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201e288](0x4201e288.c) | `FUN_4201e288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201d2f0、FUN\_4202d520、dbus\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e2e4](0x4201e2e4.c) | `FUN_4201e2e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202df80、FUN\_4202da84、FUN\_4202daec，使用字符串 " "，并访问全局量 DAT\_420341cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201e37c](0x4201e37c.c) | `FUN_4201e37c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42030330、dbus\_set\_error\_const、FUN\_4202d4dc、dbus\_set\_error、FUN\_4201d314，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，并访问全局量 LAB\_4201e4ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201e588](0x4201e588.c) | `FUN_4201e588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201dbac、FUN\_4202eca4、FUN\_4201dbec、dbus\_set\_error\_const，使用字符串 "org.freedesktop.DBus.Error.Failed"，并访问全局量 LAB\_4201e5a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201e5e8](0x4201e5e8.c) | `FUN_4201e5e8` | 将调用转交给 FUN\_4201d540。 | 已注释 | — |
| [0x4201e5f0](0x4201e5f0.c) | `FUN_4201e5f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202ddf0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e620](0x4201e620.c) | `FUN_4201e620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201fee4、FUN\_4201ffdc、FUN\_4202d4e4、FUN\_4201ff58、FUN\_4202d844，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201e6cc](0x4201e6cc.c) | `FUN_4201e6cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d690、FUN\_4202d69c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e6f8](0x4201e6f8.c) | `FUN_4201e6f8` | 返回表达式 \*(undefined1 \*)\*param\_1 的值。 | 已注释 | — |
| [0x4201e700](0x4201e700.c) | `FUN_4201e700` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4201f6b8、FUN\_4201f80c、FUN\_4201f734、FUN\_4201f778，操作全局量 DAT\_42048dc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201e7a0](0x4201e7a0.c) | `FUN_4201e7a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4201f6b8、FUN\_4201f80c、FUN\_4201f734、FUN\_4201f778，操作全局量 DAT\_42048dc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201e810](0x4201e810.c) | `FUN_4201e810` | 返回表达式 \*(undefined1 \*)(\*param\_1 + 1) 的值。 | 已注释 | — |
| [0x4201e818](0x4201e818.c) | `FUN_4201e818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4202c8cc。 | 已确认（静态）、重点复核 | — |
| [0x4201e84c](0x4201e84c.c) | `FUN_4201e84c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202d33c，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e878](0x4201e878.c) | `FUN_4201e878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4ac、FUN\_4201e84c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201e890](0x4201e890.c) | `thunk_FUN_4202d520` | 实现 thunk\_FUN\_4202d520：处理相关业务逻辑；调用 dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e894](0x4201e894.c) | `FUN_4201e894` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4ac、FUN\_4202d858、FUN\_4202d520、FUN\_4201e818，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201e8e8](0x4201e8e8.c) | `FUN_4201e8e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d678、FUN\_4201fec4、FUN\_4201ffdc、FUN\_4201fee4、FUN\_4201e620，操作全局量 DAT\_42048dc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201ea58](0x4201ea58.c) | `FUN_4201ea58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202caa0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201eafc](0x4201eafc.c) | `FUN_4201eafc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4202c8cc。 | 已确认（静态）、重点复核 | — |
| [0x4201eb18](0x4201eb18.c) | `FUN_4201eb18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d678、FUN\_4201e700、FUN\_4201e6f8、FUN\_4201fec4、FUN\_4201ff20，操作全局量 DAT\_42048dc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201ec00](0x4201ec00.c) | `FUN_4201ec00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e700、FUN\_4201e6f8、FUN\_4202cf24，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201ec48](0x4201ec48.c) | `FUN_4201ec48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e700，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201ec7c](0x4201ec7c.c) | `FUN_4201ec7c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202d47c、FUN\_42020c58、FUN\_4202e0f8、FUN\_4201f6b8、FUN\_4201f778，操作全局量 DAT\_42048dc0、LAB\_4201ed8c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201f060](0x4201f060.c) | `FUN_4201f060` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e7a0、FUN\_4202d678、FUN\_42020444、FUN\_4201e6cc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f0f4](0x4201f0f4.c) | `FUN_4201f0f4` | 返回表达式 (\*(byte \*)(\*param\_1 + 2) &amp; param\_2) != 0 的值。 | 已注释 | — |
| [0x4201f104](0x4201f104.c) | `FUN_4201f104` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4201f34c，操作全局量 DAT\_42048dc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f134](0x4201f134.c) | `FUN_4201f134` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f734、FUN\_4201f75c、FUN\_4202cd6c、dbus\_type\_is\_fixed、FUN\_4201f80c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f34c](0x4201f34c.c) | `FUN_4201f34c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f6f0、FUN\_4202d588、FUN\_4201f134，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201f390](0x4201f390.c) | `FUN_4201f390` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffff、0x7fff、0xf000。 | 已确认（静态）、重点复核 | — |
| [0x4201f3d4](0x4201f3d4.c) | `FUN_4201f3d4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfe00。 | 已确认（静态）、重点复核 | — |
| [0x4201f40c](0x4201f40c.c) | `FUN_4201f40c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f3d4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f44c](0x4201f44c.c) | `FUN_4201f44c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc、FUN\_4202cd6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f4a8](0x4201f4a8.c) | `FUN_4201f4a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f390、FUN\_4202d0dc、FUN\_4202cd6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f4e8](0x4201f4e8.c) | `FUN_4201f4e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d5bc、FUN\_4202cdb8、FUN\_4202c04c，使用字符串 "Array or variant type requires that type %s b…"，并访问全局量 LAB\_4201f52e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201f574](0x4201f574.c) | `FUN_4201f574` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c6b8、dbus\_free、thunk\_FUN\_4202c48c、FUN\_4202c8cc，操作全局量 LAB\_4201f586，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201f5c4](0x4201f5c4.c) | `FUN_4201f5c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d678、FUN\_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201f600](0x4201f600.c) | `FUN_4201f600` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d6b4、FUN\_4201f4e8、FUN\_4202d590，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201f64c](0x4201f64c.c) | `FUN_4201f64c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4201f68e、LAB\_4201f6aa，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f6b8](0x4201f6b8.c) | `FUN_4201f6b8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_42048df0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f6f0](0x4201f6f0.c) | `FUN_4201f6f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_42048e08，读写参数对象字段，使用常量 0xffff、0x7fff、0xfe00。 | 已确认（静态）、重点复核 | — |
| [0x4201f734](0x4201f734.c) | `FUN_4201f734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201f75c](0x4201f75c.c) | `FUN_4201f75c` | 将调用转交给 FUN\_4202d0dc。 | 已注释 | — |
| [0x4201f768](0x4201f768.c) | `FUN_4201f768` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x4201f778](0x4201f778.c) | `FUN_4201f778` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f734、FUN\_4202cf24，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f7b8](0x4201f7b8.c) | `FUN_4201f7b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc、FUN\_4202cd6c、FUN\_42031e58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201f80c](0x4201f80c.c) | `FUN_4201f80c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc、FUN\_4201f4a8、FUN\_4201f390、FUN\_4202c04c、FUN\_4201f40c，使用字符串 "You can\\'t recurse into an empty array or off…"，并访问全局量 DAT\_42048e38，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4201f940](0x4201f940.c) | `FUN_4201f940` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f734，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4201f964](0x4201f964.c) | `FUN_4201f964` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc、FUN\_4202cd84、FUN\_4201f64c、FUN\_4202d01c、FUN\_4201f80c，操作全局量 LAB\_4201f99a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4201fa20](0x4201fa20.c) | `FUN_4201fa20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f964，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201fa44](0x4201fa44.c) | `FUN_4201fa44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f964，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201fa68](0x4201fa68.c) | `FUN_4201fa68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d0dc、FUN\_4202cd84、FUN\_4202d01c、FUN\_4201f80c、FUN\_4201f940，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201fb3c](0x4201fb3c.c) | `FUN_4201fb3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f64c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201fb64](0x4201fb64.c) | `FUN_4201fb64` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffc00ff、0x20000。 | 已确认（静态）、重点复核 | — |
| [0x4201fb88](0x4201fb88.c) | `FUN_4201fb88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201fb64、FUN\_4202d0dc、FUN\_4202cdb8、FUN\_4202c04c、FUN\_4201f600，使用字符串 "Writing an element of type %s, but no value i…"，并访问全局量 LAB\_4201fc9e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4201feac](0x4201feac.c) | `FUN_4201feac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201feb8](0x4201feb8.c) | `FUN_4201feb8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x4201fec4](0x4201fec4.c) | `FUN_4201fec4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201fb64，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201fee4](0x4201fee4.c) | `FUN_4201fee4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f64c、FUN\_4201fb88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ff20](0x4201ff20.c) | `FUN_4201ff20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f64c、FUN\_4201fb88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4201ff58](0x4201ff58.c) | `FUN_4201ff58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f4e8、FUN\_4202c8cc，操作全局量 LAB\_4201ff6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4201ffdc](0x4201ffdc.c) | `FUN_4201ffdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d6b4、FUN\_4202cacc、FUN\_4201f4e8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202002c](0x4202002c.c) | `FUN_4202002c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201f734、dbus\_type\_is\_container、FUN\_4201f778、FUN\_4201ffdc、FUN\_4201f80c，操作全局量 LAB\_4202016c、LAB\_420201bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420202c8](0x420202c8.c) | `FUN_420202c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202002c、FUN\_4202d844，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202037c](0x4202037c.c) | `FUN_4202037c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201fec4、FUN\_420202c8、FUN\_4202d90c、FUN\_4201f574、thunk\_FUN\_4202d33c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42020444](0x42020444.c) | `FUN_42020444` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f5c4、FUN\_4202037c、FUN\_4202d520，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202047c](0x4202047c.c) | `FUN_4202047c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f734、dbus\_type\_is\_fixed、FUN\_4201f5c4、FUN\_4201fec4、FUN\_4201ffdc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42020554](0x42020554.c) | `FUN_42020554` | 将调用转交给 FUN\_420202c8。 | 已注释 | — |
| [0x42020658](0x42020658.c) | `FUN_42020658` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c560、FUN\_4202c74c、FUN\_4202c68c、dbus\_type\_is\_valid、dbus\_type\_is\_basic，操作全局量 LAB\_42020798、LAB\_4202078c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42020828](0x42020828.c) | `FUN_42020828` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4202083e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420208a4](0x420208a4.c) | `FUN_420208a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f734、FUN\_4201f75c、dbus\_type\_is\_valid、FUN\_4202cd6c、FUN\_4201f80c，操作全局量 LAB\_42020ae0、LAB\_42020c3a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42020c58](0x42020c58.c) | `FUN_42020c58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201f6f0、FUN\_420208a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42020cb0](0x42020cb0.c) | `FUN_42020cb0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "Valid"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42020fa4](0x42020fa4.c) | `FUN_42020fa4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x4202103c](0x4202103c.c) | `FUN_4202103c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x420210a4](0x420210a4.c) | `thunk_FUN_42020fa4` | 实现 thunk\_FUN\_42020fa4：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x420210a8](0x420210a8.c) | `FUN_420210a8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0xffffffdf。 | 已确认（静态）、重点复核 | — |
| [0x42021110](0x42021110.c) | `FUN_42021110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42020658，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202112c](0x4202112c.c) | `FUN_4202112c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_42020828，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202114c](0x4202114c.c) | `FUN_4202114c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_42020fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202116c](0x4202116c.c) | `FUN_4202116c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_4202103c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202118c](0x4202118c.c) | `FUN_4202118c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、thunk\_FUN\_42020fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420211ac](0x420211ac.c) | `FUN_420211ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_420210a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420211cc](0x420211cc.c) | `FUN_420211cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_42021110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420211ec](0x420211ec.c) | `FUN_420211ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d504、FUN\_4202dff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202120c](0x4202120c.c) | `FUN_4202120c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026744、FUN\_420267c0、FUN\_42026784、FUN\_42026718，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42021234](0x42021234.c) | `FUN_42021234` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42029ca0、FUN\_42029b98、FUN\_4202e95c、FUN\_4201e84c、thunk\_FUN\_4202d33c，操作全局量 DAT\_42049450、DAT\_4204944c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202133c](0x4202133c.c) | `FUN_4202133c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201e6f8、FUN\_4201ec48、FUN\_4201f34c、FUN\_4201f104，操作全局量 DAT\_42048ec8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420213b4](0x420213b4.c) | `FUN_420213b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_error\_init、FUN\_4202f2a0、FUN\_4202bff8、dbus\_error\_free，使用字符串 "Failed to close file descriptor: %s "，并访问全局量 LAB\_42021400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021410](0x42021410.c) | `FUN_42021410` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202b950、FUN\_4202c7b8、FUN\_4202c68c、thunk\_FUN\_4202d520、FUN\_4202d520，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202149c](0x4202149c.c) | `dbus_message_unref` | 实现 dbus\_message\_unref：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202e978、FUN\_4202b91c、FUN\_4202c7b8、FUN\_4202c68c，使用字符串 "dbus\_message\_unref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021628](0x42021628.c) | `FUN_42021628` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c04c、FUN\_4201e6f8、modified，使用字符串 "dbus message iterator is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420216b8](0x420216b8.c) | `FUN_420216b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42021628、FUN\_4202c04c、locked，使用字符串 "dbus append iterator can\\'t be used: message …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420216e4](0x420216e4.c) | `FUN_420216e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、FUN\_4201ec48、FUN\_4202d4ac、thunk\_FUN\_4202d47c、FUN\_4202d520，操作全局量 LAB\_4202176a、LAB\_42021714，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202177c](0x4202177c.c) | `FUN_4202177c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201eb18、FUN\_4201feb8、FUN\_4202d520、dbus\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420217b8](0x420217b8.c) | `FUN_420217b8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420217c4](0x420217c4.c) | `FUN_420217c4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420217d0](0x420217d0.c) | `dbus_message_set_serial` | 实现 dbus\_message\_set\_serial：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201e818，使用字符串 "dbus\_message\_set\_serial"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021850](0x42021850.c) | `FUN_42021850` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c598、FUN\_42026744、FUN\_420267c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42021888](0x42021888.c) | `FUN_42021888` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202c4c8、FUN\_420266fc、FUN\_42021850，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420218ac](0x420218ac.c) | `FUN_420218ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6c4、FUN\_4202c658、FUN\_42026744、FUN\_420267c0、FUN\_42026784，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420218e8](0x420218e8.c) | `dbus_message_lock` | 实现 dbus\_message\_lock：输出日志或调试信息；调用 FUN\_4201eafc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202190c](0x4202190c.c) | `dbus_message_get_serial` | 实现 dbus\_message\_get\_serial：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201e6f8、FUN\_4202caa0，使用字符串 "dbus\_message\_get\_serial"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202195c](0x4202195c.c) | `dbus_message_set_reply_serial` | 实现 dbus\_message\_set\_reply\_serial：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201eb18，使用字符串 "dbus\_message\_set\_reply\_serial"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021a24](0x42021a24.c) | `dbus_message_get_reply_serial` | 实现 dbus\_message\_get\_reply\_serial：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_reply\_serial"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021a7c](0x42021a7c.c) | `dbus_message_new` | 实现 dbus\_message\_new：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42021234、FUN\_4201e8e8、dbus\_message\_unref，使用字符串 "dbus\_message\_new"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021af4](0x42021af4.c) | `dbus_message_new_method_call` | 实现 dbus\_message\_new\_method\_call：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_420211ac、FUN\_4202112c、\_dbus\_check\_is\_valid\_path、FUN\_4202114c，使用字符串 "dbus\_message\_new\_method\_call"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021ca0](0x42021ca0.c) | `dbus_message_copy` | 实现 dbus\_message\_copy：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_malloc0、FUN\_4202e95c、FUN\_4201e894、dbus\_free，使用字符串 "dbus\_message\_copy"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021ddc](0x42021ddc.c) | `dbus_message_ref` | 实现 dbus\_message\_ref：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202e95c，使用字符串 "dbus\_message\_ref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021ea4](0x42021ea4.c) | `dbus_message_get_type` | 实现 dbus\_message\_get\_type：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201e810，使用字符串 "dbus\_message\_get\_type"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021ef4](0x42021ef4.c) | `dbus_message_iter_init` | 实现 dbus\_message\_iter\_init：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec48、FUN\_4202133c、FUN\_4201e6f8、FUN\_4201f6b8，使用字符串 "dbus\_message\_iter\_init"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42021fd4](0x42021fd4.c) | `dbus_message_iter_has_next` | 实现 dbus\_message\_iter\_has\_next：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、FUN\_4201f940，使用字符串 "dbus\_message\_iter\_has\_next"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022068](0x42022068.c) | `dbus_message_iter_next` | 实现 dbus\_message\_iter\_next：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、FUN\_4201f940，使用字符串 "dbus\_message\_iter\_next"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420220fc](0x420220fc.c) | `dbus_message_iter_get_arg_type` | 实现 dbus\_message\_iter\_get\_arg\_type：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、FUN\_4201f734，使用字符串 "dbus\_message\_iter\_get\_arg\_type"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022190](0x42022190.c) | `FUN_42022190` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_message\_iter\_get\_arg\_type、FUN\_4202cdb8、dbus\_set\_error、FUN\_4202f2a0、dbus\_type\_is\_basic，使用字符串 "org.freedesktop.DBus.Error.InvalidArgs"，并访问全局量 LAB\_4202229c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420224ac](0x420224ac.c) | `dbus_message_get_args_valist` | 实现 dbus\_message\_get\_args\_valist：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_message\_iter\_init、FUN\_42022190，使用字符串 "dbus\_message\_get\_args\_valist"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022554](0x42022554.c) | `dbus_message_get_args` | 实现 dbus\_message\_get\_args：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_message\_get\_args\_valist，使用字符串 "dbus\_message\_get\_args"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420225f8](0x420225f8.c) | `dbus_message_iter_get_element_type` | 实现 dbus\_message\_iter\_get\_element\_type：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、dbus\_message\_iter\_get\_arg\_type、FUN\_4201f75c，使用字符串 "dbus\_message\_iter\_get\_element\_type"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420226cc](0x420226cc.c) | `dbus_message_iter_recurse` | 实现 dbus\_message\_iter\_recurse：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、FUN\_4201f80c，使用字符串 "dbus\_message\_iter\_recurse"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022770](0x42022770.c) | `dbus_message_iter_get_signature` | 实现 dbus\_message\_iter\_get\_signature：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、FUN\_4202d4dc、FUN\_4201fb3c，使用字符串 "dbus\_message\_iter\_get\_signature"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022808](0x42022808.c) | `dbus_message_iter_get_basic` | 实现 dbus\_message\_iter\_get\_basic：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、dbus\_message\_iter\_get\_arg\_type、FUN\_4201f778，使用字符串 "dbus\_message\_iter\_get\_basic"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420228d0](0x420228d0.c) | `dbus_message_iter_get_array_len` | 实现 dbus\_message\_iter\_get\_array\_len：输出日志或调试信息；调用 FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check，使用字符串 "dbus\_message\_iter\_get\_array\_len"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202292c](0x4202292c.c) | `dbus_message_iter_get_fixed_array` | 实现 dbus\_message\_iter\_get\_fixed\_array：输出日志或调试信息；调用 FUN\_4201f734、FUN\_42021628、FUN\_4202c04c、\_dbus\_message\_iter\_check、dbus\_type\_is\_fixed，使用字符串 "dbus\_message\_iter\_get\_fixed\_array"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022a14](0x42022a14.c) | `dbus_message_iter_init_append` | 实现 dbus\_message\_iter\_init\_append：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202133c、FUN\_4201e6f8、FUN\_4201fb64，使用字符串 "dbus\_message\_iter\_init\_append"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022ab8](0x42022ab8.c) | `dbus_message_iter_append_basic` | 实现 dbus\_message\_iter\_append\_basic：输出日志或调试信息；调用 FUN\_420216b8、FUN\_4202c04c、\_dbus\_message\_iter\_append\_check、dbus\_type\_is\_basic、FUN\_420211cc，使用字符串 "dbus\_message\_iter\_append\_basic"，并访问全局量 DAT\_42049414，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x42022da4](0x42022da4.c) | `dbus_message_iter_append_fixed_array` | 实现 dbus\_message\_iter\_append\_fixed\_array：输出日志或调试信息；调用 FUN\_420216b8、FUN\_4202c04c、\_dbus\_message\_iter\_append\_check、dbus\_type\_is\_fixed、FUN\_4202cd6c，使用字符串 "dbus\_message\_iter\_append\_fixed\_array"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42022fc8](0x42022fc8.c) | `dbus_message_iter_open_container` | 实现 dbus\_message\_iter\_open\_container：输出日志或调试信息；调用 FUN\_420216b8、FUN\_4202c04c、\_dbus\_message\_iter\_append\_check、dbus\_type\_is\_container、FUN\_420211cc，使用字符串 "dbus\_message\_iter\_open\_container"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420231fc](0x420231fc.c) | `dbus_message_iter_close_container` | 实现 dbus\_message\_iter\_close\_container：输出日志或调试信息；调用 FUN\_420216b8、FUN\_4202c04c、\_dbus\_message\_iter\_append\_check、FUN\_4201ff58、FUN\_4202177c，使用字符串 "dbus\_message\_iter\_close\_container"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202332c](0x4202332c.c) | `dbus_message_iter_abandon_container` | 实现 dbus\_message\_iter\_abandon\_container：输出日志或调试信息；调用 FUN\_420216b8、FUN\_4202c04c、\_dbus\_message\_iter\_append\_check、FUN\_4201feb8、FUN\_4202d520，使用字符串 "dbus\_message\_iter\_abandon\_container"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202344c](0x4202344c.c) | `dbus_message_append_args_valist` | 实现 dbus\_message\_append\_args\_valist：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_iter\_init\_append、dbus\_type\_is\_basic、FUN\_4202cdb8、FUN\_4202bff8，使用字符串 "dbus\_message\_append\_args\_valist"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420235cc](0x420235cc.c) | `dbus_message_append_args` | 实现 dbus\_message\_append\_args：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_append\_args\_valist，使用字符串 "dbus\_message\_append\_args"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023630](0x42023630.c) | `dbus_message_set_no_reply` | 实现 dbus\_message\_set\_no\_reply：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202d588，使用字符串 "dbus\_message\_set\_no\_reply"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420236b8](0x420236b8.c) | `dbus_message_new_signal` | 实现 dbus\_message\_new\_signal：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202112c、\_dbus\_check\_is\_valid\_path、FUN\_4202114c、\_dbus\_check\_is\_valid\_interface，使用字符串 "dbus\_message\_new\_signal"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023870](0x42023870.c) | `dbus_message_get_no_reply` | 实现 dbus\_message\_get\_no\_reply：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201f0f4，使用字符串 "dbus\_message\_get\_no\_reply"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420238c4](0x420238c4.c) | `dbus_message_set_auto_start` | 实现 dbus\_message\_set\_auto\_start：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202d588，使用字符串 "dbus\_message\_set\_auto\_start"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023950](0x42023950.c) | `dbus_message_get_auto_start` | 实现 dbus\_message\_get\_auto\_start：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201f0f4，使用字符串 "dbus\_message\_get\_auto\_start"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420239a8](0x420239a8.c) | `dbus_message_set_path` | 实现 dbus\_message\_set\_path：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202112c、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_path，使用字符串 "dbus\_message\_set\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023a78](0x42023a78.c) | `dbus_message_get_path` | 实现 dbus\_message\_get\_path：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023ad4](0x42023ad4.c) | `dbus_message_has_path` | 实现 dbus\_message\_has\_path：输出日志或调试信息；调用 dbus\_message\_get\_path、strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42023afc](0x42023afc.c) | `dbus_message_get_path_decomposed` | 实现 dbus\_message\_get\_path\_decomposed：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_path、strlen、FUN\_42025ef4，使用字符串 "dbus\_message\_get\_path\_decomposed"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023ba4](0x42023ba4.c) | `dbus_message_set_interface` | 实现 dbus\_message\_set\_interface：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202114c、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_interface，使用字符串 "dbus\_message\_set\_interface"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023c78](0x42023c78.c) | `dbus_message_get_interface` | 实现 dbus\_message\_get\_interface：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_interface"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023cd4](0x42023cd4.c) | `dbus_message_has_interface` | 实现 dbus\_message\_has\_interface：输出日志或调试信息；调用 dbus\_message\_get\_interface、strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42023cfc](0x42023cfc.c) | `dbus_message_set_member` | 实现 dbus\_message\_set\_member：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202116c、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_member，使用字符串 "dbus\_message\_set\_member"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023dcc](0x42023dcc.c) | `dbus_message_get_member` | 实现 dbus\_message\_get\_member：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_member"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023e68](0x42023e68.c) | `dbus_message_has_member` | 实现 dbus\_message\_has\_member：输出日志或调试信息；调用 dbus\_message\_get\_member、strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42023e90](0x42023e90.c) | `dbus_message_set_error_name` | 实现 dbus\_message\_set\_error\_name：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202118c、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_error\_name，使用字符串 "dbus\_message\_set\_error\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023f60](0x42023f60.c) | `dbus_message_get_error_name` | 实现 dbus\_message\_get\_error\_name：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_error\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42023fbc](0x42023fbc.c) | `dbus_message_set_destination` | 实现 dbus\_message\_set\_destination：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_420211ac、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_bus\_name，使用字符串 "dbus\_message\_set\_destination"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202408c](0x4202408c.c) | `dbus_message_get_destination` | 实现 dbus\_message\_get\_destination：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_destination"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420240e8](0x420240e8.c) | `dbus_message_set_sender` | 实现 dbus\_message\_set\_sender：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_420211ac、FUN\_4201f060、FUN\_4201eb18、\_dbus\_check\_is\_valid\_bus\_name，使用字符串 "dbus\_message\_set\_sender"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420241b8](0x420241b8.c) | `dbus_message_get_sender` | 实现 dbus\_message\_get\_sender：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec00，使用字符串 "dbus\_message\_get\_sender"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024214](0x42024214.c) | `dbus_message_new_method_return` | 实现 dbus\_message\_new\_method\_return：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_sender、FUN\_42021234、FUN\_4201e8e8、dbus\_message\_set\_no\_reply，使用字符串 "dbus\_message\_new\_method\_return"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420242b0](0x420242b0.c) | `dbus_message_new_error` | 实现 dbus\_message\_new\_error：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202118c、\_dbus\_check\_is\_valid\_error\_name、dbus\_message\_get\_sender、FUN\_42021234，使用字符串 "dbus\_message\_new\_error"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420243e0](0x420243e0.c) | `dbus_message_new_error_printf` | 实现 dbus\_message\_new\_error\_printf：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202118c、\_dbus\_check\_is\_valid\_error\_name、FUN\_4202d4dc、FUN\_4202d79c，使用字符串 "dbus\_message\_new\_error\_printf"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420244d4](0x420244d4.c) | `dbus_message_get_signature` | 实现 dbus\_message\_get\_signature：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4201ec48，使用字符串 "dbus\_message\_get\_signature"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024548](0x42024548.c) | `dbus_message_is_method_call` | 实现 dbus\_message\_is\_method\_call：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_type、dbus\_message\_get\_member、strcmp、dbus\_message\_get\_interface，使用字符串 "dbus\_message\_is\_method\_call"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420245fc](0x420245fc.c) | `dbus_message_is_signal` | 实现 dbus\_message\_is\_signal：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_type、dbus\_message\_get\_member、strcmp、dbus\_message\_get\_interface，使用字符串 "dbus\_message\_is\_signal"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420246b0](0x420246b0.c) | `dbus_message_is_error` | 实现 dbus\_message\_is\_error：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_type、dbus\_message\_get\_error\_name、strcmp，使用字符串 "dbus\_message\_is\_error"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024750](0x42024750.c) | `dbus_message_has_destination` | 实现 dbus\_message\_has\_destination：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_destination、strcmp，使用字符串 "dbus\_message\_has\_destination"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420247e0](0x420247e0.c) | `dbus_message_has_sender` | 实现 dbus\_message\_has\_sender：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_sender、strcmp，使用字符串 "dbus\_message\_has\_sender"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024870](0x42024870.c) | `dbus_message_has_signature` | 实现 dbus\_message\_has\_signature：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_message\_get\_signature、strcmp，使用字符串 "dbus\_message\_has\_signature"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024900](0x42024900.c) | `dbus_set_error_from_message` | 实现 dbus\_set\_error\_from\_message：输出日志或调试信息；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_message\_get\_type、dbus\_message\_get\_args、dbus\_message\_get\_error\_name，使用字符串 "dbus\_set\_error\_from\_message"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420249c8](0x420249c8.c) | `dbus_message_contains_unix_fds` | 返回表达式 \*(int \*)(param\_1 + 0x70) != 0 的值。 | 已注释 | — |
| [0x420249d4](0x420249d4.c) | `FUN_420249d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202d4dc、dbus\_free、thunk\_FUN\_4202d33c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42024a44](0x42024a44.c) | `FUN_42024a44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_420213b4、dbus\_free、FUN\_4202c7b8、FUN\_4202c68c、FUN\_4202d520，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42024a9c](0x42024a9c.c) | `FUN_42024a9c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42024ab0](0x42024ab0.c) | `FUN_42024ab0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42024ac0](0x42024ac0.c) | `FUN_42024ac0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42024b08](0x42024b08.c) | `FUN_42024b08` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42024b22，反编译提示：通过 param\_1 + 0x34 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42024b22） 按原厂 ELF（Thumb）反汇编至警告点：0x42024b22: 0x42024b1c ldr r3, \[r0, #0x34\]；0x42024b22 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42024b28](0x42024b28.c) | `FUN_42024b28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201ea58、FUN\_42021234、FUN\_4201ec7c、FUN\_4201ec48、FUN\_42020c58，操作全局量 DAT\_42048ec8、LAB\_42024bc6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42024d18](0x42024d18.c) | `FUN_42024d18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42024d20](0x42024d20.c) | `FUN_42024d20` | 将调用转交给 FUN\_4202c72c。 | 已注释 | — |
| [0x42024d28](0x42024d28.c) | `FUN_42024d28` | 将调用转交给 FUN\_4202c714。 | 已注释 | — |
| [0x42024d30](0x42024d30.c) | `FUN_42024d30` | 将调用转交给 FUN\_4202c574。 | 已注释 | — |
| [0x42024d38](0x42024d38.c) | `FUN_42024d38` | 返回表达式 \*(byte \*)(param\_1 + 0x24) &amp; 1 的值。 | 已注释 | — |
| [0x42024d7c](0x42024d7c.c) | `dbus_message_allocate_data_slot` | 实现 dbus\_message\_allocate\_data\_slot：初始化、分配或创建对象并建立所需关联；调用 FUN\_42029ca0、FUN\_42029b98、dbus\_realloc，操作全局量 LAB\_4202b7f6、LAB\_4202b7dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42024d8c](0x42024d8c.c) | `dbus_message_free_data_slot` | 实现 dbus\_message\_free\_data\_slot：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_42029ca0、dbus\_free、FUN\_42029b98，使用字符串 "dbus\_message\_free\_data\_slot"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024de0](0x42024de0.c) | `dbus_message_set_data` | 实现 dbus\_message\_set\_data：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202b89c，使用字符串 "dbus\_message\_set\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024e8c](0x42024e8c.c) | `dbus_message_get_data` | 实现 dbus\_message\_get\_data：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_4202b90c，使用字符串 "dbus\_message\_get\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42024eec](0x42024eec.c) | `dbus_message_type_from_string` | 实现 dbus\_message\_type\_from\_string：输出日志或调试信息；调用 strcmp，使用字符串 "method\_call"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42024f44](0x42024f44.c) | `dbus_message_type_to_string` | 实现 dbus\_message\_type\_to\_string：输出日志或调试信息；使用字符串 "method\_call"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42024f84](0x42024f84.c) | `dbus_message_marshal` | 实现 dbus\_message\_marshal：转换、编码或序列化数据；调用 FUN\_4202c04c、FUN\_4202d4dc、dbus\_message\_lock、FUN\_4202d858、FUN\_4202d5d8，使用字符串 "dbus\_message\_marshal"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42025100](0x42025100.c) | `dbus_message_demarshal` | 实现 dbus\_message\_demarshal：输出日志或调试信息；调用 FUN\_4202c04c、FUN\_420249d4、FUN\_42024a9c、FUN\_4202d7f8、FUN\_42024ab0，使用字符串 "dbus\_message\_demarshal"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420251f0](0x420251f0.c) | `dbus_message_demarshal_bytes_needed` | 实现 dbus\_message\_demarshal\_bytes\_needed：输出日志或调试信息；调用 FUN\_4202d4e4、FUN\_4201ea58、FUN\_4202d520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025260](0x42025260.c) | `dbus_get_local_machine_id` | 实现 dbus\_get\_local\_machine\_id：查询、读取或获取所需数据；调用 FUN\_4202d4dc、FUN\_4202c400、FUN\_4202d5d8、FUN\_4202d520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202529c](0x4202529c.c) | `dbus_get_version` | 实现 dbus\_get\_version：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420252b0](0x420252b0.c) | `FUN_420252b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、thunk\_FUN\_4202e7ec、FUN\_42031b90、FUN\_4203009c、socket，使用字符串 "Could not read nonce from socket (fd=%d)"，并访问全局量 LAB\_4202535a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420253b8](0x420253b8.c) | `FUN_420253b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、FUN\_42031a78、FUN\_42031bcc、dbus\_set\_error、fread，使用字符串 "rb"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025470](0x42025470.c) | `FUN_42025470` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_420253b8、FUN\_4202d520、FUN\_4202e660，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42025508](0x42025508.c) | `FUN_42025508` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、FUN\_42031944、FUN\_4202fee0、FUN\_4202d6d0、FUN\_4202d858，使用字符串 "/dbus\_nonce-"，并访问全局量 LAB\_420255e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42025644](0x42025644.c) | `FUN_42025644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420300b0、FUN\_4202d520，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025664](0x42025664.c) | `FUN_42025664` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42025668](0x42025668.c) | `FUN_42025668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_42025664、FUN\_420253b8、FUN\_4202f1cc、FUN\_4202e7e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420256c0](0x420256c0.c) | `FUN_420256c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42025664、FUN\_420252b0。 | 已确认（静态）、重点复核 | — |
| [0x420256d8](0x420256d8.c) | `FUN_420256d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e978、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420256f8](0x420256f8.c) | `FUN_420256f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420256d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42025744](0x42025744.c) | `FUN_42025744` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、memmove、FUN\_420256d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202582c](0x4202582c.c) | `FUN_4202582c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、dbus\_malloc0、memcpy、FUN\_4202e95c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025878](0x42025878.c) | `FUN_42025878` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN\_4202582c、dbus\_realloc、FUN\_420256d8、memmove，操作全局量 LAB\_42025924，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420259d4](0x420259d4.c) | `FUN_420259d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42025878、dbus\_malloc0、FUN\_4202c0b8、dbus\_free\_string\_array，操作全局量 LAB\_42025a30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42025a60](0x42025a60.c) | `FUN_42025a60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202582c、dbus\_free，操作全局量 DAT\_420341cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42025aac](0x42025aac.c) | `FUN_42025aac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42025878、dbus\_set\_error\_const、FUN\_4202d4dc、FUN\_4202d824、FUN\_4202d6d0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42025bc0](0x42025bc0.c) | `FUN_42025bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42025744、FUN\_4202bff8、path、FUN\_420197b4、FUN\_42019184，使用字符串 "Attempted to unregister path (path\[0\] = %s pa…"，并访问全局量 DAT\_42036228，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42025c34](0x42025c34.c) | `FUN_42025c34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420256f8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42025c48](0x42025c48.c) | `FUN_42025c48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42025c34、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42025c64](0x42025c64.c) | `FUN_42025c64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_message\_get\_path\_decomposed、FUN\_42019184、FUN\_42025878、FUN\_4202e95c、FUN\_4202c560，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 LAB\_42025d36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42025eb8](0x42025eb8.c) | `FUN_42025eb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42025878，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025ee0](0x42025ee0.c) | `FUN_42025ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420259d4、FUN\_42019184，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42025ef4](0x42025ef4.c) | `FUN_42025ef4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202c0dc、dbus\_free\_string\_array，操作全局量 LAB\_42025f76，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42025fe0](0x42025fe0.c) | `FUN_42025fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c68c、dbus\_message\_ref，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026000](0x42026000.c) | `FUN_42026000` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42019228，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026014](0x42026014.c) | `FUN_42026014` | 返回表达式 (\*(byte \*)(param\_1 + 0x24) &amp; 3) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x42026020](0x42026020.c) | `FUN_42026020` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026030](0x42026030.c) | `FUN_42026030` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x42026034](0x42026034.c) | `FUN_42026034` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x42026038](0x42026038.c) | `FUN_42026038` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x4202603c](0x4202603c.c) | `FUN_4202603c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201916c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202604c](0x4202604c.c) | `FUN_4202604c` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x42026050](0x42026050.c) | `FUN_42026050` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_message\_new\_error、thunk\_FUN\_4202c4c8、dbus\_message\_unref、FUN\_42026038，使用字符串 "org.freedesktop.DBus.Error.NoReply"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026090](0x42026090.c) | `FUN_42026090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e95c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202609c](0x4202609c.c) | `FUN_4202609c` | 返回表达式 \*(byte \*)(param\_1 + 0x24) &amp; 1 的值。 | 已注释 | — |
| [0x420260a8](0x420260a8.c) | `FUN_420260a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b89c、FUN\_42019184、FUN\_4201916c，操作全局量 DAT\_420493ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420260ec](0x420260ec.c) | `dbus_pending_call_ref` | 实现 dbus\_pending\_call\_ref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e95c，使用字符串 "dbus\_pending\_call\_ref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026134](0x42026134.c) | `dbus_pending_call_set_notify` | 实现 dbus\_pending\_call\_set\_notify：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_4201916c、FUN\_420260a8、FUN\_42019184，使用字符串 "dbus\_pending\_call\_set\_notify"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420261b0](0x420261b0.c) | `dbus_pending_call_cancel` | 实现 dbus\_pending\_call\_cancel：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42019394，使用字符串 "dbus\_pending\_call\_cancel"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420261f8](0x420261f8.c) | `dbus_pending_call_get_completed` | 实现 dbus\_pending\_call\_get\_completed：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_4201916c、FUN\_42019184，使用字符串 "dbus\_pending\_call\_get\_completed"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026258](0x42026258.c) | `dbus_pending_call_steal_reply` | 实现 dbus\_pending\_call\_steal\_reply：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4201916c、FUN\_42019184，使用字符串 "dbus\_pending\_call\_steal\_reply"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202631c](0x4202631c.c) | `dbus_pending_call_block` | 实现 dbus\_pending\_call\_block：处理相关业务逻辑；调用 FUN\_4202c04c、dbus\_pending\_call\_get\_completed、dbus\_pending\_call\_ref、FUN\_4202603c、FUN\_4201a6dc，使用字符串 "dbus\_pending\_call\_block"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026360](0x42026360.c) | `dbus_pending_call_allocate_data_slot` | 实现 dbus\_pending\_call\_allocate\_data\_slot：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_42029ca0、FUN\_42029b98、dbus\_realloc，使用字符串 "dbus\_pending\_call\_allocate\_data\_slot"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420263b8](0x420263b8.c) | `dbus_pending_call_free_data_slot` | 实现 dbus\_pending\_call\_free\_data\_slot：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029ca0、dbus\_free、FUN\_42029b98，使用字符串 "dbus\_pending\_call\_free\_data\_slot"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026440](0x42026440.c) | `FUN_42026440` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_pending\_call\_allocate\_data\_slot、dbus\_malloc0、dbus\_pending\_call\_free\_data\_slot、FUN\_420298f0、dbus\_free，操作全局量 DAT\_420493fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202651c](0x4202651c.c) | `FUN_4202651c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e978、FUN\_42019184、FUN\_4202b950、FUN\_42029a70、dbus\_message\_unref，操作全局量 DAT\_420493fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202653c](0x4202653c.c) | `dbus_pending_call_unref` | 实现 dbus\_pending\_call\_unref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e978、FUN\_4202b950、FUN\_42029a70、dbus\_message\_unref，使用字符串 "dbus\_pending\_call\_unref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026594](0x42026594.c) | `dbus_pending_call_set_data` | 实现 dbus\_pending\_call\_set\_data：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_4201916c、FUN\_420260a8、FUN\_42019184，使用字符串 "dbus\_pending\_call\_set\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026638](0x42026638.c) | `dbus_pending_call_get_data` | 实现 dbus\_pending\_call\_get\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_4201916c、FUN\_4202b90c、FUN\_42019184，使用字符串 "dbus\_pending\_call\_get\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420266a4](0x420266a4.c) | `FUN_420266a4` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_pending\_call\_get\_data，操作全局量 DAT\_420493fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420266cc） 按原厂 ELF（Thumb）反汇编至警告点：0x420266cc: 0x420266c2 ldr r3, \[r4, #0xc\]；0x420266cc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420266d4](0x420266d4.c) | `FUN_420266d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_42029c58、dbus\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420266fc](0x420266fc.c) | `FUN_420266fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_42029b4c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42026718](0x42026718.c) | `FUN_42026718` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42029b3c、FUN\_42029b4c、FUN\_42029b24、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026744](0x42026744.c) | `FUN_42026744` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_42029b4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026784](0x42026784.c) | `FUN_42026784` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_42029b4c，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x420267ba） 按原厂 ELF（Thumb）反汇编至警告点：0x420267ba: 0x420267b4 mov r3, r5；0x420267ba bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420267c0](0x420267c0.c) | `FUN_420267c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_42029b4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026800](0x42026800.c) | `FUN_42026800` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42026804](0x42026804.c) | `FUN_42026804` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x42026808](0x42026808.c) | `FUN_42026808` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、FUN\_42029b4c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026838](0x42026838.c) | `FUN_42026838` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e95c、FUN\_4202d4dc、FUN\_4202c17c、FUN\_4202c19c、FUN\_4202d858，使用字符串 ",guid="，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202695c](0x4202695c.c) | `thunk_FUN_4202e95c` | 实现 thunk\_FUN\_4202e95c：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42026960](0x42026960.c) | `FUN_42026960` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e978、FUN\_42029b4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x4202698a） 按原厂 ELF（Thumb）反汇编至警告点：0x4202698a: 0x42026988 ldr r3, \[r3\]；0x4202698a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4202698c](0x4202698c.c) | `FUN_4202698c` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202e95c、FUN\_42029b4c、FUN\_42029a20、FUN\_42029b3c、FUN\_42026960，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420269e4](0x420269e4.c) | `FUN_420269e4` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202e95c、FUN\_42029b4c、FUN\_4202b654、FUN\_42029b3c、FUN\_42026960，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42026a80](0x42026a80.c) | `FUN_42026a80` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202e95c、FUN\_42029b4c、FUN\_4202b690、FUN\_42029b3c、FUN\_42026960，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42026acc](0x42026acc.c) | `FUN_42026acc` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202e95c、FUN\_42029b4c、FUN\_42029a98、FUN\_42029b3c、FUN\_42026960，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42026b1c](0x42026b1c.c) | `dbus_server_listen` | 实现 dbus\_server\_listen：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、dbus\_error\_is\_set、dbus\_parse\_address、dbus\_address\_entry\_get\_method、dbus\_set\_error，使用字符串 "dbus\_server\_listen"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026d14](0x42026d14.c) | `dbus_server_ref` | 实现 dbus\_server\_ref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e95c、FUN\_4202e978，使用字符串 "dbus\_server\_ref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026d94](0x42026d94.c) | `dbus_server_unref` | 实现 dbus\_server\_unref：处理相关业务逻辑；调用 FUN\_4202c04c、FUN\_4202e978、FUN\_4202e95c，使用字符串 "dbus\_server\_unref"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42026de4） 按原厂 ELF（Thumb）反汇编至警告点：0x42026de4: 0x42026ddc ldr r3, \[r3\]；0x42026de4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42026e28](0x42026e28.c) | `dbus_server_disconnect` | 实现 dbus\_server\_disconnect：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、dbus\_server\_ref、FUN\_42029b3c、FUN\_42029b4c、dbus\_server\_unref，使用字符串 "dbus\_server\_disconnect"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026eb4](0x42026eb4.c) | `dbus_server_get_is_connected` | 实现 dbus\_server\_get\_is\_connected：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42029b4c，使用字符串 "dbus\_server\_get\_is\_connected"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026f24](0x42026f24.c) | `dbus_server_get_address` | 实现 dbus\_server\_get\_address：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202c0b8、FUN\_42029b4c，使用字符串 "dbus\_server\_get\_address"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42026f98](0x42026f98.c) | `dbus_server_get_id` | 实现 dbus\_server\_get\_id：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202d63c、FUN\_42029b4c，使用字符串 "dbus\_server\_get\_id"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027014](0x42027014.c) | `dbus_server_set_new_connection_function` | 实现 dbus\_server\_set\_new\_connection\_function：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42029b4c，使用字符串 "dbus\_server\_set\_new\_connection\_function"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x4202705c） 按原厂 ELF（Thumb）反汇编至警告点：0x4202705c: 0x42027054 mov r3, r8；0x4202705c bx r3；目标寄存器 r3 经寄存器传递自 r8，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42027098](0x42027098.c) | `FUN_42027098` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202b950、dbus\_server\_set\_new\_connection\_function、FUN\_4202b394、FUN\_420299e0、FUN\_42029b24，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420270dc](0x420270dc.c) | `dbus_server_set_watch_functions` | 实现 dbus\_server\_set\_watch\_functions：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42029b4c、FUN\_4202b300，使用字符串 "dbus\_server\_set\_watch\_functions"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420271b4](0x420271b4.c) | `dbus_server_set_timeout_functions` | 实现 dbus\_server\_set\_timeout\_functions：执行同步、等待或加解锁操作；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_42029b4c、FUN\_4202994c，使用字符串 "dbus\_server\_set\_timeout\_functions"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202728c](0x4202728c.c) | `dbus_server_set_auth_mechanisms` | 实现 dbus\_server\_set\_auth\_mechanisms：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202c0f8、dbus\_free\_string\_array、FUN\_42029b4c，使用字符串 "dbus\_server\_set\_auth\_mechanisms"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027328](0x42027328.c) | `dbus_server_allocate_data_slot` | 实现 dbus\_server\_allocate\_data\_slot：初始化、分配或创建对象并建立所需关联；调用 FUN\_42029ca0、FUN\_42029b98、dbus\_realloc，操作全局量 DAT\_4204940c、DAT\_42049400，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42027338](0x42027338.c) | `dbus_server_free_data_slot` | 实现 dbus\_server\_free\_data\_slot：清理、释放相关资源或注销对象；调用 FUN\_4202c04c、FUN\_42029ca0、dbus\_free、FUN\_42029b98，使用字符串 "dbus\_server\_free\_data\_slot"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202738c](0x4202738c.c) | `dbus_server_set_data` | 实现 dbus\_server\_set\_data：设置、写入或发送数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202b89c、FUN\_42029b4c，使用字符串 "dbus\_server\_set\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027430](0x42027430.c) | `dbus_server_get_data` | 实现 dbus\_server\_get\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c、FUN\_42029b3c、FUN\_4202b90c、FUN\_42029b4c，使用字符串 "dbus\_server\_get\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420274b4](0x420274b4.c) | `FUN_420274b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026a80、FUN\_4202b2c4、FUN\_4202b614、thunk\_FUN\_4202f2a0、FUN\_4202d504，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42027534](0x42027534.c) | `FUN_42027534` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42027098、FUN\_4202b614、dbus\_free、FUN\_42025644，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42027590](0x42027590.c) | `FUN_42027590` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029b3c、dbus\_watch\_get\_socket、FUN\_4202f1cc、FUN\_42025668、FUN\_4203009c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420276a8](0x420276a8.c) | `FUN_420276a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、dbus\_malloc、FUN\_42026838、FUN\_42029b3c、FUN\_42029b4c，操作全局量 DAT\_42048ed8、LAB\_420277d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42027814](0x42027814.c) | `FUN_42027814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202f910、FUN\_4202d504、FUN\_4202d6d0，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_42027968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027a20](0x42027a20.c) | `FUN_42027a20` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_address\_entry\_get\_method、strcmp、dbus\_address\_entry\_get\_value、FUN\_42027814，使用字符串 "tcp"，并访问全局量 DAT\_42036844，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027ad4](0x42027ad4.c) | `FUN_42027ad4` | 将 param\_2 写入 param\_1 偏移 0x68 处的字段。 | 已注释 | — |
| [0x42027ad8](0x42027ad8.c) | `FUN_42027ad8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error\_const、FUN\_4202c19c、FUN\_4202d5d8、FUN\_4202d520，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027b54](0x42027b54.c) | `dbus_internal_do_not_use_get_uuid` | 实现 dbus\_internal\_do\_not\_use\_get\_uuid：查询、读取或获取所需数据；调用 FUN\_4202ff68、FUN\_4202d504、FUN\_4202c26c、FUN\_42027ad8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027bb0](0x42027bb0.c) | `dbus_internal_do_not_use_create_uuid` | 实现 dbus\_internal\_do\_not\_use\_create\_uuid：初始化、分配或创建对象并建立所需关联；调用 FUN\_4202c17c、FUN\_42027ad8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42027bd0](0x42027bd0.c) | `FUN_42027bd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202d504、FUN\_4202d6d0、FUN\_42016038，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_42027c78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027cd0](0x42027cd0.c) | `FUN_42027cd0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_address\_entry\_get\_method、strcmp、dbus\_address\_entry\_get\_value、FUN\_42016000、FUN\_4202d4dc，使用字符串 "unix"，并访问全局量 DAT\_42036880，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42027fbc](0x42027fbc.c) | `FUN_42027fbc` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。 | 已确认（静态）、重点复核 | — |
| [0x42028f44](0x42028f44.c) | `FUN_42028f44` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。 | 已确认（静态）、重点复核 | — |
| [0x42028f80](0x42028f80.c) | `FUN_42028f80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memmove、FUN\_42027fbc，操作全局量 LAB\_420154bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202903c](0x4202903c.c) | `FUN_4202903c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_42027fbc、FUN\_4202d7f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029104](0x42029104.c) | `FUN_42029104` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42028f44、FUN\_42028f80、FUN\_4202d4dc、FUN\_4202903c、FUN\_4202ddf0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202915c](0x4202915c.c) | `dbus_signature_iter_init` | 实现 dbus\_signature\_iter\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029168](0x42029168.c) | `dbus_signature_iter_get_current_type` | 实现 dbus\_signature\_iter\_get\_current\_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029170](0x42029170.c) | `dbus_signature_iter_get_signature` | 实现 dbus\_signature\_iter\_get\_signature：查询、读取或获取所需数据；调用 FUN\_4202d4dc、FUN\_4201f64c、FUN\_4202d7f8、FUN\_4202d5d8、FUN\_4202d520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420291b8](0x420291b8.c) | `dbus_signature_iter_get_element_type` | 实现 dbus\_signature\_iter\_get\_element\_type：查询、读取或获取所需数据；调用 dbus\_signature\_iter\_get\_current\_type、FUN\_4202c04c，使用字符串 "dbus\_signature\_iter\_get\_element\_type"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202920c](0x4202920c.c) | `dbus_signature_iter_next` | 实现 dbus\_signature\_iter\_next：处理相关业务逻辑；调用 FUN\_4201f64c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029258](0x42029258.c) | `dbus_signature_validate` | 实现 dbus\_signature\_validate：检查条件或比较数据并返回判断结果；调用 FUN\_4202d504、FUN\_42020658、FUN\_42020cb0、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.InvalidSignature"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029294](0x42029294.c) | `dbus_signature_validate_single` | 实现 dbus\_signature\_validate\_single：检查条件或比较数据并返回判断结果；调用 dbus\_signature\_validate、dbus\_signature\_iter\_init、dbus\_signature\_iter\_get\_current\_type、dbus\_signature\_iter\_next、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.InvalidSignature"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420292e0](0x420292e0.c) | `dbus_type_is_valid` | 实现 dbus\_type\_is\_valid：检查条件或比较数据并返回判断结果；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202930c](0x4202930c.c) | `dbus_type_is_container` | 实现 dbus\_type\_is\_container：检查条件或比较数据并返回判断结果；调用 dbus\_type\_is\_valid、FUN\_4202c04c，使用字符串 "dbus\_type\_is\_container"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202937c](0x4202937c.c) | `dbus_signature_iter_recurse` | 实现 dbus\_signature\_iter\_recurse：处理相关业务逻辑；调用 dbus\_signature\_iter\_get\_current\_type、dbus\_type\_is\_container、FUN\_4202c04c，使用字符串 "dbus\_signature\_iter\_recurse"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420293f0](0x420293f0.c) | `dbus_type_is_basic` | 实现 dbus\_type\_is\_basic：检查条件或比较数据并返回判断结果；调用 dbus\_type\_is\_valid、FUN\_4202c04c，使用字符串 "dbus\_type\_is\_basic"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029464](0x42029464.c) | `dbus_type_is_fixed` | 实现 dbus\_type\_is\_fixed：检查条件或比较数据并返回判断结果；调用 dbus\_type\_is\_valid、FUN\_4202c04c，使用字符串 "dbus\_type\_is\_fixed"，并访问全局量 DAT\_42049414，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420294ec](0x420294ec.c) | `dbus_validate_path` | 实现 dbus\_validate\_path：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_42020828、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_path"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202959c](0x4202959c.c) | `dbus_validate_interface` | 实现 dbus\_validate\_interface：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_42020fa4、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_interface"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029650](0x42029650.c) | `dbus_validate_member` | 实现 dbus\_validate\_member：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_4202103c、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_member"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029704](0x42029704.c) | `dbus_validate_error_name` | 实现 dbus\_validate\_error\_name：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、thunk\_FUN\_42020fa4、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_error\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420297b8](0x420297b8.c) | `dbus_validate_bus_name` | 实现 dbus\_validate\_bus\_name：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_420210a8、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_bus\_name"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202986c](0x4202986c.c) | `dbus_validate_utf8` | 实现 dbus\_validate\_utf8：检查条件或比较数据并返回判断结果；调用 FUN\_4202c04c、FUN\_4202d504、FUN\_4202dff4、dbus\_set\_error，使用字符串 "dbus\_validate\_utf8"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420298f0](0x420298f0.c) | `FUN_420298f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029920](0x42029920.c) | `FUN_42029920` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x4202993c](0x4202993c.c) | `FUN_4202993c` | 调用 dbus\_malloc0 并返回其结果。 | 已注释 | — |
| [0x4202994c](0x4202994c.c) | `FUN_4202994c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6b8、FUN\_4202c7b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420299e0](0x420299e0.c) | `FUN_420299e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202994c、FUN\_4202c7b8、FUN\_4202c68c、dbus\_free。 | 已确认（静态）、重点复核 | — |
| [0x42029a20](0x42029a20.c) | `FUN_42029a20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42029a46，反编译提示：通过 param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42029a46） 按原厂 ELF（Thumb）反汇编至警告点：0x42029a46: 0x42029a3a ldr r2, \[r0, #0xc\]；0x42029a46 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42029a50](0x42029a50.c) | `dbus_timeout_get_interval` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42029a54](0x42029a54.c) | `dbus_timeout_get_data` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x42029a58](0x42029a58.c) | `dbus_timeout_set_data` | 实现 dbus\_timeout\_set\_data：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029a70](0x42029a70.c) | `FUN_42029a70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_timeout\_set\_data、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029a98](0x42029a98.c) | `FUN_42029a98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c560、FUN\_42029920、FUN\_4202c6e8、FUN\_42029a70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029af4](0x42029af4.c) | `dbus_timeout_handle` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x42029af8） 按原厂 ELF（Thumb）反汇编至警告点：0x42029af8: 0x42029af4 ldrd r3, r0, \[r0, #8\]；0x42029af8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42029afc](0x42029afc.c) | `dbus_timeout_get_enabled` | 返回表达式 \*(byte \*)(param\_1 + 0x1c) &amp; 1 的值。 | 已注释 | — |
| [0x42029b04](0x42029b04.c) | `FUN_42029b04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030574，操作全局量 DAT\_42049464、DAT\_42049498，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42029b24](0x42029b24.c) | `FUN_42029b24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030574，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029b30](0x42029b30.c) | `FUN_42029b30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_destroy、dbus\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b3c](0x42029b3c.c) | `FUN_42029b3c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b44](0x42029b44.c) | `FUN_42029b44` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_lock，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b4c](0x42029b4c.c) | `FUN_42029b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b54](0x42029b54.c) | `FUN_42029b54` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_unlock，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b64](0x42029b64.c) | `FUN_42029b64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_cond\_destroy、dbus\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b70](0x42029b70.c) | `FUN_42029b70` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_cond\_wait，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b80](0x42029b80.c) | `FUN_42029b80` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 gettimeofday、clock\_gettime、pthread\_cond\_timedwait，操作全局量 DAT\_420494cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029b90](0x42029b90.c) | `FUN_42029b90` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_cond\_signal，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029b98](0x42029b98.c) | `FUN_42029b98` | 将调用转交给 FUN\_42030594。 | 已注释 | — |
| [0x42029ba8](0x42029ba8.c) | `dbus_threads_init` | 实现 dbus\_threads\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_420306d8、FUN\_420306e8、FUN\_420306b0、FUN\_4203051c、pthread\_mutex\_lock，操作全局量 DAT\_4204949c、DAT\_4204941c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42029c50](0x42029c50.c) | `dbus_threads_init_default` | 实现 dbus\_threads\_init\_default：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_42015460。 | 已确认（静态）、重点复核 | — |
| [0x42029c58](0x42029c58.c) | `FUN_42029c58` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus\_threads\_init\_default、FUN\_4203051c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029c6c](0x42029c6c.c) | `FUN_42029c6c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus\_threads\_init\_default、FUN\_420304f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029c80](0x42029c80.c) | `FUN_42029c80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_threads\_init\_default、dbus\_malloc、pthread\_condattr\_init、pthread\_condattr\_setclock、pthread\_cond\_init，操作全局量 DAT\_420494cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029c94](0x42029c94.c) | `FUN_42029c94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029c80，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029ca0](0x42029ca0.c) | `FUN_42029ca0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus\_threads\_init\_default、pthread\_mutex\_lock，操作全局量 DAT\_4204949c、DAT\_4204941c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42029ce0](0x42029ce0.c) | `FUN_42029ce0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420249d4、FUN\_420178ac、FUN\_420177a4、FUN\_42024a44、FUN\_420266d4，操作全局量 LAB\_42029daa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029dfc](0x42029dfc.c) | `FUN_42029dfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_address\_entry\_get\_value、FUN\_4202c0b8、dbus\_error\_is\_set、FUN\_42016000、type，使用字符串 "Unknown address type (examples of valid types…"，并访问全局量 DAT\_42033198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42029ed8](0x42029ed8.c) | `FUN_42029ed8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_address\_entry\_get\_method、strcmp、dbus\_address\_entry\_get\_value、FUN\_4202d4dc、dbus\_set\_error，使用字符串 "autolaunch"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42029fac](0x42029fac.c) | `FUN_42029fac` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x42029fb4](0x42029fb4.c) | `FUN_42029fb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42029fc0。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42029fc0） 按原厂 ELF（Thumb）反汇编至警告点：0x42029fc0: 0x42029fbe ldr r3, \[r3\]；0x42029fc0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42029fc4](0x42029fc4.c) | `FUN_42029fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201916c、FUN\_42029fac、FUN\_42029fb4、FUN\_42019184，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42029ff0](0x42029ff0.c) | `FUN_42029ff0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a014](0x4202a014.c) | `FUN_4202a014` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42029ff0、FUN\_42024a44、FUN\_42017820、FUN\_42026808、FUN\_42026718，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a078](0x4202a078.c) | `FUN_4202a078` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x4202a090](0x4202a090.c) | `FUN_4202a090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_420197b4、FUN\_42017930、FUN\_42017ca8、strcmp、FUN\_42029ff0，操作全局量 LAB\_4202a0be、LAB\_4202a10e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a1ec](0x4202a1ec.c) | `FUN_4202a1ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca4、FUN\_4201d440，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a210](0x4202a210.c) | `FUN_4202a210` | 将调用转交给 FUN\_42017cf0。 | 已注释 | — |
| [0x4202a21c](0x4202a21c.c) | `FUN_4202a21c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a238](0x4202a238.c) | `FUN_4202a238` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_watch\_get\_socket、FUN\_4202c04c、FUN\_4202b2d0、FUN\_42029fac、FUN\_4202b2bc，使用字符串 "Tried to handle an invalidated watch; this wa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a2a8](0x4202a2a8.c) | `FUN_4202a2a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_42029fb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a2d0](0x4202a2d0.c) | `FUN_4202a2d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_42029fb4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a308](0x4202a308.c) | `FUN_4202a308` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_42029fb4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a33c](0x4202a33c.c) | `FUN_4202a33c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026800、FUN\_42026804、FUN\_4202a090、FUN\_42017930、FUN\_42017bfc，操作全局量 LAB\_4202a3d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a450](0x4202a450.c) | `FUN_4202a450` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a33c、FUN\_42024d38、FUN\_42029ff0、FUN\_42024d28、FUN\_42021888，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a4b4](0x4202a4b4.c) | `FUN_4202a4b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffff、0x8000000。 | 已确认（静态）、重点复核 | — |
| [0x4202a4bc](0x4202a4bc.c) | `FUN_4202a4bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ffffff、0x2000000。 | 已确认（静态）、重点复核 | — |
| [0x4202a4c4](0x4202a4c4.c) | `FUN_4202a4c4` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xc) + 0x18) 的值。 | 已注释 | — |
| [0x4202a4cc](0x4202a4cc.c) | `FUN_4202a4cc` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0xc) + 0x1c) 的值。 | 已注释 | — |
| [0x4202a4d4](0x4202a4d4.c) | `FUN_4202a4d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026808，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a4f4](0x4202a4f4.c) | `FUN_4202a4f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42026808，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a514](0x4202a514.c) | `FUN_4202a514` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x4202a518](0x4202a518.c) | `FUN_4202a518` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x4202a51c](0x4202a51c.c) | `FUN_4202a51c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca4、FUN\_4201d384、FUN\_4201d3c0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a554](0x4202a554.c) | `FUN_4202a554` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca4、FUN\_4201d384、FUN\_4201d3bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a58c](0x4202a58c.c) | `FUN_4202a58c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca4、FUN\_4201d384、FUN\_4201d3c8、FUN\_4201d3cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a5d0](0x4202a5d0.c) | `FUN_4202a5d0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a5e8](0x4202a5e8.c) | `FUN_4202a5e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42017ca4、FUN\_4201d384、FUN\_4201d3c4、FUN\_4202c0b8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a620](0x4202a620.c) | `FUN_4202a620` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a638](0x4202a638.c) | `FUN_4202a638` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202c0f8、dbus\_free\_string\_array，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202a640](0x4202a640.c) | `FUN_4202a640` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a66c](0x4202a66c.c) | `FUN_4202a66c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_42029ff0、FUN\_42029fb4。 | 已确认（静态）、重点复核 | — |
| [0x4202a684](0x4202a684.c) | `FUN_4202a684` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4201930c、FUN\_4202b2c4、FUN\_4202b614，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a6c8](0x4202a6c8.c) | `FUN_4202a6c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a684、thunk\_FUN\_4202f2a0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a6e0](0x4202a6e0.c) | `FUN_4202a6e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202a684、FUN\_4202d520、FUN\_4202a014、dbus\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a708](0x4202a708.c) | `FUN_4202a708` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_4202a090、FUN\_42017930、FUN\_42026800、FUN\_42026804，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a77c](0x4202a77c.c) | `FUN_4202a77c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029fac、FUN\_4202a090、FUN\_42017930、FUN\_42019248、FUN\_42019318，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a7c8](0x4202a7c8.c) | `FUN_4202a7c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202a090、FUN\_42029fac、FUN\_4202a078、FUN\_4202ec28、dbus\_error\_free，操作全局量 LAB\_4202a844，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202a9cc](0x4202a9cc.c) | `FUN_4202a9cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a090、FUN\_4202a708、dbus\_watch\_get\_enabled、FUN\_42017bfc、FUN\_42024a9c，操作全局量 LAB\_4202ab14、LAB\_4202aa8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202ab20](0x4202ab20.c) | `FUN_4202ab20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a090、FUN\_42019248、FUN\_420192c0、dbus\_message\_lock、FUN\_420217b8，操作全局量 LAB\_4202ab7e、LAB\_4202ab82，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202acb8](0x4202acb8.c) | `FUN_4202acb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202a090、FUN\_42017930、FUN\_42019248、FUN\_4202ab20、FUN\_42019184，操作全局量 LAB\_4202ad46、LAB\_4202acfa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202af70](0x4202af70.c) | `FUN_4202af70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202d4dc、FUN\_4202b288、FUN\_42029ce0、FUN\_420300f0，操作全局量 PTR\_FUN\_4202a6e0\_1\_42048ee0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b03c](0x4202b03c.c) | `FUN_4202b03c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202d6d0、FUN\_4202d520、FUN\_4202f754，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202b17c](0x4202b17c.c) | `FUN_4202b17c` | 内部函数：作为内部辅助例程执行数据处理；调用 dbus\_address\_entry\_get\_method、strcmp、dbus\_address\_entry\_get\_value、FUN\_42016000、FUN\_4202b03c，使用字符串 "tcp"，并访问全局量 DAT\_42036844，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b260](0x4202b260.c) | `FUN_4202b260` | 返回表达式 \*(byte \*)(param\_1 + 0x20) &amp; 1 的值。 | 已注释 | — |
| [0x4202b288](0x4202b288.c) | `FUN_4202b288` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b2bc](0x4202b2bc.c) | `FUN_4202b2bc` | 将 \*param\_1 + 1 写入 \*param\_1。 | 已注释 | — |
| [0x4202b2c4](0x4202b2c4.c) | `FUN_4202b2c4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x4202b2d0](0x4202b2d0.c) | `FUN_4202b2d0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xfffffffd。 | 已确认（静态）、重点复核 | — |
| [0x4202b2f0](0x4202b2f0.c) | `FUN_4202b2f0` | 调用 dbus\_malloc0 并返回其结果。 | 已注释 | — |
| [0x4202b300](0x4202b300.c) | `FUN_4202b300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6b8、FUN\_4202c7b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202b394](0x4202b394.c) | `FUN_4202b394` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202b300、FUN\_4202c7b8、FUN\_4202c68c、dbus\_free。 | 已确认（静态）、重点复核 | — |
| [0x4202b3d4](0x4202b3d4.c) | `FUN_4202b3d4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4202b3fe，反编译提示：通过 param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x4202b3fe） 按原厂 ELF（Thumb）反汇编至警告点：0x4202b3fe: 0x4202b3f2 ldr r2, \[r0, #0xc\]；0x4202b3fe bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4202b408](0x4202b408.c) | `FUN_4202b408` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6b8、FUN\_4202b3d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202b430](0x4202b430.c) | `FUN_4202b430` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b454](0x4202b454.c) | `dbus_watch_get_unix_fd` | 实现 dbus\_watch\_get\_unix\_fd：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_unix\_fd"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b49c](0x4202b49c.c) | `dbus_watch_get_fd` | 实现 dbus\_watch\_get\_fd：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_fd"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b4e4](0x4202b4e4.c) | `dbus_watch_get_socket` | 实现 dbus\_watch\_get\_socket：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_socket"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b52c](0x4202b52c.c) | `dbus_watch_get_flags` | 实现 dbus\_watch\_get\_flags：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_flags"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b574](0x4202b574.c) | `dbus_watch_get_data` | 实现 dbus\_watch\_get\_data：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b5bc](0x4202b5bc.c) | `dbus_watch_set_data` | 实现 dbus\_watch\_set\_data：设置、写入或发送数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_set\_data"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b614](0x4202b614.c) | `FUN_4202b614` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202bff8、dbus\_watch\_set\_data、dbus\_free，使用字符串 "this watch should have been invalidated"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b654](0x4202b654.c) | `FUN_4202b654` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c560、FUN\_4202b2bc、FUN\_4202c6e8、FUN\_4202b614，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202b690](0x4202b690.c) | `FUN_4202b690` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c668、FUN\_4202b614，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4202b6b0](0x4202b6b0.c) | `dbus_watch_get_enabled` | 实现 dbus\_watch\_get\_enabled：查询、读取或获取所需数据；调用 FUN\_4202c04c，使用字符串 "dbus\_watch\_get\_enabled"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b700](0x4202b700.c) | `dbus_watch_handle` | 实现 dbus\_watch\_handle：解析输入并执行相应处理流程；调用 FUN\_4202c04c、FUN\_4202b2d0，使用字符串 "dbus\_watch\_handle"，并访问全局量 DAT\_42049414，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202b894](0x4202b894.c) | `FUN_4202b894` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b89c](0x4202b89c.c) | `FUN_4202b89c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b90c](0x4202b90c.c) | `FUN_4202b90c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202b91c](0x4202b91c.c) | `FUN_4202b91c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b950](0x4202b950.c) | `FUN_4202b950` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202b91c、dbus\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b968](0x4202b968.c) | `FUN_4202b968` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d2c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202b9a8](0x4202b9a8.c) | `FUN_4202b9a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202d1ec、dbus\_free，操作全局量 LAB\_4202bef4\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202ba24](0x4202ba24.c) | `FUN_4202ba24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d224、dbus\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202ba7c](0x4202ba7c.c) | `FUN_4202ba7c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202ba90](0x4202ba90.c) | `FUN_4202ba90` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bae0](0x4202bae0.c) | `FUN_4202bae0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b968。 | 已确认（静态）、重点复核 | — |
| [0x4202baf4](0x4202baf4.c) | `FUN_4202baf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202ba7c、FUN\_4202ba90、FUN\_4202bae0，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202bb18](0x4202bb18.c) | `FUN_4202bb18` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 8) 的值。 | 已注释 | — |
| [0x4202bb20](0x4202bb20.c) | `FUN_4202bb20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202bb54](0x4202bb54.c) | `FUN_4202bb54` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0x34 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4202bb8c](0x4202bb8c.c) | `FUN_4202bb8c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x34 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4202bba4](0x4202bba4.c) | `FUN_4202bba4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x34 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4202bbbc](0x4202bbbc.c) | `FUN_4202bbbc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_1 + 0x34 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4202bbd4](0x4202bbd4.c) | `FUN_4202bbd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b968，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bbf8](0x4202bbf8.c) | `FUN_4202bbf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b968，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bc1c](0x4202bc1c.c) | `FUN_4202bc1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202b968，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bc40](0x4202bc40.c) | `FUN_4202bc40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bc7c](0x4202bc7c.c) | `FUN_4202bc7c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bcb8](0x4202bcb8.c) | `FUN_4202bcb8` | 将调用转交给 FUN\_4202d244。 | 已注释 | — |
| [0x4202bcc0](0x4202bcc0.c) | `FUN_4202bcc0` | 将调用转交给 FUN\_4202d2c8。 | 已注释 | — |
| [0x4202bcc8](0x4202bcc8.c) | `FUN_4202bcc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202bcc0、FUN\_4202d244、dbus\_malloc0、dbus\_free，操作全局量 LAB\_4202bd0c、LAB\_4202bea2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202bea8](0x4202bea8.c) | `FUN_4202bea8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202bcc8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202bf20](0x4202bf20.c) | `FUN_4202bf20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202bf58](0x4202bf58.c) | `FUN_4202bf58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202bcb8、FUN\_4202bf20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202bf78](0x4202bf78.c) | `FUN_4202bf78` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x4202bf7c](0x4202bf7c.c) | `FUN_4202bf7c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_42031644、fprintf，使用字符串 "DBUS\_FATAL\_WARNINGS"，并访问全局量 DAT\_420494a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202bff8](0x4202bff8.c) | `FUN_4202bff8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_4202bf7c、vfprintf、fflush、FUN\_4203165c，操作全局量 DAT\_420494a4、DAT\_420494a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c04c](0x4202c04c.c) | `FUN_4202c04c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_4202bf7c、getpid、fprintf、vfprintf、fflush，使用字符串 "process %lu:"，并访问全局量 DAT\_420494a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c0b8](0x4202c0b8.c) | `FUN_4202c0b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、dbus\_malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c0dc](0x4202c0dc.c) | `FUN_4202c0dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c0f8](0x4202c0f8.c) | `FUN_4202c0f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202c0b8、dbus\_free\_string\_array，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c15c](0x4202c15c.c) | `FUN_4202c15c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c17c](0x4202c17c.c) | `FUN_4202c17c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e9d4、FUN\_42031900，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c19c](0x4202c19c.c) | `FUN_4202c19c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4e4、FUN\_4202ddf0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c1c0](0x4202c1c0.c) | `FUN_4202c1c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error\_const、FUN\_4202c19c、FUN\_4202d824、FUN\_4202e298，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c26c](0x4202c26c.c) | `FUN_4202c26c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error\_const、FUN\_4202d520、FUN\_4202e134、FUN\_4202dc24，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c400](0x4202c400.c) | `FUN_4202c400` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42029ca0、FUN\_4202ff68、FUN\_4202c04c、dbus\_error\_free、FUN\_4202c17c，使用字符串 "D-Bus library appears to be incorrectly set u…"，并访问全局量 DAT\_4204941c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c48c](0x4202c48c.c) | `FUN_4202c48c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、FUN\_4202d2c8、FUN\_42029b98、FUN\_4202d224，操作全局量 DAT\_420494b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c4c8](0x4202c4c8.c) | `FUN_4202c4c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、FUN\_4202d1ec、FUN\_4202d244、FUN\_4202d224、FUN\_42029b98，操作全局量 DAT\_420494b8、LAB\_4202c4e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c520](0x4202c520.c) | `thunk_FUN_4202c4c8` | 实现 thunk\_FUN\_4202c4c8：处理相关业务逻辑；调用 FUN\_42029ca0、FUN\_4202d1ec、FUN\_4202d244、FUN\_4202d224、FUN\_42029b98，操作全局量 DAT\_420494b8、LAB\_4202c4e6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c524](0x4202c524.c) | `thunk_FUN_4202c48c` | 实现 thunk\_FUN\_4202c48c：处理相关业务逻辑；调用 FUN\_42029ca0、FUN\_4202d2c8、FUN\_42029b98、FUN\_4202d224，操作全局量 DAT\_420494b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c528](0x4202c528.c) | `FUN_4202c528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c4c8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c560](0x4202c560.c) | `FUN_4202c560` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c528，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c574](0x4202c574.c) | `FUN_4202c574` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c598](0x4202c598.c) | `FUN_4202c598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c574，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c630](0x4202c630.c) | `FUN_4202c630` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c658](0x4202c658.c) | `FUN_4202c658` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c630、FUN\_4202c48c。 | 已确认（静态）、重点复核 | — |
| [0x4202c668](0x4202c668.c) | `FUN_4202c668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c658，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c68c](0x4202c68c.c) | `FUN_4202c68c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c48c，操作全局量 LAB\_4202c6b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202c6b8](0x4202c6b8.c) | `FUN_4202c6b8` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x4202c6bc](0x4202c6bc.c) | `FUN_4202c6bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c6c4](0x4202c6c4.c) | `FUN_4202c6c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c6e8](0x4202c6e8.c) | `FUN_4202c6e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6c4、FUN\_4202c658，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c70c](0x4202c70c.c) | `FUN_4202c70c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c714](0x4202c714.c) | `FUN_4202c714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6b8、FUN\_4202c630，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c72c](0x4202c72c.c) | `FUN_4202c72c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6b8、FUN\_4202c658，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c74c](0x4202c74c.c) | `FUN_4202c74c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c6bc、FUN\_4202c658，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c76c](0x4202c76c.c) | `FUN_4202c76c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202c560、FUN\_4202c68c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202c7a4](0x4202c7a4.c) | `FUN_4202c7a4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202c7b8](0x4202c7b8.c) | `FUN_4202c7b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x4202c7ec，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x4202c7ec） 按原厂 ELF（Thumb）反汇编至警告点：0x4202c7ec: 0x4202c7e6 mov r3, r7；0x4202c7ec bx r3；目标寄存器 r3 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4202c804](0x4202c804.c) | `FUN_4202c804` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202bff8、FUN\_4202d4e4、FUN\_4202d5bc、FUN\_4202d738、thunk\_FUN\_4202d47c，使用字符串 "insert\_at = %d string len = %d data\_len = %d "，并访问全局量 LAB\_4202c89c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c8cc](0x4202c8cc.c) | `FUN_4202c8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d588，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202c8e4](0x4202c8e4.c) | `FUN_4202c8e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d588、FUN\_4202d504、FUN\_4202d90c、FUN\_4202c8cc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202caa0](0x4202caa0.c) | `FUN_4202caa0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202cacc](0x4202cacc.c) | `FUN_4202cacc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d760、strlen、FUN\_4202c804、FUN\_4202d738、FUN\_4202d714，操作全局量 LAB\_4202cb8e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202cbe4](0x4202cbe4.c) | `FUN_4202cbe4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202cc34](0x4202cc34.c) | `FUN_4202cc34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d78c、FUN\_4202d4e4、FUN\_4202d858、FUN\_4202cbe4、FUN\_4202d844，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202ccbc](0x4202ccbc.c) | `FUN_4202ccbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202cc34、FUN\_4202d4e4、thunk\_FUN\_4202d47c，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202cd6c](0x4202cd6c.c) | `FUN_4202cd6c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_42037284，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202cd84](0x4202cd84.c) | `FUN_4202cd84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202caa0、FUN\_4202cd6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202cdb8](0x4202cdb8.c) | `FUN_4202cdb8` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202cf24](0x4202cf24.c) | `FUN_4202cf24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202cdb8、FUN\_4202c04c、FUN\_4202caa0，使用字符串 "type %s %d not a basic type "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d01c](0x4202d01c.c) | `FUN_4202d01c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202cdb8、FUN\_4202bff8、FUN\_4202caa0，使用字符串 "type %s not a basic type "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d0b4](0x4202d0b4.c) | `FUN_4202d0b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d0dc](0x4202d0dc.c) | `FUN_4202d0dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d104](0x4202d104.c) | `dbus_malloc` | 实现 dbus\_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202d10c](0x4202d10c.c) | `dbus_malloc0` | 实现 dbus\_malloc0：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202d118](0x4202d118.c) | `dbus_free` | 实现 dbus\_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202d120](0x4202d120.c) | `dbus_realloc` | 实现 dbus\_realloc：处理相关业务逻辑；调用 dbus\_free、realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d134](0x4202d134.c) | `dbus_free_string_array` | 实现 dbus\_free\_string\_array：清理、释放相关资源或注销对象；调用 dbus\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202d158](0x4202d158.c) | `FUN_4202d158` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc，操作全局量 DAT\_420494bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d180](0x4202d180.c) | `FUN_4202d180` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、FUN\_4202d158、FUN\_42029b98，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d1a4](0x4202d1a4.c) | `dbus_shutdown` | 实现 dbus\_shutdown：清理、释放相关资源或注销对象；调用 dbus\_free、FUN\_420306d8、FUN\_420306e8，操作全局量 DAT\_420494bc、DAT\_4204941c，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202d1ec](0x4202d1ec.c) | `FUN_4202d1ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d224](0x4202d224.c) | `FUN_4202d224` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d244](0x4202d244.c) | `FUN_4202d244` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、dbus\_malloc、memset，操作全局量 LAB\_4202d256，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d2c8](0x4202d2c8.c) | `FUN_4202d2c8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d308](0x4202d308.c) | `FUN_4202d308` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d33c](0x4202d33c.c) | `FUN_4202d33c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_realloc、FUN\_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d3ac](0x4202d3ac.c) | `FUN_4202d3ac` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x4202d3d4](0x4202d3d4.c) | `FUN_4202d3d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d33c、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d418](0x4202d418.c) | `FUN_4202d418` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d3d4、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d47c](0x4202d47c.c) | `FUN_4202d47c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d3d4、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d4ac](0x4202d4ac.c) | `FUN_4202d4ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、FUN\_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d4dc](0x4202d4dc.c) | `FUN_4202d4dc` | 将调用转交给 FUN\_4202d4ac。 | 已注释 | — |
| [0x4202d4e4](0x4202d4e4.c) | `FUN_4202d4e4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d504](0x4202d504.c) | `FUN_4202d504` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x4202d520](0x4202d520.c) | `FUN_4202d520` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d544](0x4202d544.c) | `FUN_4202d544` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_realloc、FUN\_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d588](0x4202d588.c) | `FUN_4202d588` | 返回表达式 \*param\_1 + param\_2 的值。 | 已注释 | — |
| [0x4202d590](0x4202d590.c) | `FUN_4202d590` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d3d4、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d5bc](0x4202d5bc.c) | `FUN_4202d5bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d3d4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d5d8](0x4202d5d8.c) | `FUN_4202d5d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、memmove、FUN\_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d63c](0x4202d63c.c) | `FUN_4202d63c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d65c](0x4202d65c.c) | `FUN_4202d65c` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x4202d678](0x4202d678.c) | `FUN_4202d678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d33c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d690](0x4202d690.c) | `FUN_4202d690` | 将调用转交给 FUN\_4202d33c。 | 已注释 | — |
| [0x4202d698](0x4202d698.c) | `thunk_FUN_4202d33c` | 实现 thunk\_FUN\_4202d33c：处理相关业务逻辑；调用 dbus\_realloc、FUN\_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d69c](0x4202d69c.c) | `FUN_4202d69c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d418，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d6b4](0x4202d6b4.c) | `FUN_4202d6b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d678、FUN\_4202d690，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d6d0](0x4202d6d0.c) | `FUN_4202d6d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_4202d678、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d714](0x4202d714.c) | `FUN_4202d714` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d418，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d738](0x4202d738.c) | `FUN_4202d738` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d418，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d760](0x4202d760.c) | `FUN_4202d760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d418，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d78c](0x4202d78c.c) | `FUN_4202d78c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d418，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d79c](0x4202d79c.c) | `FUN_4202d79c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_4202fe48、FUN\_4202d678、vsprintf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d7dc](0x4202d7dc.c) | `FUN_4202d7dc` | 将调用转交给 FUN\_4202d79c。 | 已注释 | — |
| [0x4202d7f8](0x4202d7f8.c) | `FUN_4202d7f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d678、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d824](0x4202d824.c) | `FUN_4202d824` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d33c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d844](0x4202d844.c) | `FUN_4202d844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d3ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d858](0x4202d858.c) | `FUN_4202d858` | 将调用转交给 FUN\_4202d47c。 | 已注释 | — |
| [0x4202d870](0x4202d870.c) | `FUN_4202d870` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d47c、FUN\_4202d3ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d8f0](0x4202d8f0.c) | `FUN_4202d8f0` | 将调用转交给 FUN\_4202d870。 | 已注释 | — |
| [0x4202d908](0x4202d908.c) | `thunk_FUN_4202d47c` | 实现 thunk\_FUN\_4202d47c：处理相关业务逻辑；调用 FUN\_4202d3d4、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202d90c](0x4202d90c.c) | `FUN_4202d90c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、FUN\_4202d3ac、FUN\_4202d47c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d980](0x4202d980.c) | `FUN_4202d980` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4202d9b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202d9e8](0x4202d9e8.c) | `FUN_4202d9e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4202da5a、LAB\_4202da48，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202da84](0x4202da84.c) | `FUN_4202da84` | 将调用转交给 FUN\_4202d9e8。 | 已注释 | — |
| [0x4202daec](0x4202daec.c) | `FUN_4202daec` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202db30](0x4202db30.c) | `FUN_4202db30` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202db5c](0x4202db5c.c) | `FUN_4202db5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202db94](0x4202db94.c) | `FUN_4202db94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202dbd0](0x4202dbd0.c) | `FUN_4202dbd0` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_4202d33c、FUN\_4202d980、FUN\_4202d870，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dc24](0x4202dc24.c) | `FUN_4202dc24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202db5c、FUN\_4202d844、FUN\_4202db94、thunk\_FUN\_4202d33c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202dc58](0x4202dc58.c) | `FUN_4202dc58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dc90](0x4202dc90.c) | `FUN_4202dc90` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dcdc](0x4202dcdc.c) | `FUN_4202dcdc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dd18](0x4202dd18.c) | `FUN_4202dd18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dd54](0x4202dd54.c) | `FUN_4202dd54` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4202dd7c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dd90](0x4202dd90.c) | `FUN_4202dd90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin\_strncpy、FUN\_4202d824、thunk\_FUN\_4202d33c，使用字符串 "0123456789abcdef"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202ddf0](0x4202ddf0.c) | `FUN_4202ddf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d8f0、FUN\_4202dd90、FUN\_4202d520，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202de4c](0x4202de4c.c) | `FUN_4202de4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202d824、FUN\_4202d8f0、FUN\_4202d520，操作全局量 LAB\_4202df28，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202df80](0x4202df80.c) | `FUN_4202df80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202dff4](0x4202dff4.c) | `FUN_4202dff4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_4202e04e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e0f8](0x4202e0f8.c) | `FUN_4202e0f8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e11c](0x4202e11c.c) | `FUN_4202e11c` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x4202e134](0x4202e134.c) | `FUN_4202e134` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、\_\_errno\_location、FUN\_42031990、FUN\_4202eac8、dbus\_set\_error，使用字符串 "Failed to open "%s": %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202e298](0x4202e298.c) | `FUN_4202e298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202d858、FUN\_4202d6d0、FUN\_42031944，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_4202e434，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202e4dc](0x4202e4dc.c) | `FUN_4202e4dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 chmod、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e524](0x4202e524.c) | `FUN_4202e524` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 open、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error、FUN\_4202f2a0，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e5a4](0x4202e5a4.c) | `FUN_4202e5a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 unlink、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e5e8](0x4202e5e8.c) | `FUN_4202e5e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202e860、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e660](0x4202e660.c) | `FUN_4202e660` | 内部函数：作为内部辅助例程执行数据处理；调用 send、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e68c](0x4202e68c.c) | `FUN_4202e68c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、software\_udf、memcpy、sendmsg、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e75c](0x4202e75c.c) | `FUN_4202e75c` | 将调用转交给 FUN\_4202e68c，不传入参数。 | 已注释 | — |
| [0x4202e778](0x4202e778.c) | `FUN_4202e778` | 内部函数：作为内部辅助例程执行数据处理；调用 sendmsg、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e7e8](0x4202e7e8.c) | `FUN_4202e7e8` | 返回表达式 param\_1 &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x4202e7ec](0x4202e7ec.c) | `FUN_4202e7ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d678、\_\_errno\_location、FUN\_4202d588、read、thunk\_FUN\_4202d33c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e85c](0x4202e85c.c) | `thunk_FUN_4202e7ec` | 实现 thunk\_FUN\_4202e7ec：处理相关业务逻辑；调用 FUN\_4202d678、\_\_errno\_location、FUN\_4202d588、read、thunk\_FUN\_4202d33c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e860](0x4202e860.c) | `FUN_4202e860` | 内部函数：作为内部辅助例程执行数据处理；调用 write、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e888](0x4202e888.c) | `FUN_4202e888` | 内部函数：作为内部辅助例程执行数据处理；调用 writev、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e8d4](0x4202e8d4.c) | `<EXTERNAL>::getpid` | 将调用转发给外部函数 getpid。 | 已注释 | — |
| [0x4202e8d8](0x4202e8d8.c) | `<EXTERNAL>::getuid` | 将调用转发给外部函数 getuid。 | 已注释 | — |
| [0x4202e8dc](0x4202e8dc.c) | `<EXTERNAL>::geteuid` | 将调用转发给外部函数 geteuid。 | 已注释 | — |
| [0x4202e8e0](0x4202e8e0.c) | `FUN_4202e8e0` | 内部函数：作为内部辅助例程执行数据处理；调用 getpid、FUN\_4201d334、geteuid、FUN\_4201d33c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e908](0x4202e908.c) | `FUN_4202e908` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 geteuid、FUN\_4202d678、FUN\_4202d588、snprintf、FUN\_4202d690，使用字符串 "%lu"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202e91c](0x4202e91c.c) | `<EXTERNAL>::getpid` | 将调用转发给外部函数 getpid。 | 已注释 | — |
| [0x4202e928](0x4202e928.c) | `FUN_4202e928` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42031a94，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e95c](0x4202e95c.c) | `FUN_4202e95c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e978](0x4202e978.c) | `FUN_4202e978` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202e994](0x4202e994.c) | `FUN_4202e994` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x4202e99c](0x4202e99c.c) | `<EXTERNAL>::poll` | 将调用转发给外部函数 poll。 | 已注释 | — |
| [0x4202e9a0](0x4202e9a0.c) | `FUN_4202e9a0` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e9d4](0x4202e9d4.c) | `FUN_4202e9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202e9f4](0x4202e9f4.c) | `FUN_4202e9f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d690、FUN\_4202d858、FUN\_4202d824，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4202ea64](0x4202ea64.c) | `FUN_4202ea64` | 内部函数：作为内部辅助例程执行数据处理；调用 nanosleep、\_\_errno\_location，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202eac0](0x4202eac0.c) | `FUN_4202eac0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_exit。 | 已确认（静态）、重点复核 | — |
| [0x4202eac8](0x4202eac8.c) | `FUN_4202eac8` | 内部函数：作为内部辅助例程执行数据处理；调用 strerror，使用字符串 "unknown"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202eadc](0x4202eadc.c) | `FUN_4202eadc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4201d4f8、recvmsg、\_\_errno\_location、FUN\_42031990、FUN\_4202eac8，使用字符串 "Failed to read credentials byte: %s"，并访问全局量 DAT\_42049418，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202ec28](0x4202ec28.c) | `FUN_4202ec28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 send、dbus\_set\_error、\_\_errno\_location、FUN\_42031990、FUN\_4202eac8，使用字符串 "org.freedesktop.DBus.Error.IOError"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202eca4](0x4202eca4.c) | `FUN_4202eca4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_xstat、\_\_errno\_location、FUN\_42031990、FUN\_4202eac8、dbus\_set\_error，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202efa0](0x4202efa0.c) | `FUN_4202efa0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、sysconf、dbus\_malloc、dbus\_set\_error、getpwnam\_r，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_00000011，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202efac](0x4202efac.c) | `FUN_4202efac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、sysconf、dbus\_malloc、dbus\_set\_error、getpwnam\_r，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_420375f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202efb4](0x4202efb4.c) | `FUN_4202efb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mkdir、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202f000](0x4202f000.c) | `FUN_4202f000` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_42015590。 | 已确认（静态）、重点复核 | — |
| [0x4202f008](0x4202f008.c) | `FUN_4202f008` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202f02c](0x4202f02c.c) | `FUN_4202f02c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d678、\_\_errno\_location、FUN\_4202d588、memset、recvmsg，操作全局量 LAB\_4202f0de、LAB\_4202f0e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202f1cc](0x4202f1cc.c) | `FUN_4202f1cc` | 内部函数：作为内部辅助例程执行数据处理；调用 accept4、\_\_errno\_location、accept、FUN\_4202f008，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202f230](0x4202f230.c) | `FUN_4202f230` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、\_\_errno\_location、FUN\_4202f008、FUN\_42031990、FUN\_4202eac8，使用字符串 "Failed to open socket: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202f2a0](0x4202f2a0.c) | `FUN_4202f2a0` | 内部函数：作为内部辅助例程执行数据处理；调用 close、\_\_errno\_location、FUN\_42031990、dbus\_set\_error，使用字符串 "Could not close fd %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202f2dc](0x4202f2dc.c) | `thunk_FUN_4202f2a0` | 实现 thunk\_FUN\_4202f2a0：处理相关业务逻辑；调用 close、\_\_errno\_location、FUN\_42031990、dbus\_set\_error，使用字符串 "Could not close fd %d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202f2e0](0x4202f2e0.c) | `FUN_4202f2e0` | 内部函数：作为内部辅助例程执行数据处理；调用 open、FUN\_4202e7ec、FUN\_4202f2a0、thunk\_FUN\_4202d33c、FUN\_4202d678，使用字符串 "/dev/urandom"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4202f32c](0x4202f32c.c) | `FUN_4202f32c` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl、\_\_errno\_location、FUN\_4202f008、FUN\_42031990、dbus\_set\_error，使用字符串 "Could not duplicate fd %d"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202f388](0x4202f388.c) | `FUN_4202f388` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl、\_\_errno\_location、FUN\_42031990、FUN\_4202eac8、dbus\_set\_error，使用字符串 "Failed to get flags from file descriptor %d: …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202f410](0x4202f410.c) | `FUN_4202f410` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202f230、memset、strlen、strncpy、connect，使用字符串 "Failed to connect to socket %s: %s"，并访问全局量 LAB\_4202f48a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202f4ec](0x4202f4ec.c) | `FUN_4202f4ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202f230、memset、strlen、\_\_xstat、unlink，使用字符串 "Failed to bind socket "%s": %s"，并访问全局量 LAB\_4202f5be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202f62c](0x4202f62c.c) | `FUN_4202f62c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42031058、FUN\_42031990、FUN\_4202eac8、dbus\_set\_error、FUN\_420312a4，使用字符串 "Failed to acquire systemd socket: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202f754](0x4202f754.c) | `FUN_4202f754` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、dbus\_set\_error、getaddrinfo、FUN\_4202f230、freeaddrinfo，使用字符串 "ipv4"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4202f8fc](0x4202f8fc.c) | `FUN_4202f8fc` | 将调用转交给 FUN\_4202f754，不传入参数。 | 已注释 | — |
| [0x4202f910](0x4202f910.c) | `FUN_4202f910` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、dbus\_set\_error、getaddrinfo、FUN\_4202f230、setsockopt，使用字符串 "ipv4"，并访问全局量 LAB\_4202f994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202fd50](0x4202fd50.c) | `FUN_4202fd50` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "D-Bus not built with -rdynamic so unable to p…"，并访问全局量 LAB\_4201574c。 | 已确认（静态）、重点复核 | — |
| [0x4202fd78](0x4202fd78.c) | `FUN_4202fd78` | 内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN\_4202f388、\_\_errno\_location、FUN\_42031990、dbus\_set\_error，使用字符串 "Could not set full-duplex pipe nonblocking"，并访问全局量 LAB\_4202fd9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202fe48](0x4202fe48.c) | `FUN_4202fe48` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、dbus\_malloc、dbus\_free，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202fee0](0x4202fee0.c) | `FUN_4202fee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0、getenv、FUN\_42029b98，使用字符串 "TMPDIR"，并访问全局量 DAT\_420494c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4202ff4c](0x4202ff4c.c) | `FUN_4202ff4c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_set\_error\_const，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4202ff68](0x4202ff68.c) | `FUN_4202ff68` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d504、FUN\_4202c26c、dbus\_error\_free、FUN\_4202c17c、FUN\_4202c1c0，使用字符串 "/usr/local/var/lib/dbus/machine-id"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030020](0x42030020.c) | `FUN_42030020` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030030](0x42030030.c) | `FUN_42030030` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4201d3c0、FUN\_42030eb4、FUN\_4202d504、FUN\_4202e9f4，使用字符串 ".dbus-keyrings"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42030098](0x42030098.c) | `FUN_42030098` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4203009c](0x4203009c.c) | `FUN_4203009c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420300b0](0x420300b0.c) | `FUN_420300b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rmdir、\_\_errno\_location、FUN\_4202eac8、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.Failed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420300f0](0x420300f0.c) | `FUN_420300f0` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x42030128](0x42030128.c) | `FUN_42030128` | 内部函数：作为内部辅助例程执行数据处理；调用 opendir、readdir\_r、\_\_errno\_location、strtol、dirfd，使用字符串 "/proc/self/fd"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420301e8](0x420301e8.c) | `FUN_420301e8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socketpair、\_\_errno\_location、FUN\_4202f008、FUN\_42031990、FUN\_4202eac8，使用字符串 "Failed to create socket pair: %s"，并访问全局量 LAB\_42030212，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030330](0x42030330.c) | `FUN_42030330` | 内部函数：作为内部辅助例程执行数据处理；调用 getresuid、getresgid、getuid、getgid、geteuid，操作全局量 DAT\_420494c4、DAT\_420494c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420303b8](0x420303b8.c) | `FUN_420303b8` | 内部函数：作为内部辅助例程执行数据处理；调用 getsockname、inet\_ntop、FUN\_4202d7dc、FUN\_4202d504、FUN\_42016038，使用字符串 "tcp:family=ipv4,host=%s,port=%u"，并访问全局量 LAB\_4203042e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420304f4](0x420304f4.c) | `FUN_420304f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、pthread\_mutex\_init、dbus\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4203051c](0x4203051c.c) | `FUN_4203051c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc、pthread\_mutexattr\_init、pthread\_mutexattr\_settype、pthread\_mutex\_init、pthread\_mutexattr\_destroy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030574](0x42030574.c) | `FUN_42030574` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_mutex\_destroy、dbus\_free。 | 已确认（静态）、重点复核 | — |
| [0x4203058c](0x4203058c.c) | `<EXTERNAL>::pthread_mutex_lock` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 已注释 | — |
| [0x42030594](0x42030594.c) | `FUN_42030594` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_42015310。 | 已确认（静态）、重点复核 | — |
| [0x420306b0](0x420306b0.c) | `FUN_420306b0` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_getres、FUN\_42030330，操作全局量 DAT\_420494cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420306d8](0x420306d8.c) | `FUN_420306d8` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x420306e8](0x420306e8.c) | `FUN_420306e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_42015310、DAT\_420494d0。 | 已确认（静态）、重点复核 | — |
| [0x420306f8](0x420306f8.c) | `FUN_420306f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d4dc、dbus\_set\_error、FUN\_4202d6d0、FUN\_4202f410、FUN\_4202af70，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420307ac](0x420307ac.c) | `FUN_420307ac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dbus\_address\_entry\_get\_method、strcmp、dbus\_address\_entry\_get\_value、FUN\_42016000、snprintf，使用字符串 "unix"，并访问全局量 LAB\_42030968，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030a88](0x42030a88.c) | `FUN_42030a88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42030aa4](0x42030aa4.c) | `FUN_42030aa4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42030a88、dbus\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030adc](0x42030adc.c) | `FUN_42030adc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42031b00，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030b00](0x42030b00.c) | `FUN_42030b00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42030adc、FUN\_4202bb8c、FUN\_4202bbbc、dbus\_malloc0、dbus\_set\_error，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB\_42030b1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030bdc](0x42030bdc.c) | `FUN_42030bdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42029ca0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030bec](0x42030bec.c) | `FUN_42030bec` | 将调用转交给 FUN\_42029b98。 | 已注释 | — |
| [0x42030bf4](0x42030bf4.c) | `FUN_42030bf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202baf4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42030c14](0x42030c14.c) | `FUN_42030c14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030bdc、FUN\_42030bf4、FUN\_42030bec，操作全局量 DAT\_420494e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030c38](0x42030c38.c) | `FUN_42030c38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202ba24、dbus\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42030c70](0x42030c70.c) | `FUN_42030c70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030c38、FUN\_4202d520，操作全局量 DAT\_420494e8、DAT\_420494ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030ca4](0x42030ca4.c) | `FUN_42030ca4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus\_malloc0、FUN\_4202b9a8、FUN\_42030c38，操作全局量 DAT\_42030ac5，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030d18](0x42030d18.c) | `FUN_42030d18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030b00，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030d2c](0x42030d2c.c) | `FUN_42030d2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42030ca4、getuid、FUN\_42030d18、FUN\_42030c38、dbus\_error\_has\_name，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT\_420494e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42030e24](0x42030e24.c) | `FUN_42030e24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030d2c，操作全局量 DAT\_420494e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030eb4](0x42030eb4.c) | `FUN_42030eb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030bdc、FUN\_42030e24、FUN\_42030d18、FUN\_4202d6d0、FUN\_42030bec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030efc](0x42030efc.c) | `FUN_42030efc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030b00，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030f18](0x42030f18.c) | `FUN_42030f18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030bdc、FUN\_42030e24、FUN\_42030efc、FUN\_4202d6d0、FUN\_42030bec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030f5c](0x42030f5c.c) | `FUN_42030f5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030bdc、FUN\_42030e24、FUN\_42030efc、FUN\_4201d33c、FUN\_42030bec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42030fa0](0x42030fa0.c) | `FUN_42030fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat、getsockopt、\_\_errno\_location，操作全局量 LAB\_42031006、LAB\_42030fcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031058](0x42031058.c) | `FUN_42031058` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、\_\_errno\_location、strtoul、getpid、fcntl，使用字符串 "LISTEN\_PID"，并访问全局量 LAB\_420310b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42031160](0x42031160.c) | `FUN_42031160` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat、\_\_errno\_location、\_\_xstat，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420312a4](0x420312a4.c) | `FUN_420312a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42030fa0、memset、getsockname、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031308](0x42031308.c) | `FUN_42031308` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_42030fa0、getsockname、\_\_errno\_location，操作全局量 LAB\_42031384，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4203148c](0x4203148c.c) | `FUN_4203148c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、socket、memset、strncpy、strlen，使用字符串 "NOTIFY\_SOCKET"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x420315f4](0x420315f4.c) | `FUN_420315f4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_lxstat，使用字符串 "/run/systemd/system/"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031628](0x42031628.c) | `dbus_setenv` | 实现 dbus\_setenv：处理相关业务逻辑；调用 unsetenv、setenv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031644](0x42031644.c) | `FUN_42031644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42030330、getenv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4203165c](0x4203165c.c) | `FUN_4203165c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_4202fd50、FUN\_42031644、getpid、fprintf、FUN\_4202ea64，使用字符串 "DBUS\_BLOCK\_ON\_ABORT"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x420316bc](0x420316bc.c) | `FUN_420316bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_4202d504、FUN\_4202da84、FUN\_4202d4dc、thunk\_FUN\_4202d47c、FUN\_4202dc24，操作全局量 DAT\_420322b4、LAB\_420317be，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x420317f0](0x420317f0.c) | `FUN_420317f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_4202d678、FUN\_4202d588、snprintf、FUN\_4202d690，使用字符串 "%ld"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42031898](0x42031898.c) | `FUN_42031898` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202e9d4、srand、rand、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42031900](0x42031900.c) | `FUN_42031900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202d4dc、FUN\_4202f2e0、FUN\_4202d65c、FUN\_4202d520、FUN\_42031898，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42031944](0x42031944.c) | `FUN_42031944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_4202f2e0，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789abcdefghi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42031990](0x42031990.c) | `FUN_42031990` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；使用字符串 "org.freedesktop.DBus.Error.AccessDenied"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031a78](0x42031a78.c) | `FUN_42031a78` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_42031990。 | 已确认（静态）、重点复核 | — |
| [0x42031a88](0x42031a88.c) | `FUN_42031a88` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location。 | 已确认（静态）、重点复核 | — |
| [0x42031a94](0x42031a94.c) | `FUN_42031a94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42031a88、strtol、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031b00](0x42031b00.c) | `FUN_42031b00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42031a88、strtoul、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031b6c](0x42031b6c.c) | `FUN_42031b6c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031b7c](0x42031b7c.c) | `FUN_42031b7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031b90](0x42031b90.c) | `FUN_42031b90` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031ba4](0x42031ba4.c) | `FUN_42031ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031bb8](0x42031bb8.c) | `FUN_42031bb8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42031bcc](0x42031bcc.c) | `FUN_42031bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_4202eac8。 | 已确认（静态）、重点复核 | — |
| [0x42031be0](0x42031be0.c) | `FUN_42031be0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_42031c18，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x42031c10） 按原厂 ELF（Thumb）由 0x42031c06 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x42031c18+k\*0x10（k=0..31，首 0x42031c18、末 0x42031e08）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x42031e58](0x42031e58.c) | `FUN_42031e58` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_42031ea0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x42031e98） 按原厂 ELF（Thumb）由 0x42031e8e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x42031ea0+k\*0x10（k=0..31，首 0x42031ea0、末 0x42032090）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x42032114](0x42032114.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
