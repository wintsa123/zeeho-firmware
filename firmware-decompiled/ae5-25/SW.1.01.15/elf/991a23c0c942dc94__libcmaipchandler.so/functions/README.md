<!-- index_readmes.py -->

# libcmaipchandler.so · ARM:LE:32:v8 · 991a23c0c942 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10844 → 0x10958 → 0x10978 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106d4–0x10c10](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106d4](0x106d4.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10700](0x10700.c) | `<EXTERNAL>::system` | 通过过程链接表转发对 system 的调用。 | 已注释 | — |
| [0x1070c](0x1070c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10748](0x10748.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10754](0x10754.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10760](0x10760.c) | `hexDump` | 通过过程链接表转发对 hexDump 的调用。 | 已注释 | — |
| [0x1076c](0x1076c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10778](0x10778.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1079c](0x1079c.c) | `FUN_0001079c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107c8](0x107c8.c) | `FUN_000107c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `_FINI_0` | ELF 退出清理，0x21058 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1076c 调用 \_\_cxa\_finalize，再调用 0x1079c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1083c](0x1083c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10840](0x10840.c) | `IPC_CmaCallBk_Begin_Handler` | 直接返回常量 0。 | 已注释 | — |
| [0x10844](0x10844.c) | `IPC_CmaCallBk_AllocMem_Handler` | 实现 IPC\_CmaCallBk\_AllocMem\_Handler：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、ioctl、usleep、system，使用字符串 "CmaIPC"，并访问全局量 LAB\_00010914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10958](0x10958.c) | `IPC_CmaCallBk_UbootBufUseDone_Handler` | 实现 IPC\_CmaCallBk\_UbootBufUseDone\_Handler：处理相关业务逻辑；调用 system，使用字符串 "echo 0 &gt; /sys/devices/virtual/misc/chunkmem/f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10978](0x10978.c) | `IPC_CmaCallBk_FreeMem_Handler` | 实现 IPC\_CmaCallBk\_FreeMem\_Handler：清理、释放相关资源或注销对象；调用 ioctl、\_\_android\_log\_print，使用字符串 "CmaIPC"，并访问全局量 LAB\_000109ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109f4](0x109f4.c) | `IPC_CmaCallBk_End_Handler` | 直接返回常量 0。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `hexDump` | 实现 hexDump：输出日志或调试信息；调用 printf、puts，使用字符串 "%s: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ac4](0x10ac4.c) | `IPC_CmaCallBk_DumpMem_Handler` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `IPC_CMA_Initialize` | 实现 IPC\_CMA\_Initialize：初始化、分配或创建对象并建立所需关联；调用 open64、\_\_android\_log\_print，使用字符串 "/dev/chunkmem"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ba0](0x10ba0.c) | `IPC_CMA_Finalize` | 实现 IPC\_CMA\_Finalize：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、close，使用字符串 "CmaIPC"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bf0](0x10bf0.c) | `IPC_REQ_CMA_Handler` | 实现 IPC\_REQ\_CMA\_Handler：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c10](0x10c10.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
