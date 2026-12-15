<!-- index_readmes.py -->

# nw_utils · ARM:LE:32:v8 · 5ce1bcac1ab0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x109bc → 0x107c4 → 0x10a7c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106e0–0x10c50](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106e0](0x106e0.c) | `_DT_INIT` | 将调用转交给 FUN\_000109ec，不传入参数。 | 已注释 | — |
| [0x10700](0x10700.c) | `<EXTERNAL>::android::String8::~String8` | 通过过程链接表转发对 android::String8::\~String8 的调用。 | 已注释 | — |
| [0x1070c](0x1070c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `<EXTERNAL>::Network_getLocalAddrIpv6` | 通过过程链接表转发对 Network\_getLocalAddrIpv6 的调用。 | 已注释 | — |
| [0x10748](0x10748.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10754](0x10754.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10760](0x10760.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1076c](0x1076c.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10784](0x10784.c) | `<EXTERNAL>::android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x10790](0x10790.c) | `<EXTERNAL>::Network_getLocalAddrIpv4` | 通过过程链接表转发对 Network\_getLocalAddrIpv4 的调用。 | 已注释 | — |
| [0x1079c](0x1079c.c) | `<EXTERNAL>::Network_setLocalAddrIpv4` | 通过过程链接表转发对 Network\_setLocalAddrIpv4 的调用。 | 已注释 | — |
| [0x107a8](0x107a8.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x107c4](0x107c4.c) | `FUN_000107c4` | 内部函数：作为内部辅助例程执行数据处理；调用 getopt\_long、exit、FUN\_00010a9c、Network\_getLocalAddrIpv4、\_\_android\_log\_print，使用字符串 "network\_utils"，并访问全局量 DAT\_00021e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109bc](0x109bc.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x109ec](0x109ec.c) | `FUN_000109ec` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a10](0x10a10.c) | `FUN_00010a10` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a34](0x10a34.c) | `FUN_00010a34` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `_FINI_0` | ELF 退出清理，0x2205c 标记非零时直接返回，否则调用 0x10a10 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a78](0x10a78.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a7c](0x10a7c.c) | `FUN_00010a7c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；使用字符串 "Usage: nw\_utils \[options\] \[value\] Options: -…"，并访问全局量 LAB\_000107b8。 | 已确认（静态）、重点复核 | — |
| [0x10a9c](0x10a9c.c) | `FUN_00010a9c` | 内部函数：中止执行流程或报告断言失败；调用 android::String8::String8、\_\_android\_log\_print、gettimeofday、\_\_assert\_fail、AutoTrace::AutoTrace，使用字符串 "tag"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b98](0x10b98.c) | `FUN_00010b98` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_android\_log\_print、gettimeofday、android::String8::\~String8，使用字符串 "\[%s\]\[%s\] \[-OUT-\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c0c](0x10c0c.c) | `FUN_00010c0c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c50](0x10c50.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
