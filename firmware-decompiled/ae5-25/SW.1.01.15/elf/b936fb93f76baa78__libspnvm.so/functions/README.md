<!-- index_readmes.py -->

# libspnvm.so · ARM:LE:32:v8 · b936fb93f76b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x1148c → 0x11508 → 0x11758 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10994–0x11fd8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10994](0x10994.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x109b4](0x109b4.c) | `<EXTERNAL>::sync` | 通过过程链接表转发对 sync 的调用。 | 已注释 | — |
| [0x109cc](0x109cc.c) | `<EXTERNAL>::GL_SemaphoreGive` | 通过过程链接表转发对 GL\_SemaphoreGive 的调用。 | 已注释 | — |
| [0x109d8](0x109d8.c) | `<EXTERNAL>::system` | 通过过程链接表转发对 system 的调用。 | 已注释 | — |
| [0x109e4](0x109e4.c) | `<EXTERNAL>::GL_SemaphoreCreate` | 通过过程链接表转发对 GL\_SemaphoreCreate 的调用。 | 已注释 | — |
| [0x109f0](0x109f0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x109fc](0x109fc.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x10a08](0x10a08.c) | `<EXTERNAL>::GL_SemaphoreTake` | 通过过程链接表转发对 GL\_SemaphoreTake 的调用。 | 已注释 | — |
| [0x10a24](0x10a24.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10a3c](0x10a3c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10a54](0x10a54.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10a78](0x10a78.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10a90](0x10a90.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x10a9c](0x10a9c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10aa8](0x10aa8.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x10ab4](0x10ab4.c) | `<EXTERNAL>::ftruncate64` | 通过过程链接表转发对 ftruncate64 的调用。 | 已注释 | — |
| [0x10ac0](0x10ac0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10acc](0x10acc.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10afc](0x10afc.c) | `FUN_00010afc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b28](0x10b28.c) | `FUN_00010b28` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `_FINI_0` | ELF 退出清理，0x2308c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10ac0 调用 \_\_cxa\_finalize，再调用 0x10afc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10b9c](0x10b9c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `FUN_00010ba0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bf0](0x10bf0.c) | `FUN_00010bf0` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c14](0x10c14.c) | `FUN_00010c14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strcpy、strcat，使用字符串 "%04d.nfs"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c98](0x10c98.c) | `FUN_00010c98` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strcpy、strcat，使用字符串 "%04d.nfsbkp"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d1c](0x10d1c.c) | `FUN_00010d1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_android\_log\_print、open64、ftruncate64、malloc、close，使用字符串 "PFC\_NVM"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e70](0x10e70.c) | `FUN_00010e70` | 内部函数：作为内部辅助例程执行数据处理；调用 open64，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e8c](0x10e8c.c) | `FUN_00010e8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_android\_log\_print、FUN\_00010c14、FUN\_00010e70、FUN\_00011fcc、close，使用字符串 "PFC\_NVM"，并访问全局量 LAB\_0001109e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1148c](0x1148c.c) | `SP_NVM_Initialize` | 实现 SP\_NVM\_Initialize：初始化、分配或创建对象并建立所需关联；调用 memset、strcpy、\_\_android\_log\_print、GL\_SemaphoreCreate，使用字符串 "/media/flash/nvm"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11508](0x11508.c) | `SP_NVM_Init_Section_Params` | 实现 SP\_NVM\_Init\_Section\_Params：初始化、分配或创建对象并建立所需关联；调用 GL\_SemaphoreTake、FUN\_00010bf0、malloc、memset、sync，使用字符串 "PFC\_NVM"，并访问全局量 LAB\_00011616，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11758](0x11758.c) | `SP_NVM_Init_Section_DMem` | 实现 SP\_NVM\_Init\_Section\_DMem：初始化、分配或创建对象并建立所需关联；调用 GL\_SemaphoreTake、FUN\_00010bf0、FUN\_00010e8c、GL\_SemaphoreGive、\_\_android\_log\_print，使用字符串 "PFC\_NVM"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x117e0](0x117e0.c) | `SP_NVM_Write_Section` | 实现 SP\_NVM\_Write\_Section：设置、写入或发送数据；调用 GL\_SemaphoreTake、FUN\_00010bf0、memcpy、\_\_android\_log\_print、FUN\_00010c14，使用字符串 "PFC\_NVM"，并访问全局量 LAB\_00011996，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c44](0x11c44.c) | `SP_NVM_Read_Section` | 实现 SP\_NVM\_Read\_Section：查询、读取或获取所需数据；调用 GL\_SemaphoreTake、FUN\_00010bf0、memcpy、GL\_SemaphoreGive、\_\_android\_log\_print，使用字符串 "PFC\_NVM"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11cfc](0x11cfc.c) | `SP_NVM_Get_Sect_Size` | 实现 SP\_NVM\_Get\_Sect\_Size：检查条件或比较数据并返回判断结果；调用 GL\_SemaphoreTake、FUN\_00010bf0、\_\_android\_log\_print、GL\_SemaphoreGive，使用字符串 "PFC\_NVM"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d64](0x11d64.c) | `SP_NVM_Remove_Section` | 实现 SP\_NVM\_Remove\_Section：清理、释放相关资源或注销对象；调用 memset、GL\_SemaphoreTake、\_\_android\_log\_print、FUN\_00010c14、sprintf，使用字符串 "PFC\_NVM"，并访问全局量 LAB\_00011e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11ed8](0x11ed8.c) | `Hal_TCON_SET_BackLight_OnOff_Ex` | 实现 Hal\_TCON\_SET\_BackLight\_OnOff\_Ex：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "TCON\_IPC"。 | 已确认（静态）、重点复核 | — |
| [0x11f20](0x11f20.c) | `Hal_TCON_GET_PWM_Duty` | 实现 Hal\_TCON\_GET\_PWM\_Duty：查询、读取或获取所需数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "TCON\_IPC"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f80](0x11f80.c) | `Hal_TCON_SET_PWM_Duty` | 实现 Hal\_TCON\_SET\_PWM\_Duty：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "TCON\_IPC"。 | 已确认（静态）、重点复核 | — |
| [0x11fcc](0x11fcc.c) | `FUN_00011fcc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00010a18。 | 已确认（静态）、重点复核 | — |
| [0x11fd8](0x11fd8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
