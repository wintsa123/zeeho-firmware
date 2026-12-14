<!-- index_readmes.py -->

# libdrv_ipc.so · ARM:LE:32:v8 · 992794ca5d73 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 56 · 未确认 23 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10cc8 → 0x10c44 → 0x10aac 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x10cc8](0x10cc8.c) | `_FINI_0` | ELF 退出清理，0x220a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10c20 调用 \_\_cxa\_finalize，再调用 0x10c68 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10d08](0x10d08.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d0c](0x10d0c.c) | `FUN_00010d0c` | 功能未能确认；可见对 open64 的调用。 | 待确认 | — |
| [0x10d50](0x10d50.c) | `sp_ipc_debug_mode` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x10d70](0x10d70.c) | `ipc_trace_cmd` | 功能未能确认；可见对 printf 的调用。 | 待确认 | — |
| [0x10d90](0x10d90.c) | `ipc_trace_data` | 功能未能确认；可见对 printf 的调用。 | 待确认 | — |
| [0x10db0](0x10db0.c) | `ipc_trace_status` | 功能未能确认；可见对 printf 的调用。 | 待确认 | — |
| [0x10dd0](0x10dd0.c) | `ipc_print_block` | 功能未能确认；可见对 strcpy、sprintf 的调用。 | 待确认 | — |
| [0x10e80](0x10e80.c) | `rpc_read` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x10eaa](0x10eaa.c) | `rpc_write` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1102c](0x1102c.c) | `rpc_write_new` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11056](0x11056.c) | `ipc_mmap` | 功能未能确认；可见对 getpagesize、mmap64 的调用。 | 待确认 | — |
| [0x1109e](0x1109e.c) | `ipc_munmap` | 功能未能确认；可见对 getpagesize、munmap 的调用。 | 待确认 | — |
| [0x110c0](0x110c0.c) | `rpc_suspend_srv` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x110ec](0x110ec.c) | `rpc_resume_srv` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x11118](0x11118.c) | `rpc_unreg_srv` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x11144](0x11144.c) | `IPC_ServerIsReady` | 功能未能确认。 | 待确认 | — |
| [0x1116c](0x1116c.c) | `IPC_Init` | 功能未能确认；可见对 ipc\_trace\_cmd、write 的调用。 | 待确认 | — |
| [0x1117c](0x1117c.c) | `IPC_Finalize` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x1119c](0x1119c.c) | `IPC_RegFunc` | 功能未能确认；检查条件 param\_1 &lt; 0x200。 | 待确认 | — |
| [0x111ec](0x111ec.c) | `IPC_TestInit` | 功能未能确认；可见对 ipc\_trace\_cmd、IPC\_RegFunc 的调用。 | 待确认 | — |
| [0x1124c](0x1124c.c) | `IPC_UnregFunc` | 功能未能确认；检查条件 param\_1 &lt; 0x200。 | 待确认 | — |
| [0x1128c](0x1128c.c) | `IPC_MBFunctionCall` | 功能未能确认；可见对 ipc\_mmap、usleep 的调用。 | 待确认 | — |
| [0x1130c](0x1130c.c) | `IPC_FunctionCall` | 功能未能确认；可见对 memcpy、rpc\_write 的调用。 | 待确认 | — |
| [0x113b8](0x113b8.c) | `IPC_FunctionCall_timeout` | 功能未能确认；可见对 memcpy、rpc\_write\_new 的调用。 | 待确认 | — |
| [0x11420](0x11420.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
