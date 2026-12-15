<!-- index_readmes.py -->

# libdrv_ipc.so · ARM:LE:32:v8 · 992794ca5d73 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 56 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10d50 → 0x10d70 → 0x10d90 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10aac–0x11420](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10aac](0x10aac.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10acc](0x10acc.c) | `ipc_mmap` | 通过过程链接表转发对 ipc\_mmap 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `rpc_write_new` | 通过过程链接表转发对 rpc\_write\_new 的调用。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10afc](0x10afc.c) | `IPC_RegFunc` | 通过过程链接表转发对 IPC\_RegFunc 的调用。 | 已注释 | — |
| [0x10b08](0x10b08.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x10b24](0x10b24.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x10b48](0x10b48.c) | `rpc_read` | 通过过程链接表转发对 rpc\_read 的调用。 | 已注释 | — |
| [0x10b58](0x10b58.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10b64](0x10b64.c) | `rpc_write` | 通过过程链接表转发对 rpc\_write 的调用。 | 已注释 | — |
| [0x10b70](0x10b70.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x10b7c](0x10b7c.c) | `ipc_trace_cmd` | 通过过程链接表转发对 ipc\_trace\_cmd 的调用。 | 已注释 | — |
| [0x10b88](0x10b88.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10b94](0x10b94.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10bac](0x10bac.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10bc8](0x10bc8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10bd4](0x10bd4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10be0](0x10be0.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x10bec](0x10bec.c) | `ipc_print_block` | 通过过程链接表转发对 ipc\_print\_block 的调用。 | 已注释 | — |
| [0x10bf8](0x10bf8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `FUN_00010c68` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c94](0x10c94.c) | `FUN_00010c94` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `_FINI_0` | ELF 退出清理，0x220a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10c20 调用 \_\_cxa\_finalize，再调用 0x10c68 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10d08](0x10d08.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d0c](0x10d0c.c) | `FUN_00010d0c` | 内部函数：作为内部辅助例程执行数据处理；调用 open64，使用字符串 "/dev/sp\_ipc"，并访问全局量 DAT\_000220a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d50](0x10d50.c) | `sp_ipc_debug_mode` | 实现 sp\_ipc\_debug\_mode：输出日志或调试信息；操作全局量 DAT\_000228c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d70](0x10d70.c) | `ipc_trace_cmd` | 实现 ipc\_trace\_cmd：输出日志或调试信息；调用 printf，操作全局量 DAT\_000228c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d90](0x10d90.c) | `ipc_trace_data` | 实现 ipc\_trace\_data：输出日志或调试信息；调用 printf，操作全局量 DAT\_000228c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10db0](0x10db0.c) | `ipc_trace_status` | 实现 ipc\_trace\_status：输出日志或调试信息；调用 printf，操作全局量 DAT\_000228c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10dd0](0x10dd0.c) | `ipc_print_block` | 实现 ipc\_print\_block：输出日志或调试信息；调用 malloc、printf、strcpy、puts、sprintf，使用字符串 "buf=%p len:%6d "，并访问全局量 DAT\_000228c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e80](0x10e80.c) | `rpc_read` | 实现 rpc\_read：查询、读取或获取所需数据；调用 FUN\_00010d0c、read、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10eaa](0x10eaa.c) | `rpc_write` | 实现 rpc\_write：设置、写入或发送数据；调用 FUN\_00010d0c、write、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1102c](0x1102c.c) | `rpc_write_new` | 实现 rpc\_write\_new：设置、写入或发送数据；调用 FUN\_00010d0c、write、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11056](0x11056.c) | `ipc_mmap` | 实现 ipc\_mmap：处理相关业务逻辑；调用 getpagesize、FUN\_00010d0c、mmap64，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1109e](0x1109e.c) | `ipc_munmap` | 实现 ipc\_munmap：处理相关业务逻辑；调用 getpagesize、munmap，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110c0](0x110c0.c) | `rpc_suspend_srv` | 实现 rpc\_suspend\_srv：处理相关业务逻辑；调用 FUN\_00010d0c、ioctl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110ec](0x110ec.c) | `rpc_resume_srv` | 实现 rpc\_resume\_srv：处理相关业务逻辑；调用 FUN\_00010d0c、ioctl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11118](0x11118.c) | `rpc_unreg_srv` | 实现 rpc\_unreg\_srv：清理、释放相关资源或注销对象；调用 FUN\_00010d0c、ioctl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11144](0x11144.c) | `IPC_ServerIsReady` | 实现 IPC\_ServerIsReady：检查条件或比较数据并返回判断结果；操作全局量 DAT\_000228cc，根据条件分支处理，使用常量 0xfffffffc、0xfffffff7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1116c](0x1116c.c) | `IPC_Init` | 实现 IPC\_Init：初始化、分配或创建对象并建立所需关联；调用 ipc\_trace\_cmd、FUN\_00010d0c、write、fprintf、memset，使用字符串 "Start %s #%d ... "，并访问全局量 DAT\_000228cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1117c](0x1117c.c) | `IPC_Finalize` | 实现 IPC\_Finalize：清理、释放相关资源或注销对象；调用 FUN\_00010d0c、close，操作全局量 DAT\_000228c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1119c](0x1119c.c) | `IPC_RegFunc` | 实现 IPC\_RegFunc：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000220ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111ec](0x111ec.c) | `IPC_TestInit` | 实现 IPC\_TestInit：初始化、分配或创建对象并建立所需关联；调用 ipc\_trace\_cmd、IPC\_RegFunc、fprintf、d、FUN\_00010d0c，使用字符串 "ipc\_test\_init \[%d, %d\] "，并访问全局量 DAT\_000228cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1124c](0x1124c.c) | `IPC_UnregFunc` | 实现 IPC\_UnregFunc：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，操作全局量 DAT\_000220ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1128c](0x1128c.c) | `IPC_MBFunctionCall` | 实现 IPC\_MBFunctionCall：处理相关业务逻辑；调用 ipc\_mmap、usleep、puts，使用字符串 "write IPC HW timeout!"，并访问全局量 DAT\_000220a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1130c](0x1130c.c) | `IPC_FunctionCall` | 实现 IPC\_FunctionCall：处理相关业务逻辑；调用 memcpy、rpc\_write、fprintf，使用字符串 "%s error cmd=%d len=%d ret=%d "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x113b8](0x113b8.c) | `IPC_FunctionCall_timeout` | 实现 IPC\_FunctionCall\_timeout：执行同步、等待或加解锁操作；调用 memcpy、rpc\_write\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11420](0x11420.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
