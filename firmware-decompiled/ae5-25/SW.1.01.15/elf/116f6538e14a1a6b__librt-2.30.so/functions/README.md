<!-- index_readmes.py -->

# librt-2.30.so · ARM:LE:32:v8 · 116f6538e14a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 125 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

建议从 0x422017d0 → 0x42201920 → 0x42201a90 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x422017d0](0x422017d0.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym、\_\_libc\_fatal，使用字符串 "libgcc\_s.so.1"，并访问全局量 DAT\_4221524c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42201858](0x42201858.c) | `FUN_42201858` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x4220187c](0x4220187c.c) | `FUN_4220187c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422018a8](0x422018a8.c) | `FUN_422018a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x422018dc](0x422018dc.c) | `_FINI_0` | ELF 退出清理，0x422151b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42201520 调用 \_\_cxa\_finalize，再调用 0x4220187c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x4220191c](0x4220191c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42201920](0x42201920.c) | `aio_cancel64` | 实现 aio\_cancel64：中止执行流程或报告断言失败；调用 fcntl、coprocessor\_movefromRt、pthread\_mutex\_lock、FUN\_42201b8c、FUN\_42201bb4，使用字符串 "req-&gt;running == yes \|\| req-&gt;running == queued"，并访问全局量 DAT\_42215174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42201a70](0x42201a70.c) | `aio_error64` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x42201a90](0x42201a90.c) | `aio_fsync` | 实现 aio\_fsync：处理相关业务逻辑；调用 coprocessor\_movefromRt、fcntl、FUN\_422020ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42201af8](0x42201af8.c) | `FUN_42201af8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_422151b8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42201b3c](0x42201b3c.c) | `FUN_42201b3c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_422151c4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42201b50](0x42201b50.c) | `FUN_42201b50` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_422151c8，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42201b8c](0x42201b8c.c) | `FUN_42201b8c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_422151c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42201bb4](0x42201bb4.c) | `FUN_42201bb4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "req-&gt;running == yes \|\| req-&gt;running == queued…"，并访问全局量 DAT\_422151c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42201c68](0x42201c68.c) | `FUN_42201c68` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x4220204c](0x4220204c.c) | `aio_init` | 实现 aio\_init：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_42215174、DAT\_422151c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x422020ac](0x422020ac.c) | `FUN_422020ac` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x422023a4](0x422023a4.c) | `aio_read` | 实现 aio\_read：查询、读取或获取所需数据；调用 FUN\_422020ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422023b8](0x422023b8.c) | `aio_read64` | 实现 aio\_read64：查询、读取或获取所需数据；调用 FUN\_422020ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422023cc](0x422023cc.c) | `aio_return` | 实现 aio\_return：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422023d0](0x422023d0.c) | `FUN_422023d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_mutex\_unlock、FUN\_4220396c、FUN\_42203790、FUN\_422039dc、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 DAT\_42215174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42202450](0x42202450.c) | `aio_suspend64` | 实现 aio\_suspend64：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、pthread\_mutex\_lock、FUN\_42201b50、pthread\_mutex\_unlock、FUN\_422023d0，使用字符串 "requestlist\[cnt\] != NULL"，并访问全局量 DAT\_42215174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42202648](0x42202648.c) | `aio_write` | 实现 aio\_write：设置、写入或发送数据；调用 FUN\_422020ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4220265c](0x4220265c.c) | `aio_write64` | 实现 aio\_write64：设置、写入或发送数据；调用 FUN\_422020ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42202670](0x42202670.c) | `lio_listio` | 实现 lio\_listio：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、pthread\_mutex\_lock、FUN\_422020ac、pthread\_mutex\_unlock、FUN\_42202c58，使用字符串 "requests\[cnt\] == NULL \|\| list\[cnt\] != NULL"，并访问全局量 DAT\_42215174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4220291c](0x4220291c.c) | `lio_listio64` | 实现 lio\_listio64：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、pthread\_mutex\_lock、FUN\_422020ac、pthread\_mutex\_unlock、FUN\_42202c58，使用字符串 "requests\[cnt\] == NULL \|\| list\[cnt\] != NULL"，并访问全局量 DAT\_42215174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42202bcc](0x42202bcc.c) | `FUN_42202bcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、getuid、FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42202c24](0x42202c24.c) | `FUN_42202c24` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42202c58](0x42202c58.c) | `FUN_42202c58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread\_attr\_init、pthread\_attr\_setdetachstate、malloc、pthread\_create、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42202cd4](0x42202cd4.c) | `FUN_42202cd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_42202c58、coprocessor\_movefromRt、free、FUN\_42203790、\_\_libc\_fatal，使用字符串 "The futex facility returned an unexpected err…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42202d68](0x42202d68.c) | `timer_create` | 实现 timer\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread\_once、coprocessor\_movefromRt、pthread\_attr\_init、pthread\_attr\_setdetachstate，操作全局量 DAT\_42215248、DAT\_42215240，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42202f1c](0x42202f1c.c) | `timer_delete` | 实现 timer\_delete：清理、释放相关资源或注销对象；调用 FUN\_42203790、coprocessor\_movefromRt、pthread\_mutex\_lock、pthread\_mutex\_unlock、free，操作全局量 DAT\_42215224、DAT\_42215244，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42202fa4](0x42202fa4.c) | `timer_getoverrun` | 实现 timer\_getoverrun：处理相关业务逻辑；调用 FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42202fd4](0x42202fd4.c) | `timer_gettime` | 实现 timer\_gettime：处理相关业务逻辑；调用 FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203004](0x42203004.c) | `timer_settime` | 实现 timer\_settime：处理相关业务逻辑；调用 FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203034](0x42203034.c) | `shm_open` | 实现 shm\_open：初始化、分配或创建对象并建立所需关联；调用 \_\_shm\_directory、coprocessor\_movefromRt、strlen、strchr、\_\_mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203130](0x42203130.c) | `shm_unlink` | 实现 shm\_unlink：处理相关业务逻辑；调用 \_\_shm\_directory、coprocessor\_movefromRt、strlen、strchr、\_\_mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203204](0x42203204.c) | `mq_open` | 实现 mq\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203270](0x42203270.c) | `__mq_open_2` | 实现 \_\_mq\_open\_2：初始化、分配或创建对象并建立所需关联；调用 \_\_fortify\_fail、mq\_open，使用字符串 "invalid mq\_open call: O\_CREAT without mode an…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42203288](0x42203288.c) | `mq_close` | 实现 mq\_close：清理、释放相关资源或注销对象；调用 FUN\_42203790、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422032b8](0x422032b8.c) | `mq_unlink` | 实现 mq\_unlink：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_42203790，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4220330c](0x4220330c.c) | `mq_getattr` | 调用 mq\_setattr 并返回其结果。 | 已注释 | — |
| [0x42203320](0x42203320.c) | `mq_setattr` | 实现 mq\_setattr：处理相关业务逻辑；调用 software\_interrupt、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4220335c](0x4220335c.c) | `FUN_4220335c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_recv、free、pthread\_create、\_\_pthread\_barrier\_wait，操作全局量 DAT\_422151ac、LAB\_422033dc\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x422033bc](0x422033bc.c) | `FUN_422033bc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sigfillset、pthread\_sigmask。 | 已确认（静态）、重点复核 | — |
| [0x4220340c](0x4220340c.c) | `FUN_4220340c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 \_\_socket、\_\_pthread\_barrier\_init、pthread\_attr\_init、pthread\_attr\_setdetachstate、\_\_pthread\_get\_minstack，操作全局量 DAT\_422151ac、DAT\_4221520c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x422034f0](0x422034f0.c) | `mq_notify` | 实现 mq\_notify：处理相关业务逻辑；调用 FUN\_42203790、coprocessor\_movefromRt、pthread\_once、malloc、free，操作全局量 DAT\_42215208、DAT\_422151ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42203600](0x42203600.c) | `mq_send` | 调用 mq\_timedsend 并返回其结果。 | 已注释 | — |
| [0x42203610](0x42203610.c) | `mq_receive` | 调用 mq\_timedreceive 并返回其结果。 | 已注释 | — |
| [0x42203620](0x42203620.c) | `mq_timedsend` | 实现 mq\_timedsend：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_42203790、FUN\_4220396c、FUN\_422039dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x422036a4](0x422036a4.c) | `mq_timedreceive` | 实现 mq\_timedreceive：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_42203790、FUN\_4220396c、FUN\_422039dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203728](0x42203728.c) | `clock_getres` | 实现 clock\_getres：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4220373c](0x4220373c.c) | `clock_gettime` | 实现 clock\_gettime：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203750](0x42203750.c) | `clock_settime` | 实现 clock\_settime：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203764](0x42203764.c) | `clock_getcpuclockid` | 实现 clock\_getcpuclockid：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203778](0x42203778.c) | `clock_nanosleep` | 实现 clock\_nanosleep：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42203790](0x42203790.c) | `FUN_42203790` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x422037b0](0x422037b0.c) | `FUN_422037b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、sigemptyset、FUN\_42203790、FUN\_4220396c、FUN\_422039dc，操作全局量 LAB\_422037e2、DAT\_42215224，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x422038ac](0x422038ac.c) | `FUN_422038ac` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x422038e0](0x422038e0.c) | `FUN_422038e0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_attr\_init、\_\_pthread\_get\_minstack、pthread\_attr\_setstacksize、sigfillset、FUN\_42203790，操作全局量 DAT\_42215240、LAB\_42203798\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4220396c](0x4220396c.c) | `FUN_4220396c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、\_\_pthread\_unwind，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_4220399c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x422039dc](0x422039dc.c) | `FUN_422039dc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_42203790，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_42203a0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42203a58](0x42203a58.c) | `FUN_42203a58` | 内部函数：作为内部辅助例程执行数据处理；调用 entry，操作全局量 DAT\_4221523c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x42203a76） 按原厂 ELF（Thumb）反汇编至警告点：0x42203a76: 0x42203a6e eors r3, r4；0x42203a76 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42203af0](0x42203af0.c) | `FUN_42203af0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_422015d0。 | 已确认（静态）、重点复核 | — |
| [0x42203b2c](0x42203b2c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
