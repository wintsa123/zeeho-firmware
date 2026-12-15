<!-- index_readmes.py -->

# libnetwork_utils.so.1.0.1 · ARM:LE:32:v8 · e84b87904dc1 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 32 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a24 → 0x10b14 → 0x10c88 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106d0–0x10e18](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106d0](0x106d0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x106f0](0x106f0.c) | `<EXTERNAL>::freeifaddrs` | 通过过程链接表转发对 freeifaddrs 的调用。 | 已注释 | — |
| [0x106fc](0x106fc.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10708](0x10708.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x10714](0x10714.c) | `<EXTERNAL>::android::String8::~String8` | 通过过程链接表转发对 android::String8::\~String8 的调用。 | 已注释 | — |
| [0x1072c](0x1072c.c) | `<EXTERNAL>::inet_addr` | 通过过程链接表转发对 inet\_addr 的调用。 | 已注释 | — |
| [0x10738](0x10738.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10744](0x10744.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x10750](0x10750.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x1075c](0x1075c.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10768](0x10768.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10774](0x10774.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x10780](0x10780.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1078c](0x1078c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10798](0x10798.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x107a4](0x107a4.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x107b0](0x107b0.c) | `<EXTERNAL>::getifaddrs` | 通过过程链接表转发对 getifaddrs 的调用。 | 已注释 | — |
| [0x107bc](0x107bc.c) | `<EXTERNAL>::android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x107c8](0x107c8.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x107d4](0x107d4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x107e0](0x107e0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10810](0x10810.c) | `FUN_00010810` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1083c](0x1083c.c) | `FUN_0001083c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10870](0x10870.c) | `_FINI_0` | ELF 退出清理，0x22074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107e0 调用 \_\_cxa\_finalize，再调用 0x10810 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x108b0](0x108b0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108b4](0x108b4.c) | `FUN_000108b4` | 内部函数：中止执行流程或报告断言失败；调用 android::String8::String8、\_\_android\_log\_print、gettimeofday、\_\_assert\_fail、AutoTrace::AutoTrace，使用字符串 "tag"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109b0](0x109b0.c) | `FUN_000109b0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_print、gettimeofday、android::String8::\~String8，使用字符串 "\[%s\]\[%s\] \[-OUT-\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a24](0x10a24.c) | `Network_setLocalAddrIpv4` | 实现 Network\_setLocalAddrIpv4：设置、写入或发送数据；调用 FUN\_000108b4、\_\_android\_log\_print、socket、\_\_errno\_location、strerror，使用字符串 "local\_address"，并访问全局量 LAB\_00010a5e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b14](0x10b14.c) | `Network_getLocalAddrIpv4` | 实现 Network\_getLocalAddrIpv4：查询、读取或获取所需数据；调用 FUN\_000108b4、\_\_android\_log\_print、getifaddrs、X、strcmp，使用字符串 "local\_address"，并访问全局量 LAB\_00010c3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c88](0x10c88.c) | `Network_getLocalAddrIpv6` | 实现 Network\_getLocalAddrIpv6：查询、读取或获取所需数据；调用 FUN\_000108b4、\_\_android\_log\_print、getifaddrs、X、strcmp，使用字符串 "local\_address"，并访问全局量 LAB\_00010dc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e18](0x10e18.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
