<!-- index_readmes.py -->

# librt-2.30.so · ARM:LE:32:v8 · 116f6538e14a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 125 · 未确认 50 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x422017d0 → 0x42201a70 → 0x4220330c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x422014c0–0x42203b2c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x422014c0](0x422014c0.c) | `_DT_INIT` | 将调用转交给 FUN\_42201858，不传入参数。 | 已注释 | — |
| [0x422014e4](0x422014e4.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x422014f0](0x422014f0.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x422014fc](0x422014fc.c) | `<EXTERNAL>::__recv` | 通过过程链接表转发对 \_\_recv 的调用。 | 已注释 | — |
| [0x42201508](0x42201508.c) | `<EXTERNAL>::__libc_pwrite` | 通过过程链接表转发对 \_\_libc\_pwrite 的调用。 | 已注释 | — |
| [0x42201514](0x42201514.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x42201520](0x42201520.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x4220152c](0x4220152c.c) | `<EXTERNAL>::__gettimeofday` | 通过过程链接表转发对 \_\_gettimeofday 的调用。 | 已注释 | — |
| [0x42201538](0x42201538.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x42201544](0x42201544.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x42201550](0x42201550.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x4220155c](0x4220155c.c) | `<EXTERNAL>::__libc_fatal` | 通过过程链接表转发对 \_\_libc\_fatal 的调用。 | 已注释 | — |
| [0x4220156c](0x4220156c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x42201578](0x42201578.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x42201584](0x42201584.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x42201590](0x42201590.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x4220159c](0x4220159c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x422015a8](0x422015a8.c) | `<EXTERNAL>::__mempcpy` | 通过过程链接表转发对 \_\_mempcpy 的调用。 | 已注释 | — |
| [0x422015b4](0x422015b4.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x422015c0](0x422015c0.c) | `<EXTERNAL>::pthread_setcancelstate` | 通过过程链接表转发对 pthread\_setcancelstate 的调用。 | 已注释 | — |
| [0x422015dc](0x422015dc.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x422015e8](0x422015e8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x422015f4](0x422015f4.c) | `<EXTERNAL>::__libc_pread` | 通过过程链接表转发对 \_\_libc\_pread 的调用。 | 已注释 | — |
| [0x42201600](0x42201600.c) | `<EXTERNAL>::pthread_getschedparam` | 通过过程链接表转发对 pthread\_getschedparam 的调用。 | 已注释 | — |
| [0x4220160c](0x4220160c.c) | `<EXTERNAL>::pthread_sigmask` | 通过过程链接表转发对 pthread\_sigmask 的调用。 | 已注释 | — |
| [0x42201618](0x42201618.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x42201624](0x42201624.c) | `<EXTERNAL>::__pthread_barrier_init` | 通过过程链接表转发对 \_\_pthread\_barrier\_init 的调用。 | 已注释 | — |
| [0x42201630](0x42201630.c) | `<EXTERNAL>::__pthread_unwind` | 通过过程链接表转发对 \_\_pthread\_unwind 的调用。 | 已注释 | — |
| [0x4220163c](0x4220163c.c) | `<EXTERNAL>::__pwrite64` | 通过过程链接表转发对 \_\_pwrite64 的调用。 | 已注释 | — |
| [0x42201648](0x42201648.c) | `<EXTERNAL>::__pthread_get_minstack` | 通过过程链接表转发对 \_\_pthread\_get\_minstack 的调用。 | 已注释 | — |
| [0x42201654](0x42201654.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x42201660](0x42201660.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x42201678](0x42201678.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x42201684](0x42201684.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x42201690](0x42201690.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x4220169c](0x4220169c.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x422016a8](0x422016a8.c) | `<EXTERNAL>::__libc_dlopen_mode` | 通过过程链接表转发对 \_\_libc\_dlopen\_mode 的调用。 | 已注释 | — |
| [0x422016b4](0x422016b4.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x422016c0](0x422016c0.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x422016cc](0x422016cc.c) | `<EXTERNAL>::__pread64` | 通过过程链接表转发对 \_\_pread64 的调用。 | 已注释 | — |
| [0x422016d8](0x422016d8.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x422016e4](0x422016e4.c) | `<EXTERNAL>::__pthread_barrier_wait` | 通过过程链接表转发对 \_\_pthread\_barrier\_wait 的调用。 | 已注释 | — |
| [0x422016f0](0x422016f0.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x422016fc](0x422016fc.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x42201708](0x42201708.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x42201714](0x42201714.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x42201720](0x42201720.c) | `<EXTERNAL>::__libc_dlsym` | 通过过程链接表转发对 \_\_libc\_dlsym 的调用。 | 已注释 | — |
| [0x4220172c](0x4220172c.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x42201738](0x42201738.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x42201744](0x42201744.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x42201750](0x42201750.c) | `<EXTERNAL>::__socket` | 通过过程链接表转发对 \_\_socket 的调用。 | 已注释 | — |
| [0x4220175c](0x4220175c.c) | `<EXTERNAL>::pthread_setschedparam` | 通过过程链接表转发对 pthread\_setschedparam 的调用。 | 已注释 | — |
| [0x42201768](0x42201768.c) | `<EXTERNAL>::__shm_directory` | 通过过程链接表转发对 \_\_shm\_directory 的调用。 | 已注释 | — |
| [0x42201774](0x42201774.c) | `<EXTERNAL>::__fortify_fail` | 通过过程链接表转发对 \_\_fortify\_fail 的调用。 | 已注释 | — |
| [0x42201780](0x42201780.c) | `<EXTERNAL>::__close_nocancel` | 通过过程链接表转发对 \_\_close\_nocancel 的调用。 | 已注释 | — |
| [0x4220178c](0x4220178c.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x42201798](0x42201798.c) | `<EXTERNAL>::fdatasync` | 通过过程链接表转发对 fdatasync 的调用。 | 已注释 | — |
| [0x422017a4](0x422017a4.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x422017b0](0x422017b0.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x422017bc](0x422017bc.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x422017d0](0x422017d0.c) | `entry` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。 | 待确认 | — |
| [0x42201858](0x42201858.c) | `FUN_42201858` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x4220187c](0x4220187c.c) | `FUN_4220187c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422018a8](0x422018a8.c) | `FUN_422018a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422018dc](0x422018dc.c) | `_FINI_0` | ELF 退出清理，0x422151b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42201520 调用 \_\_cxa\_finalize，再调用 0x4220187c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x4220191c](0x4220191c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42201920](0x42201920.c) | `aio_cancel64` | 功能未能确认；可见对 fcntl、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42201a70](0x42201a70.c) | `aio_error64` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x42201a90](0x42201a90.c) | `aio_fsync` | 功能未能确认；可见对 coprocessor\_movefromRt、fcntl 的调用。 | 待确认 | — |
| [0x42201af8](0x42201af8.c) | `FUN_42201af8` | 功能未能确认；可见将 param\_1 写入 DAT\_422151b8 的操作。 | 待确认 | — |
| [0x42201b3c](0x42201b3c.c) | `FUN_42201b3c` | 功能未能确认；可见调用方 aio\_cancel64。 | 待确认 | — |
| [0x42201b50](0x42201b50.c) | `FUN_42201b50` | 功能未能确认；可见调用方 aio\_suspend64。 | 待确认 | — |
| [0x42201b8c](0x42201b8c.c) | `FUN_42201b8c` | 功能未能确认；可见调用方 aio\_cancel64。 | 待确认 | — |
| [0x42201bb4](0x42201bb4.c) | `FUN_42201bb4` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x42201c68](0x42201c68.c) | `FUN_42201c68` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x4220204c](0x4220204c.c) | `aio_init` | 功能未能确认；可见将 1 写入 DAT\_4221518c 的操作。 | 待确认 | — |
| [0x422020ac](0x422020ac.c) | `FUN_422020ac` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x422023a4](0x422023a4.c) | `aio_read` | 功能未能确认；函数体调用了 FUN\_422020ac。 | 待确认 | — |
| [0x422023b8](0x422023b8.c) | `aio_read64` | 功能未能确认；函数体调用了 FUN\_422020ac。 | 待确认 | — |
| [0x422023cc](0x422023cc.c) | `aio_return` | 功能未能确认。 | 待确认 | — |
| [0x422023d0](0x422023d0.c) | `FUN_422023d0` | 功能未能确认；可见对 \_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x42202450](0x42202450.c) | `aio_suspend64` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x42202648](0x42202648.c) | `aio_write` | 功能未能确认；函数体调用了 FUN\_422020ac。 | 待确认 | — |
| [0x4220265c](0x4220265c.c) | `aio_write64` | 功能未能确认；函数体调用了 FUN\_422020ac。 | 待确认 | — |
| [0x42202670](0x42202670.c) | `lio_listio` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x4220291c](0x4220291c.c) | `lio_listio64` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x42202bcc](0x42202bcc.c) | `FUN_42202bcc` | 功能未能确认；可见对 getuid、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42202c24](0x42202c24.c) | `FUN_42202c24` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42202c58](0x42202c58.c) | `FUN_42202c58` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_attr\_setdetachstate 的调用。 | 待确认 | — |
| [0x42202cd4](0x42202cd4.c) | `FUN_42202cd4` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x42202d68](0x42202d68.c) | `timer_create` | 功能未能确认；可见对 pthread\_once、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42202f1c](0x42202f1c.c) | `timer_delete` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42202fa4](0x42202fa4.c) | `timer_getoverrun` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42202fd4](0x42202fd4.c) | `timer_gettime` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203004](0x42203004.c) | `timer_settime` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203034](0x42203034.c) | `shm_open` | 功能未能确认；可见对 \_\_shm\_directory、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203130](0x42203130.c) | `shm_unlink` | 功能未能确认；可见对 \_\_shm\_directory、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203204](0x42203204.c) | `mq_open` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203270](0x42203270.c) | `__mq_open_2` | 功能未能确认；可见对 \_\_fortify\_fail、mq\_open 的调用。 | 待确认 | — |
| [0x42203288](0x42203288.c) | `mq_close` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x422032b8](0x422032b8.c) | `mq_unlink` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x4220330c](0x4220330c.c) | `mq_getattr` | 调用 mq\_setattr 并返回其结果。 | 已注释 | — |
| [0x42203320](0x42203320.c) | `mq_setattr` | 功能未能确认；可见对 software\_interrupt、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x4220335c](0x4220335c.c) | `FUN_4220335c` | 功能未能确认；可见对 \_\_recv、pthread\_create 的调用。 | 待确认 | — |
| [0x422033bc](0x422033bc.c) | `FUN_422033bc` | 功能未能确认；可见对 sigfillset、pthread\_sigmask 的调用。 | 待确认 | — |
| [0x4220340c](0x4220340c.c) | `FUN_4220340c` | 功能未能确认；可见对 \_\_socket、\_\_pthread\_barrier\_init 的调用。 | 待确认 | — |
| [0x422034f0](0x422034f0.c) | `mq_notify` | 功能未能确认；可见对 coprocessor\_movefromRt、pthread\_once 的调用。 | 待确认 | — |
| [0x42203600](0x42203600.c) | `mq_send` | 调用 mq\_timedsend 并返回其结果。 | 已注释 | — |
| [0x42203610](0x42203610.c) | `mq_receive` | 调用 mq\_timedreceive 并返回其结果。 | 已注释 | — |
| [0x42203620](0x42203620.c) | `mq_timedsend` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x422036a4](0x422036a4.c) | `mq_timedreceive` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x42203728](0x42203728.c) | `clock_getres` | 功能未能确认。 | 待确认 | — |
| [0x4220373c](0x4220373c.c) | `clock_gettime` | 功能未能确认。 | 待确认 | — |
| [0x42203750](0x42203750.c) | `clock_settime` | 功能未能确认。 | 待确认 | — |
| [0x42203764](0x42203764.c) | `clock_getcpuclockid` | 功能未能确认。 | 待确认 | — |
| [0x42203778](0x42203778.c) | `clock_nanosleep` | 功能未能确认。 | 待确认 | — |
| [0x42203790](0x42203790.c) | `FUN_42203790` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x422037b0](0x422037b0.c) | `FUN_422037b0` | 功能未能确认；可见对 coprocessor\_movefromRt、sigemptyset 的调用。 | 待确认 | — |
| [0x422038ac](0x422038ac.c) | `FUN_422038ac` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x422038e0](0x422038e0.c) | `FUN_422038e0` | 功能未能确认；可见对 pthread\_attr\_init、\_\_pthread\_get\_minstack 的调用。 | 待确认 | — |
| [0x4220396c](0x4220396c.c) | `FUN_4220396c` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x422039dc](0x422039dc.c) | `FUN_422039dc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x42203a58](0x42203a58.c) | `FUN_42203a58` | 功能未能确认；可见对 entry 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x42203a76） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x42203af0](0x42203af0.c) | `FUN_42203af0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x42203b2c](0x42203b2c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
