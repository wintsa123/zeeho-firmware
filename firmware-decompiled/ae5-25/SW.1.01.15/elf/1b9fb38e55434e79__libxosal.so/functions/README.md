<!-- index_readmes.py -->

# libxosal.so · ARM:LE:32:v8 · 1b9fb38e5543 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 209 · 未确认 50 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x13940 → 0x13984 → 0x139dc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x132e0–0x17d14](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x132e0](0x132e0.c) | `_DT_INIT` | 将调用转交给 FUN\_000138bc，不传入参数。 | 已注释 | — |
| [0x13300](0x13300.c) | `XOSAL::Semaphore::Semaphore` | 通过过程链接表转发对 XOSAL::Semaphore::Semaphore 的调用。 | 已注释 | — |
| [0x1330c](0x1330c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x13318](0x13318.c) | `XOSAL::Thread::setPriority` | 通过过程链接表转发对 XOSAL::Thread::setPriority 的调用。 | 已注释 | — |
| [0x13324](0x13324.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x13330](0x13330.c) | `XOSAL::Condition::Condition` | 通过过程链接表转发对 XOSAL::Condition::Condition 的调用。 | 已注释 | — |
| [0x1333c](0x1333c.c) | `XOSAL::Condition::wait` | 通过过程链接表转发对 XOSAL::Condition::wait 的调用。 | 已注释 | — |
| [0x13348](0x13348.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x13354](0x13354.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x13360](0x13360.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1336c](0x1336c.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x13378](0x13378.c) | `<EXTERNAL>::epoll_create` | 通过过程链接表转发对 epoll\_create 的调用。 | 已注释 | — |
| [0x13384](0x13384.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x1339c](0x1339c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x133a8](0x133a8.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x133b4](0x133b4.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x133c0](0x133c0.c) | `XOSAL::Mutex::~Mutex` | 通过过程链接表转发对 XOSAL::Mutex::\~Mutex 的调用。 | 已注释 | — |
| [0x133cc](0x133cc.c) | `<EXTERNAL>::sem_getvalue` | 通过过程链接表转发对 sem\_getvalue 的调用。 | 已注释 | — |
| [0x133d8](0x133d8.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x133e4](0x133e4.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x133f0](0x133f0.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x133fc](0x133fc.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x13408](0x13408.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x13414](0x13414.c) | `<EXTERNAL>::shmat` | 通过过程链接表转发对 shmat 的调用。 | 已注释 | — |
| [0x13420](0x13420.c) | `<EXTERNAL>::sched_get_priority_max` | 通过过程链接表转发对 sched\_get\_priority\_max 的调用。 | 已注释 | — |
| [0x1342c](0x1342c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x13438](0x13438.c) | `XOSAL::Thread::requestExitAndWait` | 通过过程链接表转发对 XOSAL::Thread::requestExitAndWait 的调用。 | 已注释 | — |
| [0x13444](0x13444.c) | `XOSAL::Thread::run` | 通过过程链接表转发对 XOSAL::Thread::run 的调用。 | 已注释 | — |
| [0x13450](0x13450.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x1345c](0x1345c.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x13468](0x13468.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x13474](0x13474.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x13480](0x13480.c) | `XOSAL::Thread::~Thread` | 通过过程链接表转发对 XOSAL::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x1348c](0x1348c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x134a8](0x134a8.c) | `XOSAL::Semaphore::wait` | 通过过程链接表转发对 XOSAL::Semaphore::wait 的调用。 | 已注释 | — |
| [0x134b4](0x134b4.c) | `XOSAL::Mutex::lock` | 通过过程链接表转发对 XOSAL::Mutex::lock 的调用。 | 已注释 | — |
| [0x134c0](0x134c0.c) | `<EXTERNAL>::backtrace_symbols` | 通过过程链接表转发对 backtrace\_symbols 的调用。 | 已注释 | — |
| [0x134cc](0x134cc.c) | `<EXTERNAL>::shmdt` | 通过过程链接表转发对 shmdt 的调用。 | 已注释 | — |
| [0x134dc](0x134dc.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x134f8](0x134f8.c) | `<EXTERNAL>::pthread_mutex_trylock` | 通过过程链接表转发对 pthread\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x13508](0x13508.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x13514](0x13514.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x13520](0x13520.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x1352c](0x1352c.c) | `XOSAL::Connection::connect` | 通过过程链接表转发对 XOSAL::Connection::connect 的调用。 | 已注释 | — |
| [0x13538](0x13538.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x13544](0x13544.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x13554](0x13554.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x13560](0x13560.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x1356c](0x1356c.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x13578](0x13578.c) | `XOSAL::Thread::join` | 通过过程链接表转发对 XOSAL::Thread::join 的调用。 | 已注释 | — |
| [0x13584](0x13584.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x13590](0x13590.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1359c](0x1359c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x135a8](0x135a8.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x135b4](0x135b4.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x135c0](0x135c0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x135cc](0x135cc.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x135e8](0x135e8.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x135f4](0x135f4.c) | `XOSAL::Condition::~Condition` | 通过过程链接表转发对 XOSAL::Condition::\~Condition 的调用。 | 已注释 | — |
| [0x13600](0x13600.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x1360c](0x1360c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x13618](0x13618.c) | `<EXTERNAL>::backtrace` | 通过过程链接表转发对 backtrace 的调用。 | 已注释 | — |
| [0x13624](0x13624.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x13630](0x13630.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1363c](0x1363c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x13648](0x13648.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x13654](0x13654.c) | `XOSAL::Sleep::sleep` | 通过过程链接表转发对 XOSAL::Sleep::sleep 的调用。 | 已注释 | — |
| [0x13660](0x13660.c) | `XOSAL::Mutex::Mutex` | 通过过程链接表转发对 XOSAL::Mutex::Mutex 的调用。 | 已注释 | — |
| [0x1366c](0x1366c.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x13678](0x13678.c) | `XOSAL::Thread::exitPending` | 通过过程链接表转发对 XOSAL::Thread::exitPending 的调用。 | 已注释 | — |
| [0x13684](0x13684.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x13690](0x13690.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x1369c](0x1369c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x136a8](0x136a8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x136b4](0x136b4.c) | `XOSAL::Thread::~Thread` | 通过过程链接表转发对 XOSAL::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x136c0](0x136c0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x136cc](0x136cc.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x136d8](0x136d8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x136e4](0x136e4.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x136f0](0x136f0.c) | `<EXTERNAL>::sched_get_priority_min` | 通过过程链接表转发对 sched\_get\_priority\_min 的调用。 | 已注释 | — |
| [0x136fc](0x136fc.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x13708](0x13708.c) | `<EXTERNAL>::sem_timedwait` | 通过过程链接表转发对 sem\_timedwait 的调用。 | 已注释 | — |
| [0x13714](0x13714.c) | `XOSAL::Mutex::unlock` | 通过过程链接表转发对 XOSAL::Mutex::unlock 的调用。 | 已注释 | — |
| [0x13720](0x13720.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x13730](0x13730.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x1373c](0x1373c.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x1374c](0x1374c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x13758](0x13758.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x13764](0x13764.c) | `XOSAL::Condition::signal` | 通过过程链接表转发对 XOSAL::Condition::signal 的调用。 | 已注释 | — |
| [0x13770](0x13770.c) | `XOSAL::Semaphore::~Semaphore` | 通过过程链接表转发对 XOSAL::Semaphore::\~Semaphore 的调用。 | 已注释 | — |
| [0x1377c](0x1377c.c) | `XOSAL::Connection::disconnect` | 通过过程链接表转发对 XOSAL::Connection::disconnect 的调用。 | 已注释 | — |
| [0x13788](0x13788.c) | `<EXTERNAL>::shmctl` | 通过过程链接表转发对 shmctl 的调用。 | 已注释 | — |
| [0x13794](0x13794.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x137a0](0x137a0.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x137ac](0x137ac.c) | `XOSAL::Semaphore::signal` | 通过过程链接表转发对 XOSAL::Semaphore::signal 的调用。 | 已注释 | — |
| [0x137b8](0x137b8.c) | `LogPrint` | 通过过程链接表转发对 LogPrint 的调用。 | 已注释 | — |
| [0x137c4](0x137c4.c) | `SystemTime::getUs` | 通过过程链接表转发对 SystemTime::getUs 的调用。 | 已注释 | — |
| [0x137d0](0x137d0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x137dc](0x137dc.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x137e8](0x137e8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x137f4](0x137f4.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x13800](0x13800.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x1380c](0x1380c.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x13818](0x13818.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x13824](0x13824.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x13830](0x13830.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1383c](0x1383c.c) | `XOSAL::Thread::Thread` | 通过过程链接表转发对 XOSAL::Thread::Thread 的调用。 | 已注释 | — |
| [0x13858](0x13858.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x13864](0x13864.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x13870](0x13870.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x1387c](0x1387c.c) | `<EXTERNAL>::shmget` | 通过过程链接表转发对 shmget 的调用。 | 已注释 | — |
| [0x13888](0x13888.c) | `entry` | 功能未能确认；可见对 XOSAL::Mutex::Mutex、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x138bc](0x138bc.c) | `FUN_000138bc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x138e0](0x138e0.c) | `FUN_000138e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1390c](0x1390c.c) | `FUN_0001390c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13940](0x13940.c) | `_FINI_0` | ELF 退出清理，0x2a214 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13858 调用 \_\_cxa\_finalize，再调用 0x138e0 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x13980](0x13980.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13984](0x13984.c) | `XOSAL::Condition::Condition` | 构造 Condition 对象。 | 已注释 | — |
| [0x139dc](0x139dc.c) | `XOSAL::Condition::~Condition` | 析构 Condition 对象。 | 已注释 | — |
| [0x139f0](0x139f0.c) | `XOSAL::Condition::wait` | 调用 pthread\_cond\_wait 等待条件变量。 | 已注释 | — |
| [0x13a00](0x13a00.c) | `XOSAL::Condition::wait` | 调用 pthread\_cond\_wait 等待条件变量。 | 已注释 | — |
| [0x13a10](0x13a10.c) | `XOSAL::Condition::wait` | 功能未能确认；可见对 clock\_gettime、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13ae8](0x13ae8.c) | `XOSAL::Condition::wait` | 功能未能确认；可见对 clock\_gettime、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13bbc](0x13bbc.c) | `XOSAL::Condition::signal` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x13bc4](0x13bc4.c) | `XOSAL::Condition::broadcast` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x13bcc](0x13bcc.c) | `ConnectionSktWorker::threadLoop` | 功能未能确认；可见对 LogPrint、XOSAL::Thread::exitPending 的调用。 | 待确认 | — |
| [0x13f68](0x13f68.c) | `ConnectionSktWorker::~ConnectionSktWorker` | 析构 ConnectionSktWorker 对象。 | 已注释 | — |
| [0x13f88](0x13f88.c) | `ConnectionSktWorker::~ConnectionSktWorker` | 析构 ConnectionSktWorker 对象。 | 已注释 | — |
| [0x13fb0](0x13fb0.c) | `XOSAL::Connection::connect` | 功能未能确认；可见对 LogPrint、Semaphore::Semaphore 的调用。 | 待确认 | — |
| [0x143a8](0x143a8.c) | `XOSAL::Connection::Connection` | 构造 Connection 对象。 | 已注释 | — |
| [0x143c0](0x143c0.c) | `XOSAL::Connection::send` | 功能未能确认；可见对 LogPrint、send 的调用。 | 待确认 | — |
| [0x144b0](0x144b0.c) | `XOSAL::Connection::recv` | 功能未能确认；可见对 LogPrint、recv 的调用。 | 待确认 | — |
| [0x147f4](0x147f4.c) | `XOSAL::Connection::disconnect` | 功能未能确认；可见对 LogPrint、exit 的调用。 | 待确认 | — |
| [0x1493c](0x1493c.c) | `XOSAL::Connection::~Connection` | 析构 Connection 对象。 | 已注释 | — |
| [0x14948](0x14948.c) | `XOSAL::LibraryLoader::LibraryLoader` | 构造 LibraryLoader 对象。 | 已注释 | — |
| [0x1495c](0x1495c.c) | `XOSAL::LibraryLoader::getSymbol` | 功能未能确认；可见对 dlsym 的调用。 | 待确认 | — |
| [0x14968](0x14968.c) | `XOSAL::LibraryLoader::~LibraryLoader` | 析构 LibraryLoader 对象。 | 已注释 | — |
| [0x14978](0x14978.c) | `ListenerSktWorker::~ListenerSktWorker` | 析构 ListenerSktWorker 对象。 | 已注释 | — |
| [0x14a9c](0x14a9c.c) | `ListenerSktWorker::threadLoop` | 功能未能确认；可见对 LogPrint、epoll\_wait 的调用。 | 待确认 | — |
| [0x14fc0](0x14fc0.c) | `ListenerSktWorker::~ListenerSktWorker` | 析构 ListenerSktWorker 对象。 | 已注释 | — |
| [0x150ec](0x150ec.c) | `XOSAL::Listener::msgName` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x1512c](0x1512c.c) | `XOSAL::Listener::Listener` | 构造 Listener 对象。 | 已注释 | — |
| [0x1513c](0x1513c.c) | `XOSAL::Listener::~Listener` | 析构 Listener 对象。 | 已注释 | — |
| [0x15184](0x15184.c) | `XOSAL::Listener::setMsgCbk` | Listener：设置 MsgCbk。 | 已注释 | — |
| [0x151d4](0x151d4.c) | `XOSAL::Listener::run` | 功能未能确认；可见对 LogPrint、Mutex::Mutex 的调用。 | 待确认 | — |
| [0x15590](0x15590.c) | `XOSAL::Listener::stall` | 功能未能确认；可见对 LogPrint、exit 的调用。 | 待确认 | — |
| [0x157f4](0x157f4.c) | `XOSAL::Listener::response` | 功能未能确认；可见对 LogPrint、SystemTime::getUs 的调用。 | 待确认 | — |
| [0x15980](0x15980.c) | `XOSAL::Listener::notify` | 功能未能确认；可见对 LogPrint、SystemTime::getUs 的调用。 | 待确认 | — |
| [0x15aa8](0x15aa8.c) | `XOSAL::Listener::notify` | 功能未能确认；可见对 LogPrint、SystemTime::getUs 的调用。 | 待确认 | — |
| [0x15c78](0x15c78.c) | `XOSAL::Listener::closeClient` | Listener：关闭 Client。 | 已注释 | — |
| [0x15ee8](0x15ee8.c) | `FUN_00015ee8` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x15f10](0x15f10.c) | `LogInit` | 功能未能确认；可见对 fopen64、pthread\_create 的调用。 | 待确认 | — |
| [0x15f74](0x15f74.c) | `LogPrint` | 功能未能确认；可见对 vsnprintf、fseek 的调用。 | 待确认 | — |
| [0x16064](0x16064.c) | `XOSAL::Mutex::Mutex` | 构造 Mutex 对象。 | 已注释 | — |
| [0x160bc](0x160bc.c) | `XOSAL::Mutex::Mutex` | 构造 Mutex 对象。 | 已注释 | — |
| [0x16118](0x16118.c) | `XOSAL::Mutex::~Mutex` | 析构 Mutex 对象。 | 已注释 | — |
| [0x1612c](0x1612c.c) | `XOSAL::Mutex::lock` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x16138](0x16138.c) | `XOSAL::Mutex::unlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x16140](0x16140.c) | `XOSAL::Mutex::tryLock` | 功能未能确认；可见对 pthread\_mutex\_trylock 的调用。 | 待确认 | — |
| [0x1614c](0x1614c.c) | `XOSAL::Semaphore::Semaphore` | 构造 Semaphore 对象。 | 已注释 | — |
| [0x161e4](0x161e4.c) | `XOSAL::Semaphore::~Semaphore` | 析构 Semaphore 对象。 | 已注释 | — |
| [0x161f8](0x161f8.c) | `XOSAL::Semaphore::wait` | 功能未能确认；可见对 sem\_wait 的调用。 | 待确认 | — |
| [0x16208](0x16208.c) | `XOSAL::Semaphore::wait` | 功能未能确认；可见对 clock\_gettime、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x16320](0x16320.c) | `XOSAL::Semaphore::signal` | 功能未能确认；可见对 sem\_getvalue、sem\_post 的调用。 | 待确认 | — |
| [0x16384](0x16384.c) | `XOSAL::Semaphore::post` | 功能未能确认；可见对 sem\_post、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x163d8](0x163d8.c) | `XOSAL::ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x16614](0x16614.c) | `XOSAL::ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x167c0](0x167c0.c) | `XOSAL::ShareMemory::ShareMemory` | 构造 ShareMemory 对象。 | 已注释 | — |
| [0x16ac0](0x16ac0.c) | `XOSAL::ShareMemory::~ShareMemory` | 析构 ShareMemory 对象。 | 已注释 | — |
| [0x16d14](0x16d14.c) | `XOSAL::ShareMemory::isCached` | ShareMemory：判断是否为 Cached。 | 已注释 | — |
| [0x16d18](0x16d18.c) | `XOSAL::ShareMemory::data` | 读取并返回 this 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x16d1c](0x16d1c.c) | `XOSAL::ShareMemory::size` | 读取并返回 this 偏移 0x20 处的字段。 | 已注释 | — |
| [0x16d20](0x16d20.c) | `XOSAL::ShareMemory::flush` | 返回表达式 -(\*param\_1 ^ 1) 的值。 | 已注释 | — |
| [0x16d2c](0x16d2c.c) | `XOSAL::ShareMemory::invalid` | 返回表达式 -(\*param\_1 ^ 1) 的值。 | 已注释 | — |
| [0x16d38](0x16d38.c) | `XOSAL::ShareMemory::cacheSize` | 读取并返回 this 偏移 0x24 处的字段。 | 已注释 | — |
| [0x16d3c](0x16d3c.c) | `XOSAL::ShareMemory::info` | 返回表达式 this + 4 的值。 | 已注释 | — |
| [0x16e18](0x16e18.c) | `signal_proc_init` | 功能未能确认；可见对 sigaction、perror 的调用。 | 待确认 | — |
| [0x16ee4](0x16ee4.c) | `XOSAL::Sleep::sleepSecond` | 功能未能确认；可见对 sleep 的调用。 | 待确认 | — |
| [0x16ef0](0x16ef0.c) | `XOSAL::Sleep::sleepUs` | 功能未能确认；可见对 usleep 的调用。 | 待确认 | — |
| [0x16efc](0x16efc.c) | `XOSAL::Sleep::sleep` | 功能未能确认；可见对 sleep、usleep 的调用。 | 待确认 | — |
| [0x16f38](0x16f38.c) | `SystemTime::getMs` | SystemTime：读取 Ms。 | 已注释 | — |
| [0x16fac](0x16fac.c) | `SystemTime::getUs` | SystemTime：读取 Us。 | 已注释 | — |
| [0x17014](0x17014.c) | `SystemTime::get` | 功能未能确认；可见对 gettimeofday、LogPrint 的调用。 | 待确认 | — |
| [0x1707c](0x1707c.c) | `XOSAL::Thread::readyToRun` | 返回表达式 \*(int \*)(\*(int \*)(this + 4) + 0x10) == 0 的值。 | 已注释 | — |
| [0x17088](0x17088.c) | `XOSAL::Thread::requestExit` | 功能未能确认；可见对 Mutex::lock、LogPrint 的调用。 | 待确认 | — |
| [0x170f4](0x170f4.c) | `XOSAL::Thread::run` | 功能未能确认；可见对 Mutex::lock、LogPrint 的调用。 | 待确认 | — |
| [0x172d0](0x172d0.c) | `XOSAL::Thread::Thread` | 构造 Thread 对象。 | 已注释 | — |
| [0x17378](0x17378.c) | `XOSAL::Thread::setPriority` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x1737c](0x1737c.c) | `XOSAL::Thread::isRunning` | Thread：判断是否为 Running。 | 已注释 | — |
| [0x173a0](0x173a0.c) | `XOSAL::Thread::requestExitAndWait` | 功能未能确认；可见对 Mutex::lock、pthread\_self 的调用。 | 待确认 | — |
| [0x17428](0x17428.c) | `XOSAL::Thread::exitPending` | 功能未能确认；可见对 Mutex::lock、Mutex::unlock 的调用。 | 待确认 | — |
| [0x1744c](0x1744c.c) | `XOSAL::Thread::_threadLoop` | 功能未能确认；可见对 pthread\_self、LogPrint 的调用。 | 待确认 | — |
| [0x1759c](0x1759c.c) | `XOSAL::Thread::join` | 功能未能确认；可见对 Mutex::lock、pthread\_self 的调用。 | 待确认 | — |
| [0x1765c](0x1765c.c) | `XOSAL::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x176bc](0x176bc.c) | `XOSAL::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x176d0](0x176d0.c) | `VsnPrinter::printf` | 功能未能确认；可见对 vsnprintf 的调用。 | 待确认 | — |
| [0x176f0](0x176f0.c) | `hwmem_alloc` | 功能未能确认；可见对 calloc、ioctl 的调用。 | 待确认 | — |
| [0x17770](0x17770.c) | `hwmem_noncache_alloc` | 功能未能确认；可见对 calloc、ioctl 的调用。 | 待确认 | — |
| [0x177f0](0x177f0.c) | `hwmem_free` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x17840](0x17840.c) | `hwmem_init` | 功能未能确认；可见对 XOSAL::Mutex::lock、open64 的调用。 | 待确认 | — |
| [0x17a14](0x17a14.c) | `hwmem_deinit` | 功能未能确认；可见对 XOSAL::Mutex::lock、close 的调用。 | 待确认 | — |
| [0x17b04](0x17b04.c) | `hwmem_phys2virt` | 功能未能确认；可见对 getpagesize、mmap64 的调用。 | 待确认 | — |
| [0x17b4c](0x17b4c.c) | `hwmem_free_virt` | 功能未能确认；可见对 getpagesize、munmap 的调用。 | 待确认 | — |
| [0x17b90](0x17b90.c) | `hwmem_cache_clean` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17be8](0x17be8.c) | `hwmem_cache_invalidate` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17c40](0x17c40.c) | `chunkmem_open` | 功能未能确认；可见对 open64 的调用。 | 待确认 | — |
| [0x17c6c](0x17c6c.c) | `chunkmem_mmap` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x17ccc](0x17ccc.c) | `chunkmem_close` | 功能未能确认；可见对 ioctl、close 的调用。 | 待确认 | — |
| [0x17d14](0x17d14.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
