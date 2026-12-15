<!-- index_readmes.py -->

# libgsl.so · ARM:LE:32:v8 · d75a6da4b14d 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 93 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x11610 → 0x1167c → 0x116ec 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1128c–0x12664](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1128c](0x1128c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x112ac](0x112ac.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x112b8](0x112b8.c) | `<EXTERNAL>::__sigsetjmp` | 通过过程链接表转发对 \_\_sigsetjmp 的调用。 | 已注释 | — |
| [0x112c4](0x112c4.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x112d0](0x112d0.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x112dc](0x112dc.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x112e8](0x112e8.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x11300](0x11300.c) | `<EXTERNAL>::timer_create` | 通过过程链接表转发对 timer\_create 的调用。 | 已注释 | — |
| [0x1130c](0x1130c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x11318](0x11318.c) | `<EXTERNAL>::sem_getvalue` | 通过过程链接表转发对 sem\_getvalue 的调用。 | 已注释 | — |
| [0x11324](0x11324.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x11330](0x11330.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x1133c](0x1133c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x11348](0x11348.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x11354](0x11354.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x11364](0x11364.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11380](0x11380.c) | `<EXTERNAL>::timer_settime` | 通过过程链接表转发对 timer\_settime 的调用。 | 已注释 | — |
| [0x1138c](0x1138c.c) | `<EXTERNAL>::sem_trywait` | 通过过程链接表转发对 sem\_trywait 的调用。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x113ac](0x113ac.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x113b8](0x113b8.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x113c4](0x113c4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x113e0](0x113e0.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x113ec](0x113ec.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x113f8](0x113f8.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x11408](0x11408.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x11414](0x11414.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x11420](0x11420.c) | `<EXTERNAL>::gettid` | 通过过程链接表转发对 gettid 的调用。 | 已注释 | — |
| [0x11424](0x11424.c) | `<EXTERNAL>::gettid` | 通过过程链接表转发对 gettid 的调用。 | 已注释 | — |
| [0x11430](0x11430.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x1143c](0x1143c.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x11448](0x11448.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x11454](0x11454.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x11460](0x11460.c) | `<EXTERNAL>::sem_timedwait` | 通过过程链接表转发对 sem\_timedwait 的调用。 | 已注释 | — |
| [0x1146c](0x1146c.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x11478](0x11478.c) | `<EXTERNAL>::timer_delete` | 通过过程链接表转发对 timer\_delete 的调用。 | 已注释 | — |
| [0x11484](0x11484.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x11490](0x11490.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x11494](0x11494.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x114a0](0x114a0.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x114ac](0x114ac.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x114b8](0x114b8.c) | `<EXTERNAL>::__pthread_register_cancel` | 通过过程链接表转发对 \_\_pthread\_register\_cancel 的调用。 | 已注释 | — |
| [0x114c4](0x114c4.c) | `<EXTERNAL>::__pthread_unregister_cancel` | 通过过程链接表转发对 \_\_pthread\_unregister\_cancel 的调用。 | 已注释 | — |
| [0x114d0](0x114d0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x114dc](0x114dc.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x114e8](0x114e8.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x114f4](0x114f4.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x11500](0x11500.c) | `<EXTERNAL>::__pthread_unwind_next` | 通过过程链接表转发对 \_\_pthread\_unwind\_next 的调用。 | 已注释 | — |
| [0x1150c](0x1150c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x11518](0x11518.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x11524](0x11524.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11530](0x11530.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x1153c](0x1153c.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x11548](0x11548.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1156c](0x1156c.c) | `FUN_0001156c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11598](0x11598.c) | `FUN_00011598` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x115cc](0x115cc.c) | `_FINI_0` | ELF 退出清理，0x230f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11524 调用 \_\_cxa\_finalize，再调用 0x1156c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1160c](0x1160c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11610](0x11610.c) | `GL_MutexCreate` | 实现 GL\_MutexCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_mutex\_init、strncpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1167c](0x1167c.c) | `GL_MutexCreateRecursive` | 实现 GL\_MutexCreateRecursive：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_mutex\_init、strncpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116ec](0x116ec.c) | `GL_MutexDelete` | 实现 GL\_MutexDelete：清理、释放相关资源或注销对象；调用 printf、s、pthread\_mutex\_lock、pthread\_mutex\_unlock、pthread\_mutex\_destroy，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: mutex id is null …"，并访问全局量 LAB\_00011714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11770](0x11770.c) | `GL_MutexLock` | 直接返回常量 0。 | 已注释 | — |
| [0x11774](0x11774.c) | `GL_MutexUnlock` | 直接返回常量 0。 | 已注释 | — |
| [0x11778](0x11778.c) | `GL_QueueCreate` | 实现 GL\_QueueCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_mutex\_init、sem\_init、strncpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11842](0x11842.c) | `GL_QueueDelete` | 实现 GL\_QueueDelete：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、sem\_destroy、pthread\_mutex\_unlock、pthread\_mutex\_destroy、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1187c](0x1187c.c) | `GL_QueueSend` | 实现 GL\_QueueSend：设置、写入或发送数据；调用 s、pthread\_mutex\_lock、printf、memcpy、sem\_post，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1196c](0x1196c.c) | `GL_QueueSendUrgent` | 实现 GL\_QueueSendUrgent：设置、写入或发送数据；调用 s、pthread\_mutex\_lock、printf、memcpy、sem\_post，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a60](0x11a60.c) | `GL_QueueReceive` | 实现 GL\_QueueReceive：查询、读取或获取所需数据；调用 clock\_gettime、sem\_wait、sem\_trywait、sem\_timedwait、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b90](0x11b90.c) | `GL_QueueFlush` | 实现 GL\_QueueFlush：复制、移动或整理数据；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11bc8](0x11bc8.c) | `GL_QueueGetUsedList` | 实现 GL\_QueueGetUsedList：查询、读取或获取所需数据；调用 printf、s，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c08](0x11c08.c) | `GL_Queue_Lock` | 实现 GL\_Queue\_Lock：执行同步、等待或加解锁操作；调用 printf、s、pthread\_mutex\_lock，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c28](0x11c28.c) | `GL_Queue_Unlock` | 实现 GL\_Queue\_Unlock：执行同步、等待或加解锁操作；调用 printf、s、pthread\_mutex\_unlock，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c48](0x11c48.c) | `GL_SemaphoreCreate` | 实现 GL\_SemaphoreCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、sem\_init、pthread\_mutex\_init、strncpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11cba](0x11cba.c) | `GL_SemaphoreDelete` | 实现 GL\_SemaphoreDelete：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、sem\_destroy、pthread\_mutex\_unlock、pthread\_mutex\_destroy、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d00](0x11d00.c) | `GL_SemaphoreGive` | 实现 GL\_SemaphoreGive：处理相关业务逻辑；调用 pthread\_mutex\_lock、sem\_getvalue、sem\_post、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d50](0x11d50.c) | `GL_SemaphoreTake` | 实现 GL\_SemaphoreTake：处理相关业务逻辑；调用 clock\_gettime、sem\_wait、sem\_trywait、sem\_timedwait、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11df4](0x11df4.c) | `FUN_00011df4` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x11f5c](0x11f5c.c) | `FUN_00011f5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、pthread\_setspecific、printf、s、pthread\_mutex\_destroy，使用字符串 "\[gsl\]to run thread cleanup"，并访问全局量 DAT\_000230f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1200c](0x1200c.c) | `GL_TaskCreate` | 实现 GL\_TaskCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_attr\_init、strerror、s，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: pthread\_attr\_init…"，并访问全局量 LAB\_00012060，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12220](0x12220.c) | `GL_TaskSelfDelete` | 实现 GL\_TaskSelfDelete：清理、释放相关资源或注销对象；调用 pthread\_exit。 | 已确认（静态）、重点复核 | — |
| [0x12228](0x12228.c) | `GL_TaskDestroy` | 实现 GL\_TaskDestroy：清理、释放相关资源或注销对象；调用 printf、s，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: ## No implement %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12254](0x12254.c) | `GL_TaskSleep` | 实现 GL\_TaskSleep：执行同步、等待或加解锁操作；调用 nanosleep、\_\_errno\_location，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12294](0x12294.c) | `GL_CurrentTask` | 实现 GL\_CurrentTask：处理相关业务逻辑；操作全局量 LAB\_00011374、DAT\_000230f8。 | 已确认（静态）、重点复核 | — |
| [0x122a4](0x122a4.c) | `GL_raise_TaskPriority` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x122a6](0x122a6.c) | `GL_getPid` | 调用 getpid 并返回其结果。 | 已注释 | — |
| [0x122aa](0x122aa.c) | `GL_getTid` | 将调用转交给 gettid，不传入参数。 | 已注释 | — |
| [0x122ae](0x122ae.c) | `FUN_000122ae` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_cond\_signal，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x122dc](0x122dc.c) | `GL_TimerCreate` | 实现 GL\_TimerCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、timer\_create、strncpy、pthread\_mutex\_init，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: timer\_settime,err…"，并访问全局量 LAB\_000123ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12414](0x12414.c) | `GL_TimerDelete` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x124f4](0x124f4.c) | `GL_TimerDisable` | 实现 GL\_TimerDisable：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、\_\_errno\_location、printf，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: timer\_settime,err…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12550](0x12550.c) | `GL_TimerEnable` | 实现 GL\_TimerEnable：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、\_\_errno\_location、printf，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: timer\_settime,err…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x125d8](0x125d8.c) | `GL_TimerReschedule` | 实现 GL\_TimerReschedule：处理相关业务逻辑；调用 pthread\_mutex\_lock、timer\_settime、pthread\_mutex\_unlock、\_\_errno\_location、printf，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: timer\_settime,err…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12664](0x12664.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
