<!-- index_readmes.py -->

# libc-2.30.so · ARM:LE:32:v8 · 2d6f32ad9e0a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,698 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 75 · 已判定 8 · 待运行验证 67

建议从 0x41d88c08 → 0x41d886fc → 0x41d88bf0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x41d885dc–0x41dd11b0](#range-0) · [0x41dd11d0–0x41e0f014](#range-1000) · [0x41e0fd10–0x41e2ff7c](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41d885dc](0x41d885dc.c) | `realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x41d885e8](0x41d885e8.c) | `<EXTERNAL>::__libpthread_freeres` | 通过过程链接表转发对 \_\_libpthread\_freeres 的调用。 | 已注释 | — |
| [0x41d885f8](0x41d885f8.c) | `malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x41d88604](0x41d88604.c) | `<EXTERNAL>::__tls_get_addr` | 通过过程链接表转发对 \_\_tls\_get\_addr 的调用。 | 已注释 | — |
| [0x41d88610](0x41d88610.c) | `aligned_alloc` | 通过过程链接表转发对 aligned\_alloc 的调用。 | 已注释 | — |
| [0x41d8861c](0x41d8861c.c) | `<EXTERNAL>::_dl_exception_create` | 通过过程链接表转发对 \_dl\_exception\_create 的调用。 | 已注释 | — |
| [0x41d88628](0x41d88628.c) | `<EXTERNAL>::__tunable_get_val` | 通过过程链接表转发对 \_\_tunable\_get\_val 的调用。 | 已注释 | — |
| [0x41d88634](0x41d88634.c) | `raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x41d88640](0x41d88640.c) | `<EXTERNAL>::_dl_find_dso_for_object` | 通过过程链接表转发对 \_dl\_find\_dso\_for\_object 的调用。 | 已注释 | — |
| [0x41d8864c](0x41d8864c.c) | `calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x41d88658](0x41d88658.c) | `<EXTERNAL>::__libdl_freeres` | 通过过程链接表转发对 \_\_libdl\_freeres 的调用。 | 已注释 | — |
| [0x41d88668](0x41d88668.c) | `free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x41d88688](0x41d88688.c) | `FUN_41d88688` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym、\_\_libc\_fatal，使用字符串 "libgcc\_s.so.1"，并访问全局量 DAT\_41e64498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d886fc](0x41d886fc.c) | `abort` | 实现 abort：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e62518、DAT\_41e62510，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d88878](0x41d88878.c) | `_INIT_0` | 实现 \_INIT\_0：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e645a8，根据条件分支处理，使用常量 0x41dbf291。 | 已确认（静态）、重点复核 | — |
| [0x41d88900](0x41d88900.c) | `__libc_init_first` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41d88904](0x41d88904.c) | `_DT_INIT` | 实现 \_DT\_INIT：中止执行流程或报告断言失败；调用 FUN\_41d971c4、\_\_assert\_fail、\_dl\_elf\_hash、FUN\_41e2c900、FUN\_41e08304，使用字符串 "hash == \_dl\_elf\_hash (name)"，并访问全局量 DAT\_41e61688，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d88a54](0x41d88a54.c) | `__libc_start_main` | 启动 C 运行时并调用主函数。 | 已注释 | — |
| [0x41d88bf0](0x41d88bf0.c) | `gnu_get_libc_release` | 实现 gnu\_get\_libc\_release：清理、释放相关资源或注销对象；使用字符串 "stable"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d88bfc](0x41d88bfc.c) | `gnu_get_libc_version` | 返回表达式 &amp;DAT\_41e41d0c 的值。 | 已注释 | — |
| [0x41d88c08](0x41d88c08.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 write、Library、nCopyright、\_Exit、FUN\_41e02a7c，使用字符串 "GNU C Library (GNU Toolchain for the A-profil…"，根据条件分支处理。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x41d88c38） 按原厂 ELF（Thumb）反汇编至警告点：0x41d88c38: 0x41d88c38 pop {r4, r5, r6, r7, pc} 为函数返回弹栈（pop 含 pc）。这是函数返回指令，Ghidra 误判为间接跳转。 |
| [0x41d88cc8](0x41d88cc8.c) | `FUN_41d88cc8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88688，操作全局量 DAT\_41e62370，根据条件分支处理，反编译提示：通过 DAT\_41e62370 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41d88ce6） 按原厂 ELF（Thumb）反汇编至警告点：0x41d88ce6: 0x41d88cde eors r3, r4；0x41d88ce6 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d88d10](0x41d88d10.c) | `FUN_41d88d10` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x41d88d18](0x41d88d18.c) | `__errno_location` | 实现 \_\_errno\_location：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d88d2c](0x41d88d2c.c) | `__aeabi_assert` | 实现 \_\_aeabi\_assert：中止执行流程或报告断言失败；调用 \_\_assert\_fail。 | 已确认（静态）、重点复核 | — |
| [0x41d88d34](0x41d88d34.c) | `__aeabi_localeconv` | 实现 \_\_aeabi\_localeconv：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 DAT\_41e62438、DAT\_41e62430，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d88d38](0x41d88d38.c) | `__aeabi_errno_addr` | 实现 \_\_aeabi\_errno\_addr：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d88d4c](0x41d88d4c.c) | `__aeabi_MB_CUR_MAX` | 实现 \_\_aeabi\_MB\_CUR\_MAX：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d88d64](0x41d88d64.c) | `__aeabi_atexit` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x41d88d70](0x41d88d70.c) | `__aeabi_memclr` | 实现 \_\_aeabi\_memclr：处理相关业务逻辑；操作全局量 LAB\_41e2f8d4。 | 已确认（静态）、重点复核 | — |
| [0x41d88d78](0x41d88d78.c) | `__aeabi_memmove` | 移动可重叠的内存区间 并返回调用结果。 | 已注释 | — |
| [0x41d88d7c](0x41d88d7c.c) | `__aeabi_memset` | 实现 \_\_aeabi\_memset：处理相关业务逻辑；操作全局量 LAB\_41e2f8d4。 | 已确认（静态）、重点复核 | — |
| [0x41d88df0](0x41d88df0.c) | `FUN_41d88df0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41d88e76、DAT\_41e3238c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d88e9c](0x41d88e9c.c) | `iconv_open` | 实现 iconv\_open：初始化、分配或创建对象并建立所需关联；调用 strlen、\_\_libc\_alloca\_cutoff、malloc、FUN\_41d88df0、free，操作全局量 DAT\_41e31a8c、LAB\_41d88f50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d89040](0x41d89040.c) | `iconv` | 实现 iconv：中止执行流程或报告断言失败；调用 FUN\_41d89544、\_\_assert\_fail、coprocessor\_movefromRt，使用字符串 "!"Nothing like this should happen""，并访问全局量 LAB\_41d890a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41d8919c](0x41d8919c.c) | `iconv_close` | 实现 iconv\_close：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、FUN\_41d896a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d891c4](0x41d891c4.c) | `FUN_41d891c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、memcpy、strlen、strtok\_r、strcasecmp\_l，使用字符串 "TRANSLIT"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d89544](0x41d89544.c) | `FUN_41d89544` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check，使用字符串 "irreversible != NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d896a0](0x41d896a0.c) | `FUN_41d896a0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41d896e4](0x41d896e4.c) | `FUN_41d896e4` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8970c](0x41d8970c.c) | `__gconv_get_modules_db` | 返回全局数据 DAT\_41e644a4。 | 已注释 | — |
| [0x41d89718](0x41d89718.c) | `__gconv_get_alias_db` | 返回全局数据 DAT\_41e6449c。 | 已注释 | — |
| [0x41d89724](0x41d89724.c) | `FUN_41d89724` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check、FUN\_41d9079c，使用字符串 "step-&gt;\_\_end\_fct == NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d89788](0x41d89788.c) | `FUN_41d89788` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 tfind、FUN\_41d9064c、FUN\_41d89724、\_dl\_mcount\_wrapper\_check、strlen，操作全局量 DAT\_41e62374、DAT\_41e644a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d89e20](0x41d89e20.c) | `FUN_41d89e20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d8a9c8、FUN\_41d902a0、tfind、strcmp，操作全局量 DAT\_41e6449c、LAB\_41d896dc\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d89e98](0x41d89e98.c) | `FUN_41d89e98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d8a9c8、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e644a0、LAB\_41d89ec8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d8a068](0x41d8a068.c) | `FUN_41d8a068` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41d89724，操作全局量 DAT\_41e644a0、LAB\_41d8a088，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d8a0e8](0x41d8a0e8.c) | `FUN_41d8a0e8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、builtin\_strncpy、strchr、strlen、mempcpy，使用字符串 "result == NULL"，并访问全局量 DAT\_41e644ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8a36c](0x41d8a36c.c) | `FUN_41d8a36c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free，操作全局量 DAT\_41e644a4、LAB\_41d8a3c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d8a40c](0x41d8a40c.c) | `FUN_41d8a40c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_41e644a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d8a43c](0x41d8a43c.c) | `FUN_41d8a43c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strtol、SBORROW4、strnlen、memcpy、tfind，操作全局量 DAT\_41e3238c、DAT\_41e31a8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d8a650](0x41d8a650.c) | `FUN_41d8a650` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、tsearch、free，操作全局量 DAT\_41e6449c、LAB\_41d896dc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8a6a0](0x41d8a6a0.c) | `FUN_41d8a6a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41d90168、FUN\_41d8a0e8、mempcpy、fopen，使用字符串 "gconv-modules"，并访问全局量 DAT\_41e644b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8a9c8](0x41d8a9c8.c) | `FUN_41d8a9c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d8a6a0，操作全局量 DAT\_41e6467c、DAT\_41e64644，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41d8a9ee） 按原厂 ELF（Thumb）反汇编至警告点：0x41d8a9ee: 0x41d8a9ec eors r3, r2；0x41d8a9ee bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d8aa28](0x41d8aa28.c) | `FUN_41d8aa28` | 内部函数：中止执行流程或报告断言失败；调用 strcmp、\_\_assert\_fail，使用字符串 "=INTERNAL-&gt;ucs4"，并访问全局量 DAT\_41e611e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8aabc](0x41d8aabc.c) | `FUN_41d8aabc` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check，使用字符串 "outbufstart == NULL"，并访问全局量 LAB\_41d8ab58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8afb0](0x41d8afb0.c) | `FUN_41d8afb0` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check，使用字符串 "outbufstart == NULL"，并访问全局量 LAB\_41d8b072，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d8fd7c](0x41d8fd7c.c) | `__gconv_transliterate` | 实现 \_\_gconv\_transliterate：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41e2f064、\_dl\_mcount\_wrapper\_check，操作全局量 LAB\_41d8ffae、LAB\_41d8fe7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9003c](0x41d9003c.c) | `FUN_41d9003c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d964d8、FUN\_41e2f064、strcmp，操作全局量 DAT\_41e62384、DAT\_41e62388，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d900c4](0x41d900c4.c) | `FUN_41d900c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、mempcpy、memcpy、FUN\_41d9064c、\_dl\_mcount\_wrapper\_check，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9015c](0x41d9015c.c) | `__gconv_get_cache` | 返回全局数据 DAT\_41e62384。 | 已注释 | — |
| [0x41d90168](0x41d90168.c) | `FUN_41d90168` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、\_\_open\_nocancel、\_\_fxstat64、mmap、\_\_close\_nocancel，使用字符串 "GCONV\_PATH"，并访问全局量 DAT\_41e644ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d902a0](0x41d902a0.c) | `FUN_41d902a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d9003c、strcmp，操作全局量 DAT\_41e62384，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d902f0](0x41d902f0.c) | `FUN_41d902f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d9003c、malloc、FUN\_41d8aa28、FUN\_41d900c4、free，使用字符串 "INTERNAL"，并访问全局量 DAT\_41e62384，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d905cc](0x41d905cc.c) | `FUN_41d905cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_41e62384，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9064c](0x41d9064c.c) | `FUN_41d9064c` | 内部函数：中止执行流程或报告断言失败；调用 tfind、strlen、malloc、memcpy、tsearch，使用字符串 "found-&gt;handle == NULL"，并访问全局量 DAT\_41e6238c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9079c](0x41d9079c.c) | `FUN_41d9079c` | 将调用转交给 twalk\_r。 | 已注释 | — |
| [0x41d907b4](0x41d907b4.c) | `FUN_41d907b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、strcmp、malloc、memcpy、stpcpy，使用字符串 "POSIX"，并访问全局量 DAT\_41e62110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d908fc](0x41d908fc.c) | `setlocale` | 实现 setlocale：处理相关业务逻辑；调用 coprocessor\_movefromRt、strcmp、getenv、argz\_create\_sep、argz\_add\_sep，使用字符串 "LOCPATH"，并访问全局量 DAT\_41e620d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d90e9c](0x41d90e9c.c) | `FUN_41d90e9c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41d90f22、DAT\_41e3238c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d90f48](0x41d90f48.c) | `FUN_41d90f48` | 内部函数：中止执行流程或报告断言失败；调用 getenv、strcmp、strlen、memmem、memchr，使用字符串 "LC\_ALL"，并访问全局量 DAT\_41e306f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d91384](0x41d91384.c) | `FUN_41d91384` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d916ec，操作全局量 DAT\_41e644b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d913bc](0x41d913bc.c) | `FUN_41d913bc` | 内部函数：中止执行流程或报告断言失败；调用 malloc、\_\_assert\_fail、free、coprocessor\_movefromRt，使用字符串 "category == LC\_CTYPE"，并访问全局量 DAT\_41e30738，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41d91530](0x41d91530.c) | `FUN_41d91530` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_open\_nocancel、\_\_fxstat64、\_\_close\_nocancel、strlen、mempcpy，使用字符串 "LC\_COLLATE"，并访问全局量 DAT\_41e425a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d916ec](0x41d916ec.c) | `FUN_41d916ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、munmap，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d91730](0x41d91730.c) | `FUN_41d91730` | 内部函数：中止执行流程或报告断言失败；调用 sysconf、strcmp、strchr、strchrnul、FUN\_41d95b0c，使用字符串 "/usr/lib/locale/locale-archive"，并访问全局量 DAT\_41e623b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d91da4](0x41d91da4.c) | `localeconv` | 实现 localeconv：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 DAT\_41e62438、DAT\_41e62430，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d91e98](0x41d91e98.c) | `nl_langinfo` | 实现 nl\_langinfo：处理相关业务逻辑；调用 coprocessor\_movefromRt、nl\_langinfo\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d91eac](0x41d91eac.c) | `nl_langinfo_l` | 实现 nl\_langinfo\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xcffff、0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d91ef0](0x41d91ef0.c) | `__ctype_get_mb_cur_max` | 实现 \_\_ctype\_get\_mb\_cur\_max：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d91f08](0x41d91f08.c) | `newlocale` | 实现 newlocale：处理相关业务逻辑；调用 memcpy、malloc、getenv、argz\_create\_sep、argz\_add\_sep，使用字符串 "LOCPATH"，并访问全局量 LAB\_41d91fa6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9239c](0x41d9239c.c) | `duplocale` | 实现 duplocale：处理相关业务逻辑；调用 strlen、malloc、stpcpy，操作全局量 DAT\_41e612d4、DAT\_41e620d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d924d0](0x41d924d0.c) | `freelocale` | 实现 freelocale：处理相关业务逻辑；调用 FUN\_41d91384、free，操作全局量 DAT\_41e612d4、DAT\_41e6467c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9256c](0x41d9256c.c) | `uselocale` | 实现 uselocale：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 DAT\_41e620d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d925dc](0x41d925dc.c) | `FUN_41d925dc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，操作全局量 DAT\_41e62104、DAT\_41e620d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d92640](0x41d92640.c) | `FUN_41d92640` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92658](0x41d92658.c) | `FUN_41d92658` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92698](0x41d92698.c) | `FUN_41d92698` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d926e0](0x41d926e0.c) | `FUN_41d926e0` | 内部函数：中止执行流程或报告断言失败；调用 asprintf、write、FUN\_41db7a70、fflush、mmap，使用字符串 "Unexpected error. "，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d92814](0x41d92814.c) | `__assert_fail` | 实现 \_\_assert\_fail：中止执行流程或报告断言失败；调用 dcgettext、FUN\_41d926e0，使用字符串 "%s%s%s:%u: %s%sAssertion \`%s\\' failed. %n"。 | 已确认（静态）、重点复核 | — |
| [0x41d92844](0x41d92844.c) | `__assert_perror_fail` | 实现 \_\_assert\_perror\_fail：处理异常、断言或终止执行流程；调用 strerror\_r、dcgettext、FUN\_41d926e0，使用字符串 "%s%s%s:%u: %s%sUnexpected error: %s. %n"。 | 已确认（静态）、重点复核 | — |
| [0x41d92880](0x41d92880.c) | `__assert` | 实现 \_\_assert：中止执行流程或报告断言失败；调用 \_\_assert\_fail。 | 已确认（静态）、重点复核 | — |
| [0x41d92888](0x41d92888.c) | `isalnum` | 实现 isalnum：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d928a4](0x41d928a4.c) | `isalpha` | 实现 isalpha：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d928c0](0x41d928c0.c) | `iscntrl` | 实现 iscntrl：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d928dc](0x41d928dc.c) | `isdigit` | 实现 isdigit：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d928f8](0x41d928f8.c) | `islower` | 实现 islower：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92914](0x41d92914.c) | `isgraph` | 实现 isgraph：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92930](0x41d92930.c) | `isprint` | 实现 isprint：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9294c](0x41d9294c.c) | `ispunct` | 实现 ispunct：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92968](0x41d92968.c) | `isspace` | 实现 isspace：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92984](0x41d92984.c) | `isupper` | 实现 isupper：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d929a0](0x41d929a0.c) | `isxdigit` | 实现 isxdigit：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d929bc](0x41d929bc.c) | `tolower` | 实现 tolower：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d929e8](0x41d929e8.c) | `toupper` | 实现 toupper：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a0c](0x41d92a0c.c) | `isblank` | 实现 isblank：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a28](0x41d92a28.c) | `_tolower` | 实现 \_tolower：处理相关业务逻辑；调用 coprocessor\_movefromRt，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a44](0x41d92a44.c) | `_toupper` | 实现 \_toupper：处理相关业务逻辑；调用 coprocessor\_movefromRt，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a60](0x41d92a60.c) | `toascii` | 实现 toascii：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a68](0x41d92a68.c) | `isascii` | 实现 isascii：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92a74](0x41d92a74.c) | `isblank_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 1 的值。 | 已注释 | — |
| [0x41d92a80](0x41d92a80.c) | `isalnum_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 8 的值。 | 已注释 | — |
| [0x41d92a8c](0x41d92a8c.c) | `isalpha_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x400 的值。 | 已注释 | — |
| [0x41d92a98](0x41d92a98.c) | `iscntrl_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 2 的值。 | 已注释 | — |
| [0x41d92aa4](0x41d92aa4.c) | `isdigit_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x800 的值。 | 已注释 | — |
| [0x41d92ab0](0x41d92ab0.c) | `islower_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x200 的值。 | 已注释 | — |
| [0x41d92abc](0x41d92abc.c) | `isgraph_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x8000 的值。 | 已注释 | — |
| [0x41d92ac8](0x41d92ac8.c) | `isprint_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x4000 的值。 | 已注释 | — |
| [0x41d92ad4](0x41d92ad4.c) | `ispunct_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 4 的值。 | 已注释 | — |
| [0x41d92ae0](0x41d92ae0.c) | `isspace_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x2000 的值。 | 已注释 | — |
| [0x41d92aec](0x41d92aec.c) | `isupper_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x100 的值。 | 已注释 | — |
| [0x41d92af8](0x41d92af8.c) | `isxdigit_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x1000 的值。 | 已注释 | — |
| [0x41d92b04](0x41d92b04.c) | `tolower_l` | 实现 tolower\_l：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b0c](0x41d92b0c.c) | `toupper_l` | 实现 toupper\_l：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b14](0x41d92b14.c) | `isctype` | 实现 isctype：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b3c](0x41d92b3c.c) | `__ctype_b_loc` | 实现 \_\_ctype\_b\_loc：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b50](0x41d92b50.c) | `__ctype_toupper_loc` | 实现 \_\_ctype\_toupper\_loc：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b64](0x41d92b64.c) | `__ctype_tolower_loc` | 实现 \_\_ctype\_tolower\_loc：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92b78](0x41d92b78.c) | `__ctype_init` | 实现 \_\_ctype\_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt。 | 已确认（静态）、重点复核 | — |
| [0x41d92bc8](0x41d92bc8.c) | `FUN_41d92bc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、strdup、free、strlen、malloc，使用字符串 "/usr/share/locale"，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41d92ce2） 按原厂 ELF（Thumb）反汇编至警告点：0x41d92ce2: 0x41d92cda eors r3, r2；0x41d92ce2 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d92ed0](0x41d92ed0.c) | `bindtextdomain` | 实现 bindtextdomain：处理相关业务逻辑；调用 FUN\_41d92bc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92ef8](0x41d92ef8.c) | `bind_textdomain_codeset` | 实现 bind\_textdomain\_codeset：初始化、分配或创建对象并建立所需关联；调用 FUN\_41d92bc8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d92f20](0x41d92f20.c) | `dcgettext` | 将调用转交给 FUN\_41d93954。 | 已注释 | — |
| [0x41d92f38](0x41d92f38.c) | `dgettext` | 将调用转交给 dcgettext。 | 已注释 | — |
| [0x41d92f40](0x41d92f40.c) | `gettext` | 将调用转交给 dcgettext。 | 已注释 | — |
| [0x41d92f4c](0x41d92f4c.c) | `FUN_41d92f4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2ee08、FUN\_41e2f064，按多分支选择处理路径，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9304c](0x41d9304c.c) | `FUN_41d9304c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9308c](0x41d9308c.c) | `FUN_41d9308c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d92f4c、rawmemchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d930c0](0x41d930c0.c) | `FUN_41d930c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d94228、strlen、FUN\_41d964d8、FUN\_41e2f064、strcmp，使用字符串 "charset="，并访问全局量 LAB\_41d9316a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d93954](0x41d93954.c) | `FUN_41d93954` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor\_movefromRt、FUN\_41d92640、tfind、FUN\_41d9308c、strcmp，使用字符串 "/usr/share/locale"，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d93fd8](0x41d93fd8.c) | `dcngettext` | 将调用转交给 FUN\_41d93954，不传入参数。 | 已注释 | — |
| [0x41d93fec](0x41d93fec.c) | `dngettext` | 将调用转交给 dcngettext，不传入参数。 | 已注释 | — |
| [0x41d93ffc](0x41d93ffc.c) | `ngettext` | 将调用转交给 dcngettext。 | 已注释 | — |
| [0x41d94018](0x41d94018.c) | `FUN_41d94018` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_41d957a4、FUN\_41d95558、malloc、memcpy，操作全局量 DAT\_41e6467c、DAT\_41e64648，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d94228](0x41d94228.c) | `FUN_41d94228` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "lld"，并访问全局量 DAT\_41e624f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d95250](0x41d95250.c) | `FUN_41d95250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、builtin\_strncpy、fopen、coprocessor\_movefromRt、fgets\_unlocked，使用字符串 "/locale.alias"，并访问全局量 DAT\_41e624f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d95558](0x41d95558.c) | `FUN_41d95558` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、strcasecmp\_l，使用字符串 "/usr/share/locale"，并访问全局量 DAT\_41e62504，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d956a8](0x41d956a8.c) | `textdomain` | 实现 textdomain：处理相关业务逻辑；调用 strcmp、strdup、free，使用字符串 "messages"，并访问全局量 DAT\_41e619a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d957a4](0x41d957a4.c) | `FUN_41d957a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、stpcpy、strcmp，操作全局量 LAB\_41d95ac2、LAB\_41d95b00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d95b0c](0x41d95b0c.c) | `FUN_41d95b0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 DAT\_41e3238c、LAB\_41d95baa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d95bfc](0x41d95bfc.c) | `FUN_41d95bfc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d95b0c、strcmp、free，操作全局量 LAB\_41d95c3e、LAB\_41d95c72，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d95d3c](0x41d95d3c.c) | `FUN_41d95d3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 LAB\_41d95d60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d95d78](0x41d95d78.c) | `FUN_41d95d78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41d95d3c，操作全局量 LAB\_41d95d94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d95de0](0x41d95de0.c) | `FUN_41d95de0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d95d78、malloc、memcpy、free，使用字符串 "/locale.alias"，并访问全局量 DAT\_41e42aec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41d96434](0x41d96434.c) | `FUN_41d96434` | 内部函数：作为内部辅助例程执行数据处理；调用 strstr、coprocessor\_movefromRt、strtoul、FUN\_41d95de0，使用字符串 "plural="，并访问全局量 DAT\_41e60994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d964d8](0x41d964d8.c) | `FUN_41d964d8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf0000000、0xfffffff。 | 已确认（静态）、重点复核 | — |
| [0x41d96500](0x41d96500.c) | `catopen` | 实现 catopen：处理相关业务逻辑；调用 strchr、setlocale、getenv、strlen、malloc，使用字符串 "LANG"，并访问全局量 LAB\_41d9651c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d96614](0x41d96614.c) | `catgets` | 实现 catgets：处理相关业务逻辑；调用 FUN\_41e2f064、coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96690](0x41d96690.c) | `catclose` | 实现 catclose：处理相关业务逻辑；调用 coprocessor\_movefromRt、munmap、free，操作全局量 LAB\_41d966ba，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d966d4](0x41d966d4.c) | `__open_catalog` | 实现 \_\_open\_catalog：初始化、分配或创建对象并建立所需关联；调用 strchr、strlen、realloc、memcpy、\_\_open\_nocancel，操作全局量 LAB\_41d9683e、LAB\_41d96844，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d96bd0](0x41d96bd0.c) | `isinfl` | 实现 isinfl：处理相关业务逻辑；使用常量 0x7fffffff、0x7ff00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96c00](0x41d96c00.c) | `isnanl` | 实现 isnanl：处理相关业务逻辑；使用常量 0x7ff00000、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96c1c](0x41d96c1c.c) | `finitel` | 实现 finitel：处理相关业务逻辑；使用常量 0x7ff00000、0x80100000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96c38](0x41d96c38.c) | `copysignl` | 实现 copysignl：处理相关业务逻辑；使用常量 0x7fffffff、0x80000000、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96c58](0x41d96c58.c) | `modf` | 实现 modf：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x3ff、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96d40](0x41d96d40.c) | `FUN_41d96d40` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41d96d8a、LAB\_41d96db0，根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff、0x7ff、0x7fe。 | 已确认（静态）、重点复核 | — |
| [0x41d96e40](0x41d96e40.c) | `frexpl` | 实现 frexpl：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x7fefffff、0x3fe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96eb8](0x41d96eb8.c) | `__signbit` | 实现 \_\_signbit：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96ec8](0x41d96ec8.c) | `ldexp` | 实现 ldexp：处理相关业务逻辑；调用 ABS、FUN\_41d96d40、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96f3c](0x41d96f3c.c) | `isinff` | 实现 isinff：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96f5c](0x41d96f5c.c) | `isnanf` | 实现 isnanf：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96f74](0x41d96f74.c) | `finitef` | 实现 finitef：处理相关业务逻辑；使用常量 0x7f800000、0x80800000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96f84](0x41d96f84.c) | `copysignf` | 实现 copysignf：处理相关业务逻辑；调用 ABS，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d96f9c](0x41d96f9c.c) | `modff` | 实现 modff：处理相关业务逻辑；调用 ABS，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97014](0x41d97014.c) | `FUN_41d97014` | 内部函数：作为内部辅助例程执行数据处理；调用 ABS，操作全局量 LAB\_41d9707c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d970f0](0x41d970f0.c) | `frexpf` | 实现 frexpf：处理相关业务逻辑；调用 ABS、SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97148](0x41d97148.c) | `__signbitf` | 实现 \_\_signbitf：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97158](0x41d97158.c) | `scalbnf` | 实现 scalbnf：处理相关业务逻辑；调用 ABS、FUN\_41d97014、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d971c4](0x41d971c4.c) | `FUN_41d971c4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41d971f0](0x41d971f0.c) | `__sigsetjmp` | 实现 \_\_sigsetjmp：处理相关业务逻辑；调用 coprocessor\_storelong、sigprocmask，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d97290](0x41d97290.c) | `setjmp` | 调用 \_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x41d972a0](0x41d972a0.c) | `_setjmp` | 调用 \_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x41d972a8](0x41d972a8.c) | `siglongjmp` | 实现 siglongjmp：处理相关业务逻辑；调用 FUN\_41d97358、FUN\_41d972e0、sigprocmask，操作全局量 LAB\_41d972c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d972e0](0x41d972e0.c) | `FUN_41d972e0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_loadlong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97358](0x41d97358.c) | `FUN_41d97358` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e6467c、DAT\_41e64640，根据条件分支处理，使用常量 0x41d97380，反编译提示：通过 DAT\_41e64640 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41d97380） 按原厂 ELF（Thumb）反汇编至警告点：0x41d97380: 0x41d9737a eors r3, r2；0x41d97380 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d973f4](0x41d973f4.c) | `ssignal` | 实现 ssignal：处理相关业务逻辑；调用 coprocessor\_movefromRt、sigaction，操作全局量 DAT\_41e644f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d97438](0x41d97438.c) | `raise` | 实现 raise：处理异常、断言或终止执行流程；调用 memcpy、FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e3e160，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d974c8](0x41d974c8.c) | `killpg` | 实现 killpg：处理相关业务逻辑；调用 coprocessor\_movefromRt、kill，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d974ec](0x41d974ec.c) | `FUN_41d974ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d975bc](0x41d975bc.c) | `sigaction` | 实现 sigaction：处理相关业务逻辑；调用 FUN\_41d974ec、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d975f0](0x41d975f0.c) | `sigprocmask` | 实现 sigprocmask：处理相关业务逻辑；调用 memcpy、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97660](0x41d97660.c) | `kill` | 实现 kill：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97678](0x41d97678.c) | `sigpending` | 实现 sigpending：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d976a8](0x41d976a8.c) | `sigsuspend` | 实现 sigsuspend：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9771c](0x41d9771c.c) | `sigwait` | 实现 sigwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、sigtimedwait，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97754](0x41d97754.c) | `sigblock` | 实现 sigblock：处理相关业务逻辑；调用 sigprocmask，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97780](0x41d97780.c) | `sigsetmask` | 实现 sigsetmask：处理相关业务逻辑；调用 sigprocmask，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d977ac](0x41d977ac.c) | `__sigpause` | 实现 \_\_sigpause：处理相关业务逻辑；调用 sigprocmask、sigdelset、sigsuspend，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d977f0](0x41d977f0.c) | `sigpause` | 将调用转交给 \_\_sigpause。 | 已注释 | — |
| [0x41d977f4](0x41d977f4.c) | `__xpg_sigpause` | 将调用转交给 \_\_sigpause。 | 已注释 | — |
| [0x41d977f8](0x41d977f8.c) | `sigvec` | 实现 sigvec：处理相关业务逻辑；调用 sigaction，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9787c](0x41d9787c.c) | `sigstack` | 实现 sigstack：处理相关业务逻辑；调用 sigaltstack，操作全局量 LAB\_41d9789c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d978d0](0x41d978d0.c) | `sigaltstack` | 实现 sigaltstack：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d978e8](0x41d978e8.c) | `siginterrupt` | 实现 siginterrupt：处理相关业务逻辑；调用 sigaction，操作全局量 DAT\_41e644f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97968](0x41d97968.c) | `sigemptyset` | 实现 sigemptyset：处理相关业务逻辑；调用 coprocessor\_movefromRt、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97990](0x41d97990.c) | `sigfillset` | 实现 sigfillset：处理相关业务逻辑；调用 coprocessor\_movefromRt、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d979c8](0x41d979c8.c) | `sigaddset` | 实现 sigaddset：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97a18](0x41d97a18.c) | `sigdelset` | 实现 sigdelset：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97a6c](0x41d97a6c.c) | `sigismember` | 实现 sigismember：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97ab0](0x41d97ab0.c) | `sigreturn` | 实现 sigreturn：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97ac8](0x41d97ac8.c) | `siggetmask` | 调用 sigblock 并返回其结果。 | 已注释 | — |
| [0x41d97b04](0x41d97b04.c) | `sysv_signal` | 实现 sysv\_signal：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、sigaction，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97b34](0x41d97b34.c) | `sigisemptyset` | 实现 sigisemptyset：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97b6c](0x41d97b6c.c) | `sigandset` | 实现 sigandset：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97bc0](0x41d97bc0.c) | `sigorset` | 实现 sigorset：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97c14](0x41d97c14.c) | `__libc_current_sigrtmin` | 返回全局数据 DAT\_41e6168c。 | 已注释 | — |
| [0x41d97c20](0x41d97c20.c) | `__libc_current_sigrtmax_private` | 返回全局数据 DAT\_41e61690。 | 已注释 | — |
| [0x41d97c2c](0x41d97c2c.c) | `__libc_allocate_rtsig` | 实现 \_\_libc\_allocate\_rtsig：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e61690、DAT\_41e6168c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97c58](0x41d97c58.c) | `sigtimedwait` | 实现 sigtimedwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97cf4](0x41d97cf4.c) | `sigwaitinfo` | 调用 sigtimedwait 并返回其结果。 | 已注释 | — |
| [0x41d97cfc](0x41d97cfc.c) | `sigqueue` | 实现 sigqueue：处理相关业务逻辑；调用 memset、getpid、getuid、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97d58](0x41d97d58.c) | `sighold` | 实现 sighold：处理相关业务逻辑；调用 sigemptyset、sigaddset、sigprocmask，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97d88](0x41d97d88.c) | `sigrelse` | 实现 sigrelse：处理相关业务逻辑；调用 sigemptyset、sigaddset、sigprocmask，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97db8](0x41d97db8.c) | `sigignore` | 实现 sigignore：处理相关业务逻辑；调用 sigaction，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97ddc](0x41d97ddc.c) | `sigset` | 实现 sigset：处理相关业务逻辑；调用 sigaddset、sigprocmask、sigaction，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d97eb0](0x41d97eb0.c) | `__default_sa_restorer` | 实现 \_\_default\_sa\_restorer：处理相关业务逻辑；调用 software\_interrupt、strtof64。 | 已确认（静态）、重点复核 | — |
| [0x41d97ec0](0x41d97ec0.c) | `__default_rt_sa_restorer` | 实现 \_\_default\_rt\_sa\_restorer：处理相关业务逻辑；调用 software\_interrupt、strtof64。 | 已确认（静态）、重点复核 | — |
| [0x41d97ec8](0x41d97ec8.c) | `atof` | 调用 strtof64 并返回其结果。 | 已注释 | — |
| [0x41d97ed0](0x41d97ed0.c) | `atoi` | 调用 strtol 并返回其结果。 | 已注释 | — |
| [0x41d97ed8](0x41d97ed8.c) | `atol` | 调用 strtol 并返回其结果。 | 已注释 | — |
| [0x41d97ee0](0x41d97ee0.c) | `atoll` | 调用 strtoq 并返回其结果。 | 已注释 | — |
| [0x41d97ee8](0x41d97ee8.c) | `bsearch` | 在有序数组中按元素大小定位中点，调用比较回调缩小范围，返回匹配项指针或空指针。 | 已注释、重点复核 | — |
| [0x41d97f30](0x41d97f30.c) | `FUN_41d97f30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2ee08、CARRY4，操作全局量 LAB\_41d98078、LAB\_41d98096，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d981c8](0x41d981c8.c) | `FUN_41d981c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、memcpy，操作全局量 LAB\_41d9838a、LAB\_41d98266，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d983dc](0x41d983dc.c) | `qsort_r` | 实现 qsort\_r：处理相关业务逻辑；调用 sysconf、DataMemoryBarrier、FUN\_41e2ee08、FUN\_41d97f30、coprocessor\_movefromRt，操作全局量 DAT\_41e62524、DAT\_41e62528，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d985d8](0x41d985d8.c) | `qsort` | 将调用转交给 qsort\_r。 | 已注释 | — |
| [0x41d985e8](0x41d985e8.c) | `getenv` | 实现 getenv：处理相关业务逻辑；调用 strlen、strncmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9868c](0x41d9868c.c) | `putenv` | 实现 putenv：处理相关业务逻辑；调用 strchr、unsetenv、\_\_libc\_alloca\_cutoff、strndup、FUN\_41d98724，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d98724](0x41d98724.c) | `FUN_41d98724` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6252c、LAB\_41d98760，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d989d8](0x41d989d8.c) | `setenv` | 实现 setenv：处理相关业务逻辑；调用 strchr、coprocessor\_movefromRt、FUN\_41d98724，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d98a14](0x41d98a14.c) | `unsetenv` | 实现 unsetenv：处理相关业务逻辑；调用 strchr、coprocessor\_movefromRt、strlen、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_41e6252c、LAB\_41d98a52，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d98ae4](0x41d98ae4.c) | `clearenv` | 实现 clearenv：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、free，操作全局量 DAT\_41e6252c、LAB\_41d98b04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d98b78](0x41d98b78.c) | `secure_getenv` | 实现 secure\_getenv：处理相关业务逻辑；调用 getenv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d98b94](0x41d98b94.c) | `FUN_41d98b94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_call\_tls\_dtors、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41d88d10，操作全局量 DAT\_41e64578、LAB\_41d98bc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d98d50](0x41d98d50.c) | `exit` | 实现 exit：处理相关业务逻辑；调用 FUN\_41d98b94，操作全局量 DAT\_41e619ac。 | 已确认（静态）、重点复核 | — |
| [0x41d98d64](0x41d98d64.c) | `on_exit` | 处理 exit 事件。 | 已注释 | — |
| [0x41d98e44](0x41d98e44.c) | `FUN_41d98e44` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、calloc，使用字符串 "l != NULL"，并访问全局量 DAT\_41e62538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d98fe8](0x41d98fe8.c) | `__cxa_atexit` | 登记退出时的清理函数。 | 已注释 | — |
| [0x41d98ff4](0x41d98ff4.c) | `__cxa_finalize` | 执行已登记的终止清理函数。 | 已注释 | — |
| [0x41d99184](0x41d99184.c) | `quick_exit` | 实现 quick\_exit：处理相关业务逻辑；调用 FUN\_41d98b94，操作全局量 DAT\_41e619b0。 | 已确认（静态）、重点复核 | — |
| [0x41d99198](0x41d99198.c) | `__cxa_at_quick_exit` | 实现 \_\_cxa\_at\_quick\_exit：中止执行流程或报告断言失败；调用 \_\_assert\_fail、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "func != NULL"，并访问全局量 DAT\_41e64578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d991a8](0x41d991a8.c) | `__cxa_thread_atexit_impl` | 实现 \_\_cxa\_thread\_atexit\_impl：处理相关业务逻辑；调用 coprocessor\_movefromRt、calloc、\_dl\_find\_dso\_for\_object、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_41e654c8、LAB\_41d99216，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d99264](0x41d99264.c) | `__call_tls_dtors` | 实现 \_\_call\_tls\_dtors：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、free，操作全局量 LAB\_41d992ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d992e8](0x41d992e8.c) | `abs` | 实现 abs：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d992f0](0x41d992f0.c) | `labs` | 实现 labs：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d992f8](0x41d992f8.c) | `imaxabs` | 实现 imaxabs：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9930c](0x41d9930c.c) | `div` | 实现 div：处理相关业务逻辑；调用 FUN\_41e2f314，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99320](0x41d99320.c) | `ldiv` | 实现 ldiv：处理相关业务逻辑；调用 FUN\_41e2f314，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99334](0x41d99334.c) | `lldiv` | 实现 lldiv：处理相关业务逻辑；调用 FUN\_41e2f6a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99350](0x41d99350.c) | `mblen` | 实现 mblen：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、mbrtowc，操作全局量 DAT\_41e60e08、DAT\_41e6294c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d993c8](0x41d993c8.c) | `mbstowcs` | 实现 mbstowcs：处理相关业务逻辑；调用 mbsrtowcs，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d993e4](0x41d993e4.c) | `mbtowc` | 实现 mbtowc：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、mbrtowc，操作全局量 DAT\_41e60e08、DAT\_41e62954，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99454](0x41d99454.c) | `wcstombs` | 实现 wcstombs：处理相关业务逻辑；调用 wcsrtombs，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99470](0x41d99470.c) | `wctomb` | 实现 wctomb：处理相关业务逻辑；调用 wcrtomb、coprocessor\_movefromRt、FUN\_41dd7ad8，操作全局量 DAT\_41e6457c、DAT\_41e60e08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d994cc](0x41d994cc.c) | `FUN_41d994cc` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41d994e8](0x41d994e8.c) | `srandom` | 实现 srandom：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、srandom\_r，操作全局量 DAT\_41e6295c、LAB\_41d99506，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d99548](0x41d99548.c) | `initstate` | 实现 initstate：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、initstate\_r，操作全局量 DAT\_41e6295c、LAB\_41d9956a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d995cc](0x41d995cc.c) | `setstate` | 实现 setstate：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、setstate\_r，操作全局量 DAT\_41e6295c、LAB\_41d995ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9963c](0x41d9963c.c) | `random` | 实现 random：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、random\_r，操作全局量 DAT\_41e6295c、LAB\_41d9965a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d996b0](0x41d996b0.c) | `setstate_r` | 实现 setstate\_r：处理相关业务逻辑；调用 FUN\_41e2f314、coprocessor\_movefromRt，操作全局量 DAT\_41e3e1e0、DAT\_41e3e1f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99758](0x41d99758.c) | `random_r` | 实现 random\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d997d4](0x41d997d4.c) | `srandom_r` | 实现 srandom\_r：处理相关业务逻辑；调用 random\_r，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99898](0x41d99898.c) | `initstate_r` | 实现 initstate\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、srandom\_r，操作全局量 LAB\_41d99952，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9996c](0x41d9996c.c) | `rand` | 实现 rand：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、random\_r，操作全局量 DAT\_41e6295c、LAB\_41d9965a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d99970](0x41d99970.c) | `rand_r` | 实现 rand\_r：处理相关业务逻辑；使用常量 0x41c64e6d、0x3039、0x3ffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d999b0](0x41d999b0.c) | `drand48` | 实现 drand48：处理相关业务逻辑；调用 erand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d999d0](0x41d999d0.c) | `erand48` | 实现 erand48：处理相关业务逻辑；调用 erand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d999ec](0x41d999ec.c) | `lrand48` | 实现 lrand48：处理相关业务逻辑；调用 nrand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99a08](0x41d99a08.c) | `nrand48` | 实现 nrand48：处理相关业务逻辑；调用 nrand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99a24](0x41d99a24.c) | `mrand48` | 实现 mrand48：处理相关业务逻辑；调用 jrand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99a40](0x41d99a40.c) | `jrand48` | 实现 jrand48：处理相关业务逻辑；调用 jrand48\_r，操作全局量 DAT\_41e64588，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99a5c](0x41d99a5c.c) | `srand48` | 将调用转交给 srand48\_r。 | 已注释 | — |
| [0x41d99a68](0x41d99a68.c) | `seed48` | 实现 seed48：处理相关业务逻辑；调用 seed48\_r，操作全局量 DAT\_41e64588、DAT\_41e6458e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99a7c](0x41d99a7c.c) | `lcong48` | 将调用转交给 lcong48\_r。 | 已注释 | — |
| [0x41d99a88](0x41d99a88.c) | `drand48_r` | 调用 erand48\_r 并返回其结果。 | 已注释 | — |
| [0x41d99a90](0x41d99a90.c) | `erand48_r` | 实现 erand48\_r：处理相关业务逻辑；调用 FUN\_41d99be0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99ad4](0x41d99ad4.c) | `lrand48_r` | 实现 lrand48\_r：处理相关业务逻辑；调用 nrand48\_r，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99ae4](0x41d99ae4.c) | `nrand48_r` | 实现 nrand48\_r：处理相关业务逻辑；调用 FUN\_41d99be0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99b08](0x41d99b08.c) | `mrand48_r` | 实现 mrand48\_r：处理相关业务逻辑；调用 jrand48\_r，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99b18](0x41d99b18.c) | `jrand48_r` | 实现 jrand48\_r：处理相关业务逻辑；调用 FUN\_41d99be0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99b38](0x41d99b38.c) | `srand48_r` | 实现 srand48\_r：处理相关业务逻辑；读写参数对象字段，使用常量 0xdeece66d、0x330e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99b68](0x41d99b68.c) | `seed48_r` | 实现 seed48\_r：处理相关业务逻辑；使用常量 0xdeece66d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99ba8](0x41d99ba8.c) | `lcong48_r` | 实现 lcong48\_r：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99be0](0x41d99be0.c) | `FUN_41d99be0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xdeece66d、0x1000b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99c68](0x41d99c68.c) | `getrandom` | 实现 getrandom：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d99ce0](0x41d99ce0.c) | `getentropy` | 实现 getentropy：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，操作全局量 LAB\_41d99d38、LAB\_41d99d1e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d99d58](0x41d99d58.c) | `strfromf` | 实现 strfromf：中止执行流程或报告断言失败；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da56b8、coprocessor\_movefromRt、FUN\_41da3d78，操作全局量 DAT\_41e5fff8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d99ec4](0x41d99ec4.c) | `strfromf32x` | 实现 strfromf32x：中止执行流程或报告断言失败；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da56b8、coprocessor\_movefromRt、FUN\_41da3d78，操作全局量 DAT\_41e5fff8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9a02c](0x41d9a02c.c) | `strfroml` | 实现 strfroml：中止执行流程或报告断言失败；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da56b8、coprocessor\_movefromRt、FUN\_41da3d78，操作全局量 DAT\_41e5fff8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9a18c](0x41d9a18c.c) | `__strtol_internal` | 实现 \_\_strtol\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9a28c。 | 已确认（静态）、重点复核 | — |
| [0x41d9a1ac](0x41d9a1ac.c) | `strtol` | 读取线程相关上下文，转交内部例程将字符串按指定进制转换为有符号长整数。 | 已注释、重点复核 | — |
| [0x41d9a1cc](0x41d9a1cc.c) | `__strtoul_internal` | 实现 \_\_strtoul\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9a600。 | 已确认（静态）、重点复核 | — |
| [0x41d9a1ec](0x41d9a1ec.c) | `strtoul` | 读取线程相关上下文，转交内部例程将字符串按指定进制转换为无符号长整数。 | 已注释、重点复核 | — |
| [0x41d9a20c](0x41d9a20c.c) | `__strtoll_internal` | 实现 \_\_strtoll\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9a950。 | 已确认（静态）、重点复核 | — |
| [0x41d9a22c](0x41d9a22c.c) | `strtoq` | 实现 strtoq：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9a950，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9a24c](0x41d9a24c.c) | `__strtoull_internal` | 实现 \_\_strtoull\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9ae84。 | 已确认（静态）、重点复核 | — |
| [0x41d9a26c](0x41d9a26c.c) | `strtoull` | 实现 strtoull：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9ae84，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9a28c](0x41d9a28c.c) | `FUN_41d9a28c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strlen、FUN\_41da2f60，操作全局量 LAB\_41d9a4c2、LAB\_41d9a3e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9a5ec](0x41d9a5ec.c) | `strtol_l` | 调用 FUN\_41d9a28c 并返回其结果。 | 已注释 | — |
| [0x41d9a600](0x41d9a600.c) | `FUN_41d9a600` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strlen、FUN\_41da2f60，操作全局量 LAB\_41d9a808、LAB\_41d9a752，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9a93c](0x41d9a93c.c) | `strtoul_l` | 调用 FUN\_41d9a600 并返回其结果。 | 已注释 | — |
| [0x41d9a950](0x41d9a950.c) | `FUN_41d9a950` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strlen、FUN\_41da2f60、VectorShiftRight，操作全局量 LAB\_41d9a960、LAB\_41d9a986，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9ae70](0x41d9ae70.c) | `strtoll_l` | 调用 FUN\_41d9a950 并返回其结果。 | 已注释 | — |
| [0x41d9ae84](0x41d9ae84.c) | `FUN_41d9ae84` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strlen、FUN\_41da2f60、VectorShiftRight，操作全局量 LAB\_41d9ae94、LAB\_41d9b198，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9b378](0x41d9b378.c) | `strtoull_l` | 调用 FUN\_41d9ae84 并返回其结果。 | 已注释 | — |
| [0x41d9b38c](0x41d9b38c.c) | `__strtof_internal` | 实现 \_\_strtof\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、\_\_assert\_fail、strncasecmp\_l、\_\_strtof\_nan，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9b980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b3a8](0x41d9b3a8.c) | `strtof32` | 实现 strtof32：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、strlen、\_\_assert\_fail、strncasecmp\_l，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9b980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b3c4](0x41d9b3c4.c) | `__strtod_internal` | 实现 \_\_strtod\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、\_\_assert\_fail、FUN\_41da2f60、strncasecmp\_l，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b3e0](0x41d9b3e0.c) | `strtof64` | 实现 strtof64：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、strlen、\_\_assert\_fail、strncasecmp\_l，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b3fc](0x41d9b3fc.c) | `__strtold_internal` | 实现 \_\_strtold\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、\_\_assert\_fail、FUN\_41da2f60、strncasecmp\_l，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b418](0x41d9b418.c) | `strtold` | 实现 strtold：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、strlen、\_\_assert\_fail、strncasecmp\_l，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9b434](0x41d9b434.c) | `FUN_41d9b434` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor\_movefromRt、FUN\_41da2044、abort、FUN\_41da2f24，操作全局量 LAB\_41d9b5d0、LAB\_41d9b572，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d9b6c8](0x41d9b6c8.c) | `FUN_41d9b6c8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt &gt; 0"，并访问全局量 LAB\_41d9b6f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9d388](0x41d9d388.c) | `strtof32_l` | 实现 strtof32\_l：中止执行流程或报告断言失败；调用 block、strlen、\_\_assert\_fail、strncasecmp\_l、\_\_strtof\_nan，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9b980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9d390](0x41d9d390.c) | `FUN_41d9d390` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor\_movefromRt、FUN\_41da2044、abort、FUN\_41da2f3c，操作全局量 LAB\_41d9d4d0、LAB\_41d9d462，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d9d6ac](0x41d9d6ac.c) | `FUN_41d9d6ac` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt &gt; 0"，并访问全局量 LAB\_41d9d6dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9f4f4](0x41d9f4f4.c) | `strtod_l` | 实现 strtod\_l：中止执行流程或报告断言失败；调用 block、strlen、\_\_assert\_fail、strncasecmp\_l、\_\_strtod\_nan，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9f500](0x41d9f500.c) | `strtold_l` | 实现 strtold\_l：中止执行流程或报告断言失败；调用 block、strlen、\_\_assert\_fail、strncasecmp\_l、\_\_strtod\_nan，使用字符串 "decimal\_len &gt; 0"，并访问全局量 LAB\_41d9d96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9f508](0x41d9f508.c) | `__strtof_nan` | 实现 \_\_strtof\_nan：处理相关业务逻辑；调用 FUN\_41d9ae84，操作全局量 DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9f588](0x41d9f588.c) | `__strtod_nan` | 实现 \_\_strtod\_nan：处理相关业务逻辑；调用 FUN\_41d9ae84，操作全局量 DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9f60c](0x41d9f60c.c) | `FUN_41d9f60c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、sigaction，使用字符串 "sh"，并访问全局量 DAT\_41e62960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9f990](0x41d9f990.c) | `system` | 实现 system：处理相关业务逻辑；调用 FUN\_41d9f60c，使用字符串 "exit 0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9f9ac](0x41d9f9ac.c) | `realpath` | 实现 realpath：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、malloc、realloc、mempcpy、\_\_lxstat64，使用字符串 "resolved == NULL \|\| resolved == rpath"，并访问全局量 LAB\_41d9face，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41d9fd1c](0x41d9fd1c.c) | `canonicalize_file_name` | 调用 realpath 并返回其结果。 | 已注释 | — |
| [0x41d9fd20](0x41d9fd20.c) | `a64l` | 实现 a64l：处理相关业务逻辑；操作全局量 DAT\_41e3e44a，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9fd58](0x41d9fd58.c) | `l64a` | 实现 l64a：处理相关业务逻辑；使用字符串 "./0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefg…"，并访问全局量 DAT\_41e62a84，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d9fd9c](0x41d9fd9c.c) | `FUN_41d9fd9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_langinfo、regfree、regcomp、regexec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d9fe00](0x41d9fe00.c) | `rpmatch` | 实现 rpmatch：处理相关业务逻辑；调用 FUN\_41d9fd9c，操作全局量 DAT\_41e62aac、DAT\_41e62a8c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9fe48](0x41d9fe48.c) | `strfmon` | 实现 strfmon：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d9fe7c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d9fe7c](0x41d9fe7c.c) | `FUN_41d9fe7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、coprocessor\_movefromRt、strncpy、strlen、FUN\_41da552c，操作全局量 LAB\_41d9fec2、LAB\_41da0206，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da09a8](0x41da09a8.c) | `strfmon_l` | 实现 strfmon\_l：处理相关业务逻辑；调用 FUN\_41d9fe7c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da09cc](0x41da09cc.c) | `getsubopt` | 实现 getsubopt：处理相关业务逻辑；调用 strchrnul、memchr、strncmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da0a74](0x41da0a74.c) | `__xpg_basename` | 实现 \_\_xpg\_basename：处理相关业务逻辑；调用 rindex，操作全局量 LAB\_41da0ada，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da0b00](0x41da0b00.c) | `FUN_41da0b00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc，操作全局量 DAT\_41e619d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da0b70](0x41da0b70.c) | `FUN_41da0b70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、bcmp、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "MSGVERB"，并访问全局量 LAB\_41da0bd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da0d04](0x41da0d04.c) | `fmtmsg` | 实现 fmtmsg：处理相关业务逻辑；调用 FUN\_41da0b70、strchr、strlen、ExclusiveAccess、hasExclusiveAccess，使用字符串 "TO FIX:"，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da1174](0x41da1174.c) | `addseverity` | 实现 addseverity：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41da0b00，操作全局量 DAT\_41e62ad8、LAB\_41da119c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da11f0](0x41da11f0.c) | `strtoimax` | 调用 \_\_strtoll\_internal 并返回其结果。 | 已注释 | — |
| [0x41da11f8](0x41da11f8.c) | `strtoumax` | 调用 \_\_strtoull\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1200](0x41da1200.c) | `wcstoimax` | 调用 \_\_wcstoll\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1208](0x41da1208.c) | `wcstoumax` | 调用 \_\_wcstoull\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1210](0x41da1210.c) | `getcontext` | 实现 getcontext：处理相关业务逻辑；调用 sigprocmask、coprocessor\_storelong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da1290](0x41da1290.c) | `setcontext` | 实现 setcontext：处理相关业务逻辑；调用 coprocessor\_loadlong、sigprocmask，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da1314](0x41da1314.c) | `makecontext` | 实现 makecontext：处理相关业务逻辑；操作全局量 LAB\_41da1300，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da13d0](0x41da13d0.c) | `swapcontext` | 实现 swapcontext：处理相关业务逻辑；调用 getcontext、setcontext，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da1448](0x41da1448.c) | `FUN_41da1448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da1510、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da14d0](0x41da14d0.c) | `FUN_41da14d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da2dd0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da1510](0x41da1510.c) | `FUN_41da1510` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da1580](0x41da1580.c) | `FUN_41da1580` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da15b8](0x41da15b8.c) | `FUN_41da15b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x41da15f4](0x41da15f4.c) | `FUN_41da15f4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_41e2f064、CARRY4、uVar9 &lt;&lt; iVar12 \| uVar6 &gt;&gt;、uVar2 &lt;&lt; iVar12 \| uVar9 &gt;&gt;，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da1af4](0x41da1af4.c) | `FUN_41da1af4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2f064、CARRY4、software\_udf、FUN\_41da15b8、FUN\_41da2dd0，操作全局量 LAB\_41da1e94、LAB\_41da1efa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da2000](0x41da2000.c) | `FUN_41da2000` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da2044](0x41da2044.c) | `FUN_41da2044` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "usize != 0 &amp;&amp; cnt != 0"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da20b4](0x41da20b4.c) | `FUN_41da20b4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_41e2f064、uVar11 &lt;&lt; iVar8 \| uVar7 &gt;&gt;、CARRY4，操作全局量 LAB\_41da2418，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da24e8](0x41da24e8.c) | `FUN_41da24e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da2738、FUN\_41da1510、FUN\_41da1580、FUN\_41da2810、CARRY4，操作全局量 LAB\_41da266c、LAB\_41da25f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da2738](0x41da2738.c) | `FUN_41da2738` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da2764](0x41da2764.c) | `FUN_41da2764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da2738、FUN\_41da1580、FUN\_41da1510，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da2810](0x41da2810.c) | `FUN_41da2810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da2764、FUN\_41da1580、FUN\_41da15b8、FUN\_41da2dd0、FUN\_41da1510，操作全局量 LAB\_41da28a6、LAB\_41da29ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da2dd0](0x41da2dd0.c) | `FUN_41da2dd0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41da2e28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da2e40](0x41da2e40.c) | `FUN_41da2e40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da2e84](0x41da2e84.c) | `FUN_41da2e84` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB\_41da2ee2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da2f24](0x41da2f24.c) | `FUN_41da2f24` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da2f3c](0x41da2f3c.c) | `FUN_41da2f3c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41da2f60](0x41da2f60.c) | `FUN_41da2f60` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB\_41da304a、LAB\_41da2f90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da30b0](0x41da30b0.c) | `FUN_41da30b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41da313c、LAB\_41da3104，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da3184](0x41da3184.c) | `ctermid` | 实现 ctermid：处理相关业务逻辑；调用 builtin\_strncpy，使用字符串 "/dev/tty"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da31b8](0x41da31b8.c) | `cuserid` | 实现 cuserid：处理相关业务逻辑；调用 geteuid、getpwuid\_r、strncpy，操作全局量 DAT\_41e62ae0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da320c](0x41da320c.c) | `FUN_41da320c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2f064，使用字符串 "0123456789abcdefghijklmnopqrstuvwxyz"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da32a0](0x41da32a0.c) | `FUN_41da32a0` | 内部函数：作为内部辅助例程执行数据处理；调用 uVar15 &lt;&lt; uVar4 \| uVar10 &gt;&gt;，使用字符串 "0123456789abcdefghijklmnopqrstuvwxyz"，并访问全局量 DAT\_41e3eabc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da3684](0x41da3684.c) | `FUN_41da3684` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da320c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da36b8](0x41da36b8.c) | `FUN_41da36b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da32a0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da36f0](0x41da36f0.c) | `FUN_41da36f0` | 内部函数：作为内部辅助例程执行数据处理；调用 uVar17 &lt;&lt; uVar3 \| uVar9 &gt;&gt;，操作全局量 DAT\_41e3ee00、DAT\_41e3ed70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da3adc](0x41da3adc.c) | `vfprintf` | 调用 FUN\_41db1478 并返回其结果。 | 已注释 | — |
| [0x41da3ae4](0x41da3ae4.c) | `vprintf` | 调用 FUN\_41db1478 并返回其结果。 | 已注释 | — |
| [0x41da3b08](0x41da3b08.c) | `FUN_41da3b08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da2738、FUN\_41da1af4，操作全局量 LAB\_41da3b28，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da3bd4](0x41da3bd4.c) | `FUN_41da3bd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wctrans、towctrans、wcrtomb、\_\_libc\_scratch\_buffer\_set\_array\_size、mempcpy，使用字符串 "to\_outpunct"，并访问全局量 LAB\_41da3c94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da3d48](0x41da3d48.c) | `FUN_41da3d48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2ee08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da3d78](0x41da3d78.c) | `FUN_41da3d78` | 内部函数：中止执行流程或报告断言失败；调用 block、NAN、coprocessor\_movefromRt、ABS、FUN\_41da2e84，使用字符串 "0.0001"，并访问全局量 LAB\_41da3f5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da5510](0x41da5510.c) | `__printf_fp` | 实现 \_\_printf\_fp：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da3d78。 | 已确认（静态）、重点复核 | — |
| [0x41da552c](0x41da552c.c) | `FUN_41da552c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da3d48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da5540](0x41da5540.c) | `register_printf_specifier` | 注册 printf\_specifier。 | 已注释 | — |
| [0x41da5600](0x41da5600.c) | `register_printf_function` | 注册 printf\_function。 | 已注释 | — |
| [0x41da5604](0x41da5604.c) | `parse_printf_format` | 解析 printf\_format。 | 已注释 | — |
| [0x41da56b8](0x41da56b8.c) | `FUN_41da56b8` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、NAN、ABS、FUN\_41da36f0，使用字符串 "\*decimal != \\'\\\\0\\' &amp;&amp; decimalwc != L\\'\\\\0\\'"，并访问全局量 UNK\_41e498f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da6470](0x41da6470.c) | `register_printf_modifier` | 注册 printf\_modifier。 | 已注释 | — |
| [0x41da6598](0x41da6598.c) | `FUN_41da6598` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e645a4、LAB\_41da65de，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da6624](0x41da6624.c) | `FUN_41da6624` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e645a4、LAB\_41da667a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da66cc](0x41da66cc.c) | `register_printf_type` | 注册 printf\_type。 | 已注释 | — |
| [0x41da6790](0x41da6790.c) | `printf_size` | 实现 printf\_size：检查条件或比较数据并返回判断结果；调用 coprocessor\_movefromRt、NAN、\_IO\_padn、FUN\_41dba900、ABS，操作全局量 DAT\_41e49908、DAT\_41e42c50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da6c6c](0x41da6c6c.c) | `printf_size_info` | 实现 printf\_size\_info：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6c80](0x41da6c80.c) | `fprintf` | 向文件流写入格式化内容。 | 已注释 | — |
| [0x41da6ca0](0x41da6ca0.c) | `printf` | 向标准输出写入格式化内容。 | 已注释 | — |
| [0x41da6cd0](0x41da6cd0.c) | `snprintf` | 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41da6cf0](0x41da6cf0.c) | `sprintf` | 实现 sprintf：处理相关业务逻辑；调用 FUN\_41db9e30，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6d14](0x41da6d14.c) | `asprintf` | 实现 asprintf：处理相关业务逻辑；调用 FUN\_41dbdf14，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6d34](0x41da6d34.c) | `dprintf` | 实现 dprintf：处理相关业务逻辑；调用 FUN\_41dbe000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6d54](0x41da6d54.c) | `vfwprintf` | 调用 FUN\_41db4e70 并返回其结果。 | 已注释 | — |
| [0x41da6d5c](0x41da6d5c.c) | `vfscanf` | 调用 FUN\_41da7cac 并返回其结果。 | 已注释 | — |
| [0x41da6d64](0x41da6d64.c) | `vfwscanf` | 调用 FUN\_41dac058 并返回其结果。 | 已注释 | — |
| [0x41da6d6c](0x41da6d6c.c) | `fscanf` | 实现 fscanf：处理相关业务逻辑；调用 vfscanf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6d88](0x41da6d88.c) | `scanf` | 实现 scanf：处理相关业务逻辑；调用 FUN\_41da7cac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6db8](0x41da6db8.c) | `sscanf` | 实现 sscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da7cac，操作全局量 DAT\_41e6019c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da6e10](0x41da6e10.c) | `FUN_41da6e10` | 内部函数：作为内部辅助例程执行数据处理；调用 strerror\_r、FUN\_41db7a70，使用字符串 "%s%s%s "，并访问全局量 DAT\_41e45c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da6e68](0x41da6e68.c) | `perror` | 实现 perror：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da6e10、fileno、dup、fdopen，使用字符串 "w+"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da6efc](0x41da6efc.c) | `psignal` | 实现 psignal：处理相关业务逻辑；调用 dcgettext、FUN\_41db7a70、asprintf、free，使用字符串 "%s%s%s "，并访问全局量 DAT\_41e45c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da6fd4](0x41da6fd4.c) | `tmpfile` | 实现 tmpfile：处理相关业务逻辑；调用 FUN\_41da7c00、FUN\_41da71d0、FUN\_41da72dc、unlink、fdopen，使用字符串 "w+b"，并访问全局量 DAT\_41e4311c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da7050](0x41da7050.c) | `tmpfile64` | 实现 tmpfile64：处理相关业务逻辑；调用 FUN\_41da7c00、FUN\_41da71d0、FUN\_41da72dc、unlink、fdopen，使用字符串 "w+b"，并访问全局量 DAT\_41e4311c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da70d0](0x41da70d0.c) | `tmpnam` | 实现 tmpnam：处理相关业务逻辑；调用 FUN\_41da71d0、FUN\_41da72dc，操作全局量 DAT\_41e62afc、DAT\_41e62b00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da7128](0x41da7128.c) | `tmpnam_r` | 实现 tmpnam\_r：处理相关业务逻辑；调用 FUN\_41da71d0、FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da715c](0x41da715c.c) | `tempnam` | 实现 tempnam：处理相关业务逻辑；调用 FUN\_41da71d0、FUN\_41da72dc、strdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da71a0](0x41da71a0.c) | `FUN_41da71a0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da71d0](0x41da71d0.c) | `FUN_41da71d0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、secure\_getenv、FUN\_41da71a0、coprocessor\_movefromRt、sprintf，使用字符串 "file"，并访问全局量 LAB\_41da724e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da72dc](0x41da72dc.c) | `FUN_41da72dc` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、bcmp、clock\_gettime、getpid，使用字符串 "XXXXXX"，并访问全局量 LAB\_41da7466，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41da7530](0x41da7530.c) | `getline` | 调用 getdelim 并返回其结果。 | 已注释 | — |
| [0x41da7538](0x41da7538.c) | `getw` | 实现 getw：处理相关业务逻辑；调用 fread，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da755c](0x41da755c.c) | `putw` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41da7580](0x41da7580.c) | `remove` | 实现 remove：清理、释放相关资源或注销对象；调用 unlink、coprocessor\_movefromRt、rmdir，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da75b4](0x41da75b4.c) | `rename` | 实现 rename：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da75e4](0x41da75e4.c) | `renameat` | 实现 renameat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da7614](0x41da7614.c) | `renameat2` | 实现 renameat2：处理相关业务逻辑；调用 renameat、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41da7664](0x41da7664.c) | `flockfile` | 实现 flockfile：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41da7696，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da76ac](0x41da76ac.c) | `ftrylockfile` | 实现 ftrylockfile：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41da76d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da76f4](0x41da76f4.c) | `funlockfile` | 实现 funlockfile：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41da7728](0x41da7728.c) | `__isoc99_scanf` | 实现 \_\_isoc99\_scanf：处理相关业务逻辑；调用 FUN\_41da7cac。 | 已确认（静态）、重点复核 | — |
| [0x41da7758](0x41da7758.c) | `__isoc99_vscanf` | 将调用转交给 FUN\_41da7cac。 | 已注释 | — |
| [0x41da777c](0x41da777c.c) | `__isoc99_fscanf` | 实现 \_\_isoc99\_fscanf：处理相关业务逻辑；调用 FUN\_41da7cac。 | 已确认（静态）、重点复核 | — |
| [0x41da779c](0x41da779c.c) | `__isoc99_vfscanf` | 将调用转交给 FUN\_41da7cac，不传入参数。 | 已注释 | — |
| [0x41da77a4](0x41da77a4.c) | `__isoc99_sscanf` | 实现 \_\_isoc99\_sscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da7cac，操作全局量 DAT\_41e6019c。 | 已确认（静态）、重点复核 | — |
| [0x41da77fc](0x41da77fc.c) | `__isoc99_vsscanf` | 实现 \_\_isoc99\_vsscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da7cac，操作全局量 DAT\_41e6019c。 | 已确认（静态）、重点复核 | — |
| [0x41da784c](0x41da784c.c) | `psiginfo` | 实现 psiginfo：处理相关业务逻辑；调用 fmemopen、FUN\_41db7a70、fprintf、dcgettext、\_\_libc\_current\_sigrtmin，使用字符串 "%s%ssignal %d "，并访问全局量 DAT\_41e45c00，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41da7c00](0x41da7c00.c) | `FUN_41da7c00` | 将调用转交给 open。 | 已注释 | — |
| [0x41da7c1c](0x41da7c1c.c) | `FUN_41da7c1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccccd、0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x41da7c78](0x41da7c78.c) | `FUN_41da7c78` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_scratch\_buffer\_grow\_preserve，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41da7cac](0x41da7cac.c) | `FUN_41da7cac` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "cnt &lt; MB\_LEN\_MAX"，并访问全局量 DAT\_41e6467c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dabfb0](0x41dabfb0.c) | `FUN_41dabfb0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41dabfe8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dac020](0x41dac020.c) | `FUN_41dac020` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_scratch\_buffer\_grow\_preserve，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dac058](0x41dac058.c) | `FUN_41dac058` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41dbcfcc、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "to\_inpunct"，并访问全局量 DAT\_41e6467c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41daf914](0x41daf914.c) | `FUN_41daf914` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccccd、0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x41daf970](0x41daf970.c) | `FUN_41daf970` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove，操作全局量 LAB\_41dafa10、LAB\_41dafa20，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dafa34](0x41dafa34.c) | `FUN_41dafa34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wctrans、towctrans、wcrtomb、\_\_libc\_scratch\_buffer\_set\_array\_size、mempcpy，使用字符串 "to\_outpunct"，并访问全局量 LAB\_41dafaf4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dafba8](0x41dafba8.c) | `FUN_41dafba8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dbf290、memmove、\_\_overflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dafc2c](0x41dafc2c.c) | `FUN_41dafc2c` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41db6e98、\_\_libc\_scratch\_buffer\_grow\_preserve、\_\_libc\_scratch\_buffer\_set\_array\_size、memset，使用字符串 "(mode\_flags &amp; PRINTF\_FORTIFY) != 0"，并访问全局量 LAB\_41db0136，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41db1478](0x41db1478.c) | `FUN_41db1478` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41db3100、strchrnul、ExclusiveAccess、hasExclusiveAccess，使用字符串 "\*\*\* %n in writable segment detected \*\*\* "，并访问全局量 DAT\_41e6467c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41db2102、0x41db22fa） 按原厂 ELF（Thumb）反汇编至警告点：0x41db2102: 0x41db20f8 orr r1, r1, #1；0x41db2102 bx r1；目标寄存器 r1 由运行期计算/装载，属运行时间接尾跳；0x41db22fa: 0x41db22f0 orr r1, r1, #1；0x41db22fa bx r1；目标寄存器 r1 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41db3100](0x41db3100.c) | `FUN_41db3100` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db1478、FUN\_41dbf290、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_41e5fc08、DAT\_41e6467c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db32bc](0x41db32bc.c) | `FUN_41db32bc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41db32f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db332c](0x41db332c.c) | `FUN_41db332c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB\_41db33a4、LAB\_41db33b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db33c8](0x41db33c8.c) | `FUN_41db33c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wctrans、towctrans、\_\_libc\_scratch\_buffer\_set\_array\_size、mempcpy、coprocessor\_movefromRt，使用字符串 "to\_outpunct"，并访问全局量 LAB\_41db3466，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41db3548](0x41db3548.c) | `FUN_41db3548` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41db73e0、\_\_libc\_scratch\_buffer\_grow\_preserve、\_\_libc\_scratch\_buffer\_set\_array\_size、memset，使用字符串 "(mode\_flags &amp; PRINTF\_FORTIFY) != 0"，并访问全局量 LAB\_41db3a76，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41db4e70](0x41db4e70.c) | `FUN_41db4e70` | 按宽字符格式串输出文本，解析标志、宽度、精度和转换类型，处理无缓冲流、输出计数和流锁。 | 已确认（静态）、重点复核 | resolved 对照分支和实际函数边界核实 断言字符串为 \_\_vfwprintf\_internal。复核 2585 条 Thumb 指令。91 项分类表的最大值为 29，六张偏移表各 30 项。29 处 BX r2 中 16 处按表取目标，其余 13 处汇到 0x41db5098。0x41db6bec 调 \_\_assert\_fail，后为常量池。变量类型传播仍有限制 |
| [0x41db6c68](0x41db6c68.c) | `FUN_41db6c68` | 为无缓冲宽字符输出准备 32768 字节栈缓冲，调用格式化主函数后把剩余内容写到原始流。 | 已确认（静态）、重点复核 | — |
| [0x41db6e3c](0x41db6e3c.c) | `FUN_41db6e3c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccccd、0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x41db6e98](0x41db6e98.c) | `FUN_41db6e98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db6e3c、FUN\_41da6598、strchrnul，操作全局量 LAB\_41db6f62、LAB\_41db7124，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db7370](0x41db7370.c) | `FUN_41db7370` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41db73a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db73e0](0x41db73e0.c) | `FUN_41db73e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db7370、FUN\_41da6624、wcschrnul，操作全局量 LAB\_41db7486、LAB\_41db74aa，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db78d4](0x41db78d4.c) | `FUN_41db78d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41db1478、strlen、\_\_libc\_alloca\_cutoff、mbsrtowcs、FUN\_41db4e70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db79c4](0x41db79c4.c) | `FUN_41db79c4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db79fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db7a70](0x41db7a70.c) | `FUN_41db7a70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db79c4。 | 已确认（静态）、重点复核 | — |
| [0x41db7a90](0x41db7a90.c) | `FUN_41db7a90` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db7ad0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db7b4c](0x41db7b4c.c) | `_IO_file_doallocate` | 实现 \_IO\_file\_doallocate：处理相关业务逻辑；调用 FUN\_41dbf290、coprocessor\_movefromRt、isatty、malloc、\_IO\_setb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db7c30](0x41db7c30.c) | `fclose` | 关闭文件流。 | 已注释 | — |
| [0x41db7df4](0x41db7df4.c) | `fdopen` | 实现 fdopen：处理相关业务逻辑；调用 coprocessor\_movefromRt、fcntl、malloc、FUN\_41dc1cf4、FUN\_41dc0820，操作全局量 LAB\_41db7e56、DAT\_41e5fe54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db7fb8](0x41db7fb8.c) | `fflush` | 刷新流缓冲区。 | 已注释 | — |
| [0x41db80a8](0x41db80a8.c) | `fgetpos` | 实现 fgetpos：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db80de、LAB\_41db818c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8234](0x41db8234.c) | `fgets` | 实现 fgets：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db827a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db835c](0x41db835c.c) | `FUN_41db835c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e60148、DAT\_41e5fe54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db844c](0x41db844c.c) | `fopen` | 打开文件流。 | 已注释 | — |
| [0x41db8544](0x41db8544.c) | `FUN_41db8544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1d34、FUN\_41dc0820，操作全局量 DAT\_41e5fcb0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db85c8](0x41db85c8.c) | `fopencookie` | 实现 fopencookie：处理相关业务逻辑；调用 coprocessor\_movefromRt、malloc、FUN\_41db8544，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db8658](0x41db8658.c) | `fputs` | 实现 fputs：处理相关业务逻辑；调用 strlen、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41db8690、LAB\_41db86a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8764](0x41db8764.c) | `fread` | 从文件流读取数据。 | 已注释 | — |
| [0x41db8848](0x41db8848.c) | `fsetpos` | 实现 fsetpos：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db887c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8968](0x41db8968.c) | `ftell` | 实现 ftell：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db899a、LAB\_41db8a3e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8b34](0x41db8b34.c) | `fwrite` | 向文件流写入数据。 | 已注释 | — |
| [0x41db8ca4](0x41db8ca4.c) | `getdelim` | 实现 getdelim：处理相关业务逻辑；调用 coprocessor\_movefromRt、malloc、\_\_underflow、memchr、realloc，操作全局量 LAB\_41db8cc8、LAB\_41db8e74，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8ec0](0x41db8ec0.c) | `_IO_getline_info` | 实现 \_IO\_getline\_info：处理相关业务逻辑；调用 \_\_uflow、\_IO\_sputbackc、memchr、memcpy，操作全局量 LAB\_41db8f24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db8fac](0x41db8fac.c) | `_IO_getline` | 将调用转交给 \_IO\_getline\_info，不传入参数。 | 已注释 | — |
| [0x41db8fc0](0x41db8fc0.c) | `gets` | 实现 gets：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db8ffc、LAB\_41db901e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db90fc](0x41db90fc.c) | `_IO_padn` | 实现 \_IO\_padn：处理相关业务逻辑；调用 FUN\_41dbf290，使用字符串 "0000000000000000"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db91bc](0x41db91bc.c) | `_IO_proc_close` | 实现 \_IO\_proc\_close：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6467c、LAB\_41db931c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9358](0x41db9358.c) | `_IO_proc_open` | 实现 \_IO\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、pipe2、posix\_spawn\_file\_actions\_init、fcntl、\_\_close\_nocancel，使用字符串 "sh"，并访问全局量 LAB\_41db9380，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41db9644](0x41db9644.c) | `popen` | 实现 popen：处理相关业务逻辑；调用 malloc、FUN\_41dc1d34、FUN\_41dc0820、\_IO\_proc\_open、\_IO\_un\_link，操作全局量 DAT\_41e5fd04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db9698](0x41db9698.c) | `puts` | 计算字符串长度并协调输出流访问，向标准输出写入字符串和换行。 | 已注释、重点复核 | — |
| [0x41db97e8](0x41db97e8.c) | `FUN_41db97e8` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_IO\_free\_backup\_area、abort、\_IO\_free\_wbackup\_area、FUN\_41dbf290，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41db9842） 按原厂 ELF（Thumb）反汇编至警告点：0x41db9842: 0x41db9838 ldr.w r1, \[r8, #0x24\]；0x41db9842 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41db98a0](0x41db98a0.c) | `_IO_seekoff` | 实现 \_IO\_seekoff：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db98da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9978](0x41db9978.c) | `FUN_41db9978` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_IO\_free\_backup\_area、\_IO\_free\_wbackup\_area、FUN\_41dbf290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41db99dc](0x41db99dc.c) | `_IO_seekpos` | 实现 \_IO\_seekpos：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db9a14，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9ab0](0x41db9ab0.c) | `setbuffer` | 实现 setbuffer：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db9ae6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9bc0](0x41db9bc0.c) | `setvbuf` | 实现 setvbuf：处理相关业务逻辑；调用 FUN\_41dbf290、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41db9cb0、LAB\_41db9ca0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9d50](0x41db9d50.c) | `ungetc` | 实现 ungetc：处理相关业务逻辑；调用 \_IO\_sputbackc、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41db9d8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41db9e30](0x41db9e30.c) | `FUN_41db9e30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41db1478，操作全局量 DAT\_41e6019c、DAT\_41e5fd58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41db9ea4](0x41db9ea4.c) | `vsprintf` | 调用 FUN\_41db9e30 并返回其结果。 | 已注释 | — |
| [0x41db9ebc](0x41db9ebc.c) | `vsscanf` | 实现 vsscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41da7cac，操作全局量 DAT\_41e6019c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db9f0c](0x41db9f0c.c) | `fgetpos64` | 实现 fgetpos64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41db9f40、LAB\_41db9fa0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba078](0x41dba078.c) | `fopen64` | 实现 fopen64：处理相关业务逻辑；调用 malloc、FUN\_41dc1cf4、FUN\_41dc0820、\_IO\_file\_fopen、\_IO\_un\_link，操作全局量 DAT\_41e60148、DAT\_41e5fe54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba080](0x41dba080.c) | `fsetpos64` | 实现 fsetpos64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba0b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba1a0](0x41dba1a0.c) | `fputwc` | 实现 fputwc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba1d2、LAB\_41dba200，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba28c](0x41dba28c.c) | `fputwc_unlocked` | 实现 fputwc\_unlocked：处理相关业务逻辑；调用 FUN\_41dbcfcc、\_\_woverflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba2c8](0x41dba2c8.c) | `getwc` | 实现 getwc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba2f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba39c](0x41dba39c.c) | `fgetwc_unlocked` | 实现 fgetwc\_unlocked：处理相关业务逻辑；调用 \_\_wuflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba3b4](0x41dba3b4.c) | `getwchar` | 实现 getwchar：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba3ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba4ac](0x41dba4ac.c) | `getwchar_unlocked` | 实现 getwchar\_unlocked：处理相关业务逻辑；调用 \_\_wuflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba4d8](0x41dba4d8.c) | `fgetws` | 实现 fgetws：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba51e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba600](0x41dba600.c) | `fgetws_unlocked` | 实现 fgetws\_unlocked：处理相关业务逻辑；调用 FUN\_41dba8ec、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba66c](0x41dba66c.c) | `fputws` | 实现 fputws：处理相关业务逻辑；调用 wcslen、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41dba6a6、LAB\_41dba6c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba774](0x41dba774.c) | `fputws_unlocked` | 实现 fputws\_unlocked：处理相关业务逻辑；调用 wcslen、FUN\_41dbcfcc、FUN\_41dbf290，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dba7d4](0x41dba7d4.c) | `FUN_41dba7d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dbcfcc、wmemchr、wmemcpy、\_\_wuflow、\_IO\_sputbackc，操作全局量 LAB\_41dba844、LAB\_41dba8da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dba8ec](0x41dba8ec.c) | `FUN_41dba8ec` | 将调用转交给 FUN\_41dba7d4，不传入参数。 | 已注释 | — |
| [0x41dba900](0x41dba900.c) | `FUN_41dba900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dba9c0](0x41dba9c0.c) | `ungetwc` | 实现 ungetwc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dba9f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbaa8c](0x41dbaa8c.c) | `putwc` | 实现 putwc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbaabe、LAB\_41dbaae0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbab64](0x41dbab64.c) | `putwc_unlocked` | 实现 putwc\_unlocked：处理相关业务逻辑；调用 \_\_woverflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbab90](0x41dbab90.c) | `putwchar` | 实现 putwchar：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbabca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbac8c](0x41dbac8c.c) | `putwchar_unlocked` | 实现 putwchar\_unlocked：处理相关业务逻辑；调用 \_\_woverflow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbacc0](0x41dbacc0.c) | `putchar` | 实现 putchar：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbacfa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbadb0](0x41dbadb0.c) | `putchar_unlocked` | 实现 putchar\_unlocked：处理相关业务逻辑；调用 \_\_overflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbade4](0x41dbade4.c) | `fwprintf` | 实现 fwprintf：处理相关业务逻辑；调用 FUN\_41db4e70，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbae04](0x41dbae04.c) | `swprintf` | 实现 swprintf：处理相关业务逻辑；调用 FUN\_41dbaf1c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbae24](0x41dbae24.c) | `vwprintf` | 调用 FUN\_41db4e70 并返回其结果。 | 已注释 | — |
| [0x41dbae48](0x41dbae48.c) | `wprintf` | 实现 wprintf：处理相关业务逻辑；调用 FUN\_41db4e70，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbae78](0x41dbae78.c) | `wscanf` | 实现 wscanf：处理相关业务逻辑；调用 FUN\_41dac058，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbaea8](0x41dbaea8.c) | `fwscanf` | 实现 fwscanf：处理相关业务逻辑；调用 vfwscanf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbaec4](0x41dbaec4.c) | `vwscanf` | 调用 FUN\_41dac058 并返回其结果。 | 已注释 | — |
| [0x41dbaf1c](0x41dbaf1c.c) | `FUN_41dbaf1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1cf4、FUN\_41dbcfcc、FUN\_41dbbc00、FUN\_41db4e70，操作全局量 DAT\_41e5fdac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbaf90](0x41dbaf90.c) | `vswprintf` | 调用 FUN\_41dbaf1c 并返回其结果。 | 已注释 | — |
| [0x41dbafa0](0x41dbafa0.c) | `vswscanf` | 实现 vswscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dbcfcc、FUN\_41dbbc00、FUN\_41dac058，操作全局量 DAT\_41e5fe00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbaff0](0x41dbaff0.c) | `swscanf` | 实现 swscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dbcfcc、FUN\_41dbbc00、FUN\_41dac058，操作全局量 DAT\_41e5fe00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb04c](0x41dbb04c.c) | `FUN_41dbb04c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 wmemmove、wmemcpy、malloc、wmempcpy、free，操作全局量 LAB\_41dbb124、LAB\_41dbb0a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbb1a4](0x41dbb1a4.c) | `_IO_least_wmarker` | 实现 \_IO\_least\_wmarker：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb1c0](0x41dbb1c0.c) | `_IO_switch_to_main_wget_area` | 实现 \_IO\_switch\_to\_main\_wget\_area：处理相关业务逻辑；读写参数对象字段，使用常量 0xfffffeff。 | 已确认（静态）、重点复核 | — |
| [0x41dbb1e4](0x41dbb1e4.c) | `_IO_switch_to_wbackup_area` | 实现 \_IO\_switch\_to\_wbackup\_area：处理相关业务逻辑；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x41dbb208](0x41dbb208.c) | `_IO_wsetb` | 实现 \_IO\_wsetb：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb244](0x41dbb244.c) | `_IO_wdefault_pbackfail` | 实现 \_IO\_wdefault\_pbackfail：处理相关业务逻辑；调用 malloc、FUN\_41dbb04c、wmemcpy、free，操作全局量 LAB\_41dbb25e、LAB\_41dbb2fc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb320](0x41dbb320.c) | `_IO_wdefault_finish` | 实现 \_IO\_wdefault\_finish：处理相关业务逻辑；调用 free、\_IO\_un\_link，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb364](0x41dbb364.c) | `_IO_wdefault_uflow` | 实现 \_IO\_wdefault\_uflow：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb3a0](0x41dbb3a0.c) | `__woverflow` | 实现 \_\_woverflow：处理相关业务逻辑；调用 FUN\_41dbcfcc、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbb3c8、0x41dbb3e0） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbb3c8: 0x41dbb3be ldr r3, \[r6, #0xc\]；0x41dbb3c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41dbb3e0: 0x41dbb3d6 ldr r3, \[r6, #0xc\]；0x41dbb3e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbb3ec](0x41dbb3ec.c) | `_IO_wdefault_xsputn` | 实现 \_IO\_wdefault\_xsputn：处理相关业务逻辑；调用 wmempcpy、\_\_woverflow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb470](0x41dbb470.c) | `_IO_wdoallocbuf` | 实现 \_IO\_wdoallocbuf：处理相关业务逻辑；调用 \_IO\_wsetb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbb4a4](0x41dbb4a4.c) | `_IO_wdefault_doallocate` | 实现 \_IO\_wdefault\_doallocate：处理相关业务逻辑；调用 malloc、\_IO\_wsetb，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb4cc](0x41dbb4cc.c) | `_IO_switch_to_wget_mode` | 实现 \_IO\_switch\_to\_wget\_mode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xfffff7ff。 | 已确认（静态）、重点复核 | — |
| [0x41dbb518](0x41dbb518.c) | `_IO_free_wbackup_area` | 实现 \_IO\_free\_wbackup\_area：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb550](0x41dbb550.c) | `__wuflow` | 实现 \_\_wuflow：处理相关业务逻辑；调用 FUN\_41dbcfcc、\_IO\_switch\_to\_wget\_mode、\_IO\_free\_wbackup\_area、FUN\_41dbb04c、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbb5c0） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbb5c0: 0x41dbb5b8 ldr r3, \[r5, #0x14\]；0x41dbb5c0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbb620](0x41dbb620.c) | `__wunderflow` | 实现 \_\_wunderflow：处理相关业务逻辑；调用 FUN\_41dbcfcc、\_IO\_switch\_to\_wget\_mode、\_IO\_free\_wbackup\_area、FUN\_41dbb04c、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbb690） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbb690: 0x41dbb688 ldr r3, \[r5, #0x10\]；0x41dbb690 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbb6e4](0x41dbb6e4.c) | `_IO_wdefault_xsgetn` | 实现 \_IO\_wdefault\_xsgetn：处理相关业务逻辑；调用 wmempcpy、\_\_wunderflow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb760](0x41dbb760.c) | `_IO_sputbackwc` | 实现 \_IO\_sputbackwc：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 uVar2 + 0x18 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x41dbb7bc](0x41dbb7bc.c) | `_IO_sungetwc` | 实现 \_IO\_sungetwc：处理相关业务逻辑；调用 FUN\_41dbf290，操作全局量 DAT\_41e5fc08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb810](0x41dbb810.c) | `_IO_adjust_wcolumn` | 实现 \_IO\_adjust\_wcolumn：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb838](0x41dbb838.c) | `_IO_init_wmarker` | 实现 \_IO\_init\_wmarker：初始化、分配或创建对象并建立所需关联；调用 \_IO\_switch\_to\_wget\_mode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb86c](0x41dbb86c.c) | `_IO_wmarker_delta` | 实现 \_IO\_wmarker\_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb890](0x41dbb890.c) | `_IO_seekwmark` | 实现 \_IO\_seekwmark：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x100、0xfffffeff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbb8f8](0x41dbb8f8.c) | `_IO_unsave_wmarkers` | 实现 \_IO\_unsave\_wmarkers：处理相关业务逻辑；调用 \_IO\_free\_wbackup\_area，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbb944](0x41dbb944.c) | `FUN_41dbb944` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、wmemcpy、free、wmemset、\_IO\_wsetb，操作全局量 LAB\_41dbba30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbba64](0x41dbba64.c) | `FUN_41dbba64` | 内部函数：中止执行流程或报告断言失败；调用 malloc、wmemcpy、free、\_IO\_wsetb、SBORROW4，使用字符串 "offset &gt;= oldend"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbbbd8](0x41dbbbd8.c) | `FUN_41dbbbd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、\_IO\_wdefault\_finish，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbbc00](0x41dbbc00.c) | `FUN_41dbbc00` | 内部函数：作为内部辅助例程执行数据处理；调用 wcslen、\_IO\_wsetb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbbc58](0x41dbbc58.c) | `FUN_41dbbc58` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbbc70](0x41dbbc70.c) | `FUN_41dbbc70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbbc58、SBORROW4、coprocessor\_movefromRt、FUN\_41dbba64，操作全局量 LAB\_41dbbd60、LAB\_41dbbd8a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbbe6c](0x41dbbe6c.c) | `_IO_wfile_underflow` | 实现 \_IO\_wfile\_underflow：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41dbd11c、memmove、free、\_IO\_doallocbuf，使用字符串 "status == \_\_codecvt\_partial"，并访问全局量 LAB\_41dbc034，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbc2e8](0x41dbc2e8.c) | `FUN_41dbc2e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbd1a0、FUN\_41dbd11c、FUN\_41e2f080，操作全局量 LAB\_41dbc34c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbc380](0x41dbc380.c) | `_IO_wfile_seekoff` | 实现 \_IO\_wfile\_seekoff：处理相关业务逻辑；调用 FUN\_41dbf290、FUN\_41dbd1a0、malloc、FUN\_41dbd098、free，操作全局量 LAB\_41dbc7a4、LAB\_41dbc562，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbca28](0x41dbca28.c) | `FUN_41dbca28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbfdf8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbca42） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbca42: 0x41dbca40 ldr r3, \[r3, #0x10\]；0x41dbca42 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbcb34](0x41dbcb34.c) | `_IO_wdo_write` | 实现 \_IO\_wdo\_write：设置、写入或发送数据；调用 \_IO\_do\_write、FUN\_41dbd098，操作全局量 LAB\_41dbcc0a、LAB\_41dbcc08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbcc5c](0x41dbcc5c.c) | `_IO_wfile_overflow` | 实现 \_IO\_wfile\_overflow：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_IO\_wdoallocbuf、\_IO\_free\_wbackup\_area、\_IO\_doallocbuf、\_IO\_do\_write，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbcdf4](0x41dbcdf4.c) | `_IO_wfile_sync` | 实现 \_IO\_wfile\_sync：执行同步、等待或加解锁操作；调用 \_IO\_do\_write、\_IO\_wdo\_write、FUN\_41dbd1a0、FUN\_41dbd1b8、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbcef4](0x41dbcef4.c) | `_IO_wfile_xsputn` | 实现 \_IO\_wfile\_xsputn：处理相关业务逻辑；调用 wmempcpy、\_IO\_wdefault\_xsputn、\_IO\_wdo\_write，操作全局量 LAB\_41dbcf84、LAB\_41dbcf1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbcfcc](0x41dbcfcc.c) | `FUN_41dbcfcc` | 读取或设置文件流的宽字符方向，需要时建立编码转换状态，返回方向值。 | 已确认（静态）、重点复核 | — |
| [0x41dbd098](0x41dbd098.c) | `FUN_41dbd098` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_mcount\_wrapper\_check，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbd11c](0x41dbd11c.c) | `FUN_41dbd11c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_mcount\_wrapper\_check，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbd1a0](0x41dbd1a0.c) | `FUN_41dbd1a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbd1b8](0x41dbd1b8.c) | `FUN_41dbd1b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_mcount\_wrapper\_check，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbd22c](0x41dbd22c.c) | `fwide` | 实现 fwide：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd2d2、LAB\_41dbd31e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbd3bc](0x41dbd3bc.c) | `FUN_41dbd3bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN\_41dbbbd8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbd400](0x41dbd400.c) | `open_wmemstream` | 打开 wmemstream。 | 已注释 | — |
| [0x41dbd4a0](0x41dbd4a0.c) | `clearerr` | 实现 clearerr：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd4da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbd534](0x41dbd534.c) | `feof` | 实现 feof：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd578，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbd5cc](0x41dbd5cc.c) | `ferror` | 实现 ferror：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd610，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbd664](0x41dbd664.c) | `fileno` | 实现 fileno：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbd68c](0x41dbd68c.c) | `fputc` | 实现 fputc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd6c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbd784](0x41dbd784.c) | `freopen` | 实现 freopen：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "/proc/self/fd/"，并访问全局量 LAB\_41dbd7bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbd960](0x41dbd960.c) | `fseek` | 实现 fseek：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbd996，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbda38](0x41dbda38.c) | `fgetc` | 实现 fgetc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbda6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbdb24](0x41dbdb24.c) | `getchar` | 实现 getchar：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbdb62，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbdc9c](0x41dbdc9c.c) | `open_memstream` | 打开 memstream。 | 已注释 | — |
| [0x41dbdd34](0x41dbdd34.c) | `pclose` | 实现 pclose：处理相关业务逻辑；调用 \_IO\_un\_link、\_IO\_file\_close\_it、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_41db7c46、LAB\_41db7c7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbdd38](0x41dbdd38.c) | `putc` | 实现 putc：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbdd70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbde30](0x41dbde30.c) | `rewind` | 实现 rewind：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbde62，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbdf00](0x41dbdf00.c) | `setbuf` | 将调用转交给 setbuffer。 | 已注释 | — |
| [0x41dbdf08](0x41dbdf08.c) | `setlinebuf` | 将调用转交给 setvbuf。 | 已注释 | — |
| [0x41dbdf14](0x41dbdf14.c) | `FUN_41dbdf14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41db1478、free，操作全局量 DAT\_41e6019c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbdffc](0x41dbdffc.c) | `vasprintf` | 调用 FUN\_41dbdf14 并返回其结果。 | 已注释 | — |
| [0x41dbe000](0x41dbe000.c) | `FUN_41dbe000` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1cf4、FUN\_41dc0820、\_IO\_file\_attach、\_IO\_un\_link、FUN\_41db1478，操作全局量 LAB\_41dbe08c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbe0ec](0x41dbe0ec.c) | `vdprintf` | 调用 FUN\_41dbe000 并返回其结果。 | 已注释 | — |
| [0x41dbe0f0](0x41dbe0f0.c) | `vscanf` | 调用 FUN\_41da7cac 并返回其结果。 | 已注释 | — |
| [0x41dbe148](0x41dbe148.c) | `FUN_41dbe148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1cf4、FUN\_41dc2a48、FUN\_41db1478，操作全局量 DAT\_41e5fff8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbe1b8](0x41dbe1b8.c) | `vsnprintf` | 调用 FUN\_41dbe148 并返回其结果。 | 已注释 | — |
| [0x41dbe1c8](0x41dbe1c8.c) | `FUN_41dbe1c8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mempcpy、\_obstack\_newchunk、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbe27c](0x41dbe27c.c) | `FUN_41dbe27c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41dc1cf4、\_obstack\_newchunk、\_\_assert\_fail、FUN\_41dc2a48、obstack\_object\_size，使用字符串 "size != 0"，并访问全局量 DAT\_41e6004c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbe378](0x41dbe378.c) | `obstack_vprintf` | 调用 FUN\_41dbe27c 并返回其结果。 | 已注释 | — |
| [0x41dbe37c](0x41dbe37c.c) | `obstack_printf` | 实现 obstack\_printf：处理相关业务逻辑；调用 FUN\_41dbe27c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbe39c](0x41dbe39c.c) | `fcloseall` | 实现 fcloseall：处理相关业务逻辑；调用 FUN\_41dc1eb0、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbe3a0](0x41dbe3a0.c) | `fseeko` | 实现 fseeko：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbe3d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbe478](0x41dbe478.c) | `ftello` | 实现 ftello：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbe4aa、LAB\_41dbe54e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbe604](0x41dbe604.c) | `freopen64` | 实现 freopen64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "/proc/self/fd/"，并访问全局量 LAB\_41dbe63c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbe7d8](0x41dbe7d8.c) | `fseeko64` | 实现 fseeko64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbe810，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbe8b8](0x41dbe8b8.c) | `ftello64` | 实现 ftello64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbe8ea、LAB\_41dbe986，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbea2c](0x41dbea2c.c) | `__fbufsize` | 实现 \_\_fbufsize：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbea48](0x41dbea48.c) | `__freading` | 实现 \_\_freading：处理相关业务逻辑；根据条件分支处理，使用常量 0x804，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbea68](0x41dbea68.c) | `__fwriting` | 返回表达式 \*param\_1 &amp; 0x804 的值。 | 已注释 | — |
| [0x41dbea74](0x41dbea74.c) | `__freadable` | 返回表达式 (\*param\_1 &amp; 4) == 0 的值。 | 已注释 | — |
| [0x41dbea84](0x41dbea84.c) | `__fwritable` | 返回表达式 (\*param\_1 &amp; 8) == 0 的值。 | 已注释 | — |
| [0x41dbea94](0x41dbea94.c) | `__flbf` | 返回表达式 \*param\_1 &amp; 0x200 的值。 | 已注释 | — |
| [0x41dbea9c](0x41dbea9c.c) | `__fpurge` | 实现 \_\_fpurge：处理相关业务逻辑；调用 \_IO\_free\_backup\_area、\_IO\_free\_wbackup\_area，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbead4](0x41dbead4.c) | `__fpending` | 实现 \_\_fpending：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbeaf0](0x41dbeaf0.c) | `__fsetlocking` | 实现 \_\_fsetlocking：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x8000、0xffff7fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbeb14](0x41dbeb14.c) | `FUN_41dbeb14` | 内部函数：中止执行流程或报告断言失败；调用 secure\_getenv、\_\_open\_nocancel、strchrnul、strlen、abort，使用字符串 "LIBC\_FATAL\_STDERR\_"，并访问全局量 DAT\_41e43038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbeca4](0x41dbeca4.c) | `__libc_fatal` | 实现 \_\_libc\_fatal：处理异常、断言或终止执行流程；调用 FUN\_41dbeb14，使用字符串 "%s"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbee0c](0x41dbee0c.c) | `FUN_41dbee0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、VectorShiftRight、memcpy、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbee7c](0x41dbee7c.c) | `fmemopen` | 实现 fmemopen：处理相关业务逻辑；调用 calloc、malloc、free、coprocessor\_movefromRt、strnlen，操作全局量 LAB\_41dbef6e、LAB\_41dbeec2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf000](0x41dbf000.c) | `FUN_41dbf000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf024](0x41dbf024.c) | `FUN_41dbf024` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、CARRY4、SBORROW4、coprocessor\_movefromRt、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf10c](0x41dbf10c.c) | `FUN_41dbf10c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、VectorShiftRight、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf188](0x41dbf188.c) | `fmemopen` | 实现 fmemopen：处理相关业务逻辑；调用 coprocessor\_movefromRt、malloc、free、strnlen、fopencookie，操作全局量 LAB\_41dbf24c、LAB\_41dbf26e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbf290](0x41dbf290.c) | `FUN_41dbf290` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_addr、\_\_libc\_fatal，使用字符串 "Fatal error: glibc detected an invalid stdio …"，并访问全局量 DAT\_41e645a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbf2f4](0x41dbf2f4.c) | `__libc_readline_unlocked` | 实现 \_\_libc\_readline\_unlocked：中止执行流程或报告断言失败；调用 memchr、memcpy、ftello64、coprocessor\_movefromRt、\_\_underflow，使用字符串 "readlen &gt; 0"，并访问全局量 LAB\_41dbf35c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dbf504](0x41dbf504.c) | `clearerr_unlocked` | 实现 clearerr\_unlocked：处理相关业务逻辑；使用常量 0xffffffcf。 | 已确认（静态）、重点复核 | — |
| [0x41dbf510](0x41dbf510.c) | `feof_unlocked` | 实现 feof\_unlocked：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf518](0x41dbf518.c) | `ferror_unlocked` | 实现 ferror\_unlocked：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf520](0x41dbf520.c) | `fputc_unlocked` | 实现 fputc\_unlocked：处理相关业务逻辑；调用 \_\_overflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf544](0x41dbf544.c) | `fgetc_unlocked` | 实现 fgetc\_unlocked：处理相关业务逻辑；调用 \_\_uflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf558](0x41dbf558.c) | `getchar_unlocked` | 实现 getchar\_unlocked：处理相关业务逻辑；调用 \_\_uflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf580](0x41dbf580.c) | `fflush_unlocked` | 实现 fflush\_unlocked：处理相关业务逻辑；调用 \_IO\_flush\_all、FUN\_41dbf290，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf5c0](0x41dbf5c0.c) | `putc_unlocked` | 实现 putc\_unlocked：处理相关业务逻辑；调用 \_\_overflow，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf5e4](0x41dbf5e4.c) | `_IO_peekc_locked` | 实现 \_IO\_peekc\_locked：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41dbf614、LAB\_41dbf62a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dbf6b4](0x41dbf6b4.c) | `fread_unlocked` | 实现 fread\_unlocked：处理相关业务逻辑；调用 \_IO\_sgetn、FUN\_41e2ee08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf6e4](0x41dbf6e4.c) | `fwrite_unlocked` | 实现 fwrite\_unlocked：处理相关业务逻辑；调用 FUN\_41dbf290、FUN\_41e2ee08，根据条件分支处理，返回处理结果，反编译提示：通过 iVar3 + 0x1c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x41dbf75c](0x41dbf75c.c) | `fgets_unlocked` | 实现 fgets\_unlocked：处理相关业务逻辑；调用 \_IO\_getline、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf7c8](0x41dbf7c8.c) | `fputs_unlocked` | 实现 fputs\_unlocked：处理相关业务逻辑；调用 strlen、FUN\_41dbf290，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf820](0x41dbf820.c) | `_IO_file_sync` | 实现 \_IO\_file\_sync：执行同步、等待或加解锁操作；调用 \_IO\_do\_write、\_IO\_wdo\_write、FUN\_41dbf290、coprocessor\_movefromRt，操作全局量 LAB\_41dbf84c、LAB\_41dbf8b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbf8cc](0x41dbf8cc.c) | `FUN_41dbf8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf928](0x41dbf928.c) | `_IO_file_close` | 将调用转交给 \_\_close\_nocancel。 | 已注释 | — |
| [0x41dbf930](0x41dbf930.c) | `_IO_file_setbuf` | 实现 \_IO\_file\_setbuf：处理相关业务逻辑；调用 FUN\_41dc1b5c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbf94c](0x41dbf94c.c) | `FUN_41dbf94c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_IO\_file\_setbuf，操作全局量 DAT\_41e600f4、DAT\_41e5fea8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbf988](0x41dbf988.c) | `FUN_41dbf988` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290、\_IO\_adjust\_column，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dbfa88](0x41dbfa88.c) | `FUN_41dbfa88` | 内部函数：作为内部辅助例程执行数据处理；调用 munmap、\_\_close\_nocancel，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbfaa8](0x41dbfaa8.c) | `FUN_41dbfaa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290、getpagesize、munmap、mremap、SBORROW4，操作全局量 LAB\_41dbfafe，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbfc3c](0x41dbfc3c.c) | `_IO_file_seek` | 调用 lseek64 并返回其结果。 | 已注释 | — |
| [0x41dbfc9c](0x41dbfc9c.c) | `FUN_41dbfc9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290、SBORROW4、mmap64、lseek64、\_IO\_setb，操作全局量 DAT\_41e600f4、DAT\_41e5fea8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dbfdf8](0x41dbfdf8.c) | `FUN_41dbfdf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbfc9c、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbfe1c、0x41dbfe2a） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbfe1c: 0x41dbfe14 ldr r3, \[r5, #0x10\]；0x41dbfe1c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41dbfe2a: 0x41dbfe22 ldr r3, \[r5, #0x10\]；0x41dbfe2a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbfe34](0x41dbfe34.c) | `FUN_41dbfe34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbfc9c、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar1 + 0x20 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dbfe66） 按原厂 ELF（Thumb）反汇编至警告点：0x41dbfe66: 0x41dbfe58 ldr r3, \[r7, #0x20\]；0x41dbfe66 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dbfe78](0x41dbfe78.c) | `_IO_file_seekoff` | 实现 \_IO\_file\_seekoff：处理相关业务逻辑；调用 FUN\_41dbf290、CARRY4、free、\_IO\_doallocbuf、\_IO\_switch\_to\_get\_mode，操作全局量 LAB\_41dc015c、LAB\_41dc0178，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc033c](0x41dc033c.c) | `_IO_file_stat` | 将调用转交给 \_\_fxstat64。 | 已注释 | — |
| [0x41dc0348](0x41dc0348.c) | `_IO_file_write` | 实现 \_IO\_file\_write：设置、写入或发送数据；调用 write、\_\_write\_nocancel、CARRY4，操作全局量 LAB\_41dc0360、LAB\_41dc037c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc03a8](0x41dc03a8.c) | `FUN_41dc03a8` | 内部函数：作为内部辅助例程执行数据处理；调用 mempcpy、FUN\_41dc16e4、FUN\_41dbfaa8、FUN\_41dbf290，操作全局量 LAB\_41dc03cc、LAB\_41dc03e8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc05b4](0x41dc05b4.c) | `FUN_41dc05b4` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、coprocessor\_movefromRt、FUN\_41dbf290、SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc06a4](0x41dc06a4.c) | `FUN_41dc06a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbfaa8、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x41dc06f0） 警告地址 0x41dc06f0 不在本函数范围 \[0x41dc06a4, 0x41dc06b0) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x41dc06b0](0x41dc06b0.c) | `FUN_41dc06b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbfaa8、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc06f0） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc06f0: 0x41dc06e8 ldr r3, \[r5, #0x10\]；0x41dc06f0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc0700](0x41dc0700.c) | `_IO_file_read` | 实现 \_IO\_file\_read：查询、读取或获取所需数据；调用 \_\_read\_nocancel、read，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc0710](0x41dc0710.c) | `_IO_file_xsputn` | 实现 \_IO\_file\_xsputn：处理相关业务逻辑；调用 mempcpy、FUN\_41dbf290、FUN\_41e2f064、FUN\_41dbf988、\_IO\_default\_xsputn，操作全局量 LAB\_41dc0792、LAB\_41dc0796，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc0820](0x41dc0820.c) | `FUN_41dc0820` | 内部函数：作为内部辅助例程执行数据处理；调用 \_IO\_link\_in，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc0844](0x41dc0844.c) | `_IO_file_init` | 实现 \_IO\_file\_init：初始化、分配或创建对象并建立所需关联；调用 \_IO\_link\_in，操作全局量 DAT\_41e645a8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc0890](0x41dc0890.c) | `_IO_file_close_it` | 实现 \_IO\_file\_close\_it：清理、释放相关资源或注销对象；调用 \_IO\_do\_write、\_IO\_wdo\_write、\_IO\_unsave\_markers、FUN\_41dbf290、\_IO\_free\_wbackup\_area，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc097c](0x41dc097c.c) | `_IO_file_finish` | 实现 \_IO\_file\_finish：处理相关业务逻辑；调用 \_IO\_do\_write、\_IO\_wdo\_write、FUN\_41dbf290、\_IO\_default\_finish，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc09e0](0x41dc09e0.c) | `_IO_file_open` | 实现 \_IO\_file\_open：初始化、分配或创建对象并建立所需关联；调用 \_\_open\_nocancel、open、FUN\_41dbf290、coprocessor\_movefromRt、\_\_close\_nocancel，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc0aa0](0x41dc0aa0.c) | `_IO_file_fopen` | 实现 \_IO\_file\_fopen：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_IO\_file\_open、strstr、strchrnul、malloc，使用字符串 ",ccs="，并访问全局量 LAB\_41dc0c66，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dc0da8](0x41dc0da8.c) | `_IO_file_attach` | 实现 \_IO\_file\_attach：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc0e48](0x41dc0e48.c) | `_IO_do_write` | 实现 \_IO\_do\_write：设置、写入或发送数据；调用 FUN\_41dbf988，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc0e60](0x41dc0e60.c) | `_IO_file_underflow` | 实现 \_IO\_file\_underflow：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、\_IO\_doallocbuf、FUN\_41dbf290、ExclusiveAccess，操作全局量 LAB\_41dc0f2a、LAB\_41dc0fa6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc1098](0x41dc1098.c) | `_IO_file_overflow` | 实现 \_IO\_file\_overflow：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_IO\_doallocbuf、\_IO\_free\_backup\_area、\_IO\_do\_write、\_IO\_wdo\_write，操作全局量 LAB\_41dc1180、DAT\_0000000a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc1430](0x41dc1430.c) | `_IO_un_link` | 实现 \_IO\_un\_link：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc143c](0x41dc143c.c) | `_IO_link_in` | 实现 \_IO\_link\_in：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc15e8](0x41dc15e8.c) | `FUN_41dc15e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1600](0x41dc1600.c) | `FUN_41dc1600` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc15e8、malloc、mempcpy、memcpy、free，操作全局量 LAB\_41dc1636，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc16e4](0x41dc16e4.c) | `FUN_41dc16e4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffeff。 | 已确认（静态）、重点复核 | — |
| [0x41dc1704](0x41dc1704.c) | `FUN_41dc1704` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x41dc1724](0x41dc1724.c) | `_IO_switch_to_get_mode` | 实现 \_IO\_switch\_to\_get\_mode：查询、读取或获取所需数据；调用 FUN\_41dbf290，操作全局量 DAT\_41e5fc08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc178c](0x41dc178c.c) | `_IO_free_backup_area` | 实现 \_IO\_free\_backup\_area：清理、释放相关资源或注销对象；调用 FUN\_41dc16e4、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc17ac](0x41dc17ac.c) | `__overflow` | 实现 \_\_overflow：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，返回处理结果，反编译提示：通过 iVar1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc17d6、0x41dc17ec） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc17d6: 0x41dc17ce ldr r3, \[r4, #0xc\]；0x41dc17d6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41dc17ec: 0x41dc17e4 ldr r3, \[r4, #0xc\]；0x41dc17ec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc17f8](0x41dc17f8.c) | `__underflow` | 实现 \_\_underflow：处理相关业务逻辑；调用 \_IO\_switch\_to\_get\_mode、FUN\_41dc16e4、\_IO\_free\_backup\_area、FUN\_41dc1600、FUN\_41dbf290，操作全局量 LAB\_41dc1860，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc1842） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc1842: 0x41dc183a ldr r3, \[r5, #0x10\]；0x41dc1842 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc1888](0x41dc1888.c) | `__uflow` | 实现 \_\_uflow：处理相关业务逻辑；调用 \_IO\_switch\_to\_get\_mode、FUN\_41dc16e4、\_IO\_free\_backup\_area、FUN\_41dc1600、FUN\_41dbf290，操作全局量 LAB\_41dc18f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc18da） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc18da: 0x41dc18d0 ldr r3, \[r5, #0x14\]；0x41dc18da bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc1928](0x41dc1928.c) | `_IO_setb` | 实现 \_IO\_setb：处理相关业务逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1960](0x41dc1960.c) | `_IO_doallocbuf` | 实现 \_IO\_doallocbuf：处理相关业务逻辑；调用 FUN\_41dbf290、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc19dc](0x41dc19dc.c) | `_IO_default_uflow` | 实现 \_IO\_default\_uflow：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc1a18](0x41dc1a18.c) | `_IO_default_xsputn` | 实现 \_IO\_default\_xsputn：处理相关业务逻辑；调用 mempcpy、FUN\_41dbf290，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1ab0](0x41dc1ab0.c) | `_IO_sgetn` | 实现 \_IO\_sgetn：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，返回处理结果，反编译提示：通过 iVar2 + 0x20 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc1ad0、0x41dc1aea） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc1ad0: 0x41dc1ac8 ldr r3, \[r5, #0x20\]；0x41dc1ad0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41dc1aea: 0x41dc1ae2 ldr r3, \[r5, #0x20\]；0x41dc1aea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc1af4](0x41dc1af4.c) | `_IO_default_xsgetn` | 实现 \_IO\_default\_xsgetn：处理相关业务逻辑；调用 mempcpy、\_\_underflow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1b5c](0x41dc1b5c.c) | `FUN_41dc1b5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dbf290、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc1bfc](0x41dc1bfc.c) | `FUN_41dc1bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1c40](0x41dc1c40.c) | `_IO_default_doallocate` | 实现 \_IO\_default\_doallocate：处理相关业务逻辑；调用 malloc、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc1c7c](0x41dc1c7c.c) | `_IO_enable_locks` | 实现 \_IO\_enable\_locks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e62b38，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1ca8](0x41dc1ca8.c) | `FUN_41dc1ca8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e62b38，根据条件分支处理，读写参数对象字段，使用常量 0xfbad0000。 | 已确认（静态）、重点复核 | — |
| [0x41dc1cf4](0x41dc1cf4.c) | `FUN_41dc1cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1ca8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1d34](0x41dc1d34.c) | `FUN_41dc1d34` | 将调用转交给 FUN\_41dc1cf4。 | 已注释 | — |
| [0x41dc1d4c](0x41dc1d4c.c) | `_IO_init` | 实现 \_IO\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc1cf4，操作全局量 DAT\_41e645a8。 | 已确认（静态）、重点复核 | — |
| [0x41dc1d8c](0x41dc1d8c.c) | `_IO_default_finish` | 实现 \_IO\_default\_finish：处理相关业务逻辑；调用 free、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc1de0](0x41dc1de0.c) | `_IO_sputbackc` | 实现 \_IO\_sputbackc：处理相关业务逻辑；调用 FUN\_41dbf290，根据条件分支处理，读写参数对象字段，反编译提示：通过 uVar2 + 0x18 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x41dc1e3c](0x41dc1e3c.c) | `_IO_sungetc` | 实现 \_IO\_sungetc：处理相关业务逻辑；调用 FUN\_41dbf290，操作全局量 DAT\_41e5fc08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc1e8c](0x41dc1e8c.c) | `_IO_adjust_column` | 实现 \_IO\_adjust\_column：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc1eb0](0x41dc1eb0.c) | `FUN_41dc1eb0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc20c4](0x41dc20c4.c) | `FUN_41dc20c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc1eb0、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc232c](0x41dc232c.c) | `_IO_flush_all` | 将调用转交给 FUN\_41dc1eb0。 | 已注释 | — |
| [0x41dc2334](0x41dc2334.c) | `_flushlbf` | 实现 \_flushlbf：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6467c、LAB\_41dc11d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc2520](0x41dc2520.c) | `_IO_init_marker` | 实现 \_IO\_init\_marker：初始化、分配或创建对象并建立所需关联；调用 \_IO\_switch\_to\_get\_mode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc2550](0x41dc2550.c) | `_IO_remove_marker` | 实现 \_IO\_remove\_marker：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc2574](0x41dc2574.c) | `_IO_marker_difference` | 返回表达式 \*(int \*)(param\_1 + 8) - \*(int \*)(param\_2 + 8) 的值。 | 已注释 | — |
| [0x41dc257c](0x41dc257c.c) | `_IO_marker_delta` | 实现 \_IO\_marker\_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc259c](0x41dc259c.c) | `_IO_seekmark` | 实现 \_IO\_seekmark：处理相关业务逻辑；调用 FUN\_41dc1704、FUN\_41dc16e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc25ec](0x41dc25ec.c) | `_IO_unsave_markers` | 实现 \_IO\_unsave\_markers：处理相关业务逻辑；调用 \_IO\_free\_backup\_area，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc2600](0x41dc2600.c) | `_IO_default_pbackfail` | 实现 \_IO\_default\_pbackfail：处理相关业务逻辑；调用 FUN\_41dc1600、FUN\_41dc1704、malloc、memcpy、free，操作全局量 LAB\_41dc261e、LAB\_41dc268e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc26d4](0x41dc26d4.c) | `_IO_iter_begin` | 实现 \_IO\_iter\_begin：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc26e0](0x41dc26e0.c) | `_IO_iter_end` | 直接返回常量 0。 | 已注释 | — |
| [0x41dc26e4](0x41dc26e4.c) | `_IO_iter_next` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x41dc26e8](0x41dc26e8.c) | `_IO_iter_file` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41dc26ec](0x41dc26ec.c) | `_IO_list_lock` | 实现 \_IO\_list\_lock：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e62b34、DAT\_41e62b2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc2740](0x41dc2740.c) | `_IO_list_unlock` | 实现 \_IO\_list\_unlock：执行同步、等待或加解锁操作；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10，操作全局量 DAT\_41e62b30、DAT\_41e62b2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc277c](0x41dc277c.c) | `_IO_list_resetlock` | 实现 \_IO\_list\_resetlock：处理相关业务逻辑；操作全局量 DAT\_41e62b2c、DAT\_41e62b30。 | 已确认（静态）、重点复核 | — |
| [0x41dc2790](0x41dc2790.c) | `_IO_str_underflow` | 实现 \_IO\_str\_underflow：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xc00、0xfffff7ff、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc27cc](0x41dc27cc.c) | `_IO_str_overflow` | 实现 \_IO\_str\_overflow：处理相关业务逻辑；调用 malloc、memcpy、free、memset、\_IO\_setb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc28c0](0x41dc28c0.c) | `FUN_41dc28c0` | 内部函数：中止执行流程或报告断言失败；调用 malloc、memcpy、free、\_IO\_setb、SBORROW4，使用字符串 "offset &gt;= oldend"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc2a0c](0x41dc2a0c.c) | `_IO_str_pbackfail` | 实现 \_IO\_str\_pbackfail：处理相关业务逻辑；调用 \_IO\_default\_pbackfail，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc2a24](0x41dc2a24.c) | `FUN_41dc2a24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、\_IO\_default\_finish，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc2a48](0x41dc2a48.c) | `FUN_41dc2a48` | 内部函数：作为内部辅助例程执行数据处理；调用 rawmemchr、\_IO\_setb，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc2a98](0x41dc2a98.c) | `_IO_str_init_static` | 将调用转交给 FUN\_41dc2a48。 | 已注释 | — |
| [0x41dc2aa0](0x41dc2aa0.c) | `_IO_str_init_readonly` | 实现 \_IO\_str\_init\_readonly：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc2a48，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc2ab8](0x41dc2ab8.c) | `FUN_41dc2ab8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc2acc](0x41dc2acc.c) | `_IO_str_seekoff` | 实现 \_IO\_str\_seekoff：处理相关业务逻辑；调用 FUN\_41dc2ab8、SBORROW4、coprocessor\_movefromRt、FUN\_41dc28c0，操作全局量 LAB\_41dc2bb4、LAB\_41dc2be0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc2cb4](0x41dc2cb4.c) | `__libc_alloca_cutoff` | 实现 \_\_libc\_alloca\_cutoff：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc2ce4](0x41dc2ce4.c) | `pthread_equal` | 实现 pthread\_equal：检查条件或比较数据并返回判断结果；操作全局量 DAT\_41e6467c、DAT\_41e64618，根据条件分支处理，使用常量 0x41dc2d04，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2d04） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2d04: 0x41dc2d02 eors r3, r2；0x41dc2d04 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2d1c](0x41dc2d1c.c) | `pthread_attr_destroy` | 实现 pthread\_attr\_destroy：清理、释放相关资源或注销对象；操作全局量 DAT\_41e6467c、DAT\_41e645ac，根据条件分支处理，使用常量 0x41dc2d36，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2d36） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2d36: 0x41dc2d34 eors r3, r2；0x41dc2d36 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2d4c](0x41dc2d4c.c) | `pthread_attr_init` | 实现 pthread\_attr\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e6467c、DAT\_41e645b4，根据条件分支处理，使用常量 0x41dc2d66，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2d66） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2d66: 0x41dc2d64 eors r3, r2；0x41dc2d66 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2d7c](0x41dc2d7c.c) | `pthread_attr_getdetachstate` | 实现 pthread\_attr\_getdetachstate：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645b8，根据条件分支处理，使用常量 0x41dc2d9c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2d9c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2d9c: 0x41dc2d9a eors r3, r2；0x41dc2d9c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2db4](0x41dc2db4.c) | `pthread_attr_setdetachstate` | 实现 pthread\_attr\_setdetachstate：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645bc，根据条件分支处理，使用常量 0x41dc2dd4，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2dd4） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2dd4: 0x41dc2dd2 eors r3, r2；0x41dc2dd4 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2dec](0x41dc2dec.c) | `pthread_attr_getinheritsched` | 实现 pthread\_attr\_getinheritsched：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645c0，根据条件分支处理，使用常量 0x41dc2e0c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2e0c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2e0c: 0x41dc2e0a eors r3, r2；0x41dc2e0c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2e24](0x41dc2e24.c) | `pthread_attr_setinheritsched` | 实现 pthread\_attr\_setinheritsched：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645c4，根据条件分支处理，使用常量 0x41dc2e44，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2e44） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2e44: 0x41dc2e42 eors r3, r2；0x41dc2e44 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2e5c](0x41dc2e5c.c) | `pthread_attr_getschedparam` | 实现 pthread\_attr\_getschedparam：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645c8，根据条件分支处理，使用常量 0x41dc2e7c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2e7c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2e7c: 0x41dc2e7a eors r3, r2；0x41dc2e7c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2e94](0x41dc2e94.c) | `pthread_attr_setschedparam` | 实现 pthread\_attr\_setschedparam：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645cc，根据条件分支处理，使用常量 0x41dc2eb4，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2eb4） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2eb4: 0x41dc2eb2 eors r3, r2；0x41dc2eb4 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2ecc](0x41dc2ecc.c) | `pthread_attr_getschedpolicy` | 实现 pthread\_attr\_getschedpolicy：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645d0，根据条件分支处理，使用常量 0x41dc2eec，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2eec） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2eec: 0x41dc2eea eors r3, r2；0x41dc2eec bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2f04](0x41dc2f04.c) | `pthread_attr_setschedpolicy` | 实现 pthread\_attr\_setschedpolicy：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645d4，根据条件分支处理，使用常量 0x41dc2f24，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2f24） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2f24: 0x41dc2f22 eors r3, r2；0x41dc2f24 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2f3c](0x41dc2f3c.c) | `pthread_attr_getscope` | 实现 pthread\_attr\_getscope：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645d8，根据条件分支处理，使用常量 0x41dc2f5c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2f5c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2f5c: 0x41dc2f5a eors r3, r2；0x41dc2f5c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2f74](0x41dc2f74.c) | `pthread_attr_setscope` | 实现 pthread\_attr\_setscope：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e645dc，根据条件分支处理，使用常量 0x41dc2f94，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2f94） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2f94: 0x41dc2f92 eors r3, r2；0x41dc2f94 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2fac](0x41dc2fac.c) | `pthread_condattr_destroy` | 实现 pthread\_condattr\_destroy：清理、释放相关资源或注销对象；操作全局量 DAT\_41e6467c、DAT\_41e645e0，根据条件分支处理，使用常量 0x41dc2fc6，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2fc6） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2fc6: 0x41dc2fc4 eors r3, r2；0x41dc2fc6 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc2fdc](0x41dc2fdc.c) | `pthread_condattr_init` | 实现 pthread\_condattr\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e6467c、DAT\_41e645e4，根据条件分支处理，使用常量 0x41dc2ff6，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc2ff6） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc2ff6: 0x41dc2ff4 eors r3, r2；0x41dc2ff6 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc300c](0x41dc300c.c) | `pthread_cond_broadcast` | 实现 pthread\_cond\_broadcast：执行同步、等待或加解锁操作；操作全局量 DAT\_41e6467c、DAT\_41e645e8，根据条件分支处理，使用常量 0x41dc3026，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc3026） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc3026: 0x41dc3024 eors r3, r2；0x41dc3026 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc303c](0x41dc303c.c) | `pthread_cond_destroy` | 实现 pthread\_cond\_destroy：清理、释放相关资源或注销对象；操作全局量 DAT\_41e6467c、DAT\_41e645ec，根据条件分支处理，使用常量 0x41dc3056，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc3056） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc3056: 0x41dc3054 eors r3, r2；0x41dc3056 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc306c](0x41dc306c.c) | `pthread_cond_init` | 实现 pthread\_cond\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e6467c、DAT\_41e645f0，根据条件分支处理，使用常量 0x41dc308c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc308c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc308c: 0x41dc308a eors r3, r2；0x41dc308c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc30a4](0x41dc30a4.c) | `pthread_cond_signal` | 通知条件变量的等待者。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc30be） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc30be: 0x41dc30bc eors r3, r2；0x41dc30be bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc30d4](0x41dc30d4.c) | `pthread_cond_wait` | 等待条件变量。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc30f4） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc30f4: 0x41dc30f2 eors r3, r2；0x41dc30f4 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc310c](0x41dc310c.c) | `pthread_cond_timedwait` | 实现 pthread\_cond\_timedwait：执行同步、等待或加解锁操作；操作全局量 DAT\_41e6467c、DAT\_41e645fc，根据条件分支处理，使用常量 0x41dc312a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc312a） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc312a: 0x41dc3126 eors r3, r4；0x41dc312a bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc3144](0x41dc3144.c) | `pthread_exit` | 实现 pthread\_exit：处理相关业务逻辑；调用 exit，操作全局量 DAT\_41e6467c、DAT\_41e6461c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3178](0x41dc3178.c) | `pthread_getschedparam` | 实现 pthread\_getschedparam：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e64620，根据条件分支处理，使用常量 0x41dc3196，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc3196） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc3196: 0x41dc3192 eors r3, r4；0x41dc3196 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc31b0](0x41dc31b0.c) | `pthread_setschedparam` | 实现 pthread\_setschedparam：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e64624，根据条件分支处理，使用常量 0x41dc31ce，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc31ce） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc31ce: 0x41dc31ca eors r3, r4；0x41dc31ce bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc31e8](0x41dc31e8.c) | `pthread_mutex_destroy` | 实现 pthread\_mutex\_destroy：清理、释放相关资源或注销对象；操作全局量 DAT\_41e6467c、DAT\_41e64628，根据条件分支处理，使用常量 0x41dc3202，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc3202） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc3202: 0x41dc3200 eors r3, r2；0x41dc3202 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc3218](0x41dc3218.c) | `pthread_mutex_init` | 实现 pthread\_mutex\_init：执行同步、等待或加解锁操作；操作全局量 DAT\_41e6467c、DAT\_41e6462c，根据条件分支处理，使用常量 0x41dc323a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc323a） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc323a: 0x41dc3238 eors r3, r2；0x41dc323a bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc3250](0x41dc3250.c) | `pthread_mutex_lock` | 获取互斥锁。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc326c） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc326c: 0x41dc326a eors r3, r2；0x41dc326c bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc3284](0x41dc3284.c) | `pthread_mutex_unlock` | 释放互斥锁。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc32a0） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc32a0: 0x41dc329e eors r3, r2；0x41dc32a0 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc32b8](0x41dc32b8.c) | `pthread_setcancelstate` | 实现 pthread\_setcancelstate：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e64638，根据条件分支处理，使用常量 0x41dc32da，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc32da） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc32da: 0x41dc32d8 eors r3, r2；0x41dc32da bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc32f0](0x41dc32f0.c) | `pthread_setcanceltype` | 实现 pthread\_setcanceltype：处理相关业务逻辑；操作全局量 DAT\_41e6467c、DAT\_41e6463c，根据条件分支处理，使用常量 0x41dc3312，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc3312） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc3312: 0x41dc3310 eors r3, r2；0x41dc3312 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc3328](0x41dc3328.c) | `FUN_41dc3328` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41d88d10，操作全局量 LAB\_41dc3346，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc335c](0x41dc335c.c) | `FUN_41dc335c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41e2cac4，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_41dc338c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc33cc](0x41dc33cc.c) | `FUN_41dc33cc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41d88d10，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB\_41dc33fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3454](0x41dc3454.c) | `__libc_pthread_init` | 实现 \_\_libc\_pthread\_init：初始化、分配或创建对象并建立所需关联；调用 \_\_register\_atfork，操作全局量 DAT\_41e64680、DAT\_41e645ac，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc34b4](0x41dc34b4.c) | `__register_atfork` | 实现 \_\_register\_atfork：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、\_\_libc\_dynarray\_emplace\_enlarge，操作全局量 DAT\_41e62b60、LAB\_41dc34da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc35f0](0x41dc35f0.c) | `FUN_41dc35f0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41d88d10，操作全局量 DAT\_41e62b60、LAB\_41dc3610，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc36d8](0x41dc36d8.c) | `FUN_41dc36d8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、\_\_libc\_dynarray\_at\_failure，操作全局量 LAB\_41dc3734、DAT\_41e62b60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc37d8](0x41dc37d8.c) | `pthread_self` | 实现 pthread\_self：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc37e4](0x41dc37e4.c) | `thrd_current` | 实现 thrd\_current：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc37f0](0x41dc37f0.c) | `thrd_equal` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x41dc37fc](0x41dc37fc.c) | `thrd_sleep` | 实现 thrd\_sleep：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc384c](0x41dc384c.c) | `thrd_yield` | 将调用转交给 FUN\_41d88d10，不传入参数。 | 已注释 | — |
| [0x41dc395c](0x41dc395c.c) | `FUN_41dc395c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8。 | 已确认（静态）、重点复核 | — |
| [0x41dc39ac](0x41dc39ac.c) | `FUN_41dc39ac` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41dc3ae2、DAT\_41e61c38，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc3b1c](0x41dc3b1c.c) | `FUN_41dc3b1c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e6173c、DAT\_41e6172c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc3bdc](0x41dc3bdc.c) | `FUN_41dc3bdc` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41db7a70、fflush、abort，使用字符串 "%s%s%s:%u: %s%sAssertion \`%s\\' failed. "，并访问全局量 DAT\_41e45c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3c40](0x41dc3c40.c) | `FUN_41dc3c40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dbeb14，使用字符串 "%s "，并访问全局量 DAT\_41e61c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3c54](0x41dc3c54.c) | `FUN_41dc3c54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc3c40，使用字符串 "malloc: top chunk is corrupt"，并访问全局量 DAT\_41e61c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3ca8](0x41dc3ca8.c) | `FUN_41dc3ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 mmap、munmap、mprotect，操作全局量 DAT\_41e62e7c、LAB\_41dc3d44，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc3dcc](0x41dc3dcc.c) | `FUN_41dc3dcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc3bdc、chunk\_is\_mmapped、FUN\_41dc3c40、munmap\_chunk、ExclusiveAccess，使用字符串 "chunk\_is\_mmapped (p)"，并访问全局量 DAT\_41e62e80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc3eac](0x41dc3eac.c) | `FUN_41dc3eac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc3bdc、chunk\_is\_mmapped、FUN\_41dc3c40、mremap\_chunk、mremap，使用字符串 "chunk\_is\_mmapped (p)"，并访问全局量 DAT\_41e6173c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc4000](0x41dc4000.c) | `FUN_41dc4000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_dl\_addr、coprocessor\_movefromRt、\_\_tunable\_get\_val，操作全局量 DAT\_41e61758、LAB\_41dc3958\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc4188](0x41dc4188.c) | `FUN_41dc4188` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_41dc3bdc，使用字符串 "replaced\_arena-&gt;attached\_threads &gt; 0"。 | 已确认（静态）、重点复核 | — |
| [0x41dc41ac](0x41dc41ac.c) | `FUN_41dc41ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dc3c40、list，使用字符串 "corrupted size vs. prev\_size"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc4230](0x41dc4230.c) | `FUN_41dc4230` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3c40、malloc\_consolidate，使用字符串 "malloc\_consolidate(): invalid chunk size"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc431c](0x41dc431c.c) | `FUN_41dc431c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、get\_nprocs、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "p-&gt;attached\_threads == 0"，并访问全局量 DAT\_41e62e88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc4814](0x41dc4814.c) | `FUN_41dc4814` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10、FUN\_41dc431c，操作全局量 DAT\_41e61c34、LAB\_41dc4852，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc4c60](0x41dc4c60.c) | `FUN_41dc4c60` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e61c68、DAT\_41e62084，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8。 | 已确认（静态）、重点复核 | — |
| [0x41dc4d00](0x41dc4d00.c) | `FUN_41dc4d00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc3c40、free、coprocessor\_movefromRt、FUN\_41dc3dcc、ExclusiveAccess，使用字符串 "free(): invalid pointer"，并访问全局量 DAT\_41e61748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc5430](0x41dc5430.c) | `FUN_41dc5430` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmap、FUN\_41dc3bdc、chunk2mem、ExclusiveAccess、hasExclusiveAccess，使用字符串 "((INTERNAL\_SIZE\_T) chunk2mem (mm) &amp; MALLOC\_AL…"，并访问全局量 LAB\_41dc5634，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc5ad4](0x41dc5ad4.c) | `FUN_41dc5ad4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41dc5430、memset、FUN\_41dc4230、FUN\_41dc3c40，使用字符串 "malloc(): memory corruption (fast)"，并访问全局量 LAB\_41dc5f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc6640](0x41dc6640.c) | `FUN_41dc6640` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e61c34、LAB\_41dc6662，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc66cc](0x41dc66cc.c) | `FUN_41dc66cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41dc431c、FUN\_41dc5ad4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB\_41dc675c、LAB\_41dc6772，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc67b4](0x41dc67b4.c) | `FUN_41dc67b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41dc5ad4、FUN\_41e2f064、FUN\_41dc4d00、FUN\_41dc3bdc，使用字符串 "malloc.c"，并访问全局量 DAT\_41e61c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc6a08](0x41dc6a08.c) | `FUN_41dc6a08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41dc39ac，使用字符串 "free(): invalid pointer"，并访问全局量 DAT\_41e61c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc6ac8](0x41dc6ac8.c) | `FUN_41dc6ac8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc3c40、FUN\_41dc3bdc、FUN\_41dc41ac、FUN\_41dc5ad4、memcpy，使用字符串 "malloc.c"，并访问全局量 DAT\_41e61c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc6c78](0x41dc6c78.c) | `FUN_41dc6c78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41dc6640、FUN\_41dc6a08、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_41dc6cae、DAT\_41e61c34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc6df6](0x41dc6df6.c) | `FUN_41dc6df6` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10、FUN\_41dc3c40、DataMemoryBarrier，操作全局量 DAT\_41e61c34、LAB\_41dc6d0e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc6e18](0x41dc6e18.c) | `FUN_41dc6e18` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e61758、DAT\_41e62e94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc6e88](0x41dc6e88.c) | `FUN_41dc6e88` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10，操作全局量 DAT\_41e61758、DAT\_41e61c34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc6f0c](0x41dc6f0c.c) | `FUN_41dc6f0c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，操作全局量 DAT\_41e61758、DAT\_41e62e8c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc6ffc](0x41dc6ffc.c) | `malloc` | 分配堆内存。 | 已注释 | — |
| [0x41dc7224](0x41dc7224.c) | `FUN_41dc7224` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x41dc7248](0x41dc7248.c) | `FUN_41dc7248` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、coprocessor\_movefromRt、FUN\_41dc67b4、FUN\_41dc3bdc、FUN\_41dc431c，使用字符串 "malloc.c"，并访问全局量 DAT\_41e61c34，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41dc7340） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc7340: 0x41dc7336 pop.w {r4, r5, r6, r7, r8, pc}；0x41dc733a mov r3, r4；0x41dc7340 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc7458](0x41dc7458.c) | `free` | 释放堆内存。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc74e2） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc74e2: 0x41dc74e2 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc7624](0x41dc7624.c) | `realloc` | 调整已分配内存的大小。 | 已注释 | conditional 跳转目标未完全恢复（0x41dc7792） 按原厂 ELF（Thumb）反汇编至警告点：0x41dc7792: 0x41dc7786 pop.w {r4, r5, r6, r7, r8, sb, sl, pc}；0x41dc778c mov r3, r4；0x41dc7792 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dc78f4](0x41dc78f4.c) | `aligned_alloc` | 将调用转交给 FUN\_41dc7248，不传入参数。 | 已注释 | — |
| [0x41dc7900](0x41dc7900.c) | `valloc` | 实现 valloc：处理相关业务逻辑；调用 FUN\_41dc4000、FUN\_41dc7248，操作全局量 DAT\_41e61758，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc7938](0x41dc7938.c) | `pvalloc` | 实现 pvalloc：处理相关业务逻辑；调用 FUN\_41dc4000、CARRY4、coprocessor\_movefromRt、FUN\_41dc7248，操作全局量 DAT\_41e61758，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc7990](0x41dc7990.c) | `calloc` | 分配清零的内存。 | 已注释 | — |
| [0x41dc7c3c](0x41dc7c3c.c) | `malloc_trim` | 实现 malloc\_trim：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "malloc.c"，并访问全局量 DAT\_41e61758，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc7e18](0x41dc7e18.c) | `malloc_usable_size` | 实现 malloc\_usable\_size：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc3c40，操作全局量 DAT\_41e62e9c、DAT\_41e62e80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc7eb0](0x41dc7eb0.c) | `mallinfo` | 实现 mallinfo：处理相关业务逻辑；调用 FUN\_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e61758、DAT\_41e61c34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc7f60](0x41dc7f60.c) | `malloc_stats` | 实现 malloc\_stats：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "Arena %d: "，并访问全局量 DAT\_41e6173c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc80c8](0x41dc80c8.c) | `mallopt` | 实现 mallopt：处理相关业务逻辑；调用 FUN\_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e61758、DAT\_41e61c34，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc8200](0x41dc8200.c) | `posix_memalign` | 实现 posix\_memalign：处理相关业务逻辑；调用 FUN\_41dc7248，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc823c](0x41dc823c.c) | `malloc_info` | 实现 malloc\_info：初始化、分配或创建对象并建立所需关联；调用 FUN\_41dc4000、fputs、fprintf、ExclusiveAccess、hasExclusiveAccess，使用字符串 "&lt;malloc version="1"&gt; "，并访问全局量 DAT\_41e61758，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8274](0x41dc8274.c) | `__default_morecore` | 实现 \_\_default\_morecore：处理相关业务逻辑；调用 sbrk，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc8284](0x41dc8284.c) | `FUN_41dc8284` | 内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、\_\_libc\_fatal，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dc830c](0x41dc830c.c) | `FUN_41dc830c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41dc833e、DAT\_41e62eac，根据条件分支处理，读写参数对象字段，使用常量 0xd8675309、0xfedabeeb。 | 已确认（静态）、重点复核 | — |
| [0x41dc8370](0x41dc8370.c) | `mcheck_check_all` | 实现 mcheck\_check\_all：检查条件或比较数据并返回判断结果；调用 FUN\_41dc830c，操作全局量 DAT\_41e62eb8、DAT\_41e62eb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc83a0](0x41dc83a0.c) | `FUN_41dc83a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mcheck\_check\_all、coprocessor\_movefromRt、aligned\_alloc、memset，操作全局量 DAT\_41e62eb8、DAT\_41e62ebc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc8574](0x41dc8574.c) | `FUN_41dc8574` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mcheck\_check\_all、FUN\_41dc830c、memset、free，操作全局量 DAT\_41e62eb8、DAT\_41e62eac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc8648](0x41dc8648.c) | `FUN_41dc8648` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dc8574、mcheck\_check\_all、coprocessor\_movefromRt、FUN\_41dc830c、memset，操作全局量 DAT\_41e62eb8、DAT\_41e62eac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc8820](0x41dc8820.c) | `mcheck` | 实现 mcheck：处理相关业务逻辑；调用 malloc、free，操作全局量 DAT\_41e62eb0、DAT\_41e61758，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc88dc](0x41dc88dc.c) | `mcheck_pedantic` | 实现 mcheck\_pedantic：处理相关业务逻辑；调用 mcheck，操作全局量 DAT\_41e62eb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc88f4](0x41dc88f4.c) | `mprobe` | 实现 mprobe：处理相关业务逻辑；调用 FUN\_41dc830c，操作全局量 DAT\_41e62eac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc8914](0x41dc8914.c) | `FUN_41dc8914` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_addr、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e62ed0、LAB\_41dc8946，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc895c](0x41dc895c.c) | `FUN_41dc895c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、strlen、mempcpy、stpcpy、FUN\_41da36b8，使用字符串 "@ \[%p\]"，并访问全局量 DAT\_41e62ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8a54](0x41dc8a54.c) | `FUN_41dc8a54` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_41dc8914、aligned\_alloc、FUN\_41dc895c、fprintf、DataMemoryBarrier，使用字符串 "+ %p %#lx "，并访问全局量 DAT\_41e62ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8b5c](0x41dc8b5c.c) | `FUN_41dc8b5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_41dc8914、malloc、FUN\_41dc895c、fprintf、DataMemoryBarrier，使用字符串 "+ %p %#lx "，并访问全局量 DAT\_41e62ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8c60](0x41dc8c60.c) | `FUN_41dc8c60` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_41dc8914、realloc、FUN\_41dc895c、fprintf、DataMemoryBarrier，使用字符串 "- %p "，并访问全局量 DAT\_41e62ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8de4](0x41dc8de4.c) | `FUN_41dc8de4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_41dc8914、FUN\_41dc895c、fprintf、DataMemoryBarrier、ExclusiveAccess，使用字符串 "- %p "，并访问全局量 DAT\_41e62ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc8f34](0x41dc8f34.c) | `tr_break` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41dc8f38](0x41dc8f38.c) | `mtrace` | 实现 mtrace：初始化全局对象并登记析构回调；调用 secure\_getenv、malloc、fopen、free、setvbuf，使用字符串 "MALLOC\_TRACE"，并访问全局量 DAT\_41e62ecc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc9058](0x41dc9058.c) | `muntrace` | 实现 muntrace：处理相关业务逻辑；调用 fwrite、fclose，操作全局量 DAT\_41e62ecc、DAT\_41e62ed4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc90c0](0x41dc90c0.c) | `FUN_41dc90c0` | 内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN\_41db7a70、exit，使用字符串 "%s "。 | 已确认（静态）、重点复核 | — |
| [0x41dc9100](0x41dc9100.c) | `_obstack_begin` | 实现 \_obstack\_begin：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9190](0x41dc9190.c) | `_obstack_begin_1` | 实现 \_obstack\_begin\_1：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8、0xfe8。 | 已确认（静态）、重点复核 | — |
| [0x41dc9224](0x41dc9224.c) | `_obstack_newchunk` | 实现 \_obstack\_newchunk：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x41dc9328](0x41dc9328.c) | `_obstack_allocated_p` | 实现 \_obstack\_allocated\_p：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9344](0x41dc9344.c) | `obstack_free` | 实现 obstack\_free：中止执行流程或报告断言失败；调用 abort，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc93a4](0x41dc93a4.c) | `_obstack_memory_used` | 实现 \_obstack\_memory\_used：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc93bc](0x41dc93bc.c) | `reallocarray` | 实现 reallocarray：处理相关业务逻辑；调用 realloc、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc93e0](0x41dc93e0.c) | `__libc_scratch_buffer_grow` | 实现 \_\_libc\_scratch\_buffer\_grow：处理相关业务逻辑；调用 free、coprocessor\_movefromRt、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9430](0x41dc9430.c) | `__libc_scratch_buffer_grow_preserve` | 实现 \_\_libc\_scratch\_buffer\_grow\_preserve：处理相关业务逻辑；调用 malloc、memcpy、coprocessor\_movefromRt、realloc、free，操作全局量 LAB\_41dc945a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc94a8](0x41dc94a8.c) | `__libc_scratch_buffer_set_array_size` | 实现 \_\_libc\_scratch\_buffer\_set\_array\_size：检查条件或比较数据并返回判断结果；调用 FUN\_41e2ee08、free、coprocessor\_movefromRt、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc952c](0x41dc952c.c) | `__libc_dynarray_at_failure` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41dc9550](0x41dc9550.c) | `__libc_dynarray_emplace_enlarge` | 实现 \_\_libc\_dynarray\_emplace\_enlarge：处理相关业务逻辑；调用 coprocessor\_movefromRt、malloc、memcpy、realloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc95dc](0x41dc95dc.c) | `__libc_dynarray_finalize` | 实现 \_\_libc\_dynarray\_finalize：清理、释放相关资源或注销对象；调用 free、malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc963c](0x41dc963c.c) | `__libc_dynarray_resize` | 实现 \_\_libc\_dynarray\_resize：处理相关业务逻辑；调用 coprocessor\_movefromRt、malloc、memcpy、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc96b0](0x41dc96b0.c) | `__libc_dynarray_resize_clear` | 实现 \_\_libc\_dynarray\_resize\_clear：清理、释放相关资源或注销对象；调用 \_\_libc\_dynarray\_resize、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc96dc](0x41dc96dc.c) | `__libc_alloc_buffer_alloc_array` | 实现 \_\_libc\_alloc\_buffer\_alloc\_array：初始化、分配或创建对象并建立所需关联；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9724](0x41dc9724.c) | `__libc_alloc_buffer_allocate` | 实现 \_\_libc\_alloc\_buffer\_allocate：初始化、分配或创建对象并建立所需关联；调用 malloc、CARRY4、\_\_libc\_alloc\_buffer\_create\_failure，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9754](0x41dc9754.c) | `__libc_alloc_buffer_copy_bytes` | 实现 \_\_libc\_alloc\_buffer\_copy\_bytes：初始化、分配或创建对象并建立所需关联；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dc9790](0x41dc9790.c) | `__libc_alloc_buffer_copy_string` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dc97bc](0x41dc97bc.c) | `__libc_alloc_buffer_create_failure` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41dc97dc](0x41dc97dc.c) | `__libc_thread_freeres` | 实现 \_\_libc\_thread\_freeres：处理相关业务逻辑；调用 FUN\_41e258bc、FUN\_41e1c83c、FUN\_41dcf584、coprocessor\_movefromRt、free，使用字符串 "arena.c"，并访问全局量 DAT\_41e62e8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dc97f4](0x41dc97f4.c) | `strcat` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x41dc9810](0x41dc9810.c) | `strchr` | 查找字符串中的字符。 | 已注释 | — |
| [0x41dc98d0](0x41dc98d0.c) | `strcmp` | 比较两个字符串。 | 已注释 | — |
| [0x41dc9bb4](0x41dc9bb4.c) | `strcoll` | 实现 strcoll：处理相关业务逻辑；调用 coprocessor\_movefromRt、strcoll\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9bd0](0x41dc9bd0.c) | `stpcpy` | 实现 stpcpy：处理相关业务逻辑；调用 block、HintPreloadData、UnsignedSaturate，操作全局量 LAB\_41dc9c5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dc9be0](0x41dc9be0.c) | `strcpy` | 复制字符串。 | 已注释 | — |
| [0x41dc9dec](0x41dc9dec.c) | `strcspn` | 实现 strcspn：处理相关业务逻辑；调用 strchrnul，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9ee8](0x41dc9ee8.c) | `strverscmp` | 实现 strverscmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x41e45bdc、0x41e45bdd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9fa4](0x41dc9fa4.c) | `strdup` | 复制字符串并分配存储空间。 | 已注释 | — |
| [0x41dc9fc4](0x41dc9fc4.c) | `strndup` | 实现 strndup：处理相关业务逻辑；调用 strnlen、malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dc9fe8](0x41dc9fe8.c) | `strerror` | 实现 strerror：处理相关业务逻辑；调用 strerror\_r、coprocessor\_movefromRt、malloc、dcgettext，使用字符串 "Unknown error"，并访问全局量 DAT\_41e622b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dca064](0x41dca064.c) | `strerror_r` | 实现 strerror\_r：处理相关业务逻辑；调用 dcgettext、strlen、FUN\_41da320c、mempcpy、memcpy，使用字符串 "Unknown error"，并访问全局量 LAB\_41dca0f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dca180](0x41dca180.c) | `strlen` | 计算字符串长度。 | 已注释 | — |
| [0x41dca25c](0x41dca25c.c) | `strnlen` | 实现 strnlen：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_41dca2ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dca2f4](0x41dca2f4.c) | `strncat` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dca320](0x41dca320.c) | `strncmp` | 在给定长度内比较字符串。 | 已注释 | — |
| [0x41dca3e4](0x41dca3e4.c) | `strncpy` | 按上限取得源串长度，必要时对目标剩余区域补零，再复制有效字节。 | 已注释、重点复核 | — |
| [0x41dca420](0x41dca420.c) | `rindex` | 实现 rindex：处理相关业务逻辑；调用 UnsignedSaturate、LZCOUNT，操作全局量 LAB\_41dca49a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dca4c4](0x41dca4c4.c) | `strpbrk` | 实现 strpbrk：处理相关业务逻辑；调用 strcspn，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dca578](0x41dca578.c) | `strsignal` | 实现 strsignal：处理相关业务逻辑；调用 \_\_libc\_current\_sigrtmin、\_\_libc\_current\_sigrtmax\_private、dcgettext、malloc、snprintf，使用字符串 "Unknown signal %d"，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dca6f8](0x41dca6f8.c) | `strspn` | 实现 strspn：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcaaf8](0x41dcaaf8.c) | `strstr` | 查找子串。 | 已注释 | — |
| [0x41dcac94](0x41dcac94.c) | `strtok` | 调用 strtok\_r 并返回其结果。 | 已注释 | — |
| [0x41dcaca0](0x41dcaca0.c) | `strtok_r` | 实现 strtok\_r：处理相关业务逻辑；调用 strspn、strcspn，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcacec](0x41dcacec.c) | `strxfrm` | 实现 strxfrm：处理相关业务逻辑；调用 coprocessor\_movefromRt、strxfrm\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcad08](0x41dcad08.c) | `bcmp` | 实现 bcmp：处理相关业务逻辑；操作全局量 LAB\_41dcae64、LAB\_41dcaec2，根据条件分支处理，包含循环遍历，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x41dcafe0](0x41dcafe0.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41dcb320](0x41dcb320.c) | `memset` | 按字节填充内存。 | 已注释 | — |
| [0x41dcb39c](0x41dcb39c.c) | `mempcpy` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dcb3a8](0x41dcb3a8.c) | `bcopy` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x41dcb3b4](0x41dcb3b4.c) | `bzero` | 实现 bzero：处理相关业务逻辑；操作全局量 LAB\_41e2f8d4。 | 已确认（静态）、重点复核 | — |
| [0x41dcb3c0](0x41dcb3c0.c) | `ffsl` | 实现 ffsl：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb3d0](0x41dcb3d0.c) | `ffsll` | 实现 ffsll：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb3ec](0x41dcb3ec.c) | `stpncpy` | 实现 stpncpy：处理相关业务逻辑；调用 strnlen、memcpy、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb420](0x41dcb420.c) | `strcasecmp` | 实现 strcasecmp：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb45c](0x41dcb45c.c) | `strncasecmp` | 实现 strncasecmp：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb4a8](0x41dcb4a8.c) | `strcasecmp_l` | 实现 strcasecmp\_l：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb4d4](0x41dcb4d4.c) | `strncasecmp_l` | 实现 strncasecmp\_l：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb510](0x41dcb510.c) | `memccpy` | 实现 memccpy：处理相关业务逻辑；调用 memchr、memcpy、mempcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb83c](0x41dcb83c.c) | `strsep` | 实现 strsep：处理相关业务逻辑；调用 strcspn，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcb864](0x41dcb864.c) | `FUN_41dcb864` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，操作全局量 LAB\_41dcb890、LAB\_41dcb8be，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcb944](0x41dcb944.c) | `FUN_41dcb944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dcb864、coprocessor\_movefromRt、strncasecmp、strnlen，操作全局量 LAB\_41dcbb20、LAB\_41dcbbc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcbbf0](0x41dcbbf0.c) | `strcasestr` | 实现 strcasestr：处理相关业务逻辑；调用 strlen、strnlen、FUN\_41dcb944、FUN\_41dcb864、strncasecmp，操作全局量 LAB\_41dcbcc4、LAB\_41dcbd34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcbe8c](0x41dcbe8c.c) | `swab` | 实现 swab：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x41dcbeb4](0x41dcbeb4.c) | `strfry` | 实现 strfry：处理相关业务逻辑；调用 time、getpid、initstate\_r、strlen、random\_r，操作全局量 DAT\_41e62f60、DAT\_41e62f6c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcbf38](0x41dcbf38.c) | `memfrob` | 实现 memfrob：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcc1f8](0x41dcc1f8.c) | `memmem` | 实现 memmem：处理相关业务逻辑；调用 memchr、bcmp、memset，操作全局量 LAB\_41dcbf80、LAB\_41dcbfbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcc330](0x41dcc330.c) | `rawmemchr` | 实现 rawmemchr：处理相关业务逻辑；调用 HintPreloadData、UnsignedSaturate、LZCOUNT，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcc3a8](0x41dcc3a8.c) | `strchrnul` | 实现 strchrnul：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x7efefeff、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcc448](0x41dcc448.c) | `argz_append` | 实现 argz\_append：设置、写入或发送数据；调用 realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcc480](0x41dcc480.c) | `argz_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dcc4a0](0x41dcc4a0.c) | `argz_count` | 实现 argz\_count：检查条件或比较数据并返回判断结果；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc4c8](0x41dcc4c8.c) | `argz_create` | 实现 argz\_create：初始化、分配或创建对象并建立所需关联；调用 strlen、malloc、stpcpy，操作全局量 LAB\_41dcc4f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcc524](0x41dcc524.c) | `argz_create_sep` | 实现 argz\_create\_sep：初始化、分配或创建对象并建立所需关联；调用 strlen、malloc、free，操作全局量 LAB\_41dcc572，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcc5b4](0x41dcc5b4.c) | `argz_next` | 实现 argz\_next：处理相关业务逻辑；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcc5e0](0x41dcc5e0.c) | `argz_delete` | 实现 argz\_delete：清理、释放相关资源或注销对象；调用 strlen、memmove、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc618](0x41dcc618.c) | `argz_extract` | 实现 argz\_extract：查询、读取或获取所需数据；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc63c](0x41dcc63c.c) | `argz_insert` | 实现 argz\_insert：设置、写入或发送数据；调用 argz\_add、strlen、realloc、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc6d4](0x41dcc6d4.c) | `argz_stringify` | 实现 argz\_stringify：处理相关业务逻辑；调用 strnlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc6fc](0x41dcc6fc.c) | `argz_add_sep` | 实现 argz\_add\_sep：设置、写入或发送数据；调用 strlen、realloc，操作全局量 LAB\_41dcc74e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcc784](0x41dcc784.c) | `FUN_41dcc784` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、mempcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcc7c8](0x41dcc7c8.c) | `argz_replace` | 实现 argz\_replace：处理相关业务逻辑；调用 strlen、free、strstr、strndup、argz\_append，操作全局量 LAB\_41dcc822、LAB\_41dcc83a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcc980](0x41dcc980.c) | `envz_entry` | 实现 envz\_entry：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcca14](0x41dcca14.c) | `envz_get` | 实现 envz\_get：查询、读取或获取所需数据；调用 envz\_entry，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcca3c](0x41dcca3c.c) | `envz_remove` | 实现 envz\_remove：清理、释放相关资源或注销对象；调用 envz\_entry、argz\_delete，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dcca5c](0x41dcca5c.c) | `envz_add` | 实现 envz\_add：设置、写入或发送数据；调用 envz\_remove、argz\_add、strlen、realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dccae8](0x41dccae8.c) | `envz_merge` | 实现 envz\_merge：复制、移动或整理数据；调用 envz\_entry、strlen、argz\_append、argz\_delete，操作全局量 LAB\_41dccb40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dccb74](0x41dccb74.c) | `envz_strip` | 实现 envz\_strip：处理相关业务逻辑；调用 strlen、strchr、memmove，操作全局量 LAB\_41dccb9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dccbbc](0x41dccbbc.c) | `basename` | 实现 basename：处理相关业务逻辑；调用 rindex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dccbd0](0x41dccbd0.c) | `strcoll_l` | 实现 strcoll\_l：中止执行流程或报告断言失败；调用 strcmp、\_\_assert\_fail、\_\_alignof\_\_，使用字符串 "((uintptr\_t) table) % \_\_alignof\_\_ (table\[0\]) …"，并访问全局量 LAB\_41dccc26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dcd650](0x41dcd650.c) | `FUN_41dcd650` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffff800、0xffff0000、0xffe00000。 | 已确认（静态）、重点复核 | — |
| [0x41dcd6bc](0x41dcd6bc.c) | `strxfrm_l` | 实现 strxfrm\_l：中止执行流程或报告断言失败；调用 strlen、stpncpy、\_\_assert\_fail、\_\_alignof\_\_、FUN\_41dcd650，使用字符串 "((uintptr\_t) l\_data.table) % \_\_alignof\_\_ (l\_d…"，并访问全局量 LAB\_41dcd72a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dcefe0](0x41dcefe0.c) | `__strtok_r_1c` | 实现 \_\_strtok\_r\_1c：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf028](0x41dcf028.c) | `__strsep_1c` | 实现 \_\_strsep\_1c：处理相关业务逻辑；调用 strchr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf04c](0x41dcf04c.c) | `__strsep_2c` | 实现 \_\_strsep\_2c：处理相关业务逻辑；操作全局量 LAB\_41dcf070，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcf07c](0x41dcf07c.c) | `__strsep_3c` | 实现 \_\_strsep\_3c：处理相关业务逻辑；操作全局量 LAB\_41dcf0b2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcf0bc](0x41dcf0bc.c) | `__strcspn_c1` | 实现 \_\_strcspn\_c1：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf0d8](0x41dcf0d8.c) | `__strcspn_c2` | 实现 \_\_strcspn\_c2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf100](0x41dcf100.c) | `__strcspn_c3` | 实现 \_\_strcspn\_c3：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf138](0x41dcf138.c) | `__strspn_c1` | 实现 \_\_strspn\_c1：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf15c](0x41dcf15c.c) | `__strspn_c2` | 实现 \_\_strspn\_c2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf188](0x41dcf188.c) | `__strspn_c3` | 实现 \_\_strspn\_c3：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf1cc](0x41dcf1cc.c) | `__strpbrk_c2` | 实现 \_\_strpbrk\_c2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf1e8](0x41dcf1e8.c) | `__strpbrk_c3` | 实现 \_\_strpbrk\_c3：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf21c](0x41dcf21c.c) | `__mempcpy_small` | 实现 \_\_mempcpy\_small：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcf2c0](0x41dcf2c0.c) | `__strcpy_small` | 实现 \_\_strcpy\_small：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcf368](0x41dcf368.c) | `__stpcpy_small` | 实现 \_\_stpcpy\_small：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dcf410](0x41dcf410.c) | `memrchr` | 实现 memrchr：处理相关业务逻辑；操作全局量 LAB\_41dcf496，根据条件分支处理，包含循环遍历，使用常量 0x7efefeff、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x41dcf4c8](0x41dcf4c8.c) | `__xpg_strerror_r` | 实现 \_\_xpg\_strerror\_r：中止执行流程或报告断言失败；调用 strerror\_r、\_\_assert\_fail、strlen、mempcpy，使用字符串 "errnum &lt; 0 \|\| errnum &gt;= \_sys\_nerr\_internal \|\|…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf584](0x41dcf584.c) | `FUN_41dcf584` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41dcf598](0x41dcf598.c) | `strerror_l` | 实现 strerror\_l：处理相关业务逻辑；调用 uselocale、dcgettext、coprocessor\_movefromRt、free、asprintf，使用字符串 "Unknown error"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dcf64c](0x41dcf64c.c) | `explicit_bzero` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x41dcf680](0x41dcf680.c) | `memcpy` | 复制指定字节数的内存。 | 已注释 | — |
| [0x41dcfb60](0x41dcfb60.c) | `memchr` | 实现 memchr：处理相关业务逻辑；调用 undefined1、VectorCompareEqual、SUB168、VectorPairwiseAdd、CARRY4，操作全局量 LAB\_41dcfbe0、LAB\_41dcfc32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dcfc80](0x41dcfc80.c) | `__aeabi_memcpy` | 实现 \_\_aeabi\_memcpy：处理相关业务逻辑；调用 HintPreloadData，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd013c](0x41dd013c.c) | `wcscat` | 实现 wcscat：处理相关业务逻辑；调用 wcslen、wcscpy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0154](0x41dd0154.c) | `wcschr` | 实现 wcschr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd016c](0x41dd016c.c) | `wcscmp` | 实现 wcscmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0188](0x41dd0188.c) | `wcscpy` | 实现 wcscpy：处理相关业务逻辑；调用 wcslen、wmemcpy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd01a4](0x41dd01a4.c) | `wcscspn` | 实现 wcscspn：处理相关业务逻辑；调用 wcschr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd01cc](0x41dd01cc.c) | `wcsdup` | 实现 wcsdup：处理相关业务逻辑；调用 wcslen、malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd01f0](0x41dd01f0.c) | `wcslen` | 实现 wcslen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd021c](0x41dd021c.c) | `wcsncat` | 实现 wcsncat：处理相关业务逻辑；调用 wcslen、wcsnlen、wmemcpy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd024c](0x41dd024c.c) | `wcsncmp` | 实现 wcsncmp：处理相关业务逻辑；操作全局量 LAB\_41dd02cc、LAB\_41dd0302，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0318](0x41dd0318.c) | `wcsncpy` | 实现 wcsncpy：处理相关业务逻辑；调用 wcsnlen、wmemset、wmemcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0348](0x41dd0348.c) | `wcspbrk` | 实现 wcspbrk：处理相关业务逻辑；调用 wcschr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd036c](0x41dd036c.c) | `wcsrchr` | 实现 wcsrchr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0388](0x41dd0388.c) | `wcsspn` | 实现 wcsspn：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd03b8](0x41dd03b8.c) | `wcstok` | 实现 wcstok：处理相关业务逻辑；调用 coprocessor\_movefromRt、wcsspn、wcspbrk，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd040c](0x41dd040c.c) | `wcsstr` | 实现 wcsstr：处理相关业务逻辑；操作全局量 LAB\_41dd0424、LAB\_41dd0452，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd04a0](0x41dd04a0.c) | `wmemchr` | 实现 wmemchr：处理相关业务逻辑；操作全局量 LAB\_41dd04e6、LAB\_41dd04e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd04be](0x41dd04be.c) | `FUN_41dd04be` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41dd04e6、LAB\_41dd04e2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd04f0](0x41dd04f0.c) | `wmemcmp` | 实现 wmemcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0574](0x41dd0574.c) | `wmemcpy` | 实现 wmemcpy：处理相关业务逻辑；操作全局量 LAB\_41e2f904，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd057c](0x41dd057c.c) | `wmemmove` | 移动可重叠的内存区间 并返回调用结果。 | 已注释 | — |
| [0x41dd0584](0x41dd0584.c) | `wmemset` | 实现 wmemset：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd05dc](0x41dd05dc.c) | `wcpcpy` | 实现 wcpcpy：处理相关业务逻辑；调用 wcslen、wmemcpy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd05fc](0x41dd05fc.c) | `wcpncpy` | 实现 wcpncpy：处理相关业务逻辑；调用 wcsnlen、wmemcpy、wmemset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0630](0x41dd0630.c) | `wmempcpy` | 调用 mempcpy 并返回其结果。 | 已注释 | — |
| [0x41dd0638](0x41dd0638.c) | `btowc` | 实现 btowc：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、\_dl\_mcount\_wrapper\_check，操作全局量 DAT\_41e60e08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0738](0x41dd0738.c) | `wctob` | 实现 wctob：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、\_dl\_mcount\_wrapper\_check，操作全局量 DAT\_41e60e08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0804](0x41dd0804.c) | `mbsinit` | 实现 mbsinit：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0814](0x41dd0814.c) | `mbrlen` | 实现 mbrlen：处理相关业务逻辑；调用 mbrtowc，操作全局量 DAT\_41e62fa0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0834](0x41dd0834.c) | `mbrtowc` | 实现 mbrtowc：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、CARRY4、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "status == \_\_GCONV\_OK \|\| status == \_\_GCONV\_EMP…"，并访问全局量 DAT\_41e62fa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd09a0](0x41dd09a0.c) | `wcrtomb` | 实现 wcrtomb：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "status == \_\_GCONV\_OK \|\| status == \_\_GCONV\_EMP…"，并访问全局量 DAT\_41e62fb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd0ad8](0x41dd0ad8.c) | `mbsrtowcs` | 实现 mbsrtowcs：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd7d9c，操作全局量 DAT\_41e62fb8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd0b04](0x41dd0b04.c) | `wcsrtombs` | 实现 wcsrtombs：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、wcslen、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "data.\_\_outbuf\[-1\] == \\'\\\\0\\'"，并访问全局量 DAT\_41e62fc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd0d10](0x41dd0d10.c) | `mbsnrtowcs` | 实现 mbsnrtowcs：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strnlen、FUN\_41dd7ad8、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "status == \_\_GCONV\_OK \|\| status == \_\_GCONV\_EMP…"，并访问全局量 DAT\_41e62fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd0f04](0x41dd0f04.c) | `wcsnrtombs` | 实现 wcsnrtombs：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、wcsnlen、FUN\_41dd7ad8、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "status == \_\_GCONV\_OK \|\| status == \_\_GCONV\_EMP…"，并访问全局量 DAT\_41e62fd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd10fc](0x41dd10fc.c) | `wcsnlen` | 实现 wcsnlen：处理相关业务逻辑；调用 wmemchr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd1118](0x41dd1118.c) | `wcschrnul` | 实现 wcschrnul：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd1130](0x41dd1130.c) | `__wcstol_internal` | 实现 \_\_wcstol\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd12d8。 | 已确认（静态）、重点复核 | — |
| [0x41dd1150](0x41dd1150.c) | `wcstol` | 实现 wcstol：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd12d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd1170](0x41dd1170.c) | `__wcstoul_internal` | 实现 \_\_wcstoul\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd15cc。 | 已确认（静态）、重点复核 | — |
| [0x41dd1190](0x41dd1190.c) | `wcstoul` | 实现 wcstoul：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd15cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd11b0](0x41dd11b0.c) | `__wcstoll_internal` | 实现 \_\_wcstoll\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd18b4。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41dd11d0](0x41dd11d0.c) | `wcstoq` | 实现 wcstoq：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd18b4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd11f0](0x41dd11f0.c) | `__wcstoull_internal` | 实现 \_\_wcstoull\_internal：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd1cbc。 | 已确认（静态）、重点复核 | — |
| [0x41dd1210](0x41dd1210.c) | `wcstoull` | 实现 wcstoull：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dd1cbc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd1230](0x41dd1230.c) | `__wcstod_internal` | 实现 \_\_wcstod\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l、FUN\_41da30b0，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_0000002d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd124c](0x41dd124c.c) | `wcstod` | 实现 wcstod：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd1268](0x41dd1268.c) | `__wcstold_internal` | 实现 \_\_wcstold\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l、FUN\_41da30b0，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_0000002d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd1284](0x41dd1284.c) | `wcstold` | 实现 wcstold：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd12a0](0x41dd12a0.c) | `__wcstof_internal` | 实现 \_\_wcstof\_internal：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l、wcsncasecmp\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_0000002d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd12bc](0x41dd12bc.c) | `wcstof` | 实现 wcstof：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、\_\_assert\_fail、iswspace\_l、towlower\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd12d8](0x41dd12d8.c) | `FUN_41dd12d8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、iswspace\_l、towupper\_l、iswalpha\_l、FUN\_41da30b0，操作全局量 LAB\_41dd14dc、DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd15b8](0x41dd15b8.c) | `wcstol_l` | 调用 FUN\_41dd12d8 并返回其结果。 | 已注释 | — |
| [0x41dd15cc](0x41dd15cc.c) | `FUN_41dd15cc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、iswspace\_l、towupper\_l、iswalpha\_l、FUN\_41da30b0，操作全局量 LAB\_41dd17a0、DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd18a0](0x41dd18a0.c) | `wcstoul_l` | 调用 FUN\_41dd15cc 并返回其结果。 | 已注释 | — |
| [0x41dd18b4](0x41dd18b4.c) | `FUN_41dd18b4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、iswspace\_l、towupper\_l、iswalpha\_l、FUN\_41da30b0，操作全局量 LAB\_41dd18fa、LAB\_41dd1ba6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd1ca8](0x41dd1ca8.c) | `wcstoll_l` | 调用 FUN\_41dd18b4 并返回其结果。 | 已注释 | — |
| [0x41dd1cbc](0x41dd1cbc.c) | `FUN_41dd1cbc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、iswspace\_l、towupper\_l、iswalpha\_l、FUN\_41da30b0，操作全局量 LAB\_41dd1f72、LAB\_41dd1d3e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd2090](0x41dd2090.c) | `wcstoull_l` | 调用 FUN\_41dd1cbc 并返回其结果。 | 已注释 | — |
| [0x41dd20a8](0x41dd20a8.c) | `FUN_41dd20a8` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor\_movefromRt、FUN\_41da2044、abort、FUN\_41da2f3c，操作全局量 LAB\_41dd21e8、LAB\_41dd217a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd23c4](0x41dd23c4.c) | `FUN_41dd23c4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt &gt; 0"，并访问全局量 DAT\_41e3e518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd4064](0x41dd4064.c) | `wcstof64_l` | 实现 wcstof64\_l：中止执行流程或报告断言失败；调用 block、\_\_assert\_fail、iswspace\_l、towlower\_l、wcsncasecmp\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd4070](0x41dd4070.c) | `wcstold_l` | 实现 wcstold\_l：中止执行流程或报告断言失败；调用 block、\_\_assert\_fail、iswspace\_l、towlower\_l、wcsncasecmp\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd4078](0x41dd4078.c) | `FUN_41dd4078` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、coprocessor\_movefromRt、FUN\_41da2044、abort、FUN\_41da2f24，操作全局量 LAB\_41dd4214、LAB\_41dd41b6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd430c](0x41dd430c.c) | `FUN_41dd430c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt &gt; 0"，并访问全局量 DAT\_41e3e518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd5d90](0x41dd5d90.c) | `wcstof_l` | 实现 wcstof\_l：中止执行流程或报告断言失败；调用 block、\_\_assert\_fail、iswspace\_l、towlower\_l、wcsncasecmp\_l，使用字符串 "decimal != L\\'\\\\0\\'"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd5d98](0x41dd5d98.c) | `FUN_41dd5d98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd1cbc，操作全局量 DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd5e1c](0x41dd5e1c.c) | `FUN_41dd5e1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd1cbc，操作全局量 DAT\_41e612d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd5e98](0x41dd5e98.c) | `wcscoll` | 实现 wcscoll：处理相关业务逻辑；调用 coprocessor\_movefromRt、wcscoll\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd5eac](0x41dd5eac.c) | `wcsxfrm` | 实现 wcsxfrm：处理相关业务逻辑；调用 coprocessor\_movefromRt、wcsxfrm\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd5ec8](0x41dd5ec8.c) | `wcwidth` | 实现 wcwidth：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd5f2c](0x41dd5f2c.c) | `wcswidth` | 实现 wcswidth：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd5f98](0x41dd5f98.c) | `FUN_41dd5f98` | 内部函数：中止执行流程或报告断言失败；调用 wcscmp、\_\_assert\_fail、\_\_alignof\_\_、FUN\_41d92658，使用字符串 "((uintptr\_t) table) % \_\_alignof\_\_ (table\[0\]) …"，并访问全局量 LAB\_41dd6002，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd5f9c](0x41dd5f9c.c) | `wcscoll_l` | 实现 wcscoll\_l：中止执行流程或报告断言失败；调用 wcscmp、\_\_assert\_fail、\_\_alignof\_\_、FUN\_41d92658，使用字符串 "((uintptr\_t) table) % \_\_alignof\_\_ (table\[0\]) …"，并访问全局量 LAB\_41dd6002，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd67c8](0x41dd67c8.c) | `wcsxfrm_l` | 实现 wcsxfrm\_l：中止执行流程或报告断言失败；调用 wcslen、wcpncpy、\_\_assert\_fail、\_\_alignof\_\_、FUN\_41d92658，使用字符串 "((uintptr\_t) l\_data.table) % \_\_alignof\_\_ (l\_d…"，并访问全局量 LAB\_41dd685c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd7980](0x41dd7980.c) | `wcscasecmp` | 实现 wcscasecmp：处理相关业务逻辑；调用 towlower，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd79b0](0x41dd79b0.c) | `wcsncasecmp` | 实现 wcsncasecmp：处理相关业务逻辑；调用 towlower，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd79f4](0x41dd79f4.c) | `wcscasecmp_l` | 实现 wcscasecmp\_l：处理相关业务逻辑；调用 towlower\_l，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd7a28](0x41dd7a28.c) | `wcsncasecmp_l` | 实现 wcsncasecmp\_l：处理相关业务逻辑；调用 towlower\_l，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd7a78](0x41dd7a78.c) | `FUN_41dd7a78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d8a068、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd7aa0](0x41dd7aa0.c) | `FUN_41dd7aa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d89e98、FUN\_41d8a068，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd7ad8](0x41dd7ad8.c) | `FUN_41dd7ad8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、mempcpy、FUN\_41dd7aa0、FUN\_41d8a068、free，使用字符串 "TRANSLIT"，并访问全局量 DAT\_41e6467c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd7c8c](0x41dd7c8c.c) | `FUN_41dd7c8c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "Fatal glibc error: gconv module reference cou…"，并访问全局量 DAT\_41e60e08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd7d5c](0x41dd7d5c.c) | `FUN_41dd7d5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd7aa0、FUN\_41d8a068，使用字符串 "INTERNAL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd7d9c](0x41dd7d9c.c) | `FUN_41dd7d9c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41dd7ad8、strlen、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail、strnlen，使用字符串 "((wchar\_t \*) data.\_\_outbuf)\[-1\] == L\\'\\\\0\\'"，并访问全局量 DAT\_41e60e08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd800c](0x41dd800c.c) | `__isoc99_wscanf` | 实现 \_\_isoc99\_wscanf：处理相关业务逻辑；调用 FUN\_41dac058。 | 已确认（静态）、重点复核 | — |
| [0x41dd803c](0x41dd803c.c) | `__isoc99_vwscanf` | 将调用转交给 FUN\_41dac058。 | 已注释 | — |
| [0x41dd8060](0x41dd8060.c) | `__isoc99_fwscanf` | 实现 \_\_isoc99\_fwscanf：处理相关业务逻辑；调用 FUN\_41dac058。 | 已确认（静态）、重点复核 | — |
| [0x41dd8080](0x41dd8080.c) | `__isoc99_vfwscanf` | 将调用转交给 FUN\_41dac058，不传入参数。 | 已注释 | — |
| [0x41dd8088](0x41dd8088.c) | `__isoc99_swscanf` | 实现 \_\_isoc99\_swscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dbcfcc、FUN\_41dbbc00、FUN\_41dac058，操作全局量 DAT\_41e5fe00。 | 已确认（静态）、重点复核 | — |
| [0x41dd80e4](0x41dd80e4.c) | `__isoc99_vswscanf` | 实现 \_\_isoc99\_vswscanf：处理相关业务逻辑；调用 FUN\_41dc1cf4、FUN\_41dbcfcc、FUN\_41dbbc00、FUN\_41dac058，操作全局量 DAT\_41e5fe00。 | 已确认（静态）、重点复核 | — |
| [0x41dd8138](0x41dd8138.c) | `mbrtoc16` | 实现 mbrtoc16：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、FUN\_41dd7ad8、CARRY4、\_dl\_mcount\_wrapper\_check、\_\_assert\_fail，使用字符串 "status == \_\_GCONV\_OK \|\| status == \_\_GCONV\_EMP…"，并访问全局量 DAT\_41e62fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd8308](0x41dd8308.c) | `c16rtomb` | 实现 c16rtomb：处理相关业务逻辑；调用 wcrtomb，操作全局量 DAT\_41e62fe0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd8388](0x41dd8388.c) | `mbrtoc32` | 实现 mbrtoc32：处理相关业务逻辑；调用 mbrtowc，操作全局量 DAT\_41e62fe8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd839c](0x41dd839c.c) | `c32rtomb` | 实现 c32rtomb：处理相关业务逻辑；调用 wcrtomb，操作全局量 DAT\_41e62ff0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd83b0](0x41dd83b0.c) | `FUN_41dd83b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2f6a8、CARRY4、SBORROW4、coprocessor\_movefromRt，操作全局量 DAT\_41e3faba、DAT\_41e3faa0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd890c](0x41dd890c.c) | `asctime_r` | 实现 asctime\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、snprintf，使用字符串 "???"，并访问全局量 LAB\_41dd88c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd8910](0x41dd8910.c) | `asctime` | 实现 asctime：处理相关业务逻辑；调用 coprocessor\_movefromRt、snprintf，使用字符串 "%.3s %.3s%3d %.2d:%.2d:%.2d %d "，并访问全局量 LAB\_41dd88c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd891c](0x41dd891c.c) | `clock` | 实现 clock：处理相关业务逻辑；调用 clock\_gettime，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd896c](0x41dd896c.c) | `ctime` | 实现 ctime：处理相关业务逻辑；调用 FUN\_41dd8a88、asctime，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd898c](0x41dd898c.c) | `FUN_41dd898c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd8a70、asctime\_r。 | 已确认（静态）、重点复核 | — |
| [0x41dd89a4](0x41dd89a4.c) | `ctime_r` | 实现 ctime\_r：处理相关业务逻辑；调用 FUN\_41dd8a70、asctime\_r，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a00](0x41dd8a00.c) | `difftime` | 实现 difftime：处理相关业务逻辑；调用 FUN\_41e2f63c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a3c](0x41dd8a3c.c) | `gmtime_r` | 实现 gmtime\_r：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "GMT"，并访问全局量 DAT\_41e630cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a5c](0x41dd8a5c.c) | `gmtime` | 实现 gmtime：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，使用字符串 "GMT"，并访问全局量 DAT\_41e6468c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a70](0x41dd8a70.c) | `FUN_41dd8a70` | 内部函数：作为内部辅助例程执行数据处理；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e630cc、LAB\_41dd9e94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a7c](0x41dd8a7c.c) | `localtime_r` | 实现 localtime\_r：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e630cc、LAB\_41dd9e94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a88](0x41dd8a88.c) | `FUN_41dd8a88` | 内部函数：作为内部辅助例程执行数据处理；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6468c、DAT\_41e630cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd8a9c](0x41dd8a9c.c) | `localtime` | 实现 localtime：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e6468c、DAT\_41e630cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd8ab0](0x41dd8ab0.c) | `FUN_41dd8ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd8be0](0x41dd8be0.c) | `FUN_41dd8be0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd8d20](0x41dd8d20.c) | `FUN_41dd8d20` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_41e2f6a8、VectorShiftRight、FUN\_41dd8be0、FUN\_41dd8ab0，操作全局量 DAT\_41e3faa0、LAB\_41dd90f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd917c](0x41dd917c.c) | `FUN_41dd917c` | 内部函数：作为内部辅助例程执行数据处理；调用 tzset、FUN\_41dd8d20，操作全局量 DAT\_41e6306c。 | 已确认（静态）、重点复核 | — |
| [0x41dd919c](0x41dd919c.c) | `mktime` | 实现 mktime：处理相关业务逻辑；调用 tzset、FUN\_41dd8d20、coprocessor\_movefromRt，操作全局量 DAT\_41e6306c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd9210](0x41dd9210.c) | `time` | 实现 time：处理相关业务逻辑；调用 gettimeofday，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd9230](0x41dd9230.c) | `gettimeofday` | 实现 gettimeofday：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e64494、LAB\_41dd926e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd92a0](0x41dd92a0.c) | `settimeofday` | 实现 settimeofday：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd92b8](0x41dd92b8.c) | `adjtime` | 实现 adjtime：处理相关业务逻辑；调用 coprocessor\_movefromRt、adjtimex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dd9394](0x41dd9394.c) | `FUN_41dd9394` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT\_41e3faa0、DAT\_41e3fa9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd9608](0x41dd9608.c) | `FUN_41dd9608` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、bcmp，操作全局量 DAT\_41e63070，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd96a8](0x41dd96a8.c) | `FUN_41dd96a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd9608，操作全局量 LAB\_41dd9722、DAT\_41e63078，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd9748](0x41dd9748.c) | `FUN_41dd9748` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf，使用字符串 "%hu%n:%hu%n:%hu%n"，并访问全局量 LAB\_41dd9766，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd98a4](0x41dd98a4.c) | `FUN_41dd98a4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_\_isoc99\_sscanf、strtoul，使用字符串 "M%hu.%hu.%hu%n"，并访问全局量 DAT\_41e6307c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd9ac8](0x41dd9ac8.c) | `FUN_41dd9ac8` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dd9adc](0x41dd9adc.c) | `FUN_41dd9adc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_41dd96a8、FUN\_41dd9748、FUN\_41dda89c、free，操作全局量 DAT\_41e6307c、DAT\_41e630a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd9be8](0x41dd9be8.c) | `FUN_41dd9be8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、free、strdup、FUN\_41dd9f68、strcmp，使用字符串 "TZ"，并访问全局量 DAT\_41e630c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dd9d2c](0x41dd9d2c.c) | `FUN_41dd9d2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dd9394、SBORROW4，操作全局量 DAT\_41e63078、DAT\_41e630a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dd9ddc](0x41dd9ddc.c) | `tzset` | 实现 tzset：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41dd9be8，操作全局量 DAT\_41e630cc、LAB\_41dd9dfe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dd9f68](0x41dd9f68.c) | `FUN_41dd9f68` | 内部函数：中止执行流程或报告断言失败；调用 bcmp、strstr、\_\_xstat64、free、fopen，使用字符串 "/etc/localtime"，并访问全局量 DAT\_41e646b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dda89c](0x41dda89c.c) | `FUN_41dda89c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_41dd9f68、mempcpy、memcpy、VectorShiftRight，使用字符串 "posixrules"，并访问全局量 DAT\_41e646b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dda9f4](0x41dda9f4.c) | `FUN_41dda9f4` | 内部函数：中止执行流程或报告断言失败；调用 SBORROW4、FUN\_41dd9ac8、FUN\_41dd9adc、FUN\_41dd83b0、FUN\_41dd9d2c，使用字符串 "num\_types == 2"，并访问全局量 DAT\_41e630ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41ddaf20](0x41ddaf20.c) | `getitimer` | 实现 getitimer：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddaf40](0x41ddaf40.c) | `setitimer` | 实现 setitimer：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddaf58](0x41ddaf58.c) | `stime` | 实现 stime：处理相关业务逻辑；调用 coprocessor\_movefromRt、settimeofday，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddaf8c](0x41ddaf8c.c) | `dysize` | 实现 dysize：处理相关业务逻辑；根据条件分支处理，使用常量 0x16d、0x3d70a3d7、0x51eb850，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddaff0](0x41ddaff0.c) | `timegm` | 实现 timegm：处理相关业务逻辑；调用 FUN\_41dd8d20、coprocessor\_movefromRt，操作全局量 DAT\_41dd8a31、DAT\_41e63114，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddb068](0x41ddb068.c) | `ftime` | 实现 ftime：处理相关业务逻辑；调用 gettimeofday，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddb0bc](0x41ddb0bc.c) | `getdate_r` | 实现 getdate\_r：处理相关业务逻辑；调用 getenv、\_\_xstat64、access、fopen、coprocessor\_movefromRt，使用字符串 "DATEMSK"，并访问全局量 LAB\_41ddb182，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41ddb528](0x41ddb528.c) | `getdate` | 实现 getdate：处理相关业务逻辑；调用 getdate\_r，操作全局量 DAT\_41e63118，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddb558](0x41ddb558.c) | `strptime` | 实现 strptime：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41ddb62c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ddb578](0x41ddb578.c) | `FUN_41ddb578` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e3faa0，根据条件分支处理，读写参数对象字段，使用常量 0x76c、0x76b、0xfffffffd。 | 已确认（静态）、重点复核 | — |
| [0x41ddb62c](0x41ddb62c.c) | `FUN_41ddb62c` | 内部函数：中止执行流程或报告断言失败；调用 block、FUN\_41de10d0、strlen、strncasecmp\_l、strcmp，使用字符串 "%H:%M:%S"，并访问全局量 LAB\_41ddcaba，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dddb58](0x41dddb58.c) | `strptime_l` | 实现 strptime\_l：处理相关业务逻辑；调用 FUN\_41ddb62c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dddb6c](0x41dddb6c.c) | `strftime` | 实现 strftime：处理相关业务逻辑；调用 coprocessor\_movefromRt、strftime\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dddb8c](0x41dddb8c.c) | `wcsftime` | 实现 wcsftime：处理相关业务逻辑；调用 coprocessor\_movefromRt、wcsftime\_l，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dddbac](0x41dddbac.c) | `FUN_41dddbac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41de101c、strlen、memset、memcpy、tzset，使用字符串 "%H:%M"，并访问全局量 LAB\_41dddc54，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41ddf224](0x41ddf224.c) | `strftime_l` | 调用 FUN\_41dddbac 并返回其结果。 | 已注释 | — |
| [0x41ddf244](0x41ddf244.c) | `FUN_41ddf244` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41de101c、wcslen、wmemset、wmemcpy、towupper\_l，操作全局量 LAB\_41ddf2f4、LAB\_41ddf2d0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de0df0](0x41de0df0.c) | `wcsftime_l` | 调用 FUN\_41ddf244 并返回其结果。 | 已注释 | — |
| [0x41de0e10](0x41de0e10.c) | `timespec_get` | 实现 timespec\_get：查询、读取或获取所需数据；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de0e74](0x41de0e74.c) | `FUN_41de0e74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free、realloc、strlen、wcschr，操作全局量 DAT\_41e6467c、DAT\_41e6464c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41de0ed0） 按原厂 ELF（Thumb）反汇编至警告点：0x41de0ed0: 0x41de0ec8 eors r3, r2；0x41de0ed0 bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41de101c](0x41de101c.c) | `FUN_41de101c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de0e74、SBORROW4，操作全局量 LAB\_41de102e、LAB\_41de1066，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de10d0](0x41de10d0.c) | `FUN_41de10d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de0e74，操作全局量 LAB\_41de10ee，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de1104](0x41de1104.c) | `FUN_41de1104` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de1164](0x41de1164.c) | `FUN_41de1164` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de1104，操作全局量 DAT\_41e6467c、LAB\_41de11d6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de120c](0x41de120c.c) | `FUN_41de120c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、wcschr，操作全局量 DAT\_41e6467c、LAB\_41de1290，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de130c](0x41de130c.c) | `FUN_41de130c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de1104、strlen、strncmp，操作全局量 DAT\_41e6467c、DAT\_41e6464c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1418](0x41de1418.c) | `FUN_41de1418` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de1444](0x41de1444.c) | `ntp_gettime` | 实现 ntp\_gettime：处理相关业务逻辑；调用 adjtimex，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de146c](0x41de146c.c) | `ntp_gettimex` | 实现 ntp\_gettimex：处理相关业务逻辑；调用 adjtimex，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de14a0](0x41de14a0.c) | `FUN_41de14a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e02a7c、malloc、coprocessor\_movefromRt、\_\_close\_nocancel，操作全局量 LAB\_41de14f6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de158c](0x41de158c.c) | `FUN_41de158c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_41e02b90、\_\_fxstat64、FUN\_41de14a0、\_\_close\_nocancel，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de15bc](0x41de15bc.c) | `opendir` | 实现 opendir：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_open\_nocancel、\_\_fxstat64、FUN\_41de14a0、\_\_close\_nocancel，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de15ec](0x41de15ec.c) | `closedir` | 实现 closedir：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、\_\_close\_nocancel，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de1618](0x41de1618.c) | `readdir` | 实现 readdir：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de1644，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de16e4](0x41de16e4.c) | `readdir_r` | 实现 readdir\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de1718、LAB\_41de1724，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1810](0x41de1810.c) | `rewinddir` | 实现 rewinddir：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、lseek，操作全局量 LAB\_41de182c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1870](0x41de1870.c) | `seekdir` | 实现 seekdir：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、lseek，操作全局量 LAB\_41de188e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de18d0](0x41de18d0.c) | `telldir` | 实现 telldir：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de18d4](0x41de18d4.c) | `scandir` | 实现 scandir：处理相关业务逻辑；调用 opendir、coprocessor\_movefromRt、readdir、realloc、malloc，操作全局量 LAB\_41de1dd4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de18f0](0x41de18f0.c) | `alphasort` | 调用 strcoll 并返回其结果。 | 已注释 | — |
| [0x41de18fc](0x41de18fc.c) | `versionsort` | 调用 strverscmp 并返回其结果。 | 已注释 | — |
| [0x41de1908](0x41de1908.c) | `FUN_41de1908` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、memmove、lseek64，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de1a34](0x41de1a34.c) | `getdents64` | 实现 getdents64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de1a6c](0x41de1a6c.c) | `dirfd` | 实现 dirfd：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de1a70](0x41de1a70.c) | `readdir64` | 实现 readdir64：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de1a9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1b40](0x41de1b40.c) | `readdir64_r` | 实现 readdir64\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de1b7c、LAB\_41de1b88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1c7c](0x41de1c7c.c) | `scandir64` | 实现 scandir64：处理相关业务逻辑；调用 opendir、coprocessor\_movefromRt、readdir64、realloc、malloc，操作全局量 LAB\_41de1f18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1c98](0x41de1c98.c) | `alphasort64` | 调用 strcoll 并返回其结果。 | 已注释 | — |
| [0x41de1ca4](0x41de1ca4.c) | `versionsort64` | 调用 strverscmp 并返回其结果。 | 已注释 | — |
| [0x41de1cb0](0x41de1cb0.c) | `fdopendir` | 实现 fdopendir：处理相关业务逻辑；调用 \_\_fxstat64、FUN\_41e02a7c、coprocessor\_movefromRt、FUN\_41de14a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de1d28](0x41de1d28.c) | `scandirat` | 实现 scandirat：处理相关业务逻辑；调用 FUN\_41de158c、coprocessor\_movefromRt、readdir、realloc、malloc，操作全局量 LAB\_41de1dd4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1d44](0x41de1d44.c) | `scandirat64` | 实现 scandirat64：处理相关业务逻辑；调用 FUN\_41de158c、coprocessor\_movefromRt、readdir64、realloc、malloc，操作全局量 LAB\_41de1f18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de1d60](0x41de1d60.c) | `FUN_41de1d60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、closedir，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de2018](0x41de2018.c) | `getdirentries` | 实现 getdirentries：处理相关业务逻辑；调用 lseek、FUN\_41de1908，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de2040](0x41de2040.c) | `getdirentries64` | 实现 getdirentries64：处理相关业务逻辑；调用 lseek64、getdents64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de2078](0x41de2078.c) | `fgetgrent` | 实现 fgetgrent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e63144、LAB\_41de20aa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de21e4](0x41de21e4.c) | `FUN_41de21e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_nss\_lookup\_function、\_dl\_mcount\_wrapper\_check、coprocessor\_movefromRt、strcmp、\_\_libc\_scratch\_buffer\_grow，使用字符串 "getgrent\_r"，并访问全局量 LAB\_41de224e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de2380](0x41de2380.c) | `FUN_41de2380` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e28cb8、\_\_assert\_fail、\_\_nss\_database\_lookup2、coprocessor\_movefromRt、\_\_nss\_lookup\_function，使用字符串 "\*size &gt; 0"，并访问全局量 DAT\_41e64744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de25b4](0x41de25b4.c) | `getgrouplist` | 实现 getgrouplist：处理相关业务逻辑；调用 malloc、FUN\_41de2380、memcpy、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de261c](0x41de261c.c) | `initgroups` | 实现 initgroups：处理相关业务逻辑；调用 sysconf、malloc、coprocessor\_movefromRt、FUN\_41de2380、setgroups，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de2698](0x41de2698.c) | `setgroups` | 实现 setgroups：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de2704](0x41de2704.c) | `getgrent` | 实现 getgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e63160、LAB\_41de2724，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de27ac](0x41de27ac.c) | `getgrgid` | 实现 getgrgid：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63178、LAB\_41de27ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de28c0](0x41de28c0.c) | `getgrnam` | 实现 getgrnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63190、LAB\_41de28e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de29d4](0x41de29d4.c) | `putgrent` | 实现 putgrent：处理相关业务逻辑；调用 FUN\_41e1e8b0、FUN\_41e1e8cc、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s:%s::"，并访问全局量 LAB\_41de2a3e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de2bcc](0x41de2bcc.c) | `setgrent` | 实现 setgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "setgrent"，并访问全局量 DAT\_41e631a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de2c6c](0x41de2c6c.c) | `endgrent` | 实现 endgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endgrent"，并访问全局量 DAT\_41e631ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de2d10](0x41de2d10.c) | `getgrent_r` | 实现 getgrent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getgrent\_r"，并访问全局量 DAT\_41e631a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de2ddc](0x41de2ddc.c) | `getgrgid_r` | 实现 getgrgid\_r：处理相关业务逻辑；调用 FUN\_41e28310、\_\_nss\_group\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getgrgid\_r"，并访问全局量 DAT\_41e64744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de30b8](0x41de30b8.c) | `getgrnam_r` | 实现 getgrnam\_r：处理相关业务逻辑；调用 FUN\_41e282e4、\_\_nss\_group\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getgrnam\_r"，并访问全局量 DAT\_41e64744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de3394](0x41de3394.c) | `_nss_files_parse_grent` | 实现 \_nss\_files\_parse\_grent：解析输入并执行相应处理流程；调用 strlen、strchr、strtoul、coprocessor\_movefromRt，操作全局量 LAB\_41de3486、LAB\_41de34a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3560](0x41de3560.c) | `fgetgrent_r` | 实现 fgetgrent\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de35a0、LAB\_41de364e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3728](0x41de3728.c) | `__copy_grp` | 实现 \_\_copy\_grp：复制、移动或整理数据；调用 strlen、memcpy、malloc、free，操作全局量 LAB\_41de37ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3874](0x41de3874.c) | `__merge_grp` | 实现 \_\_merge\_grp：复制、移动或整理数据；调用 strcmp、malloc、memcpy、strlen、free，操作全局量 LAB\_41de3912，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3988](0x41de3988.c) | `fgetpwent` | 实现 fgetpwent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e631d0、LAB\_41de39b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3aec](0x41de3aec.c) | `getpw` | 实现 getpw：处理相关业务逻辑；调用 coprocessor\_movefromRt、sysconf、getpwuid\_r、sprintf，使用字符串 "%s:%s:%lu:%lu:%s:%s:%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de3b68](0x41de3b68.c) | `putpwent` | 实现 putpwent：处理相关业务逻辑；调用 FUN\_41e1e8b0、coprocessor\_movefromRt、FUN\_41e1e8fc、fprintf、free，使用字符串 "%s:%s:::%s:%s:%s "，并访问全局量 LAB\_41de3be2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de3c7c](0x41de3c7c.c) | `getpwent` | 实现 getpwent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e631f4、LAB\_41de3c9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3d24](0x41de3d24.c) | `getpwnam` | 实现 getpwnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63218、LAB\_41de3d46，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3e38](0x41de3e38.c) | `getpwuid` | 实现 getpwuid：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e6323c、LAB\_41de3e5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de3f4c](0x41de3f4c.c) | `setpwent` | 实现 setpwent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "setpwent"，并访问全局量 DAT\_41e63260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de3fec](0x41de3fec.c) | `endpwent` | 实现 endpwent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endpwent"，并访问全局量 DAT\_41e63264，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de4090](0x41de4090.c) | `getpwent_r` | 实现 getpwent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getpwent\_r"，并访问全局量 DAT\_41e63260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de415c](0x41de415c.c) | `getpwnam_r` | 实现 getpwnam\_r：处理相关业务逻辑；调用 FUN\_41e27e44、\_\_nss\_passwd\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getpwnam\_r"，并访问全局量 DAT\_41e64738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de43ac](0x41de43ac.c) | `getpwuid_r` | 实现 getpwuid\_r：处理相关业务逻辑；调用 FUN\_41e27e74、\_\_nss\_passwd\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getpwuid\_r"，并访问全局量 DAT\_41e64738，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de45fc](0x41de45fc.c) | `_nss_files_parse_pwent` | 实现 \_nss\_files\_parse\_pwent：解析输入并执行相应处理流程；调用 strchr、strtoul，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de4764](0x41de4764.c) | `fgetpwent_r` | 实现 fgetpwent\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41de47a6、LAB\_41de483c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de4910](0x41de4910.c) | `uname` | 实现 uname：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4928](0x41de4928.c) | `times` | 实现 times：处理相关业务逻辑；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de496c](0x41de496c.c) | `wait` | 实现 wait：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de49f0](0x41de49f0.c) | `waitpid` | 实现 waitpid：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4a70](0x41de4a70.c) | `wait3` | 调用 wait4 并返回其结果。 | 已注释 | — |
| [0x41de4a90](0x41de4a90.c) | `wait4` | 实现 wait4：执行同步、等待或加解锁操作；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4aa8](0x41de4aa8.c) | `waitid` | 实现 waitid：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4b2c](0x41de4b2c.c) | `alarm` | 实现 alarm：处理相关业务逻辑；调用 setitimer，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4b70](0x41de4b70.c) | `sleep` | 实现 sleep：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、nanosleep，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4bd4](0x41de4bd4.c) | `pause` | 实现 pause：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4c40](0x41de4c40.c) | `nanosleep` | 按指定时间暂停执行。 | 已注释 | — |
| [0x41de4cb4](0x41de4cb4.c) | `fork` | 实现 fork：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41dc36d8、\_IO\_list\_lock、FUN\_41dc6e18、FUN\_41d88d10，操作全局量 DAT\_41e64680、DAT\_41e6467c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de4e10](0x41de4e10.c) | `vfork` | 实现 vfork：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4e2c](0x41de4e2c.c) | `_Exit` | 请求进程组内线程退出，若系统调用返回则继续请求线程退出，失败记录线程错误号。 | 已确认（静态）、重点复核 | — |
| [0x41de4e80](0x41de4e80.c) | `execve` | 实现 execve：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de4e98](0x41de4e98.c) | `fexecve` | 实现 fexecve：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、snprintf、execve、\_\_xstat，使用字符串 "/proc/self/fd/%d"，并访问全局量 DAT\_41e45c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de4f80](0x41de4f80.c) | `execv` | 调用 execve 并返回其结果。 | 已注释 | — |
| [0x41de4f98](0x41de4f98.c) | `execle` | 实现 execle：处理相关业务逻辑；调用 execve、coprocessor\_movefromRt，操作全局量 LAB\_41de4fd0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de5030](0x41de5030.c) | `execl` | 实现 execl：处理相关业务逻辑；调用 execve、coprocessor\_movefromRt，操作全局量 LAB\_41de506c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de50d8](0x41de50d8.c) | `execvp` | 调用 execvpe 并返回其结果。 | 已注释 | — |
| [0x41de50f0](0x41de50f0.c) | `execlp` | 实现 execlp：处理相关业务逻辑；调用 execvpe、coprocessor\_movefromRt，操作全局量 LAB\_41de512c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de5198](0x41de5198.c) | `FUN_41de5198` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、execve，使用字符串 "/bin/sh"，并访问全局量 LAB\_41de51de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de53dc](0x41de53dc.c) | `execvpe` | 实现 execvpe：处理相关业务逻辑；调用 coprocessor\_movefromRt、strchr、execve、FUN\_41de5198、getenv，使用字符串 "PATH"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de53f0](0x41de53f0.c) | `getpid` | 实现 getpid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5400](0x41de5400.c) | `getppid` | 实现 getppid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5410](0x41de5410.c) | `getuid` | 实现 getuid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5420](0x41de5420.c) | `geteuid` | 实现 geteuid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5430](0x41de5430.c) | `getgid` | 实现 getgid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5440](0x41de5440.c) | `getegid` | 实现 getegid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5450](0x41de5450.c) | `getgroups` | 实现 getgroups：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5468](0x41de5468.c) | `setuid` | 实现 setuid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de54d0](0x41de54d0.c) | `setgid` | 实现 setgid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5538](0x41de5538.c) | `group_member` | 实现 group\_member：处理相关业务逻辑；调用 getgroups，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5580](0x41de5580.c) | `getpgid` | 实现 getpgid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de55a0](0x41de55a0.c) | `setpgid` | 实现 setpgid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de55c0](0x41de55c0.c) | `getpgrp` | 实现 getpgrp：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de55cc](0x41de55cc.c) | `__bsd_getpgrp` | 实现 \_\_bsd\_getpgrp：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de55d0](0x41de55d0.c) | `setpgrp` | 调用 setpgid 并返回其结果。 | 已注释 | — |
| [0x41de55e0](0x41de55e0.c) | `getsid` | 实现 getsid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5600](0x41de5600.c) | `setsid` | 实现 setsid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5620](0x41de5620.c) | `getresuid` | 实现 getresuid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5640](0x41de5640.c) | `getresgid` | 实现 getresgid：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5658](0x41de5658.c) | `setresuid` | 实现 setresuid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de56c8](0x41de56c8.c) | `setresgid` | 实现 setresgid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5920](0x41de5920.c) | `FUN_41de5920` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_fxstat64、\_\_xstat64、snprintf、readlink、basename，使用字符串 "/sys/dev/block/%u:%u"，并访问全局量 LAB\_41de58e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de5a18](0x41de5a18.c) | `FUN_41de5a18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xd0adff0、0x100、0xd0adfef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5af8](0x41de5af8.c) | `FUN_41de5af8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de5920、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5b28](0x41de5b28.c) | `FUN_41de5b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41de5a18、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5b4c](0x41de5b4c.c) | `FUN_41de5b4c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5be8](0x41de5be8.c) | `pathconf` | 实现 pathconf：处理相关业务逻辑；调用 statfs、FUN\_41de5920、coprocessor\_movefromRt、FUN\_41de5a18、FUN\_41de5b4c，操作全局量 LAB\_41de5c34，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5d9c](0x41de5d9c.c) | `FUN_41de5d9c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de5dc0](0x41de5dc0.c) | `sysconf` | 实现 sysconf：处理相关业务逻辑；调用 getrlimit、\_\_open\_nocancel、coprocessor\_movefromRt、\_\_read\_nocancel、\_\_close\_nocancel，使用字符串 "\_\_rlimit\_resource"，并访问全局量 LAB\_41de6240，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de63b4](0x41de63b4.c) | `fpathconf` | 实现 fpathconf：处理相关业务逻辑；调用 fstatfs、FUN\_41de5af8、FUN\_41de5d9c、FUN\_41de5b28、FUN\_41de5b4c，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de6534](0x41de6534.c) | `FUN_41de6534` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41de6558、LAB\_41de658c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de65a0](0x41de65a0.c) | `FUN_41de65a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、free、mempcpy、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de6658](0x41de6658.c) | `FUN_41de6658` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de6698](0x41de6698.c) | `FUN_41de6698` | 内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、\_\_libc\_alloca\_cutoff、malloc、mempcpy，使用字符串 "old == init\_names"，并访问全局量 LAB\_41de6728，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de6b70](0x41de6b70.c) | `glob` | 实现 glob：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、malloc、strchr、\_\_libc\_alloca\_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB\_41de6d10，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de7a00](0x41de7a00.c) | `FUN_41de7a00` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41de7a24、LAB\_41de7a58，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de7a6c](0x41de7a6c.c) | `FUN_41de7a6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、free、mempcpy、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41de7b24](0x41de7b24.c) | `FUN_41de7b24` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de7b64](0x41de7b64.c) | `FUN_41de7b64` | 内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、\_\_libc\_alloca\_cutoff、malloc、mempcpy，使用字符串 "old == init\_names"，并访问全局量 LAB\_41de7bf4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de8038](0x41de8038.c) | `glob64` | 实现 glob64：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、malloc、strchr、\_\_libc\_alloca\_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB\_41de81dc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de8ee0](0x41de8ee0.c) | `globfree` | 实现 globfree：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de8f10](0x41de8f10.c) | `globfree64` | 实现 globfree64：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41de8f40](0x41de8f40.c) | `glob_pattern_p` | 实现 glob\_pattern\_p：处理相关业务逻辑；操作全局量 LAB\_41de8f50，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de8fc4](0x41de8fc4.c) | `FUN_41de8fc4` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv，使用字符串 "POSIXLY\_CORRECT"，并访问全局量 DAT\_41e63288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de909c](0x41de909c.c) | `FUN_41de909c` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv，使用字符串 "POSIXLY\_CORRECT"，并访问全局量 DAT\_41e63288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41de9170](0x41de9170.c) | `FUN_41de9170` | 内部函数：中止执行流程或报告断言失败；调用 wcslen、\_\_libc\_alloca\_cutoff、malloc、wmempcpy、\_\_assert\_fail，使用字符串 "list != NULL"，并访问全局量 LAB\_41de91b6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41de96c0](0x41de96c0.c) | `FUN_41de96c0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、towlower、FUN\_41de9170、FUN\_41de8fc4、wmemchr，使用字符串 "POSIXLY\_CORRECT"，并访问全局量 LAB\_41de9810，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dea4ac](0x41dea4ac.c) | `FUN_41dea4ac` | 内部函数：中止执行流程或报告断言失败；调用 strlen、\_\_libc\_alloca\_cutoff、malloc、mempcpy、\_\_assert\_fail，使用字符串 "list != NULL"，并访问全局量 LAB\_41dea4f6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dea9c8](0x41dea9c8.c) | `FUN_41dea9c8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_41dea4ac、FUN\_41de909c、memchr、getenv，使用字符串 "POSIXLY\_CORRECT"，并访问全局量 LAB\_41deab0e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41deb838](0x41deb838.c) | `fnmatch` | 实现 fnmatch：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、FUN\_41dea9c8、strnlen、mbsrtowcs，使用字符串 "mbsinit (&amp;ps)"，并访问全局量 LAB\_41deb9a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41debaa4](0x41debaa4.c) | `FUN_41debaa4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41debae4](0x41debae4.c) | `FUN_41debae4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41debb3a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41debbc4](0x41debbc4.c) | `FUN_41debbc4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41debc0c、LAB\_41debce6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41debcfc](0x41debcfc.c) | `FUN_41debcfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41debbc4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41debd48](0x41debd48.c) | `FUN_41debd48` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41debd80](0x41debd80.c) | `FUN_41debd80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41debdc8](0x41debdc8.c) | `FUN_41debdc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41debe18](0x41debe18.c) | `FUN_41debe18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41debe50](0x41debe50.c) | `FUN_41debe50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41debefc](0x41debefc.c) | `FUN_41debefc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41debe18、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41debf98](0x41debf98.c) | `FUN_41debf98` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mbrtowc，使用字符串 "MB\_LEN\_MAX &gt;= pstr-&gt;mb\_cur\_max"，并访问全局量 LAB\_41dec030，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dec0d8](0x41dec0d8.c) | `FUN_41dec0d8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、coprocessor\_movefromRt、mbrtowc、towupper、memcpy，使用字符串 "MB\_LEN\_MAX &gt;= pstr-&gt;mb\_cur\_max"，并访问全局量 LAB\_41dec0fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dec4c4](0x41dec4c4.c) | `FUN_41dec4c4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dec518](0x41dec518.c) | `FUN_41dec518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41debdc8、realloc、FUN\_41dec4c4、FUN\_41dec0d8、FUN\_41debf98，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dec5c4](0x41dec5c4.c) | `FUN_41dec5c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dec518、memset，操作全局量 LAB\_41dec5e2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dec620](0x41dec620.c) | `FUN_41dec620` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41dec654](0x41dec654.c) | `FUN_41dec654` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dec620、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dec684](0x41dec684.c) | `FUN_41dec684` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free，操作全局量 LAB\_41dec6a2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dec7b0](0x41dec7b0.c) | `FUN_41dec7b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dec684，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dec800](0x41dec800.c) | `FUN_41dec800` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41debe50、FUN\_41dec7b0，操作全局量 LAB\_41dec818、LAB\_41dec99c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dec9f4](0x41dec9f4.c) | `FUN_41dec9f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41deca34](0x41deca34.c) | `FUN_41deca34` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41deca58](0x41deca58.c) | `FUN_41deca58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dec654、free、FUN\_41dec9f4，操作全局量 DAT\_41e3fad4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41decb38](0x41decb38.c) | `FUN_41decb38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41decba4](0x41decba4.c) | `FUN_41decba4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41decbd0](0x41decbd0.c) | `FUN_41decbd0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41decc0c](0x41decc0c.c) | `FUN_41decc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41decbd0、FUN\_41debe50，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41decc9c](0x41decc9c.c) | `FUN_41decc9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41decd58](0x41decd58.c) | `FUN_41decd58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41debcfc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dece60](0x41dece60.c) | `FUN_41dece60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41deceec](0x41deceec.c) | `FUN_41deceec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dece60，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41decf5c](0x41decf5c.c) | `FUN_41decf5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dece60，操作全局量 LAB\_41decfda，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41ded110](0x41ded110.c) | `FUN_41ded110` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、calloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41ded1b4](0x41ded1b4.c) | `FUN_41ded1b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、memcpy，操作全局量 LAB\_41ded236，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded2d4](0x41ded2d4.c) | `FUN_41ded2d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41ded1b4、free、FUN\_41debe50、FUN\_41dec800，操作全局量 LAB\_41ded32c、LAB\_41ded3e6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded440](0x41ded440.c) | `FUN_41ded440` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41decc0c、FUN\_41ded1b4、free，操作全局量 LAB\_41ded4c2、LAB\_41ded4f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded50c](0x41ded50c.c) | `FUN_41ded50c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ded550](0x41ded550.c) | `FUN_41ded550` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN\_41ded50c，操作全局量 LAB\_41ded5f0、LAB\_41ded5fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded63c](0x41ded63c.c) | `FUN_41ded63c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41debaa4、calloc、FUN\_41ded50c、malloc、FUN\_41decc9c，操作全局量 LAB\_41ded7ce、LAB\_41ded7d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded820](0x41ded820.c) | `FUN_41ded820` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41debaa4、calloc、FUN\_41ded50c、FUN\_41debefc、FUN\_41dec9f4，操作全局量 LAB\_41ded926、LAB\_41ded8f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41ded97c](0x41ded97c.c) | `FUN_41ded97c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41ded550、FUN\_41ded820、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41ded9e4](0x41ded9e4.c) | `FUN_41ded9e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41decbd0、malloc、FUN\_41ded50c、FUN\_41debe50、free，操作全局量 LAB\_41deda44、LAB\_41dedacc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dedbb0](0x41dedbb0.c) | `FUN_41dedbb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_libc\_alloca\_cutoff、malloc、free、SUB168、FUN\_41debe50，操作全局量 LAB\_41dedbd6、LAB\_41dee066，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dee408](0x41dee408.c) | `FUN_41dee408` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、SBORROW4、memcpy，操作全局量 LAB\_41dee462、LAB\_41dee490，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dee52c](0x41dee52c.c) | `FUN_41dee52c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41decbd0、FUN\_41dee408、free、FUN\_41decc9c，操作全局量 LAB\_41dee5cc、LAB\_41dee592，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dee688](0x41dee688.c) | `FUN_41dee688` | 内部函数：作为内部辅助例程执行数据处理；调用 iswalnum，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dee71c](0x41dee71c.c) | `FUN_41dee71c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dee688，操作全局量 LAB\_41dee742，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dee7cc](0x41dee7cc.c) | `FUN_41dee7cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41debf98、FUN\_41dec0d8、FUN\_41dee688、memmove、memset，操作全局量 LAB\_41dee81e、LAB\_41dee822，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41deed24](0x41deed24.c) | `FUN_41deed24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dee688，操作全局量 LAB\_41deed6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41deed98](0x41deed98.c) | `FUN_41deed98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dec684，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41deede8](0x41deede8.c) | `FUN_41deede8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、memcpy、free，使用字符串 "num &gt;= 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41deee5c](0x41deee5c.c) | `FUN_41deee5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41deee94](0x41deee94.c) | `FUN_41deee94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、realloc、wctype、coprocessor\_movefromRt，使用字符串 "upper"，并访问全局量 LAB\_41deeebc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41def60c](0x41def60c.c) | `FUN_41def60c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free、FUN\_41deee94、FUN\_41dece60、FUN\_41dec620，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41def7ac](0x41def7ac.c) | `FUN_41def7ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、mbrtowc、towlower、wcrtomb、memset，操作全局量 LAB\_41def80a、LAB\_41def85c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41defb04](0x41defb04.c) | `FUN_41defb04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41decba4、coprocessor\_movefromRt、iswctype、FUN\_41d92698、bcmp，操作全局量 LAB\_41defb8a、LAB\_41defc7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df017c](0x41df017c.c) | `FUN_41df017c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dee688、malloc、FUN\_41ded440、FUN\_41ded9e4、FUN\_41ded63c，操作全局量 LAB\_41df01ac、LAB\_41df04cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df056c](0x41df056c.c) | `FUN_41df056c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、\_\_libc\_alloca\_cutoff、FUN\_41deee5c、memcpy、free，操作全局量 LAB\_41df0686、LAB\_41df0762，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df0a40](0x41df0a40.c) | `FUN_41df0a40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41df017c、realloc、free、memset、FUN\_41dec5c4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df0b2c](0x41df0b2c.c) | `FUN_41df0b2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dee688、FUN\_41dec5c4、bcmp、FUN\_41df0a40、FUN\_41dec518，操作全局量 LAB\_41df0b78、LAB\_41df0b6c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df0fd8](0x41df0fd8.c) | `FUN_41df0fd8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41dee688、FUN\_41ded63c、FUN\_41ded550、free、FUN\_41ded110，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df10cc](0x41df10cc.c) | `FUN_41df10cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41df1f88、memset、free、FUN\_41defb04，操作全局量 LAB\_41df1274、LAB\_41df122e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df129c](0x41df129c.c) | `FUN_41df129c` | 内部函数：中止执行流程或报告断言失败；调用 memset、FUN\_41debdc8、malloc、free、FUN\_41dee7cc，使用字符串 "err == REG\_ESPACE"，并访问全局量 LAB\_41df1466，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df1f88](0x41df1f88.c) | `FUN_41df1f88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41ded820、malloc、FUN\_41ded1b4、FUN\_41dee408、FUN\_41dee52c，操作全局量 LAB\_41df23b6、LAB\_41df23c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df2460](0x41df2460.c) | `FUN_41df2460` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41decba4、FUN\_41debae4，操作全局量 LAB\_41df24fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df25c4](0x41df25c4.c) | `FUN_41df25c4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、iswalnum，操作全局量 LAB\_41df2944、LAB\_41df281e，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df2bc4](0x41df2bc4.c) | `FUN_41df2bc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df25c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df2c40](0x41df2c40.c) | `FUN_41df2c40` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41dece60、FUN\_41df25c4、FUN\_41df40f0、FUN\_41debd48、coprocessor\_movefromRt，使用字符串 "regcomp.c"，并访问全局量 LAB\_41df3428，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df3fd4](0x41df3fd4.c) | `FUN_41df3fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df2c40、FUN\_41debd48、FUN\_41dece60，操作全局量 LAB\_41dec674\_1、LAB\_41df40e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df40f0](0x41df40f0.c) | `FUN_41df40f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df3fd4、FUN\_41df25c4、FUN\_41debd48、FUN\_41dece60，操作全局量 LAB\_41dec674\_1、LAB\_41df41fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df4204](0x41df4204.c) | `FUN_41df4204` | 内部函数：中止执行流程或报告断言失败；调用 realloc、memset、malloc、calloc、coprocessor\_movefromRt，使用字符串 "UTF-8"，并访问全局量 LAB\_41df4636，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df4d98](0x41df4d98.c) | `re_compile_pattern` | 实现 re\_compile\_pattern：处理相关业务逻辑；调用 FUN\_41df4204、dcgettext，使用字符串 "Success"，并访问全局量 DAT\_41e3fc74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df4df8](0x41df4df8.c) | `re_set_syntax` | 实现 re\_set\_syntax：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df4e10](0x41df4e10.c) | `re_compile_fastmap` | 实现 re\_compile\_fastmap：处理相关业务逻辑；调用 memset、FUN\_41def7ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df4e84](0x41df4e84.c) | `FUN_41df4e84` | 内部函数：中止执行流程或报告断言失败；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、re\_compile\_fastmap，使用字符串 "regs\_allocated == REGS\_FIXED"，并访问全局量 LAB\_41df50ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df51e0](0x41df51e0.c) | `FUN_41df51e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SCARRY4、malloc、mempcpy、memcpy、FUN\_41df4e84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df5264](0x41df5264.c) | `regcomp` | 实现 regcomp：处理相关业务逻辑；调用 malloc、strlen、FUN\_41df4204、re\_compile\_fastmap、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df5310](0x41df5310.c) | `regerror` | 实现 regerror：中止执行流程或报告断言失败；调用 abort、dcgettext、strlen、memcpy，使用字符串 "Success"，并访问全局量 DAT\_41e3fc74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df5368](0x41df5368.c) | `regfree` | 实现 regfree：处理相关业务逻辑；调用 FUN\_41deca58、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df538c](0x41df538c.c) | `re_comp` | 实现 re\_comp：处理相关业务逻辑；调用 dcgettext、regfree、malloc、strlen、FUN\_41df4204，使用字符串 "No previous regular expression"，并访问全局量 DAT\_41e6329c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df5480](0x41df5480.c) | `regexec` | 实现 regexec：处理相关业务逻辑；调用 strlen、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41df54c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df553c](0x41df553c.c) | `re_match` | 调用 FUN\_41df4e84 并返回其结果。 | 已注释 | — |
| [0x41df5558](0x41df5558.c) | `re_search` | 调用 FUN\_41df4e84 并返回其结果。 | 已注释 | — |
| [0x41df5574](0x41df5574.c) | `re_match_2` | 调用 FUN\_41df51e0 并返回其结果。 | 已注释 | — |
| [0x41df5598](0x41df5598.c) | `re_search_2` | 调用 FUN\_41df51e0 并返回其结果。 | 已注释 | — |
| [0x41df55bc](0x41df55bc.c) | `re_set_registers` | 实现 re\_set\_registers：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df55e8](0x41df55e8.c) | `re_exec` | 实现 re\_exec：处理相关业务逻辑；调用 regexec，操作全局量 DAT\_41e6328c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df560c](0x41df560c.c) | `FUN_41df560c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41df5630、LAB\_41df5664，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df5678](0x41df5678.c) | `FUN_41df5678` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、free、mempcpy、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df5730](0x41df5730.c) | `FUN_41df5730` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df5770](0x41df5770.c) | `FUN_41df5770` | 内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、\_\_libc\_alloca\_cutoff、malloc、mempcpy，使用字符串 "old == init\_names"，并访问全局量 LAB\_41df5800，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df5c48](0x41df5c48.c) | `FUN_41df5c48` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41df5c6c、LAB\_41df5ca0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df5cb4](0x41df5cb4.c) | `FUN_41df5cb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、free、mempcpy、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df5d6c](0x41df5d6c.c) | `FUN_41df5d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df5dac](0x41df5dac.c) | `FUN_41df5dac` | 内部函数：中止执行流程或报告断言失败；调用 strlen、CARRY4、\_\_libc\_alloca\_cutoff、malloc、mempcpy，使用字符串 "old == init\_names"，并访问全局量 LAB\_41df5e3c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df6280](0x41df6280.c) | `confstr` | 实现 confstr：处理相关业务逻辑；调用 coprocessor\_movefromRt、builtin\_strncpy、memcpy，使用字符串 "-D\_LARGEFILE\_SOURCE -D\_FILE\_OFFSET\_BITS=64"，并访问全局量 LAB\_41df62ac，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df64a8](0x41df64a8.c) | `FUN_41df64a8` | 内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df653c](0x41df653c.c) | `FUN_41df653c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strlen、\_\_libc\_alloca\_cutoff、malloc、memset，使用字符串 "%s: option \\'%s%s\\' is ambiguous; possibiliti…"，并访问全局量 LAB\_41df668e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df6930](0x41df6930.c) | `FUN_41df6930` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、FUN\_41df64a8、FUN\_41df653c、strchr、dcgettext，使用字符串 "POSIXLY\_CORRECT"，并访问全局量 LAB\_41df6960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df6cf4](0x41df6cf4.c) | `FUN_41df6cf4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df6930，操作全局量 DAT\_41e632ac、DAT\_41e632b0。 | 已确认（静态）、重点复核 | — |
| [0x41df6d60](0x41df6d60.c) | `getopt` | 调用 FUN\_41df6cf4 并返回其结果。 | 已注释 | — |
| [0x41df6d78](0x41df6d78.c) | `__posix_getopt` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6d90](0x41df6d90.c) | `getopt_long` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6da8](0x41df6da8.c) | `FUN_41df6da8` | 将调用转交给 FUN\_41df6930，不传入参数。 | 已注释 | — |
| [0x41df6dc4](0x41df6dc4.c) | `getopt_long_only` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6de0](0x41df6de0.c) | `FUN_41df6de0` | 将调用转交给 FUN\_41df6930，不传入参数。 | 已注释 | — |
| [0x41df6e00](0x41df6e00.c) | `sched_setparam` | 实现 sched\_setparam：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6e20](0x41df6e20.c) | `sched_getparam` | 实现 sched\_getparam：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6e40](0x41df6e40.c) | `sched_setscheduler` | 实现 sched\_setscheduler：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6e60](0x41df6e60.c) | `sched_getscheduler` | 实现 sched\_getscheduler：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6e80](0x41df6e80.c) | `sched_yield` | 实现 sched\_yield：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6ea0](0x41df6ea0.c) | `sched_get_priority_max` | 实现 sched\_get\_priority\_max：查询、读取或获取所需数据；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6ec0](0x41df6ec0.c) | `sched_get_priority_min` | 实现 sched\_get\_priority\_min：查询、读取或获取所需数据；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6ee0](0x41df6ee0.c) | `sched_rr_get_interval` | 实现 sched\_rr\_get\_interval：查询、读取或获取所需数据；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6ef8](0x41df6ef8.c) | `sched_getaffinity` | 实现 sched\_getaffinity：处理相关业务逻辑；调用 FUN\_41d88d10、memset、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6f3c](0x41df6f3c.c) | `sched_setaffinity` | 实现 sched\_setaffinity：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df6fa8](0x41df6fa8.c) | `FUN_41df6fa8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41df6fee、LAB\_41df6fe6，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df7040](0x41df7040.c) | `FUN_41df7040` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、fileno、\_\_fxstat64、coprocessor\_movefromRt、getline，使用字符串 "/etc/gai.conf"，并访问全局量 LAB\_41df709c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41df77c0](0x41df77c0.c) | `FUN_41df77c0` | 内部函数：作为内部辅助例程执行数据处理；调用 getservbyname\_r、\_\_libc\_scratch\_buffer\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df7848](0x41df7848.c) | `FUN_41df7848` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e632d8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df7dc0](0x41df7dc0.c) | `FUN_41df7dc0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df7eac](0x41df7eac.c) | `FUN_41df7eac` | 内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN\_41df77c0、\_\_inet\_aton\_exact、\_\_idna\_to\_dns\_encoding、strchr、inet\_pton，使用字符串 "hosts"，并访问全局量 DAT\_41e3fec8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df8ed0](0x41df8ed0.c) | `freeaddrinfo` | 实现 freeaddrinfo：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41df8ef0](0x41df8ef0.c) | `getaddrinfo` | 实现 getaddrinfo：中止执行流程或报告断言失败；调用 FUN\_41e1a344、strtoul、FUN\_41e1a888、FUN\_41df7eac、free，使用字符串 "IN6\_IS\_ADDR\_V4MAPPED (sin6-&gt;sin6\_addr.s6\_addr…"，并访问全局量 LAB\_41df91b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df9668](0x41df9668.c) | `gai_strerror` | 实现 gai\_strerror：处理相关业务逻辑；调用 dcgettext，使用字符串 "Address family for hostname not supported"，并访问全局量 UNK\_41e400e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df96b4](0x41df96b4.c) | `FUN_41df96b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、realloc、free，操作全局量 LAB\_41df96d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9720](0x41df9720.c) | `FUN_41df9720` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、realloc、free，使用字符串 "buffer == NULL \|\| \*maxlen != 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9790](0x41df9790.c) | `FUN_41df9790` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df9720，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41df97c4](0x41df97c4.c) | `FUN_41df97c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df9720，操作全局量 LAB\_41df97f6、LAB\_41df982c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9858](0x41df9858.c) | `FUN_41df9858` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、realloc、free、mempcpy，使用字符串 "buffer == NULL \|\| \*maxlen != 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df98ec](0x41df98ec.c) | `FUN_41df98ec` | 内部函数：中止执行流程或报告断言失败；调用 pipe2、close、coprocessor\_movefromRt、read、waitpid，使用字符串 "/bin/sh"，并访问全局量 DAT\_41e42f0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41df9d78](0x41df9d78.c) | `FUN_41df9d78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41df9790、free、FUN\_41df97c4、FUN\_41df98ec、FUN\_41df9720，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9e40](0x41df9e40.c) | `FUN_41df9e40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df9fa8、coprocessor\_movefromRt、FUN\_41e2f080，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9efc](0x41df9efc.c) | `FUN_41df9efc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41df9e40、coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41df9fa8](0x41df9fa8.c) | `FUN_41df9fa8` | 内部函数：作为内部辅助例程执行数据处理；调用 software\_udf、coprocessor\_movefromRt、FUN\_41df9efc、strtol，操作全局量 LAB\_41df9fd8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dfa038](0x41dfa038.c) | `FUN_41dfa038` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、FUN\_41df9858，使用字符串 "str != NULL"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfa07c](0x41dfa07c.c) | `FUN_41dfa07c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN\_41df9720、strnlen、coprocessor\_movefromRt、memcpy，使用字符串 "HOME"，并访问全局量 LAB\_41dfa1fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfa350](0x41dfa350.c) | `FUN_41dfa350` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN\_41df97c4、FUN\_41df9efc、FUN\_41da320c、FUN\_41df9d78，操作全局量 LAB\_41dfa3f8、LAB\_41dfa380，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dfa618](0x41dfa618.c) | `FUN_41dfa618` | 内部函数：中止执行流程或报告断言失败；调用 WARNING、block、FUN\_41dfa350、FUN\_41df9720、FUN\_41df98ec，使用字符串 "': if (iVar15 == 0) { i…"，并访问全局量 LAB\_41dfa748，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dfb7b8](0x41dfb7b8.c) | `wordfree` | 实现 wordfree：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dfb7ec](0x41dfb7ec.c) | `wordexp` | 实现 wordexp：中止执行流程或报告断言失败；调用 wordfree、calloc、free、getenv、FUN\_41df97c4，使用字符串 "IFS"，并访问全局量 LAB\_41dfb89c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dfbe88](0x41dfbe88.c) | `pread` | 实现 pread：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfbf10](0x41dfbf10.c) | `pwrite` | 实现 pwrite：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfbf98](0x41dfbf98.c) | `pread64` | 实现 pread64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc020](0x41dfc020.c) | `pwrite64` | 实现 pwrite64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc0a8](0x41dfc0a8.c) | `FUN_41dfc0a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc0cc](0x41dfc0cc.c) | `posix_spawn_file_actions_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41dfc0dc](0x41dfc0dc.c) | `posix_spawn_file_actions_destroy` | 实现 posix\_spawn\_file\_actions\_destroy：清理、释放相关资源或注销对象；调用 free，操作全局量 LAB\_41dfc11e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dfc128](0x41dfc128.c) | `posix_spawn_file_actions_addclose` | 实现 posix\_spawn\_file\_actions\_addclose：处理相关业务逻辑；调用 FUN\_41dfc22c、FUN\_41dfc0a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc16c](0x41dfc16c.c) | `posix_spawn_file_actions_addopen` | 实现 posix\_spawn\_file\_actions\_addopen：处理相关业务逻辑；调用 FUN\_41dfc22c、strdup、FUN\_41dfc0a8、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dfc1d8](0x41dfc1d8.c) | `posix_spawn_file_actions_adddup2` | 实现 posix\_spawn\_file\_actions\_adddup2：处理相关业务逻辑；调用 FUN\_41dfc22c、FUN\_41dfc0a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dfc22c](0x41dfc22c.c) | `FUN_41dfc22c` | 内部函数：作为内部辅助例程执行数据处理；调用 sysconf，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc24c](0x41dfc24c.c) | `posix_spawn_file_actions_addchdir_np` | 实现 posix\_spawn\_file\_actions\_addchdir\_np：处理相关业务逻辑；调用 strdup、FUN\_41dfc0a8、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc294](0x41dfc294.c) | `posix_spawn_file_actions_addfchdir_np` | 实现 posix\_spawn\_file\_actions\_addfchdir\_np：处理相关业务逻辑；调用 FUN\_41dfc0a8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc2c8](0x41dfc2c8.c) | `posix_spawnattr_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41dfc2d8](0x41dfc2d8.c) | `posix_spawnattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x41dfc2dc](0x41dfc2dc.c) | `posix_spawnattr_getsigdefault` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc2f0](0x41dfc2f0.c) | `posix_spawnattr_setsigdefault` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc300](0x41dfc300.c) | `posix_spawnattr_getflags` | 实现 posix\_spawnattr\_getflags：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc30c](0x41dfc30c.c) | `posix_spawnattr_setflags` | 实现 posix\_spawnattr\_setflags：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc31c](0x41dfc31c.c) | `posix_spawnattr_getpgroup` | 实现 posix\_spawnattr\_getpgroup：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc324](0x41dfc324.c) | `posix_spawnattr_setpgroup` | 实现 posix\_spawnattr\_setpgroup：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc32c](0x41dfc32c.c) | `posix_spawn` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41dfc344](0x41dfc344.c) | `posix_spawnp` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41dfc35c](0x41dfc35c.c) | `FUN_41dfc35c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmap、coprocessor\_movefromRt、memset、memcpy、FUN\_41d88d10，操作全局量 DAT\_41e6467c、DAT\_41e64638，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dfc524](0x41dfc524.c) | `FUN_41dfc524` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigprocmask、FUN\_41d974ec、sched\_setparam、sched\_setscheduler，使用字符串 "\_\_rlimit\_resource"，并访问全局量 LAB\_41dfc574，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41dfc890](0x41dfc890.c) | `FUN_41dfc890` | 将调用转交给 FUN\_41dfc35c，不传入参数。 | 已注释 | — |
| [0x41dfc8c0](0x41dfc8c0.c) | `posix_spawnattr_getsigmask` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc8d4](0x41dfc8d4.c) | `posix_spawnattr_getschedpolicy` | 实现 posix\_spawnattr\_getschedpolicy：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc8e0](0x41dfc8e0.c) | `posix_spawnattr_getschedparam` | 实现 posix\_spawnattr\_getschedparam：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc8ec](0x41dfc8ec.c) | `posix_spawnattr_setsigmask` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc8fc](0x41dfc8fc.c) | `posix_spawnattr_setschedpolicy` | 实现 posix\_spawnattr\_setschedpolicy：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc90c](0x41dfc90c.c) | `posix_spawnattr_setschedparam` | 实现 posix\_spawnattr\_setschedparam：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc918](0x41dfc918.c) | `posix_madvise` | 实现 posix\_madvise：处理相关业务逻辑；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc930](0x41dfc930.c) | `FUN_41dfc930` | 内部函数：作为内部辅助例程执行数据处理；调用 getrlimit，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc94c](0x41dfc94c.c) | `__sched_cpucount` | 实现 \_\_sched\_cpucount：处理相关业务逻辑；调用 FUN\_41e2f784，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc978](0x41dfc978.c) | `__sched_cpualloc` | 分配堆内存 并返回调用结果。 | 已注释 | — |
| [0x41dfc984](0x41dfc984.c) | `__sched_cpufree` | 释放堆内存（free）。 | 已注释 | — |
| [0x41dfc988](0x41dfc988.c) | `sched_getcpu` | 实现 sched\_getcpu：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc9c8](0x41dfc9c8.c) | `getcpu` | 实现 getcpu：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfc9f8](0x41dfc9f8.c) | `utime` | 实现 utime：处理相关业务逻辑；调用 utimes，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfca18](0x41dfca18.c) | `mkfifo` | 实现 mkfifo：处理相关业务逻辑；调用 \_\_xmknod，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfca38](0x41dfca38.c) | `mkfifoat` | 实现 mkfifoat：处理相关业务逻辑；调用 \_\_xmknodat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfca5c](0x41dfca5c.c) | `__xstat` | 实现 \_\_xstat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、FUN\_41e026bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcac4](0x41dfcac4.c) | `__fxstat` | 实现 \_\_fxstat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、FUN\_41e026bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcb2c](0x41dfcb2c.c) | `__lxstat` | 实现 \_\_lxstat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、FUN\_41e026bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcb94](0x41dfcb94.c) | `__xstat64` | 实现 \_\_xstat64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcbc8](0x41dfcbc8.c) | `__fxstat64` | 实现 \_\_fxstat64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcbfc](0x41dfcbfc.c) | `__lxstat64` | 实现 \_\_lxstat64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcd7c](0x41dfcd7c.c) | `statx` | 实现 statx：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、\_\_fxstatat64、memset、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcdd4](0x41dfcdd4.c) | `__xmknod` | 实现 \_\_xmknod：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfce30](0x41dfce30.c) | `__xmknodat` | 实现 \_\_xmknodat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfce98](0x41dfce98.c) | `__fxstatat` | 实现 \_\_fxstatat：处理相关业务逻辑；调用 FUN\_41d88d10、FUN\_41e026bc、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcee0](0x41dfcee0.c) | `__fxstatat64` | 实现 \_\_fxstatat64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcf40](0x41dfcf40.c) | `statfs` | 实现 statfs：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcf60](0x41dfcf60.c) | `fstatfs` | 实现 fstatfs：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcf78](0x41dfcf78.c) | `statfs64` | 实现 statfs64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcfac](0x41dfcfac.c) | `fstatfs64` | 实现 fstatfs64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfcfe0](0x41dfcfe0.c) | `statvfs` | 实现 statvfs：处理相关业务逻辑；调用 statfs、FUN\_41e02774，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd010](0x41dfd010.c) | `fstatvfs` | 实现 fstatvfs：处理相关业务逻辑；调用 fstatfs、FUN\_41e02774，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd03c](0x41dfd03c.c) | `statvfs64` | 实现 statvfs64：处理相关业务逻辑；调用 statfs64、FUN\_41e027cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd06c](0x41dfd06c.c) | `fstatvfs64` | 实现 fstatvfs64：处理相关业务逻辑；调用 fstatfs64、FUN\_41e027cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd0a0](0x41dfd0a0.c) | `umask` | 实现 umask：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd0b0](0x41dfd0b0.c) | `chmod` | 实现 chmod：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd0d0](0x41dfd0d0.c) | `fchmod` | 实现 fchmod：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd0e8](0x41dfd0e8.c) | `lchmod` | 实现 lchmod：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd100](0x41dfd100.c) | `fchmodat` | 实现 fchmodat：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd170](0x41dfd170.c) | `mkdir` | 实现 mkdir：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd190](0x41dfd190.c) | `mkdirat` | 实现 mkdirat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd1a8](0x41dfd1a8.c) | `open` | 实现 open：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd25c](0x41dfd25c.c) | `__open_2` | 实现 \_\_open\_2：初始化、分配或创建对象并建立所需关联；调用 open、\_\_fortify\_fail，使用字符串 "invalid open call: O\_CREAT or O\_TMPFILE witho…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfd288](0x41dfd288.c) | `open64` | 实现 open64：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd340](0x41dfd340.c) | `__open64_2` | 实现 \_\_open64\_2：初始化、分配或创建对象并建立所需关联；调用 open64、\_\_fortify\_fail，使用字符串 "invalid open64 call: O\_CREAT or O\_TMPFILE wit…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfd36c](0x41dfd36c.c) | `openat` | 实现 openat：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd41c](0x41dfd41c.c) | `__openat_2` | 实现 \_\_openat\_2：处理相关业务逻辑；调用 \_\_fortify\_fail、openat，使用字符串 "invalid openat call: O\_CREAT or O\_TMPFILE wit…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfd448](0x41dfd448.c) | `openat64` | 实现 openat64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd4fc](0x41dfd4fc.c) | `__openat64_2` | 实现 \_\_openat64\_2：处理相关业务逻辑；调用 \_\_fortify\_fail、openat64，使用字符串 "invalid openat64 call: O\_CREAT or O\_TMPFILE w…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfd528](0x41dfd528.c) | `read` | 实现 read：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd5a0](0x41dfd5a0.c) | `write` | 实现 write：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd618](0x41dfd618.c) | `lseek` | 实现 lseek：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd67c](0x41dfd67c.c) | `lseek64` | 实现 lseek64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd6c0](0x41dfd6c0.c) | `access` | 实现 access：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd6f0](0x41dfd6f0.c) | `euidaccess` | 实现 euidaccess：处理相关业务逻辑；调用 \_\_xstat64、geteuid、getegid、getuid、getgid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd7a0](0x41dfd7a0.c) | `faccessat` | 实现 faccessat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt、\_\_fxstatat64、getuid、geteuid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfd8ac](0x41dfd8ac.c) | `fcntl` | 实现 fcntl：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41e02a08、FUN\_41dc33cc，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfda90](0x41dfda90.c) | `fcntl` | 实现 fcntl：处理相关业务逻辑；调用 fcntl64，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdab0](0x41dfdab0.c) | `fcntl64` | 实现 fcntl64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc、FUN\_41e02a08，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdb60](0x41dfdb60.c) | `flock` | 实现 flock：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdb78](0x41dfdb78.c) | `lockf` | 实现 lockf：处理相关业务逻辑；调用 fcntl、getpid、coprocessor\_movefromRt，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdc28](0x41dfdc28.c) | `lockf64` | 实现 lockf64：处理相关业务逻辑；调用 fcntl64、fcntl、getpid、coprocessor\_movefromRt，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdcdc](0x41dfdcdc.c) | `close` | 实现 close：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdd50](0x41dfdd50.c) | `dup` | 实现 dup：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdd70](0x41dfdd70.c) | `dup2` | 实现 dup2：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdd90](0x41dfdd90.c) | `dup3` | 实现 dup3：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfddb0](0x41dfddb0.c) | `pipe` | 实现 pipe：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfddd0](0x41dfddd0.c) | `pipe2` | 实现 pipe2：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdde8](0x41dfdde8.c) | `creat` | 实现 creat：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfde5c](0x41dfde5c.c) | `creat64` | 调用 open64 并返回其结果。 | 已注释 | — |
| [0x41dfde70](0x41dfde70.c) | `chdir` | 实现 chdir：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfde90](0x41dfde90.c) | `fchdir` | 实现 fchdir：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfdea8](0x41dfdea8.c) | `getcwd` | 实现 getcwd：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、getpagesize、malloc、FUN\_41d88d10、realloc，使用字符串 "errno != ERANGE \|\| buf != NULL \|\| size != 0"，并访问全局量 LAB\_41dfdeca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfe448](0x41dfe448.c) | `getwd` | 实现 getwd：处理相关业务逻辑；调用 coprocessor\_movefromRt、getcwd、strerror\_r、strcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe4ac](0x41dfe4ac.c) | `get_current_dir_name` | 读取 current\_dir\_name。 | 已注释 | — |
| [0x41dfe520](0x41dfe520.c) | `chown` | 实现 chown：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe540](0x41dfe540.c) | `fchown` | 实现 fchown：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe560](0x41dfe560.c) | `lchown` | 实现 lchown：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe580](0x41dfe580.c) | `fchownat` | 实现 fchownat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfe598](0x41dfe598.c) | `ttyname` | 实现 ttyname：处理相关业务逻辑；调用 coprocessor\_movefromRt、tcgetattr、\_\_fxstat64、builtin\_strncpy、FUN\_41da3684，使用字符串 "/proc/self/f"，并访问全局量 DAT\_41e632fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfe7f0](0x41dfe7f0.c) | `ttyname_r` | 实现 ttyname\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、tcgetattr、\_\_fxstat64、builtin\_strncpy、FUN\_41da3684，使用字符串 "/proc/self/fd/"，并访问全局量 LAB\_41dfe91a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dfea64](0x41dfea64.c) | `isatty` | 实现 isatty：处理相关业务逻辑；调用 tcgetattr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfea80](0x41dfea80.c) | `link` | 实现 link：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeaa0](0x41dfeaa0.c) | `linkat` | 实现 linkat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeac0](0x41dfeac0.c) | `symlink` | 实现 symlink：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeae0](0x41dfeae0.c) | `symlinkat` | 实现 symlinkat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeb00](0x41dfeb00.c) | `readlink` | 实现 readlink：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeb20](0x41dfeb20.c) | `readlinkat` | 实现 readlinkat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeb40](0x41dfeb40.c) | `unlink` | 实现 unlink：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeb60](0x41dfeb60.c) | `unlinkat` | 实现 unlinkat：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfeb80](0x41dfeb80.c) | `rmdir` | 实现 rmdir：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dfebdc](0x41dfebdc.c) | `FUN_41dfebdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、tsearch，操作全局量 LAB\_41dfeb98\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dfec18](0x41dfec18.c) | `FUN_41dfec18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、mempcpy、\_\_lxstat、\_\_xstat、coprocessor\_movefromRt，操作全局量 LAB\_41dfec84、LAB\_41dfecf6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dfedd0](0x41dfedd0.c) | `FUN_41dfedd0` | 内部函数：中止执行流程或报告断言失败；调用 opendir、coprocessor\_movefromRt、malloc、readdir64、strlen，使用字符串 "startp != data-&gt;dirbuf"，并访问全局量 LAB\_41dfedf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dff23c](0x41dff23c.c) | `FUN_41dff23c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、memset、strlen、malloc、stpcpy，操作全局量 LAB\_41dff2c0、LAB\_41dff2e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41dff5d0](0x41dff5d0.c) | `ftw` | 调用 FUN\_41dff23c 并返回其结果。 | 已注释 | — |
| [0x41dff5e8](0x41dff5e8.c) | `nftw` | 实现 nftw：处理相关业务逻辑；调用 FUN\_41dff23c、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41dff66c](0x41dff66c.c) | `FUN_41dff66c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、tsearch，操作全局量 LAB\_41dff61c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dff6ac](0x41dff6ac.c) | `FUN_41dff6ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、mempcpy、\_\_lxstat64、\_\_xstat64、coprocessor\_movefromRt，操作全局量 LAB\_41dff718、LAB\_41dff78a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41dff868](0x41dff868.c) | `FUN_41dff868` | 内部函数：中止执行流程或报告断言失败；调用 opendir、coprocessor\_movefromRt、malloc、readdir64、strlen，使用字符串 "startp != data-&gt;dirbuf"，并访问全局量 LAB\_41dff890，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41dffcd4](0x41dffcd4.c) | `FUN_41dffcd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、memset、strlen、malloc、stpcpy，操作全局量 LAB\_41dffd58、LAB\_41dffd78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e00068](0x41e00068.c) | `ftw64` | 调用 FUN\_41dffcd4 并返回其结果。 | 已注释 | — |
| [0x41e00080](0x41e00080.c) | `nftw64` | 实现 nftw64：处理相关业务逻辑；调用 FUN\_41dffcd4、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e000b4](0x41e000b4.c) | `FUN_41e000b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、qsort，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e00130](0x41e00130.c) | `FUN_41e00130` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、coprocessor\_movefromRt、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e00184](0x41e00184.c) | `FUN_41e00184` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_lxstat、coprocessor\_movefromRt、\_\_xstat、memset，操作全局量 LAB\_41e0022e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e002a0](0x41e002a0.c) | `FUN_41e002a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0031c](0x41e0031c.c) | `FUN_41e0031c` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_fxstat64、coprocessor\_movefromRt、close、fchdir，操作全局量 LAB\_41e00362，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0040c](0x41e0040c.c) | `FUN_41e0040c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 opendir、coprocessor\_movefromRt、FUN\_41e0031c、closedir、readdir，操作全局量 LAB\_41e0047a、LAB\_41e00770，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e00908](0x41e00908.c) | `fts_open` | 实现 fts\_open：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、calloc、strlen、FUN\_41e00130、FUN\_41e002a0，操作全局量 LAB\_41e00a84、LAB\_41e00af8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e00b38](0x41e00b38.c) | `fts_close` | 实现 fts\_close：清理、释放相关资源或注销对象；调用 free、fchdir、close、coprocessor\_movefromRt，操作全局量 LAB\_41e00b70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e00bf0](0x41e00bf0.c) | `fts_read` | 实现 fts\_read：查询、读取或获取所需数据；调用 FUN\_41e00184、open、coprocessor\_movefromRt、close、free，操作全局量 LAB\_41e00c90、LAB\_41e00ca4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e00f84](0x41e00f84.c) | `fts_set` | 实现 fts\_set：设置、写入或发送数据；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e00fa8](0x41e00fa8.c) | `fts_children` | 实现 fts\_children：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、FUN\_41e0040c、open、fchdir，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0106c](0x41e0106c.c) | `FUN_41e0106c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、qsort，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e010e8](0x41e010e8.c) | `FUN_41e010e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、coprocessor\_movefromRt、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0113c](0x41e0113c.c) | `FUN_41e0113c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_lxstat64、coprocessor\_movefromRt、\_\_xstat64、memset，操作全局量 LAB\_41e011ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e01258](0x41e01258.c) | `FUN_41e01258` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e012d4](0x41e012d4.c) | `FUN_41e012d4` | 内部函数：作为内部辅助例程执行数据处理；调用 open、\_\_fxstat64、coprocessor\_movefromRt、close、fchdir，操作全局量 LAB\_41e0131a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e013c4](0x41e013c4.c) | `FUN_41e013c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 opendir、coprocessor\_movefromRt、FUN\_41e012d4、closedir、readdir，操作全局量 LAB\_41e01432、LAB\_41e01728，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e018c0](0x41e018c0.c) | `fts64_open` | 实现 fts64\_open：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、calloc、strlen、FUN\_41e010e8、FUN\_41e01258，操作全局量 LAB\_41e01a3c、LAB\_41e01ab0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e01af0](0x41e01af0.c) | `fts64_close` | 实现 fts64\_close：清理、释放相关资源或注销对象；调用 free、fchdir、close、coprocessor\_movefromRt，操作全局量 LAB\_41e01b28，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e01ba8](0x41e01ba8.c) | `fts64_read` | 实现 fts64\_read：查询、读取或获取所需数据；调用 FUN\_41e0113c、open、coprocessor\_movefromRt、close、free，操作全局量 LAB\_41e01c48、LAB\_41e01c5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e01f3c](0x41e01f3c.c) | `fts64_set` | 实现 fts64\_set：设置、写入或发送数据；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e01f60](0x41e01f60.c) | `fts64_children` | 实现 fts64\_children：处理相关业务逻辑；调用 coprocessor\_movefromRt、free、FUN\_41e013c4、open、fchdir，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e02024](0x41e02024.c) | `poll` | 实现 poll：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0209c](0x41e0209c.c) | `ppoll` | 实现 ppoll：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02134](0x41e02134.c) | `posix_fadvise` | 实现 posix\_fadvise：处理相关业务逻辑；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02154](0x41e02154.c) | `posix_fadvise64` | 实现 posix\_fadvise64：处理相关业务逻辑；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02170](0x41e02170.c) | `posix_fallocate` | 实现 posix\_fallocate：处理相关业务逻辑；调用 FUN\_41d88d10、fcntl、\_\_fxstat64、SBORROW4、ftruncate，操作全局量 LAB\_41e0225c、DAT\_41e45c00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e022f0](0x41e022f0.c) | `posix_fallocate64` | 实现 posix\_fallocate64：处理相关业务逻辑；调用 FUN\_41d88d10、CARRY4、fcntl、\_\_fxstat64、SBORROW4，操作全局量 LAB\_41e023fc、DAT\_41e45c00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e024e0](0x41e024e0.c) | `sendfile` | 实现 sendfile：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02500](0x41e02500.c) | `sendfile64` | 实现 sendfile64：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02518](0x41e02518.c) | `copy_file_range` | 复制 file\_range。 | 已注释 | — |
| [0x41e025a0](0x41e025a0.c) | `utimensat` | 实现 utimensat：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e025e8](0x41e025e8.c) | `futimens` | 实现 futimens：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e026bc](0x41e026bc.c) | `FUN_41e026bc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02774](0x41e02774.c) | `FUN_41e02774` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e027cc](0x41e027cc.c) | `FUN_41e027cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e02838](0x41e02838.c) | `sync_file_range` | 实现 sync\_file\_range：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e028c0](0x41e028c0.c) | `fallocate` | 实现 fallocate：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02948](0x41e02948.c) | `fallocate64` | 实现 fallocate64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e029d8](0x41e029d8.c) | `__close_nocancel` | 实现 \_\_close\_nocancel：清理、释放相关资源或注销对象；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02a08](0x41e02a08.c) | `FUN_41e02a08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02a7c](0x41e02a7c.c) | `FUN_41e02a7c` | 将调用转交给 FUN\_41e02a08。 | 已注释 | — |
| [0x41e02a9c](0x41e02a9c.c) | `__nanosleep_nocancel` | 实现 \_\_nanosleep\_nocancel：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02acc](0x41e02acc.c) | `__open_nocancel` | 实现 \_\_open\_nocancel：初始化、分配或创建对象并建立所需关联；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02b2c](0x41e02b2c.c) | `__open64_nocancel` | 实现 \_\_open64\_nocancel：初始化、分配或创建对象并建立所需关联；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02b90](0x41e02b90.c) | `FUN_41e02b90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02bf8](0x41e02bf8.c) | `FUN_41e02bf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02c58](0x41e02c58.c) | `__pause_nocancel` | 实现 \_\_pause\_nocancel：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02c88](0x41e02c88.c) | `__read_nocancel` | 实现 \_\_read\_nocancel：查询、读取或获取所需数据；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02cb8](0x41e02cb8.c) | `FUN_41e02cb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02ce8](0x41e02ce8.c) | `__write_nocancel` | 实现 \_\_write\_nocancel：设置、写入或发送数据；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02d18](0x41e02d18.c) | `FUN_41e02d18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e02da4](0x41e02da4.c) | `cfgetospeed` | 实现 cfgetospeed：处理相关业务逻辑；使用常量 0x100f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02db0](0x41e02db0.c) | `cfgetispeed` | 实现 cfgetispeed：处理相关业务逻辑；根据条件分支处理，使用常量 0x100f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02dc4](0x41e02dc4.c) | `cfsetospeed` | 实现 cfsetospeed：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02e08](0x41e02e08.c) | `cfsetispeed` | 实现 cfsetispeed：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02e6c](0x41e02e6c.c) | `cfsetspeed` | 实现 cfsetspeed：处理相关业务逻辑；调用 coprocessor\_movefromRt、cfsetispeed、cfsetospeed，操作全局量 DAT\_41e40220，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e02ec8](0x41e02ec8.c) | `tcsetattr` | 实现 tcsetattr：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e02f60](0x41e02f60.c) | `tcgetattr` | 实现 tcgetattr：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03000](0x41e03000.c) | `tcgetpgrp` | 实现 tcgetpgrp：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03020](0x41e03020.c) | `tcsetpgrp` | 实现 tcsetpgrp：处理相关业务逻辑；调用 ioctl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03038](0x41e03038.c) | `tcdrain` | 实现 tcdrain：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e030b4](0x41e030b4.c) | `tcflow` | 调用 ioctl 并返回其结果。 | 已注释 | — |
| [0x41e030c0](0x41e030c0.c) | `tcflush` | 调用 ioctl 并返回其结果。 | 已注释 | — |
| [0x41e030cc](0x41e030cc.c) | `tcsendbreak` | 实现 tcsendbreak：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e030f4](0x41e030f4.c) | `cfmakeraw` | 实现 cfmakeraw：处理相关业务逻辑；使用常量 0xfffffa14、0xfffffffe、0xfffffecf。 | 已确认（静态）、重点复核 | — |
| [0x41e0312c](0x41e0312c.c) | `tcgetsid` | 实现 tcgetsid：处理相关业务逻辑；调用 coprocessor\_movefromRt、ioctl、tcgetpgrp、getsid，操作全局量 DAT\_41e63300，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e031c4](0x41e031c4.c) | `getrlimit` | 实现 getrlimit：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e031f4](0x41e031f4.c) | `setrlimit` | 实现 setrlimit：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03250](0x41e03250.c) | `getrlimit64` | 实现 getrlimit64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03288](0x41e03288.c) | `setrlimit64` | 实现 setrlimit64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e032c0](0x41e032c0.c) | `getrusage` | 实现 getrusage：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e032d8](0x41e032d8.c) | `ulimit` | 实现 ulimit：处理相关业务逻辑；调用 setrlimit、sysconf、coprocessor\_movefromRt、getrlimit，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03364](0x41e03364.c) | `vlimit` | 实现 vlimit：处理相关业务逻辑；调用 getrlimit、setrlimit、coprocessor\_movefromRt，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e033ac](0x41e033ac.c) | `FUN_41e033ac` | 内部函数：作为内部辅助例程执行数据处理；调用 getrusage，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03424](0x41e03424.c) | `vtimes` | 实现 vtimes：处理相关业务逻辑；调用 FUN\_41e033ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0344c](0x41e0344c.c) | `getpriority` | 实现 getpriority：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03490](0x41e03490.c) | `setpriority` | 实现 setpriority：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e034a8](0x41e034a8.c) | `nice` | 实现 nice：处理相关业务逻辑；调用 coprocessor\_movefromRt、getpriority、setpriority，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0352c](0x41e0352c.c) | `brk` | 实现 brk：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03594](0x41e03594.c) | `sbrk` | 实现 sbrk：处理相关业务逻辑；调用 brk、CARRY4、coprocessor\_movefromRt，操作全局量 DAT\_41e61688、LAB\_41e035bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03614](0x41e03614.c) | `sstk` | 实现 sstk：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03630](0x41e03630.c) | `ioctl` | 实现 ioctl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03648](0x41e03648.c) | `readv` | 实现 readv：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e036c0](0x41e036c0.c) | `writev` | 实现 writev：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03738](0x41e03738.c) | `preadv` | 实现 preadv：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e037c0](0x41e037c0.c) | `preadv64` | 实现 preadv64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0384c](0x41e0384c.c) | `pwritev` | 实现 pwritev：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e038d4](0x41e038d4.c) | `pwritev64` | 实现 pwritev64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03960](0x41e03960.c) | `preadv2` | 实现 preadv2：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc、readv，操作全局量 LAB\_41e03996，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e03a48](0x41e03a48.c) | `preadv64v2` | 实现 preadv64v2：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc、readv，操作全局量 LAB\_41e03a7e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e03b38](0x41e03b38.c) | `pwritev2` | 实现 pwritev2：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc、writev，操作全局量 LAB\_41e03b6e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e03c20](0x41e03c20.c) | `pwritev64v2` | 实现 pwritev64v2：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc、writev，操作全局量 LAB\_41e03c56，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e03d10](0x41e03d10.c) | `setreuid` | 实现 setreuid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03d7c](0x41e03d7c.c) | `setregid` | 实现 setregid：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03de8](0x41e03de8.c) | `seteuid` | 实现 seteuid：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03e78](0x41e03e78.c) | `setegid` | 实现 setegid：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，操作全局量 DAT\_41e6467c、DAT\_41e64674，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03f08](0x41e03f08.c) | `getpagesize` | 实现 getpagesize：中止执行流程或报告断言失败；调用 \_\_assert\_fail、GLRO，使用字符串 "GLRO(dl\_pagesize) != 0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03f40](0x41e03f40.c) | `getdtablesize` | 实现 getdtablesize：处理相关业务逻辑；调用 getrlimit，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03f5c](0x41e03f5c.c) | `gethostname` | 实现 gethostname：处理相关业务逻辑；调用 uname、strlen、memcpy、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03fc0](0x41e03fc0.c) | `sethostname` | 实现 sethostname：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e03fd8](0x41e03fd8.c) | `getdomainname` | 实现 getdomainname：处理相关业务逻辑；调用 uname、strlen、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04010](0x41e04010.c) | `setdomainname` | 实现 setdomainname：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04028](0x41e04028.c) | `select` | 实现 select：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e040ac](0x41e040ac.c) | `pselect` | 实现 pselect：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04160](0x41e04160.c) | `acct` | 实现 acct：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04180](0x41e04180.c) | `chroot` | 实现 chroot：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04198](0x41e04198.c) | `fsync` | 实现 fsync：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04210](0x41e04210.c) | `sync` | 实现 sync：执行同步、等待或加解锁操作；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e04228](0x41e04228.c) | `fdatasync` | 实现 fdatasync：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e042a0](0x41e042a0.c) | `syncfs` | 实现 syncfs：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e042b8](0x41e042b8.c) | `reboot` | 实现 reboot：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e042f8](0x41e042f8.c) | `gethostid` | 实现 gethostid：处理相关业务逻辑；调用 \_\_open\_nocancel、\_\_read\_nocancel、\_\_close\_nocancel、gethostname、coprocessor\_movefromRt，使用字符串 "/etc/hostid"，并访问全局量 LAB\_41e04376，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e043dc](0x41e043dc.c) | `sethostid` | 实现 sethostid：处理相关业务逻辑；调用 \_\_open\_nocancel、\_\_write\_nocancel、\_\_close\_nocancel、coprocessor\_movefromRt，使用字符串 "/etc/hostid"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0444c](0x41e0444c.c) | `revoke` | 实现 revoke：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04470](0x41e04470.c) | `vhangup` | 实现 vhangup：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04490](0x41e04490.c) | `swapon` | 实现 swapon：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e044b0](0x41e044b0.c) | `swapoff` | 实现 swapoff：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e044c8](0x41e044c8.c) | `mktemp` | 实现 mktemp：处理相关业务逻辑；调用 FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e044e4](0x41e044e4.c) | `mkstemp` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e044f0](0x41e044f0.c) | `mkstemp64` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e044fc](0x41e044fc.c) | `mkdtemp` | 实现 mkdtemp：处理相关业务逻辑；调用 FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04514](0x41e04514.c) | `mkostemp` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e04520](0x41e04520.c) | `mkostemp64` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e04530](0x41e04530.c) | `mkstemps` | 实现 mkstemps：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04554](0x41e04554.c) | `mkstemps64` | 实现 mkstemps64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0457c](0x41e0457c.c) | `mkostemps` | 实现 mkostemps：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e045a0](0x41e045a0.c) | `mkostemps64` | 实现 mkostemps64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41da72dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e045c8](0x41e045c8.c) | `ualarm` | 实现 ualarm：处理相关业务逻辑；调用 setitimer，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04604](0x41e04604.c) | `usleep` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x41e0463c](0x41e0463c.c) | `gtty` | 实现 gtty：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0465c](0x41e0465c.c) | `stty` | 实现 stty：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0467c](0x41e0467c.c) | `ptrace` | 实现 ptrace：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04798](0x41e04798.c) | `FUN_41e04798` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、setmntent、rewind，使用字符串 "/etc/fstab"，并访问全局量 DAT\_41e6330c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e047f0](0x41e047f0.c) | `setfsent` | 实现 setfsent：处理相关业务逻辑；调用 FUN\_41e04798，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04800](0x41e04800.c) | `getfsent` | 实现 getfsent：处理相关业务逻辑；调用 FUN\_41e04798、getmntent\_r、hasmntopt，操作全局量 DAT\_41e47128、DAT\_41e4712c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0482c](0x41e0482c.c) | `getfsspec` | 实现 getfsspec：处理相关业务逻辑；调用 FUN\_41e04798、getmntent\_r、strcmp、hasmntopt，操作全局量 DAT\_41e47128、DAT\_41e4712c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e04868](0x41e04868.c) | `getfsfile` | 实现 getfsfile：处理相关业务逻辑；调用 FUN\_41e04798、getmntent\_r、strcmp、hasmntopt，操作全局量 DAT\_41e47128、DAT\_41e4712c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e048a4](0x41e048a4.c) | `endfsent` | 实现 endfsent：处理相关业务逻辑；调用 endmntent，操作全局量 DAT\_41e63308，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e048d4](0x41e048d4.c) | `getmntent` | 实现 getmntent：处理相关业务逻辑；调用 malloc、getmntent\_r，操作全局量 DAT\_41e6467c、DAT\_41e63344，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04974](0x41e04974.c) | `FUN_41e04974` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41e04982、LAB\_41e04986，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e04a04](0x41e04a04.c) | `setmntent` | 实现 setmntent：处理相关业务逻辑；调用 strlen、mempcpy、fopen，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e04a50](0x41e04a50.c) | `endmntent` | 实现 endmntent：处理相关业务逻辑；调用 fclose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e04a60](0x41e04a60.c) | `getmntent_r` | 实现 getmntent\_r：处理相关业务逻辑；调用 fgets\_unlocked、strchr、strspn、strsep、FUN\_41e04974，使用字符串 "\\t"，并访问全局量 LAB\_41e04ab8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e04c20](0x41e04c20.c) | `addmntent` | 实现 addmntent：处理相关业务逻辑；调用 fseek、strlen、fprintf、fflush，使用字符串 "%s %s %s %s %d %d "，并访问全局量 LAB\_41e04c64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e04fc0](0x41e04fc0.c) | `hasmntopt` | 实现 hasmntopt：处理相关业务逻辑；调用 strlen、strstr、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e05018](0x41e05018.c) | `utimes` | 实现 utimes：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05048](0x41e05048.c) | `lutimes` | 实现 lutimes：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e050cc](0x41e050cc.c) | `futimes` | 实现 futimes：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0514c](0x41e0514c.c) | `futimesat` | 实现 futimesat：处理相关业务逻辑；调用 futimes、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05180](0x41e05180.c) | `truncate` | 实现 truncate：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e051b0](0x41e051b0.c) | `ftruncate` | 实现 ftruncate：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e051e0](0x41e051e0.c) | `truncate64` | 实现 truncate64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05210](0x41e05210.c) | `ftruncate64` | 实现 ftruncate64：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05240](0x41e05240.c) | `chflags` | 实现 chflags：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05260](0x41e05260.c) | `fchflags` | 实现 fchflags：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05280](0x41e05280.c) | `insque` | 实现 insque：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e05298](0x41e05298.c) | `remque` | 实现 remque：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e052a8](0x41e052a8.c) | `FUN_41e052a8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e63360，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05370](0x41e05370.c) | `setttyent` | 实现 setttyent：处理相关业务逻辑；调用 fopen、rewind，使用字符串 "/etc/ttys"，并访问全局量 DAT\_41e63364，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e053b0](0x41e053b0.c) | `getttyent` | 实现 getttyent：处理相关业务逻辑；调用 setttyent、coprocessor\_movefromRt、fgets\_unlocked、strchr、FUN\_41e052a8，使用字符串 "secure"，并访问全局量 DAT\_41e63364，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e05640](0x41e05640.c) | `getttynam` | 实现 getttynam：处理相关业务逻辑；调用 setttyent、getttyent、strcmp、fclose，操作全局量 DAT\_41e63364，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e05678](0x41e05678.c) | `endttyent` | 实现 endttyent：处理相关业务逻辑；调用 fclose，操作全局量 DAT\_41e63364，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0569c](0x41e0569c.c) | `FUN_41e0569c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、fopen、fileno、\_\_fxstat64、SBORROW4，使用字符串 "/etc/shells"，并访问全局量 DAT\_41e633f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e05828](0x41e05828.c) | `getusershell` | 实现 getusershell：处理相关业务逻辑；调用 FUN\_41e0569c，操作全局量 DAT\_41e633f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e05854](0x41e05854.c) | `endusershell` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e05874](0x41e05874.c) | `setusershell` | 将 FUN\_41e0569c() 写入 DAT\_41e633f8。 | 已注释 | — |
| [0x41e05888](0x41e05888.c) | `getpass` | 实现 getpass：处理相关业务逻辑；调用 fopen、fileno、tcgetattr、tcsetattr、FUN\_41db7a70，使用字符串 "/dev/tty"，并访问全局量 DAT\_41e63400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e059d4](0x41e059d4.c) | `ttyslot` | 实现 ttyslot：处理相关业务逻辑；调用 sysconf、setttyent、ttyname\_r、rindex、getttyent，操作全局量 LAB\_41e05a08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e05a40](0x41e05a40.c) | `FUN_41e05a40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、strncpy、socket、connect、close，使用字符串 "/dev/log"，并访问全局量 DAT\_41e63404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e05b58](0x41e05b58.c) | `FUN_41e05b58` | 内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT\_41e61778、DAT\_41e6347c。 | 已确认（静态）、重点复核 | — |
| [0x41e05bb0](0x41e05bb0.c) | `FUN_41e05bb0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor\_movefromRt、syslog、open\_memstream、builtin\_strncpy、getpid，使用字符串 "syslog: unknown facility/priority: %x"，并访问全局量 DAT\_41e61780，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e05fa8](0x41e05fa8.c) | `syslog` | 实现 syslog：处理相关业务逻辑；调用 FUN\_41e05bb0。 | 已确认（静态）、重点复核 | — |
| [0x41e05fc8](0x41e05fc8.c) | `vsyslog` | 将调用转交给 FUN\_41e05bb0，不传入参数。 | 已注释 | — |
| [0x41e05fcc](0x41e05fcc.c) | `__syslog_chk` | 实现 \_\_syslog\_chk：处理相关业务逻辑；调用 FUN\_41e05bb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e05ff4](0x41e05ff4.c) | `__vsyslog_chk` | 实现 \_\_vsyslog\_chk：处理相关业务逻辑；调用 FUN\_41e05bb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e06004](0x41e06004.c) | `openlog` | 实现 openlog：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e05a40，操作全局量 DAT\_41e63480、LAB\_41e0602a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e06054](0x41e06054.c) | `closelog` | 实现 closelog：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e05b58，操作全局量 DAT\_41e63480、LAB\_41e06072，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e060bc](0x41e060bc.c) | `setlogmask` | 实现 setlogmask：处理相关业务逻辑；操作全局量 DAT\_41e61780，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e060d0](0x41e060d0.c) | `syscall` | 实现 syscall：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e060f0](0x41e060f0.c) | `daemon` | 实现 daemon：处理相关业务逻辑；调用 setsid、chdir、\_\_open\_nocancel、\_\_fxstat64、\_\_close\_nocancel，使用字符串 "/dev/null"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e061c0](0x41e061c0.c) | `mmap` | 实现 mmap：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06210](0x41e06210.c) | `mmap64` | 实现 mmap64：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06280](0x41e06280.c) | `munmap` | 实现 munmap：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e062a0](0x41e062a0.c) | `mprotect` | 实现 mprotect：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e062b8](0x41e062b8.c) | `msync` | 实现 msync：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06330](0x41e06330.c) | `madvise` | 实现 madvise：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06350](0x41e06350.c) | `mincore` | 实现 mincore：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06370](0x41e06370.c) | `remap_file_pages` | 实现 remap\_file\_pages：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06390](0x41e06390.c) | `mlock` | 实现 mlock：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e063b0](0x41e063b0.c) | `munlock` | 实现 munlock：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e063d0](0x41e063d0.c) | `mlockall` | 实现 mlockall：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e063f0](0x41e063f0.c) | `munlockall` | 实现 munlockall：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06408](0x41e06408.c) | `fcvt` | 实现 fcvt：处理相关业务逻辑；调用 fcvt\_r、malloc，操作全局量 DAT\_41e622e4、LAB\_41e06422，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06484](0x41e06484.c) | `ecvt` | 实现 ecvt：处理相关业务逻辑；调用 ecvt\_r，操作全局量 DAT\_41e63498，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e064a4](0x41e064a4.c) | `gcvt` | 实现 gcvt：处理相关业务逻辑；调用 sprintf，使用字符串 "%.\*g"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e064d0](0x41e064d0.c) | `fcvt_r` | 实现 fcvt\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ABS、snprintf、memmove、SBORROW4，使用字符串 "%.\*f"，并访问全局量 LAB\_41e06596，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e066d8](0x41e066d8.c) | `ecvt_r` | 实现 ecvt\_r：处理相关业务逻辑；调用 ABS、fcvt\_r，操作全局量 LAB\_41e067cc、LAB\_41e067c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e06830](0x41e06830.c) | `qfcvt` | 实现 qfcvt：处理相关业务逻辑；调用 qfcvt\_r、malloc，操作全局量 DAT\_41e622e8、LAB\_41e0684a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e068ac](0x41e068ac.c) | `qecvt` | 实现 qecvt：处理相关业务逻辑；调用 qecvt\_r，操作全局量 DAT\_41e634cc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e068cc](0x41e068cc.c) | `qgcvt` | 实现 qgcvt：处理相关业务逻辑；调用 sprintf，使用字符串 "%.\*Lg"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e068f8](0x41e068f8.c) | `qfcvt_r` | 实现 qfcvt\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ABS、snprintf、memmove、SBORROW4，使用字符串 "%.\*Lf"，并访问全局量 LAB\_41e069be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e06b00](0x41e06b00.c) | `qecvt_r` | 实现 qecvt\_r：处理相关业务逻辑；调用 ABS、qfcvt\_r，操作全局量 LAB\_41e06bf4、LAB\_41e06be8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e06c58](0x41e06c58.c) | `hdestroy` | 将调用转交给 hdestroy\_r。 | 已注释 | — |
| [0x41e06c64](0x41e06c64.c) | `hsearch` | 实现 hsearch：处理相关业务逻辑；调用 hsearch\_r，操作全局量 DAT\_41e634ec，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e06c88](0x41e06c88.c) | `hcreate` | 调用 hcreate\_r 并返回其结果。 | 已注释 | — |
| [0x41e06c94](0x41e06c94.c) | `hcreate_r` | 实现 hcreate\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、calloc、FUN\_41e2f064，操作全局量 LAB\_41e06cdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e06d28](0x41e06d28.c) | `hdestroy_r` | 实现 hdestroy\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e06d50](0x41e06d50.c) | `hsearch_r` | 实现 hsearch\_r：处理相关业务逻辑；调用 strlen、FUN\_41e2f064、coprocessor\_movefromRt、strcmp，操作全局量 LAB\_41e06de6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e06e9c](0x41e06e9c.c) | `FUN_41e06e9c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x41e06ee2、0x41e06ed8，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e06ee2、0x41e06ed8） 按原厂 ELF（Thumb）反汇编至警告点：0x41e06ee2: 0x41e06ed4 pop.w {r4, r5, r6, lr}；0x41e06eda mov r3, r5；0x41e06ee2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e06ed8: 0x41e06ed0 mov r3, r5；0x41e06ed8 bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e06ef8](0x41e06ef8.c) | `FUN_41e06ef8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x41e06f3e、0x41e06f34，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e06f3e、0x41e06f34） 按原厂 ELF（Thumb）反汇编至警告点：0x41e06f3e: 0x41e06f30 pop.w {r4, r5, r6, lr}；0x41e06f36 mov r3, r5；0x41e06f3e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e06f34: 0x41e06f2c mov r3, r5；0x41e06f34 bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e06f54](0x41e06f54.c) | `FUN_41e06f54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e06f88](0x41e06f88.c) | `FUN_41e06f88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x41e070a4](0x41e070a4.c) | `tsearch` | 实现 tsearch：处理相关业务逻辑；调用 FUN\_41e06f88、malloc，操作全局量 LAB\_41e070c4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e07178](0x41e07178.c) | `tfind` | 实现 tfind：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xfffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e071b8](0x41e071b8.c) | `tdelete` | 实现 tdelete：处理相关业务逻辑；调用 memcpy、free，操作全局量 LAB\_41e07584、LAB\_41e073ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e075b4](0x41e075b4.c) | `twalk` | 实现 twalk：处理相关业务逻辑；调用 FUN\_41e06e9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e075c4](0x41e075c4.c) | `twalk_r` | 实现 twalk\_r：处理相关业务逻辑；调用 FUN\_41e06ef8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e075d0](0x41e075d0.c) | `tdestroy` | 实现 tdestroy：处理相关业务逻辑；调用 FUN\_41e06f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e075d8](0x41e075d8.c) | `lsearch` | 实现 lsearch：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e07628](0x41e07628.c) | `lfind` | 实现 lfind：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e07668](0x41e07668.c) | `FUN_41e07668` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db7a70、FUN\_41db79c4，使用字符串 " "，并访问全局量 DAT\_41e43398，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e076bc](0x41e076bc.c) | `FUN_41e076bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db7a70、coprocessor\_movefromRt、FUN\_41db79c4，使用字符串 "%s: %m "，并访问全局量 DAT\_41e43398，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e07754](0x41e07754.c) | `vwarn` | 将调用转交给 FUN\_41e076bc。 | 已注释 | — |
| [0x41e0775c](0x41e0775c.c) | `vwarnx` | 将调用转交给 FUN\_41e07668。 | 已注释 | — |
| [0x41e07764](0x41e07764.c) | `warn` | 实现 warn：输出日志或调试信息；调用 FUN\_41e076bc。 | 已确认（静态）、重点复核 | — |
| [0x41e07784](0x41e07784.c) | `warnx` | 实现 warnx：处理相关业务逻辑；调用 FUN\_41e07668。 | 已确认（静态）、重点复核 | — |
| [0x41e077a4](0x41e077a4.c) | `verr` | 实现 verr：处理相关业务逻辑；调用 FUN\_41e076bc、exit。 | 已确认（静态）、重点复核 | — |
| [0x41e077b8](0x41e077b8.c) | `verrx` | 实现 verrx：处理相关业务逻辑；调用 FUN\_41e07668、exit。 | 已确认（静态）、重点复核 | — |
| [0x41e077cc](0x41e077cc.c) | `err` | 实现 err：处理相关业务逻辑；调用 verr。 | 已确认（静态）、重点复核 | — |
| [0x41e077e0](0x41e077e0.c) | `errx` | 实现 errx：处理相关业务逻辑；调用 verrx。 | 已确认（静态）、重点复核 | — |
| [0x41e077f4](0x41e077f4.c) | `FUN_41e077f4` | 内部函数：作为内部辅助例程执行数据处理；调用 strerror\_r、FUN\_41db7a70，使用字符串 ": %s"。 | 已确认（静态）、重点复核 | — |
| [0x41e0781c](0x41e0781c.c) | `FUN_41e0781c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41db79c4、coprocessor\_movefromRt、fputws\_unlocked、FUN\_41e077f4、FUN\_41db7a70，使用字符串 "out of memory "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e078a4](0x41e078a4.c) | `FUN_41e078a4` | 内部函数：作为内部辅助例程执行数据处理；调用 fflush、FUN\_41db7a70、FUN\_41e0781c，操作全局量 DAT\_41e6467c、DAT\_41e64638，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e07958](0x41e07958.c) | `error` | 实现 error：输出日志或调试信息；调用 FUN\_41e078a4。 | 已确认（静态）、重点复核 | — |
| [0x41e07978](0x41e07978.c) | `FUN_41e07978` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、fflush、FUN\_41db7a70、FUN\_41e0781c，使用字符串 "%s:%d:"，并访问全局量 DAT\_41e634f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e07a90](0x41e07a90.c) | `error_at_line` | 将调用转交给 FUN\_41e07978，不传入参数。 | 已注释 | — |
| [0x41e07aac](0x41e07aac.c) | `ustat` | 实现 ustat：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e07afc](0x41e07afc.c) | `FUN_41e07afc` | 内部函数：中止执行流程或报告断言失败；调用 memchr、memmove、\_\_read\_nocancel、\_\_assert\_fail，使用字符串 "\*cp &lt;= \*re"，并访问全局量 LAB\_41e07b1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e07c2c](0x41e07c2c.c) | `get_nprocs` | 读取 nprocs。 | 已注释 | — |
| [0x41e07e10](0x41e07e10.c) | `get_nprocs_conf` | 读取 nprocs\_conf。 | 已注释 | — |
| [0x41e07e8c](0x41e07e8c.c) | `get_phys_pages` | 读取 phys\_pages。 | 已注释 | — |
| [0x41e07ea4](0x41e07ea4.c) | `get_avphys_pages` | 读取 avphys\_pages。 | 已注释 | — |
| [0x41e07ebc](0x41e07ebc.c) | `dirname` | 实现 dirname：处理相关业务逻辑；调用 rindex、memrchr，操作全局量 LAB\_41e07ef0、LAB\_41e07f10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e07f30](0x41e07f30.c) | `getloadavg` | 实现 getloadavg：处理相关业务逻辑；调用 \_\_open\_nocancel、\_\_read\_nocancel、\_\_close\_nocancel、strtod\_l，使用字符串 "/proc/loadavg"，并访问全局量 DAT\_41e612d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e07fb4](0x41e07fb4.c) | `FUN_41e07fb4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e07fd0](0x41e07fd0.c) | `fgetxattr` | 实现 fgetxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e07ff0](0x41e07ff0.c) | `flistxattr` | 实现 flistxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08010](0x41e08010.c) | `fremovexattr` | 实现 fremovexattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08030](0x41e08030.c) | `fsetxattr` | 实现 fsetxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08050](0x41e08050.c) | `getxattr` | 实现 getxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08070](0x41e08070.c) | `listxattr` | 实现 listxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08090](0x41e08090.c) | `lgetxattr` | 实现 lgetxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e080b0](0x41e080b0.c) | `llistxattr` | 实现 llistxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e080d0](0x41e080d0.c) | `lremovexattr` | 实现 lremovexattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e080f0](0x41e080f0.c) | `lsetxattr` | 实现 lsetxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08110](0x41e08110.c) | `removexattr` | 实现 removexattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08130](0x41e08130.c) | `setxattr` | 实现 setxattr：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08148](0x41e08148.c) | `getauxval` | 实现 getauxval：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08198](0x41e08198.c) | `__libc_ifunc_impl_list` | 实现 \_\_libc\_ifunc\_impl\_list：处理相关业务逻辑；调用 strcmp，使用字符串 "memcpy"，并访问全局量 DAT\_41e61790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e08228](0x41e08228.c) | `gnu_dev_major` | 实现 gnu\_dev\_major：处理相关业务逻辑；使用常量 0xfffff000、0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08244](0x41e08244.c) | `gnu_dev_minor` | 实现 gnu\_dev\_minor：处理相关业务逻辑；使用常量 0xffffff00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08258](0x41e08258.c) | `gnu_dev_makedev` | 实现 gnu\_dev\_makedev：处理相关业务逻辑；使用常量 0xfffff000、0xfff00、0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e082b8](0x41e082b8.c) | `__libc_allocate_once_slow` | 实现 \_\_libc\_allocate\_once\_slow：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB\_41e082dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e08304](0x41e08304.c) | `FUN_41e08304` | 内部函数：作为内部辅助例程执行数据处理；调用 rindex，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0833c](0x41e0833c.c) | `ioperm` | 实现 ioperm：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08354](0x41e08354.c) | `iopl` | 实现 iopl：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0836c](0x41e0836c.c) | `outb` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08370](0x41e08370.c) | `outw` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08374](0x41e08374.c) | `outl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08378](0x41e08378.c) | `inb` | 直接返回常量 0。 | 已注释 | — |
| [0x41e0837c](0x41e0837c.c) | `inw` | 直接返回常量 0。 | 已注释 | — |
| [0x41e08380](0x41e08380.c) | `inl` | 直接返回常量 0。 | 已注释 | — |
| [0x41e08384](0x41e08384.c) | `sysctl` | 实现 sysctl：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e083d0](0x41e083d0.c) | `clone` | 实现 clone：复制、移动或整理数据；调用 software\_interrupt、umount2、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08414](0x41e08414.c) | `umount` | 调用 umount2 并返回其结果。 | 已注释 | — |
| [0x41e08420](0x41e08420.c) | `umount2` | 实现 umount2：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08438](0x41e08438.c) | `readahead` | 实现 readahead：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08470](0x41e08470.c) | `setfsuid` | 实现 setfsuid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08480](0x41e08480.c) | `setfsgid` | 实现 setfsgid：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0848c](0x41e0848c.c) | `epoll_pwait` | 实现 epoll\_pwait：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08514](0x41e08514.c) | `signalfd` | 实现 signalfd：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08550](0x41e08550.c) | `eventfd` | 实现 eventfd：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08568](0x41e08568.c) | `eventfd_read` | 实现 eventfd\_read：查询、读取或获取所需数据；调用 read，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0857c](0x41e0857c.c) | `eventfd_write` | 实现 eventfd\_write：设置、写入或发送数据；调用 write，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0859c](0x41e0859c.c) | `prlimit` | 实现 prlimit：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 LAB\_41e085ca、LAB\_41e0866a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e08690](0x41e08690.c) | `personality` | 实现 personality：处理相关业务逻辑；调用 software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0869c](0x41e0869c.c) | `epoll_wait` | 实现 epoll\_wait：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0871c](0x41e0871c.c) | `tee` | 实现 tee：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0879c](0x41e0879c.c) | `vmsplice` | 实现 vmsplice：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0881c](0x41e0881c.c) | `splice` | 实现 splice：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e088a4](0x41e088a4.c) | `open_by_handle_at` | 打开 by\_handle\_at。 | 已注释 | — |
| [0x41e0891c](0x41e0891c.c) | `mlock2` | 实现 mlock2：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0899c](0x41e0899c.c) | `pkey_mprotect` | 实现 pkey\_mprotect：处理相关业务逻辑；调用 mprotect、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e089d4](0x41e089d4.c) | `pkey_set` | 实现 pkey\_set：设置、写入或发送数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e089ec](0x41e089ec.c) | `pkey_get` | 实现 pkey\_get：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08a10](0x41e08a10.c) | `prlimit64` | 实现 prlimit64：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08a30](0x41e08a30.c) | `fanotify_mark` | 实现 fanotify\_mark：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08a50](0x41e08a50.c) | `adjtimex` | 实现 adjtimex：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08a70](0x41e08a70.c) | `bdflush` | 实现 bdflush：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08a90](0x41e08a90.c) | `capget` | 实现 capget：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08ab0](0x41e08ab0.c) | `capset` | 实现 capset：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08ad0](0x41e08ad0.c) | `clock_adjtime` | 实现 clock\_adjtime：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08af0](0x41e08af0.c) | `delete_module` | 删除 module。 | 已注释 | — |
| [0x41e08b10](0x41e08b10.c) | `epoll_create` | 实现 epoll\_create：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08b30](0x41e08b30.c) | `epoll_create1` | 实现 epoll\_create1：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08b50](0x41e08b50.c) | `epoll_ctl` | 实现 epoll\_ctl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08b70](0x41e08b70.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x41e08b90](0x41e08b90.c) | `inotify_add_watch` | 实现 inotify\_add\_watch：设置、写入或发送数据；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08bb0](0x41e08bb0.c) | `inotify_init` | 实现 inotify\_init：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08bd0](0x41e08bd0.c) | `inotify_init1` | 实现 inotify\_init1：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08bf0](0x41e08bf0.c) | `inotify_rm_watch` | 实现 inotify\_rm\_watch：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08c10](0x41e08c10.c) | `klogctl` | 实现 klogctl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08c30](0x41e08c30.c) | `mount` | 实现 mount：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08c50](0x41e08c50.c) | `mremap` | 实现 mremap：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08c70](0x41e08c70.c) | `nfsservctl` | 实现 nfsservctl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08c90](0x41e08c90.c) | `pivot_root` | 实现 pivot\_root：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08cb0](0x41e08cb0.c) | `prctl` | 实现 prctl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08cd0](0x41e08cd0.c) | `quotactl` | 实现 quotactl：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08cf0](0x41e08cf0.c) | `sysinfo` | 实现 sysinfo：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08d10](0x41e08d10.c) | `unshare` | 实现 unshare：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08d30](0x41e08d30.c) | `uselib` | 实现 uselib：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08d50](0x41e08d50.c) | `timerfd_create` | 实现 timerfd\_create：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08d70](0x41e08d70.c) | `timerfd_settime` | 实现 timerfd\_settime：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08d90](0x41e08d90.c) | `timerfd_gettime` | 实现 timerfd\_gettime：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08db0](0x41e08db0.c) | `fanotify_init` | 实现 fanotify\_init：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08dd0](0x41e08dd0.c) | `name_to_handle_at` | 实现 name\_to\_handle\_at：解析输入并执行相应处理流程；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08df0](0x41e08df0.c) | `setns` | 实现 setns：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08e10](0x41e08e10.c) | `process_vm_readv` | 实现 process\_vm\_readv：解析输入并执行相应处理流程；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08e30](0x41e08e30.c) | `process_vm_writev` | 实现 process\_vm\_writev：解析输入并执行相应处理流程；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08e50](0x41e08e50.c) | `memfd_create` | 实现 memfd\_create：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08e70](0x41e08e70.c) | `pkey_alloc` | 实现 pkey\_alloc：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08e90](0x41e08e90.c) | `pkey_free` | 实现 pkey\_free：清理、释放相关资源或注销对象；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e08eb0](0x41e08eb0.c) | `gettid` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x41e08ec0](0x41e08ec0.c) | `tgkill` | 实现 tgkill：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08ed8](0x41e08ed8.c) | `query_module` | 查询 module。 | 已注释 | — |
| [0x41e08ef0](0x41e08ef0.c) | `accept` | 实现 accept：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08f70](0x41e08f70.c) | `bind` | 实现 bind：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e08f88](0x41e08f88.c) | `connect` | 实现 connect：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09000](0x41e09000.c) | `getpeername` | 实现 getpeername：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09020](0x41e09020.c) | `getsockname` | 实现 getsockname：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09040](0x41e09040.c) | `getsockopt` | 实现 getsockopt：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09060](0x41e09060.c) | `listen` | 实现 listen：初始化、分配或创建对象并建立所需关联；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09078](0x41e09078.c) | `recv` | 实现 recv：查询、读取或获取所需数据；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e090f8](0x41e090f8.c) | `recvfrom` | 实现 recvfrom：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09180](0x41e09180.c) | `recvmsg` | 实现 recvmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e091f8](0x41e091f8.c) | `send` | 实现 send：设置、写入或发送数据；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09278](0x41e09278.c) | `sendmsg` | 实现 sendmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e092f0](0x41e092f0.c) | `sendto` | 实现 sendto：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09380](0x41e09380.c) | `setsockopt` | 实现 setsockopt：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e093a0](0x41e093a0.c) | `shutdown` | 实现 shutdown：清理、释放相关资源或注销对象；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e093c0](0x41e093c0.c) | `socket` | 实现 socket：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e093e0](0x41e093e0.c) | `socketpair` | 实现 socketpair：处理相关业务逻辑；调用 software\_interrupt、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e093f8](0x41e093f8.c) | `isfdtype` | 实现 isfdtype：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_fxstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09438](0x41e09438.c) | `FUN_41e09438` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、socket、coprocessor\_movefromRt、access、builtin\_strncpy，使用字符串 "last\_type != 0"，并访问全局量 DAT\_41e63510，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e09568](0x41e09568.c) | `sockatmark` | 实现 sockatmark：处理相关业务逻辑；调用 ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09584](0x41e09584.c) | `accept4` | 实现 accept4：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09604](0x41e09604.c) | `recvmmsg` | 实现 recvmmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09688](0x41e09688.c) | `sendmmsg` | 实现 sendmmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09708](0x41e09708.c) | `__libc_sa_len` | 实现 \_\_libc\_sa\_len：处理相关业务逻辑；操作全局量 DAT\_41e403f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09724](0x41e09724.c) | `__cmsg_nxthdr` | 实现 \_\_cmsg\_nxthdr：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09760](0x41e09760.c) | `ftok` | 实现 ftok：处理相关业务逻辑；调用 \_\_xstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09790](0x41e09790.c) | `msgsnd` | 实现 msgsnd：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09810](0x41e09810.c) | `msgrcv` | 实现 msgrcv：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09894](0x41e09894.c) | `msgget` | 实现 msgget：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e098c4](0x41e098c4.c) | `msgctl` | 实现 msgctl：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e098f8](0x41e098f8.c) | `semop` | 实现 semop：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09928](0x41e09928.c) | `semget` | 实现 semget：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09958](0x41e09958.c) | `semctl` | 实现 semctl：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e099c0](0x41e099c0.c) | `semtimedop` | 实现 semtimedop：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e099f0](0x41e099f0.c) | `shmat` | 实现 shmat：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09a20](0x41e09a20.c) | `shmdt` | 实现 shmdt：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09a50](0x41e09a50.c) | `shmget` | 实现 shmget：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09a80](0x41e09a80.c) | `shmctl` | 实现 shmctl：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e09ac8](0x41e09ac8.c) | `FUN_41e09ac8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strlen、getpid、snprintf、\_\_open\_nocancel，使用字符串 "GMON\_OUT\_PREFIX"，并访问全局量 LAB\_41e09b04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e09e28](0x41e09e28.c) | `moncontrol` | 实现 moncontrol：处理相关业务逻辑；调用 profil，操作全局量 DAT\_41e617a0、DAT\_41e617a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e09e50](0x41e09e50.c) | `monstartup` | 实现 monstartup：处理相关业务逻辑；调用 calloc、\_\_write\_nocancel、VectorUnsignedToFloat、VectorSignedToFloat、profil，使用字符串 "monstartup: out of memory "，并访问全局量 DAT\_41e617c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e09f94](0x41e09f94.c) | `_mcleanup` | 实现 \_mcleanup：处理相关业务逻辑；调用 moncontrol、FUN\_41e09ac8、free，操作全局量 DAT\_41e617a0、DAT\_41e617b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e09fc0](0x41e09fc0.c) | `FUN_41e09fc0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e617bc、DAT\_41e617b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0a0ac](0x41e0a0ac.c) | `profil_counter` | 实现 profil\_counter：处理相关业务逻辑；操作全局量 DAT\_41e6351c、DAT\_41e63520，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0a0e4](0x41e0a0e4.c) | `profil` | 实现 profil：处理相关业务逻辑；调用 setitimer、sigaction、\_\_profile\_frequency、FUN\_41e2f080，操作全局量 DAT\_41e63528、DAT\_41e6352c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0a204](0x41e0a204.c) | `FUN_41e0a204` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e635d0、DAT\_41e635c8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0a320](0x41e0a320.c) | `FUN_41e0a320` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、memmove、FUN\_41e2ee08，操作全局量 DAT\_41e635c8、DAT\_41e635cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a3e4](0x41e0a3e4.c) | `sprofil` | 实现 sprofil：中止执行流程或报告断言失败；调用 \_\_profile\_frequency、FUN\_41e2f080、qsort、FUN\_41e2ee08、FUN\_41e2f748，使用字符串 "pc\_to\_index (pc - 1, offset, scale, prof\_uint…"，并访问全局量 DAT\_41e635c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0a6d8](0x41e0a6d8.c) | `__profile_frequency` | 返回全局数据 \_DAT\_41e65034。 | 已注释 | — |
| [0x41e0a6f0](0x41e0a6f0.c) | `__gnu_mcount_nc` | 实现 \_\_gnu\_mcount\_nc：处理相关业务逻辑；调用 FUN\_41e09fc0。 | 已确认（静态）、重点复核 | — |
| [0x41e0a710](0x41e0a710.c) | `mcount` | 实现 mcount：处理相关业务逻辑；调用 FUN\_41e09fc0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a72c](0x41e0a72c.c) | `iswalnum` | 实现 iswalnum：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a7b8](0x41e0a7b8.c) | `iswalpha` | 实现 iswalpha：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a844](0x41e0a844.c) | `iswblank` | 实现 iswblank：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a8d0](0x41e0a8d0.c) | `iswcntrl` | 实现 iswcntrl：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a95c](0x41e0a95c.c) | `iswdigit` | 实现 iswdigit：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0a9d8](0x41e0a9d8.c) | `iswlower` | 实现 iswlower：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0aa64](0x41e0aa64.c) | `iswgraph` | 实现 iswgraph：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0aaf8](0x41e0aaf8.c) | `iswprint` | 实现 iswprint：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ab84](0x41e0ab84.c) | `iswpunct` | 实现 iswpunct：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ac10](0x41e0ac10.c) | `iswspace` | 实现 iswspace：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ac9c](0x41e0ac9c.c) | `iswupper` | 实现 iswupper：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ad24](0x41e0ad24.c) | `iswxdigit` | 实现 iswxdigit：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0adb8](0x41e0adb8.c) | `towlower` | 实现 towlower：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ae14](0x41e0ae14.c) | `towupper` | 实现 towupper：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0ae70](0x41e0ae70.c) | `wctype` | 实现 wctype：处理相关业务逻辑；调用 strlen、coprocessor\_movefromRt、bcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0aecc](0x41e0aecc.c) | `iswctype` | 实现 iswctype：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0af1c](0x41e0af1c.c) | `wctrans` | 实现 wctrans：处理相关业务逻辑；调用 coprocessor\_movefromRt、strcmp、strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0af68](0x41e0af68.c) | `towctrans` | 实现 towctrans：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0afa8](0x41e0afa8.c) | `iswalnum_l` | 实现 iswalnum\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b010](0x41e0b010.c) | `iswalpha_l` | 实现 iswalpha\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b078](0x41e0b078.c) | `iswblank_l` | 实现 iswblank\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b0e0](0x41e0b0e0.c) | `iswcntrl_l` | 实现 iswcntrl\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b148](0x41e0b148.c) | `iswdigit_l` | 实现 iswdigit\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b1b0](0x41e0b1b0.c) | `iswlower_l` | 实现 iswlower\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b218](0x41e0b218.c) | `iswgraph_l` | 实现 iswgraph\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b280](0x41e0b280.c) | `iswprint_l` | 实现 iswprint\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x4000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b2e8](0x41e0b2e8.c) | `iswpunct_l` | 实现 iswpunct\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b350](0x41e0b350.c) | `iswspace_l` | 实现 iswspace\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x2000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b3b8](0x41e0b3b8.c) | `iswupper_l` | 实现 iswupper\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b420](0x41e0b420.c) | `iswxdigit_l` | 实现 iswxdigit\_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b488](0x41e0b488.c) | `towlower_l` | 实现 towlower\_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b4d0](0x41e0b4d0.c) | `towupper_l` | 实现 towupper\_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b518](0x41e0b518.c) | `wctype_l` | 实现 wctype\_l：处理相关业务逻辑；调用 strlen、bcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b568](0x41e0b568.c) | `iswctype_l` | 实现 iswctype\_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b5b8](0x41e0b5b8.c) | `wctrans_l` | 实现 wctrans\_l：处理相关业务逻辑；调用 strcmp、strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b5f4](0x41e0b5f4.c) | `towctrans_l` | 实现 towctrans\_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0b634](0x41e0b634.c) | `getspent` | 实现 getspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e63678、LAB\_41e0b654，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0b6dc](0x41e0b6dc.c) | `getspnam` | 实现 getspnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e636a4、LAB\_41e0b6fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0b7f0](0x41e0b7f0.c) | `sgetspent` | 实现 sgetspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e636d0、LAB\_41e0b812，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0b928](0x41e0b928.c) | `fgetspent` | 实现 fgetspent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e63700、LAB\_41e0b958，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0ba8c](0x41e0ba8c.c) | `putspent` | 实现 putspent：处理相关业务逻辑；调用 FUN\_41e1e8b0、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "%s:%s:"，并访问全局量 LAB\_41e0badc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0bd74](0x41e0bd74.c) | `setspent` | 实现 setspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "setspent"，并访问全局量 DAT\_41e6372c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0be14](0x41e0be14.c) | `endspent` | 实现 endspent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endspent"，并访问全局量 DAT\_41e63730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0beb8](0x41e0beb8.c) | `getspent_r` | 实现 getspent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getspent\_r"，并访问全局量 DAT\_41e6372c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0bf84](0x41e0bf84.c) | `getspnam_r` | 实现 getspnam\_r：处理相关业务逻辑；调用 FUN\_41e1eb8c、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getspnam\_r"，并访问全局量 DAT\_41e6373c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0c188](0x41e0c188.c) | `_nss_files_parse_spent` | 实现 \_nss\_files\_parse\_spent：解析输入并执行相应处理流程；调用 strchr、strtoul、coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0c3a8](0x41e0c3a8.c) | `sgetspent_r` | 实现 sgetspent\_r：处理相关业务逻辑；调用 strncpy、coprocessor\_movefromRt、\_nss\_files\_parse\_spent，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0c40c](0x41e0c40c.c) | `fgetspent_r` | 实现 fgetspent\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41e0c44e、LAB\_41e0c4f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0c5cc](0x41e0c5cc.c) | `lckpwdf` | 实现 lckpwdf：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、open，使用字符串 "/etc/.pwd.lock"，并访问全局量 DAT\_41e617d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0c7c0](0x41e0c7c0.c) | `ulckpwdf` | 实现 ulckpwdf：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、close，操作全局量 DAT\_41e617d4、DAT\_41e63748，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0c83c](0x41e0c83c.c) | `getsgent` | 实现 getsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e6374c、LAB\_41e0c85c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0c8e4](0x41e0c8e4.c) | `getsgnam` | 实现 getsgnam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63764、LAB\_41e0c906，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0c9f8](0x41e0c9f8.c) | `sgetsgent` | 实现 sgetsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e6377c、LAB\_41e0ca1a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0cb30](0x41e0cb30.c) | `fgetsgent` | 实现 fgetsgent：处理相关业务逻辑；调用 fgetpos、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 DAT\_41e63798、LAB\_41e0cb60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0cc94](0x41e0cc94.c) | `putsgent` | 实现 putsgent：处理相关业务逻辑；调用 FUN\_41e1e8b0、FUN\_41e1e8cc、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s:%s:"，并访问全局量 LAB\_41e0cdb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0ce58](0x41e0ce58.c) | `setsgent` | 实现 setsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "setsgent"，并访问全局量 DAT\_41e637b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0cef8](0x41e0cef8.c) | `endsgent` | 实现 endsgent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endsgent"，并访问全局量 DAT\_41e637b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0cf9c](0x41e0cf9c.c) | `getsgent_r` | 实现 getsgent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getsgent\_r"，并访问全局量 DAT\_41e637b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0d068](0x41e0d068.c) | `getsgnam_r` | 实现 getsgnam\_r：处理相关业务逻辑；调用 FUN\_41e1ec7c、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getsgnam\_r"，并访问全局量 DAT\_41e637c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0d26c](0x41e0d26c.c) | `_nss_files_parse_sgent` | 实现 \_nss\_files\_parse\_sgent：解析输入并执行相应处理流程；调用 strlen、strchr、coprocessor\_movefromRt，操作全局量 LAB\_41e0d3f8、LAB\_41e0d43a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0d4b4](0x41e0d4b4.c) | `sgetsgent_r` | 实现 sgetsgent\_r：处理相关业务逻辑；调用 strncpy、coprocessor\_movefromRt、\_nss\_files\_parse\_sgent，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0d528](0x41e0d528.c) | `fgetsgent_r` | 实现 fgetsgent\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41e0d56a、LAB\_41e0d602，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0d6d8](0x41e0d6d8.c) | `FUN_41e0d6d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0d720](0x41e0d720.c) | `FUN_41e0d720` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、memmove、memset、\_\_overflow、putwc\_unlocked，使用字符串 "%.\*s "，并访问全局量 LAB\_41e0d73e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0da78](0x41e0da78.c) | `FUN_41e0da78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e0d720、FUN\_41db7a70、free，操作全局量 DAT\_41e4752c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0dab8](0x41e0dab8.c) | `FUN_41e0dab8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e0d720、FUN\_41db7a70、CARRY4、realloc、coprocessor\_movefromRt，操作全局量 DAT\_41e4752c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0db1c](0x41e0db1c.c) | `FUN_41e0db1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0dab8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0db2c](0x41e0db2c.c) | `FUN_41e0db2c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0dab8、FUN\_41dbe148，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0db94](0x41e0db94.c) | `FUN_41e0db94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e0db1c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dbc4](0x41e0dbc4.c) | `FUN_41e0dbc4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_41e0db94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dbec](0x41e0dbec.c) | `FUN_41e0dbec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0db1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dc18](0x41e0dc18.c) | `FUN_41e0dc18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0d720，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dc3c](0x41e0dc3c.c) | `FUN_41e0dc3c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0d720，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dc60](0x41e0dc60.c) | `FUN_41e0dc60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0d720，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dca8](0x41e0dca8.c) | `FUN_41e0dca8` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0dd40](0x41e0dd40.c) | `FUN_41e0dd40` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0dd8c](0x41e0dd8c.c) | `FUN_41e0dd8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0dfd8](0x41e0dfd8.c) | `FUN_41e0dfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0d720、FUN\_41e0db1c，操作全局量 LAB\_41e0e014，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0e028](0x41e0e028.c) | `FUN_41e0e028` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN\_41e10c7c、FUN\_41e0db1c、strlen、memcpy，操作全局量 LAB\_41e0e1ea、LAB\_41e0e252，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0e398](0x41e0e398.c) | `FUN_41e0e398` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0d720、FUN\_41e0db1c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0e410](0x41e0e410.c) | `FUN_41e0e410` | 内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN\_41e0db2c、strlen、FUN\_41e0e398，使用字符串 "\[-%c\[%s\]\]"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0e4a0](0x41e0e4a0.c) | `FUN_41e0e4a0` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_41e0dca8、FUN\_41e0db2c、dcgettext，使用字符串 "\[-%s\]"，并访问全局量 LAB\_41e0e47c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0e5e4](0x41e0e5e4.c) | `FUN_41e0e5e4` | 内部函数：作为内部辅助例程执行数据处理；调用 dcgettext、FUN\_41e0db2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0e624](0x41e0e624.c) | `FUN_41e0e624` | 内部函数：中止执行流程或报告断言失败；调用 malloc、\_\_assert\_fail、oalias、coprocessor\_movefromRt、strlen，使用字符串 "hol"，并访问全局量 LAB\_41e0e6fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0eaa0](0x41e0eaa0.c) | `FUN_41e0eaa0` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0eaf0](0x41e0eaf0.c) | `FUN_41e0eaf0` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0eb20](0x41e0eb20.c) | `FUN_41e0eb20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e10c7c，读写参数对象字段，反编译提示：通过 param\_3 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e0eb3c） 按原厂 ELF（Thumb）反汇编至警告点：0x41e0eb3c: 0x41e0eb30 ldr r3, \[r4, #0x14\]；0x41e0eb3c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e0eb40](0x41e0eb40.c) | `FUN_41e0eb40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN\_41e0eb20、strchrnul、FUN\_41e0e398、FUN\_41e0db1c，操作全局量 LAB\_41e0ec5a、LAB\_41e0ebe6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0ec84](0x41e0ec84.c) | `FUN_41e0ec84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dcgettext、FUN\_41e0eb20、FUN\_41e0db1c、FUN\_41e0dfd8、FUN\_41e0d720，操作全局量 LAB\_41e0ecbc、LAB\_41e0ece4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0edfc](0x41e0edfc.c) | `FUN_41e0edfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e0db1c、FUN\_41e0dfd8、FUN\_41e0ec84、FUN\_41e0d720，操作全局量 LAB\_41e0ee5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e0eeec](0x41e0eeec.c) | `FUN_41e0eeec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 flockfile、FUN\_41db7a70、FUN\_41dbdf14、free、strerror\_r，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0eff0](0x41e0eff0.c) | `argp_failure` | 将调用转交给 FUN\_41e0eeec，不传入参数。 | 已注释 | — |
| [0x41e0f014](0x41e0f014.c) | `FUN_41e0f014` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 flockfile、getenv、coprocessor\_movefromRt、dcgettext、argp\_failure，使用字符串 "ARGP\_HELP\_FMT"，并访问全局量 LAB\_41e0f796，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41e0fd10](0x41e0fd10.c) | `argp_help` | 将调用转交给 FUN\_41e0f014。 | 已注释 | — |
| [0x41e0fd28](0x41e0fd28.c) | `argp_state_help` | 实现 argp\_state\_help：处理相关业务逻辑；调用 FUN\_41e0f014、exit，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0fda8](0x41e0fda8.c) | `FUN_41e0fda8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 flockfile、FUN\_41dbdf14、FUN\_41db7a70、free、argp\_state\_help，使用字符串 "%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0fe3c](0x41e0fe3c.c) | `argp_error` | 实现 argp\_error：输出日志或调试信息；调用 FUN\_41e0fda8。 | 已确认（静态）、重点复核 | — |
| [0x41e0fe5c](0x41e0fe5c.c) | `FUN_41e0fe5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e0fecc](0x41e0fecc.c) | `FUN_41e0fecc` | 内部函数：作为内部辅助例程执行数据处理；调用 rindex、strtol、sleep、argp\_state\_help，使用字符串 "3600"，并访问全局量 DAT\_41e637cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e0ff84](0x41e0ff84.c) | `FUN_41e0ff84` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strcmp，操作全局量 LAB\_41e10100、LAB\_41e10090，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e10148](0x41e10148.c) | `FUN_41e10148` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dcgettext、argp\_error、fprintf、exit，使用字符串 "(PROGRAM ERROR) No version known!?"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e101ac](0x41e101ac.c) | `argp_parse` | 实现 argp\_parse：解析输入并执行相应处理流程；调用 FUN\_41e0fe5c、malloc、memset、rindex、FUN\_41e0ff84，使用字符串 "(PROGRAM ERROR) Option should have been recog…"，并访问全局量 LAB\_41e102a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e10c7c](0x41e10c7c.c) | `FUN_41e10c7c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10ca0](0x41e10ca0.c) | `argp_usage` | 将调用转交给 argp\_state\_help。 | 已注释 | — |
| [0x41e10d0c](0x41e10d0c.c) | `clock_getcpuclockid` | 实现 clock\_getcpuclockid：处理相关业务逻辑；调用 FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10d40](0x41e10d40.c) | `clock_getres` | 实现 clock\_getres：处理相关业务逻辑；调用 FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10d70](0x41e10d70.c) | `clock_gettime` | 读取指定时钟，优先使用可用的 vDSO 入口并处理失败返回值。 | 已注释、重点复核 | — |
| [0x41e10dd4](0x41e10dd4.c) | `clock_settime` | 实现 clock\_settime：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10e28](0x41e10e28.c) | `clock_nanosleep` | 实现 clock\_nanosleep：处理相关业务逻辑；调用 coprocessor\_movefromRt、FUN\_41d88d10、FUN\_41dc335c、FUN\_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10e8c](0x41e10e8c.c) | `FUN_41e10e8c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e637d0，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x41e10ed4](0x41e10ed4.c) | `FUN_41e10ed4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym，使用字符串 "libgcc\_s.so.1"，并访问全局量 DAT\_41e637d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e10f20](0x41e10f20.c) | `backtrace` | 实现 backtrace：处理相关业务逻辑；调用 FUN\_41e10ed4，操作全局量 DAT\_41e6467c、DAT\_41e637dc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e10fd0](0x41e10fd0.c) | `backtrace_symbols` | 实现 backtrace\_symbols：中止执行流程或报告断言失败；调用 malloc、\_dl\_addr、strlen、sprintf、s，使用字符串 "\[%p\]"，并访问全局量 LAB\_41e1105c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1119c](0x41e1119c.c) | `backtrace_symbols_fd` | 实现 backtrace\_symbols\_fd：处理相关业务逻辑；调用 \_dl\_addr、strlen、FUN\_41da320c、writev，使用字符串 "-0x"，并访问全局量 LAB\_41e11266，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11350](0x41e11350.c) | `__cyg_profile_func_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e11354](0x41e11354.c) | `__memcpy_chk` | 实现 \_\_memcpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11364](0x41e11364.c) | `__memmove_chk` | 实现 \_\_memmove\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memmove，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11374](0x41e11374.c) | `__mempcpy_chk` | 实现 \_\_mempcpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、mempcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11384](0x41e11384.c) | `__memset_chk` | 实现 \_\_memset\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11394](0x41e11394.c) | `__stpcpy_chk` | 实现 \_\_stpcpy\_chk：处理相关业务逻辑；调用 strlen、\_\_chk\_fail、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e113bc](0x41e113bc.c) | `__strcat_chk` | 实现 \_\_strcat\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，操作全局量 LAB\_41e113da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e11400](0x41e11400.c) | `__strcpy_chk` | 实现 \_\_strcpy\_chk：处理相关业务逻辑；调用 strlen、\_\_chk\_fail、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11424](0x41e11424.c) | `__strncat_chk` | 实现 \_\_strncat\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，操作全局量 LAB\_41e114aa、LAB\_41e11442，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e114e4](0x41e114e4.c) | `__strncpy_chk` | 实现 \_\_strncpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、strncpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e114f4](0x41e114f4.c) | `__stpncpy_chk` | 实现 \_\_stpncpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、stpncpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11504](0x41e11504.c) | `__sprintf_chk` | 实现 \_\_sprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41db9e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11534](0x41e11534.c) | `__vsprintf_chk` | 实现 \_\_vsprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41db9e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11558](0x41e11558.c) | `__snprintf_chk` | 实现 \_\_snprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41dbe148，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1157c](0x41e1157c.c) | `__vsnprintf_chk` | 实现 \_\_vsnprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41dbe148，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e115a0](0x41e115a0.c) | `__printf_chk` | 实现 \_\_printf\_chk：处理相关业务逻辑；调用 FUN\_41db1478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e115dc](0x41e115dc.c) | `__fprintf_chk` | 实现 \_\_fprintf\_chk：处理相关业务逻辑；调用 FUN\_41db1478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11604](0x41e11604.c) | `__vprintf_chk` | 实现 \_\_vprintf\_chk：处理相关业务逻辑；调用 FUN\_41db1478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1162c](0x41e1162c.c) | `__vfprintf_chk` | 实现 \_\_vfprintf\_chk：处理相关业务逻辑；调用 FUN\_41db1478，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1163c](0x41e1163c.c) | `__gets_chk` | 实现 \_\_gets\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB\_41e116f8、LAB\_41e1166c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e11790](0x41e11790.c) | `__chk_fail` | 实现 \_\_chk\_fail：处理相关业务逻辑；调用 \_\_fortify\_fail，使用字符串 "buffer overflow detected"。 | 已确认（静态）、重点复核 | — |
| [0x41e117a0](0x41e117a0.c) | `FUN_41e117a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、coprocessor\_movefromRt、getdelim、strtoul、fclose，使用字符串 "/proc/self/maps"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e118b8](0x41e118b8.c) | `__fgets_chk` | 实现 \_\_fgets\_chk：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41e118f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e119e8](0x41e119e8.c) | `__fgets_unlocked_chk` | 实现 \_\_fgets\_unlocked\_chk：处理相关业务逻辑；调用 \_IO\_getline、coprocessor\_movefromRt、\_\_chk\_fail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e11a64](0x41e11a64.c) | `__read_chk` | 实现 \_\_read\_chk：查询、读取或获取所需数据；调用 \_\_chk\_fail、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e11a98](0x41e11a98.c) | `__pread_chk` | 实现 \_\_pread\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、pread，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11aac](0x41e11aac.c) | `__pread64_chk` | 实现 \_\_pread64\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、pread64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11ac0](0x41e11ac0.c) | `__recv_chk` | 实现 \_\_recv\_chk：查询、读取或获取所需数据；调用 \_\_chk\_fail、recv，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11ad8](0x41e11ad8.c) | `__recvfrom_chk` | 实现 \_\_recvfrom\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、recvfrom，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11af8](0x41e11af8.c) | `__readlink_chk` | 实现 \_\_readlink\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、readlink，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11b08](0x41e11b08.c) | `__readlinkat_chk` | 实现 \_\_readlinkat\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、readlinkat，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11b1c](0x41e11b1c.c) | `__getwd_chk` | 实现 \_\_getwd\_chk：处理相关业务逻辑；调用 getcwd、coprocessor\_movefromRt、\_\_chk\_fail，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11b40](0x41e11b40.c) | `__getcwd_chk` | 实现 \_\_getcwd\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、getcwd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11b50](0x41e11b50.c) | `__realpath_chk` | 实现 \_\_realpath\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、realpath，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11b60](0x41e11b60.c) | `__fread_chk` | 实现 \_\_fread\_chk：处理相关业务逻辑；调用 FUN\_41e2ee08、\_\_chk\_fail、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_41e11bc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e11c80](0x41e11c80.c) | `__fread_unlocked_chk` | 实现 \_\_fread\_unlocked\_chk：处理相关业务逻辑；调用 FUN\_41e2ee08、\_\_chk\_fail、\_IO\_sgetn，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e11ce0](0x41e11ce0.c) | `__wctomb_chk` | 实现 \_\_wctomb\_chk：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_chk\_fail、wcrtomb，操作全局量 DAT\_41e6457c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11d10](0x41e11d10.c) | `__wcscpy_chk` | 实现 \_\_wcscpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e11d2c](0x41e11d2c.c) | `__wmemcpy_chk` | 实现 \_\_wmemcpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11d3c](0x41e11d3c.c) | `__wmemmove_chk` | 实现 \_\_wmemmove\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memmove，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11d4c](0x41e11d4c.c) | `__wmempcpy_chk` | 实现 \_\_wmempcpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、mempcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11d5c](0x41e11d5c.c) | `__wcpcpy_chk` | 实现 \_\_wcpcpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e11d78](0x41e11d78.c) | `__wcsncpy_chk` | 实现 \_\_wcsncpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wcsncpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11d88](0x41e11d88.c) | `__wcscat_chk` | 实现 \_\_wcscat\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e11dc4](0x41e11dc4.c) | `__wcsncat_chk` | 实现 \_\_wcsncat\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，操作全局量 LAB\_41e11e46、LAB\_41e11ddc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e11e80](0x41e11e80.c) | `__wmemset_chk` | 实现 \_\_wmemset\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wmemset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11e90](0x41e11e90.c) | `__wcpncpy_chk` | 实现 \_\_wcpncpy\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wcpncpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11ea0](0x41e11ea0.c) | `__swprintf_chk` | 实现 \_\_swprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41dbaf1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11ec4](0x41e11ec4.c) | `__vswprintf_chk` | 实现 \_\_vswprintf\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、FUN\_41dbaf1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11ee8](0x41e11ee8.c) | `__wprintf_chk` | 实现 \_\_wprintf\_chk：处理相关业务逻辑；调用 FUN\_41db4e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11f24](0x41e11f24.c) | `__fwprintf_chk` | 实现 \_\_fwprintf\_chk：处理相关业务逻辑；调用 FUN\_41db4e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11f4c](0x41e11f4c.c) | `__vwprintf_chk` | 实现 \_\_vwprintf\_chk：处理相关业务逻辑；调用 FUN\_41db4e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11f74](0x41e11f74.c) | `__vfwprintf_chk` | 实现 \_\_vfwprintf\_chk：处理相关业务逻辑；调用 FUN\_41db4e70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e11f84](0x41e11f84.c) | `__fgetws_chk` | 实现 \_\_fgetws\_chk：处理相关业务逻辑；调用 coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328，操作全局量 LAB\_41e11fc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e120b4](0x41e120b4.c) | `__fgetws_unlocked_chk` | 实现 \_\_fgetws\_unlocked\_chk：处理相关业务逻辑；调用 FUN\_41dba8ec、coprocessor\_movefromRt、\_\_chk\_fail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12134](0x41e12134.c) | `__confstr_chk` | 实现 \_\_confstr\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、confstr，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12144](0x41e12144.c) | `__getgroups_chk` | 实现 \_\_getgroups\_chk：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_chk\_fail、getgroups，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12174](0x41e12174.c) | `__ttyname_r_chk` | 实现 \_\_ttyname\_r\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、ttyname\_r，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12184](0x41e12184.c) | `__gethostname_chk` | 实现 \_\_gethostname\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、gethostname，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12194](0x41e12194.c) | `__getdomainname_chk` | 实现 \_\_getdomainname\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、getdomainname，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e121a4](0x41e121a4.c) | `__wcrtomb_chk` | 实现 \_\_wcrtomb\_chk：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_chk\_fail、wcrtomb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e121cc](0x41e121cc.c) | `__mbsnrtowcs_chk` | 实现 \_\_mbsnrtowcs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、mbsnrtowcs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e121e0](0x41e121e0.c) | `__wcsnrtombs_chk` | 实现 \_\_wcsnrtombs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wcsnrtombs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e121f4](0x41e121f4.c) | `__mbsrtowcs_chk` | 实现 \_\_mbsrtowcs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、mbsrtowcs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12208](0x41e12208.c) | `__wcsrtombs_chk` | 实现 \_\_wcsrtombs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wcsrtombs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1221c](0x41e1221c.c) | `__mbstowcs_chk` | 实现 \_\_mbstowcs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、mbsrtowcs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12240](0x41e12240.c) | `__wcstombs_chk` | 实现 \_\_wcstombs\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、wcsrtombs，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12264](0x41e12264.c) | `__asprintf_chk` | 实现 \_\_asprintf\_chk：处理相关业务逻辑；调用 FUN\_41dbdf14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1228c](0x41e1228c.c) | `__vasprintf_chk` | 实现 \_\_vasprintf\_chk：处理相关业务逻辑；调用 FUN\_41dbdf14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1229c](0x41e1229c.c) | `__dprintf_chk` | 实现 \_\_dprintf\_chk：处理相关业务逻辑；调用 FUN\_41dbe000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e122c4](0x41e122c4.c) | `__vdprintf_chk` | 实现 \_\_vdprintf\_chk：处理相关业务逻辑；调用 FUN\_41dbe000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e122d4](0x41e122d4.c) | `__obstack_printf_chk` | 实现 \_\_obstack\_printf\_chk：处理相关业务逻辑；调用 FUN\_41dbe27c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e122fc](0x41e122fc.c) | `__obstack_vprintf_chk` | 实现 \_\_obstack\_vprintf\_chk：处理相关业务逻辑；调用 FUN\_41dbe27c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1230c](0x41e1230c.c) | `__longjmp_chk` | 实现 \_\_longjmp\_chk：处理相关业务逻辑；调用 FUN\_41d97358、FUN\_41e12340、sigprocmask，操作全局量 LAB\_41e1232a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e12340](0x41e12340.c) | `FUN_41e12340` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、\_\_fortify\_fail、coprocessor\_loadlong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12428](0x41e12428.c) | `__fdelt_chk` | 实现 \_\_fdelt\_chk：处理相关业务逻辑；调用 \_\_chk\_fail，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12438](0x41e12438.c) | `__poll_chk` | 实现 \_\_poll\_chk：执行同步、等待或加解锁操作；调用 \_\_chk\_fail、poll，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12448](0x41e12448.c) | `__ppoll_chk` | 实现 \_\_ppoll\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、ppoll，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12460](0x41e12460.c) | `__explicit_bzero_chk` | 实现 \_\_explicit\_bzero\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12474](0x41e12474.c) | `__stack_chk_fail` | 处理栈检查失败。 | 已注释 | — |
| [0x41e12484](0x41e12484.c) | `FUN_41e12484` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dbeb14，使用字符串 "&lt;unknown&gt;"，并访问全局量 DAT\_41e6448c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e124cc](0x41e124cc.c) | `__fortify_fail` | 实现 \_\_fortify\_fail：处理相关业务逻辑；调用 FUN\_41e12484，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e124d8](0x41e124d8.c) | `ntohl` | 实现 ntohl：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e124dc](0x41e124dc.c) | `ntohs` | 实现 ntohs：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e124e4](0x41e124e4.c) | `inet_lnaof` | 实现 inet\_lnaof：处理相关业务逻辑；根据条件分支处理，使用常量 0xc0000000、0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12500](0x41e12500.c) | `inet_makeaddr` | 实现 inet\_makeaddr：处理相关业务逻辑；根据条件分支处理，使用常量 0xff00、0xff0000、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12534](0x41e12534.c) | `inet_netof` | 实现 inet\_netof：处理相关业务逻辑；根据条件分支处理，使用常量 0xc0000000、0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e12550](0x41e12550.c) | `inet_ntoa` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41e12590](0x41e12590.c) | `inet_network` | 实现 inet\_network：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 LAB\_41e125b2、LAB\_41e12622，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e126bc](0x41e126bc.c) | `__h_errno_location` | 实现 \_\_h\_errno\_location：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e126d0](0x41e126d0.c) | `gethostbyaddr` | 实现 gethostbyaddr：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e637e0、LAB\_41e126fa，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e12814](0x41e12814.c) | `gethostbyaddr_r` | 实现 gethostbyaddr\_r：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、bcmp、FUN\_41e288d4、\_\_resolv\_context\_put，使用字符串 "gethostbyaddr\_r"，并访问全局量 DAT\_41e64748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e12b4c](0x41e12b4c.c) | `gethostbyname` | 实现 gethostbyname：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e63808、LAB\_41e12b7e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e12cd0](0x41e12cd0.c) | `gethostbyname2` | 实现 gethostbyname2：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e63824、LAB\_41e12d04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e12e58](0x41e12e58.c) | `gethostbyname2_r` | 实现 gethostbyname2\_r：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、\_\_nss\_hostname\_digits\_dots、\_\_resolv\_context\_put、FUN\_41e28894，使用字符串 "gethostbyname2\_r"，并访问全局量 LAB\_41e12fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e131c0](0x41e131c0.c) | `gethostbyname_r` | 实现 gethostbyname\_r：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、\_\_nss\_hostname\_digits\_dots、\_\_resolv\_context\_put、FUN\_41e28860，使用字符串 "gethostbyname\_r"，并访问全局量 LAB\_41e132fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13514](0x41e13514.c) | `gethostent` | 实现 gethostent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e63858、LAB\_41e13532，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e135c0](0x41e135c0.c) | `sethostent` | 实现 sethostent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1e26c，使用字符串 "sethostent"，并访问全局量 DAT\_41e63874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13668](0x41e13668.c) | `endhostent` | 实现 endhostent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endhostent"，并访问全局量 DAT\_41e63878，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1370c](0x41e1370c.c) | `gethostent_r` | 实现 gethostent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "gethostent\_r"，并访问全局量 DAT\_41e63874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e137e8](0x41e137e8.c) | `getnetbyaddr` | 实现 getnetbyaddr：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63888、LAB\_41e13810，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e13928](0x41e13928.c) | `getnetbyaddr_r` | 实现 getnetbyaddr\_r：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、FUN\_41e1ea44、DataMemoryBarrier、\_dl\_mcount\_wrapper\_check，使用字符串 "getnetbyaddr\_r"，并访问全局量 DAT\_41e638a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13be4](0x41e13be4.c) | `getnetbyname` | 实现 getnetbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e638ac、LAB\_41e13c0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e13d18](0x41e13d18.c) | `getnetent` | 实现 getnetent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e638c4、LAB\_41e13d36，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e13dc4](0x41e13dc4.c) | `setnetent` | 实现 setnetent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1e26c，使用字符串 "setnetent"，并访问全局量 DAT\_41e638dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13e6c](0x41e13e6c.c) | `endnetent` | 实现 endnetent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endnetent"，并访问全局量 DAT\_41e638e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13f10](0x41e13f10.c) | `getnetent_r` | 实现 getnetent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getnetent\_r"，并访问全局量 DAT\_41e638dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e13fec](0x41e13fec.c) | `getnetbyname_r` | 实现 getnetbyname\_r：处理相关业务逻辑；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、FUN\_41e1ea44、DataMemoryBarrier、\_dl\_mcount\_wrapper\_check，使用字符串 "getnetbyname\_r"，并访问全局量 DAT\_41e638f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e142a8](0x41e142a8.c) | `getprotobynumber` | 实现 getprotobynumber：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e638fc、LAB\_41e142ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e143bc](0x41e143bc.c) | `getprotobynumber_r` | 实现 getprotobynumber\_r：处理相关业务逻辑；调用 FUN\_41e1e958、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getprotobynumber\_r"，并访问全局量 DAT\_41e63910，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e145c0](0x41e145c0.c) | `getprotoent` | 实现 getprotoent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e6391c、LAB\_41e145e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e14668](0x41e14668.c) | `setprotoent` | 实现 setprotoent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1e26c，使用字符串 "setprotoent"，并访问全局量 DAT\_41e63930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e14710](0x41e14710.c) | `endprotoent` | 实现 endprotoent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endprotoent"，并访问全局量 DAT\_41e63934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e147b4](0x41e147b4.c) | `getprotoent_r` | 实现 getprotoent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getprotoent\_r"，并访问全局量 DAT\_41e63930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e14884](0x41e14884.c) | `getprotobyname` | 实现 getprotobyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63944、LAB\_41e148a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e14998](0x41e14998.c) | `getprotobyname_r` | 实现 getprotobyname\_r：处理相关业务逻辑；调用 FUN\_41e1e958、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getprotobyname\_r"，并访问全局量 DAT\_41e63958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e14b9c](0x41e14b9c.c) | `getservbyname` | 实现 getservbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63964、LAB\_41e14bc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e14cb0](0x41e14cb0.c) | `getservbyname_r` | 实现 getservbyname\_r：处理相关业务逻辑；调用 FUN\_41e294ac、\_\_nss\_services\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getservbyname\_r"，并访问全局量 DAT\_41e64760，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e14f08](0x41e14f08.c) | `getservbyport` | 实现 getservbyport：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63988、LAB\_41e14f2c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1501c](0x41e1501c.c) | `getservbyport_r` | 实现 getservbyport\_r：处理相关业务逻辑；调用 FUN\_41e294dc、\_\_nss\_services\_lookup2、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check，使用字符串 "getservbyport\_r"，并访问全局量 DAT\_41e64760，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e15274](0x41e15274.c) | `getservent` | 实现 getservent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e639ac、LAB\_41e15294，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1531c](0x41e1531c.c) | `setservent` | 实现 setservent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1e26c，使用字符串 "setservent"，并访问全局量 DAT\_41e639c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e153c4](0x41e153c4.c) | `endservent` | 实现 endservent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endservent"，并访问全局量 DAT\_41e639c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e15468](0x41e15468.c) | `getservent_r` | 实现 getservent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getservent\_r"，并访问全局量 DAT\_41e639c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e15538](0x41e15538.c) | `ether_aton` | 调用 ether\_aton\_r 并返回其结果。 | 已注释 | — |
| [0x41e15544](0x41e15544.c) | `ether_aton_r` | 实现 ether\_aton\_r：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 LAB\_41e155c6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e15620](0x41e15620.c) | `ether_hostton` | 实现 ether\_hostton：处理相关业务逻辑；调用 FUN\_41e1eb40、coprocessor\_movefromRt、\_\_nss\_next2，使用字符串 "gethostton\_r"，并访问全局量 DAT\_41e639e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e156f0](0x41e156f0.c) | `ether_line` | 实现 ether\_line：处理相关业务逻辑；调用 coprocessor\_movefromRt，操作全局量 LAB\_41e157dc、LAB\_41e15818，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e15838](0x41e15838.c) | `ether_ntoa` | 调用 ether\_ntoa\_r 并返回其结果。 | 已注释 | — |
| [0x41e15844](0x41e15844.c) | `ether_ntoa_r` | 实现 ether\_ntoa\_r：处理相关业务逻辑；调用 sprintf，使用字符串 "%x:%x:%x:%x:%x:%x"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e15874](0x41e15874.c) | `ether_ntohost` | 实现 ether\_ntohost：处理相关业务逻辑；调用 FUN\_41e1eb40、coprocessor\_movefromRt、\_\_nss\_next2、strcpy，使用字符串 "getntohost\_r"，并访问全局量 DAT\_41e639fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1593c](0x41e1593c.c) | `FUN_41e1593c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_lxstat64、fopen、fileno、\_\_fxstat64、dcgettext，使用字符串 "rce"，并访问全局量 LAB\_41e159c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e15aac](0x41e15aac.c) | `FUN_41e15aac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、getline、free、innetgr、strcmp，操作全局量 LAB\_41e15ace、LAB\_41e15bfc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e15d74](0x41e15d74.c) | `FUN_41e15d74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e1593c、FUN\_41e15aac、fclose、sysconf、getpwnam\_r，使用字符串 "/etc/hosts.equiv"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e15e8c](0x41e15e8c.c) | `rresvport_af` | 实现 rresvport\_af：处理相关业务逻辑；调用 coprocessor\_movefromRt、socket、bind、close，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e15f90](0x41e15f90.c) | `rcmd_af` | 实现 rcmd\_af：处理相关业务逻辑；调用 getpid、snprintf、getaddrinfo、free、strdup，使用字符串 "%d"，并访问全局量 DAT\_41e62338，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1669c](0x41e1669c.c) | `rcmd` | 调用 rcmd\_af 并返回其结果。 | 已注释 | — |
| [0x41e166b4](0x41e166b4.c) | `rresvport` | 调用 rresvport\_af 并返回其结果。 | 已注释 | — |
| [0x41e166bc](0x41e166bc.c) | `ruserok_af` | 实现 ruserok\_af：处理相关业务逻辑；调用 getaddrinfo、FUN\_41e15d74、freeaddrinfo，操作全局量 LAB\_41e1670e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e16730](0x41e16730.c) | `ruserok` | 调用 ruserok\_af 并返回其结果。 | 已注释 | — |
| [0x41e16740](0x41e16740.c) | `iruserok_af` | 实现 iruserok\_af：处理相关业务逻辑；调用 FUN\_41e15d74，操作全局量 DAT\_41e42740，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e167b4](0x41e167b4.c) | `iruserok` | 实现 iruserok：处理相关业务逻辑；调用 iruserok\_af，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e167c8](0x41e167c8.c) | `__ivaliduser` | 实现 \_\_ivaliduser：处理相关业务逻辑；调用 FUN\_41e15aac，操作全局量 DAT\_41e42740。 | 已确认（静态）、重点复核 | — |
| [0x41e167fc](0x41e167fc.c) | `rexec_af` | 实现 rexec\_af：处理相关业务逻辑；调用 snprintf、getaddrinfo、coprocessor\_movefromRt、free、strdup，使用字符串 "%d"，并访问全局量 DAT\_41e6233c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e16b80](0x41e16b80.c) | `rexec` | 调用 rexec\_af 并返回其结果。 | 已注释 | — |
| [0x41e16b98](0x41e16b98.c) | `FUN_41e16b98` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_uflow、strcmp，使用字符串 "default"，并访问全局量 DAT\_41e63a68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e16d18](0x41e16d18.c) | `ruserpass` | 实现 ruserpass：处理相关业务逻辑；调用 secure\_getenv、strlen、stpcpy、builtin\_strncpy、fopen，使用字符串 "HOME"，并访问全局量 DAT\_41e63a68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1700c](0x41e1700c.c) | `FUN_41e1700c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_lookup\_function，使用字符串 "endnetgrent"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1709c](0x41e1709c.c) | `FUN_41e1709c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 LAB\_41e170c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e170c8](0x41e170c8.c) | `FUN_41e170c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1ebe4、DataMemoryBarrier、\_\_nss\_lookup，使用字符串 "setnetgrent"，并访问全局量 DAT\_41e63a6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17140](0x41e17140.c) | `FUN_41e17140` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e1700c、FUN\_41e170c8、strlen、malloc、coprocessor\_movefromRt，使用字符串 "setnetgrent"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e17244](0x41e17244.c) | `__internal_setnetgrent` | 实现 \_\_internal\_setnetgrent：处理相关业务逻辑；调用 FUN\_41e1709c、coprocessor\_movefromRt、FUN\_41e17140，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e17270](0x41e17270.c) | `setnetgrent` | 实现 setnetgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2951c，操作全局量 DAT\_41e63a74、LAB\_41e17292，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e17344](0x41e17344.c) | `__internal_endnetgrent` | 实现 \_\_internal\_endnetgrent：处理相关业务逻辑；调用 FUN\_41e1700c、FUN\_41e1709c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1735c](0x41e1735c.c) | `endnetgrent` | 实现 endnetgrent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1700c，操作全局量 DAT\_41e63a74、LAB\_41e1737a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e173cc](0x41e173cc.c) | `__internal_getnetgrent_r` | 实现 \_\_internal\_getnetgrent\_r：处理相关业务逻辑；调用 \_\_nss\_lookup\_function、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、strcmp、strlen，使用字符串 "getnetgrent\_r"，并访问全局量 LAB\_41e17034\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17524](0x41e17524.c) | `getnetgrent_r` | 实现 getnetgrent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e63a74、LAB\_41e1754c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e175c4](0x41e175c4.c) | `innetgr` | 实现 innetgr：中止执行流程或报告断言失败；调用 FUN\_41e29710、FUN\_41e170c8、\_\_assert\_fail、\_dl\_mcount\_wrapper\_check、\_\_nss\_lookup\_function，使用字符串 "entry.data == NULL"，并访问全局量 DAT\_41e64764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17868](0x41e17868.c) | `getnetgrent` | 实现 getnetgrent：处理相关业务逻辑；调用 malloc、coprocessor\_movefromRt、getnetgrent\_r，操作全局量 DAT\_41e6467c、DAT\_41e63aa4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1791c](0x41e1791c.c) | `setaliasent` | 实现 setaliasent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "setaliasent"，并访问全局量 DAT\_41e63aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e179bc](0x41e179bc.c) | `endaliasent` | 实现 endaliasent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endaliasent"，并访问全局量 DAT\_41e63aac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17a60](0x41e17a60.c) | `getaliasent_r` | 实现 getaliasent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getaliasent\_r"，并访问全局量 DAT\_41e63aa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17b2c](0x41e17b2c.c) | `getaliasent` | 实现 getaliasent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e63ab8、LAB\_41e17b4c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e17bd4](0x41e17bd4.c) | `getaliasbyname` | 实现 getaliasbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e63ad0、LAB\_41e17bf6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e17ce8](0x41e17ce8.c) | `getaliasbyname_r` | 实现 getaliasbyname\_r：处理相关业务逻辑；调用 FUN\_41e1ec30、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getaliasbyname\_r"，并访问全局量 DAT\_41e63ae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e17eec](0x41e17eec.c) | `FUN_41e17eec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e17f14](0x41e17f14.c) | `FUN_41e17f14` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "localhost"，并访问全局量 DAT\_41e63af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e18174](0x41e18174.c) | `getnameinfo` | 实现 getnameinfo：处理相关业务逻辑；调用 coprocessor\_movefromRt、gethostbyaddr\_r、\_\_libc\_scratch\_buffer\_grow、FUN\_41e17eec、uname，使用字符串 "localhost"，并访问全局量 LAB\_41e1823e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e186bc](0x41e186bc.c) | `if_nametoindex` | 实现 if\_nametoindex：处理相关业务逻辑；调用 strlen、coprocessor\_movefromRt、strncpy、FUN\_41e09438、ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e18744](0x41e18744.c) | `if_freenameindex` | 实现 if\_freenameindex：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e18770](0x41e18770.c) | `if_nameindex` | 实现 if\_nameindex：处理相关业务逻辑；调用 FUN\_41e18c3c、FUN\_41e189b8、malloc、coprocessor\_movefromRt、strndup，操作全局量 LAB\_41e18888、LAB\_41e188f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e18920](0x41e18920.c) | `if_indextoname` | 实现 if\_indextoname：处理相关业务逻辑；调用 FUN\_41e09438、ioctl、\_\_close\_nocancel、coprocessor\_movefromRt、strncpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e18988](0x41e18988.c) | `FUN_41e18988` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、free，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e189b8](0x41e189b8.c) | `FUN_41e189b8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getpagesize、\_\_libc\_alloca\_cutoff、malloc、time、coprocessor\_movefromRt，操作全局量 LAB\_41e18a84、LAB\_41e18b92，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e18c2c](0x41e18c2c.c) | `FUN_41e18c2c` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41e18c3c](0x41e18c3c.c) | `FUN_41e18c3c` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、bind、getsockname、FUN\_41d88d10，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e18ca8](0x41e18ca8.c) | `FUN_41e18ca8` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e18c3c、FUN\_41e189b8、coprocessor\_movefromRt、calloc、memset，使用字符串 "ifa\_data\_ptr &lt;= (char \*) &amp;ifas\[newlink + newa…"，并访问全局量 LAB\_41e18ee2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e19500](0x41e19500.c) | `getifaddrs` | 实现 getifaddrs：处理相关业务逻辑；调用 FUN\_41e18ca8，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e19514](0x41e19514.c) | `freeifaddrs` | 释放堆内存（free）。 | 已注释 | — |
| [0x41e19518](0x41e19518.c) | `FUN_41e19518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1955c](0x41e1955c.c) | `FUN_41e1955c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e19518、\_\_assert\_fail、CMSG\_LEN，使用字符串 "((cmsg-&gt;cmsg\_len - CMSG\_LEN (0)) % 8) == 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e195f0](0x41e195f0.c) | `inet6_option_space` | 实现 inet6\_option\_space：处理相关业务逻辑；使用常量 0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e195fc](0x41e195fc.c) | `inet6_option_init` | 实现 inet6\_option\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19628](0x41e19628.c) | `inet6_option_append` | 实现 inet6\_option\_append：设置、写入或发送数据；调用 FUN\_41e1955c、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19650](0x41e19650.c) | `inet6_option_alloc` | 实现 inet6\_option\_alloc：中止执行流程或报告断言失败；调用 FUN\_41e19518、\_\_assert\_fail、CMSG\_LEN，使用字符串 "((cmsg-&gt;cmsg\_len - CMSG\_LEN (0)) % 8) == 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e19654](0x41e19654.c) | `inet6_option_next` | 实现 inet6\_option\_next：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e196dc](0x41e196dc.c) | `inet6_option_find` | 实现 inet6\_option\_find：查询、读取或获取所需数据；操作全局量 LAB\_41e19740、LAB\_41e19756，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1977c](0x41e1977c.c) | `getipv4sourcefilter` | 实现 getipv4sourcefilter：处理相关业务逻辑；调用 \_\_libc\_alloca\_cutoff、malloc、getsockopt、memcpy、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19848](0x41e19848.c) | `setipv4sourcefilter` | 实现 setipv4sourcefilter：处理相关业务逻辑；调用 \_\_libc\_alloca\_cutoff、malloc、memcpy、setsockopt、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19904](0x41e19904.c) | `FUN_41e19904` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "sol\_map\[cnt\].sol != -1"，并访问全局量 UNK\_41e4055c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e19964](0x41e19964.c) | `getsourcefilter` | 实现 getsourcefilter：处理相关业务逻辑；调用 \_\_libc\_alloca\_cutoff、malloc、memcpy、FUN\_41e19904、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19a54](0x41e19a54.c) | `setsourcefilter` | 实现 setsourcefilter：处理相关业务逻辑；调用 \_\_libc\_alloca\_cutoff、malloc、memcpy、FUN\_41e19904、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19b20](0x41e19b20.c) | `inet6_opt_init` | 实现 inet6\_opt\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，使用常量 0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19b44](0x41e19b44.c) | `inet6_opt_append` | 实现 inet6\_opt\_append：设置、写入或发送数据；调用 FUN\_41e2f314、memset，操作全局量 LAB\_41e19be6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19bec](0x41e19bec.c) | `inet6_opt_finish` | 实现 inet6\_opt\_finish：处理相关业务逻辑；调用 memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19c30](0x41e19c30.c) | `inet6_opt_set_val` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41e19c44](0x41e19c44.c) | `inet6_opt_next` | 实现 inet6\_opt\_next：处理相关业务逻辑；操作全局量 LAB\_41e19c74，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19c94](0x41e19c94.c) | `inet6_opt_find` | 实现 inet6\_opt\_find：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19cf8](0x41e19cf8.c) | `inet6_opt_get_val` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41e19d10](0x41e19d10.c) | `inet6_rth_space` | 实现 inet6\_rth\_space：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19d20](0x41e19d20.c) | `inet6_rth_init` | 实现 inet6\_rth\_init：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19d50](0x41e19d50.c) | `inet6_rth_add` | 实现 inet6\_rth\_add：设置、写入或发送数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19d90](0x41e19d90.c) | `inet6_rth_reverse` | 实现 inet6\_rth\_reverse：处理相关业务逻辑；调用 memmove，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19e34](0x41e19e34.c) | `inet6_rth_segments` | 实现 inet6\_rth\_segments：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19e44](0x41e19e44.c) | `inet6_rth_getaddr` | 实现 inet6\_rth\_getaddr：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e19e5c](0x41e19e5c.c) | `__inet6_scopeid_pton` | 实现 \_\_inet6\_scopeid\_pton：处理相关业务逻辑；调用 FUN\_41d9ae84、coprocessor\_movefromRt，操作全局量 DAT\_41e612d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e19ef0](0x41e19ef0.c) | `FUN_41e19ef0` | 内部函数：中止执行流程或报告断言失败；调用 clock\_gettime、gettimeofday、\_\_libc\_fatal、\_\_assert\_fail，使用字符串 "Fatal error: gettimeofday system call failed "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e19f5c](0x41e19f5c.c) | `FUN_41e19f5c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_is\_timeval\_valid\_timeout、CARRY4，使用字符串 "\_\_is\_timeval\_valid\_timeout (tv)"，并访问全局量 LAB\_41e1a00c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1a02c](0x41e1a02c.c) | `FUN_41e1a02c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "sec &gt; 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1a0f0](0x41e1a0f0.c) | `FUN_41e1a0f0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e1a104](0x41e1a104.c) | `FUN_41e1a104` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、\_\_libc\_dlopen\_mode、free、\_\_libc\_dlvsym、\_\_libc\_dlclose，使用字符串 "libidn2.so.0"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1a198](0x41e1a198.c) | `__idna_to_dns_encoding` | 实现 \_\_idna\_to\_dns\_encoding：处理相关业务逻辑；调用 FUN\_41e1a2b4、strdup、DataMemoryBarrier、\_\_libc\_allocate\_once\_slow，操作全局量 DAT\_41e63afc，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1a230](0x41e1a230.c) | `__idna_from_dns_encoding` | 实现 \_\_idna\_from\_dns\_encoding：处理相关业务逻辑；调用 DataMemoryBarrier、\_\_libc\_allocate\_once\_slow、strdup，操作全局量 DAT\_41e63afc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1a2b4](0x41e1a2b4.c) | `FUN_41e1a2b4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、mbrtowc、coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1a344](0x41e1a344.c) | `FUN_41e1a344` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e28914，操作全局量 DAT\_41e63b00、LAB\_41e1a37c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1a888](0x41e1a888.c) | `FUN_41e1a888` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、free，操作全局量 LAB\_41e1a8ae、DAT\_41e63b00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1a918](0x41e1a918.c) | `FUN_41e1a918` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 socket、bind、getsockname、time、getpagesize，操作全局量 LAB\_41e1ab2a、LAB\_41e1ab64，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1ab88](0x41e1ab88.c) | `FUN_41e1ab88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e09438、ioctl、realloc、close、free，操作全局量 LAB\_41e1ac0a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1ac28](0x41e1ac28.c) | `__netlink_assert_response` | 实现 \_\_netlink\_assert\_response：处理异常、断言或终止执行流程；调用 coprocessor\_movefromRt、getsockname、snprintf、fcntl、d，使用字符串 "Unexpected error %d on netlink descriptor %d.…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ad20](0x41e1ad20.c) | `hstrerror` | 实现 hstrerror：处理相关业务逻辑；调用 dcgettext，使用字符串 "Resolver internal error"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ad7c](0x41e1ad7c.c) | `herror` | 实现 herror：处理相关业务逻辑；调用 strlen、coprocessor\_movefromRt、hstrerror、FUN\_41d88d10，使用字符串 " "，并访问全局量 DAT\_41e476f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1adec](0x41e1adec.c) | `FUN_41e1adec` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、strtoul，操作全局量 LAB\_41e1ae7c、DAT\_41e405b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1aee0](0x41e1aee0.c) | `__inet_aton_exact` | 实现 \_\_inet\_aton\_exact：处理相关业务逻辑；调用 FUN\_41e1adec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1af04](0x41e1af04.c) | `inet_aton` | 实现 inet\_aton：处理相关业务逻辑；调用 FUN\_41e1adec，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1af14](0x41e1af14.c) | `inet_addr` | 实现 inet\_addr：处理相关业务逻辑；调用 FUN\_41e1adec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1af34](0x41e1af34.c) | `FUN_41e1af34` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strcpy、coprocessor\_movefromRt，使用字符串 "%u.%u.%u.%u"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1af88](0x41e1af88.c) | `inet_ntop` | 实现 inet\_ntop：处理相关业务逻辑；调用 FUN\_41e1af34、coprocessor\_movefromRt、strlen、sprintf、strcpy，使用字符串 "%x"，并访问全局量 LAB\_41e1b012，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1b174](0x41e1b174.c) | `FUN_41e1b174` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_41e1b1da，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1b204](0x41e1b204.c) | `__inet_pton_length` | 实现 \_\_inet\_pton\_length：检查条件或比较数据并返回判断结果；调用 FUN\_41e1b174、coprocessor\_movefromRt、memmove、memset，操作全局量 LAB\_41e1b26e、LAB\_41e1b29a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1b36c](0x41e1b36c.c) | `inet_pton` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e1b388](0x41e1b388.c) | `inet_nsap_addr` | 实现 inet\_nsap\_addr：处理相关业务逻辑；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1b450](0x41e1b450.c) | `inet_nsap_ntoa` | 实现 inet\_nsap\_ntoa：处理相关业务逻辑；操作全局量 DAT\_41e63b08、LAB\_41e1b4ac，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1b4d0](0x41e1b4d0.c) | `FUN_41e1b4d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_libc\_dynarray\_emplace\_enlarge、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1b50c](0x41e1b50c.c) | `FUN_41e1b50c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_libc\_dynarray\_emplace\_enlarge、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1b584](0x41e1b584.c) | `FUN_41e1b584` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strtol，使用字符串 "ndots:"，并访问全局量 LAB\_41e1b5ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1b6a8](0x41e1b6a8.c) | `FUN_41e1b6a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e1c3c8、fopen、coprocessor\_movefromRt、getenv、getline，使用字符串 "/etc/resolv.conf"，并访问全局量 LAB\_41e1b7aa，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e1be74](0x41e1be74.c) | `FUN_41e1be74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1cd84、FUN\_41e1b6a8、FUN\_41e1d274、FUN\_41e1cecc、\_\_res\_randomid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1bedc](0x41e1bedc.c) | `__res_ninit` | 将调用转交给 FUN\_41e1be74。 | 已注释 | — |
| [0x41e1bee0](0x41e1bee0.c) | `FUN_41e1bee0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor\_movefromRt、dcgettext、asprintf、FUN\_41db7a70、free，使用字符串 "%s: line %d: cannot specify more than %d trim…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1c044](0x41e1c044.c) | `FUN_41e1c044` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncasecmp、dcgettext、asprintf、FUN\_41db7a70、free，使用字符串 "on"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1c0f4](0x41e1c0f4.c) | `FUN_41e1c0f4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、fopen、coprocessor\_movefromRt、fgets\_unlocked、strchrnul，使用字符串 "RESOLV\_HOST\_CONF"，并访问全局量 LAB\_41e1c15e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1c3c8](0x41e1c3c8.c) | `FUN_41e1c3c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1c0f4，操作全局量 DAT\_41e6467c、DAT\_41e64644，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e1c3ec） 按原厂 ELF（Thumb）反汇编至警告点：0x41e1c3ec: 0x41e1c3ea eors r3, r2；0x41e1c3ec bx r3；目标寄存器 r3 由运行期计算/装载，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e1c424](0x41e1c424.c) | `FUN_41e1c424` | 内部函数：中止执行流程或报告断言失败；调用 DataMemoryBarrier、coprocessor\_movefromRt、socket、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ifaddrs != NULL"，并访问全局量 DAT\_41e61814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1c68c](0x41e1c68c.c) | `FUN_41e1c68c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1c6e8](0x41e1c6e8.c) | `FUN_41e1c6e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1c68c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1c724](0x41e1c724.c) | `__res_init` | 实现 \_\_res\_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、\_\_res\_iclose、\_\_res\_randomid、FUN\_41e1be74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1c7a4](0x41e1c7a4.c) | `__res_state` | 实现 \_\_res\_state：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1c7b8](0x41e1c7b8.c) | `__res_randomid` | 实现 \_\_res\_randomid：处理相关业务逻辑；调用 getpid，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1c7c4](0x41e1c7c4.c) | `__res_iclose` | 实现 \_\_res\_iclose：处理相关业务逻辑；调用 \_\_close\_nocancel、free、FUN\_41e1cb20、FUN\_41e1cbd8、FUN\_41e1cba4，操作全局量 DAT\_41e63f94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1c83c](0x41e1c83c.c) | `FUN_41e1c83c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1caf4、coprocessor\_movefromRt、\_\_res\_iclose，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1c870](0x41e1c870.c) | `__res_nclose` | 将调用转交给 \_\_res\_iclose。 | 已注释 | — |
| [0x41e1c8d0](0x41e1c8d0.c) | `FUN_41e1c8d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_41e1cf30、coprocessor\_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1c908](0x41e1c908.c) | `FUN_41e1c908` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e1ca48](0x41e1ca48.c) | `__resolv_context_get` | 实现 \_\_resolv\_context\_get：中止执行流程或报告断言失败；调用 block、coprocessor\_movefromRt、\_\_assert\_fail、FUN\_41e1c8d0、FUN\_41e1be74，使用字符串 "current-&gt;\_\_from\_res"，并访问全局量 LAB\_41e1c9b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ca60](0x41e1ca60.c) | `__resolv_context_get_preinit` | 实现 \_\_resolv\_context\_get\_preinit：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、FUN\_41e1c8d0、\_\_res\_randomid、FUN\_41e1be74，使用字符串 "current-&gt;\_\_from\_res"，并访问全局量 LAB\_41e1c9b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ca78](0x41e1ca78.c) | `__resolv_context_get_override` | 实现 \_\_resolv\_context\_get\_override：查询、读取或获取所需数据；调用 FUN\_41e1c8d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1ca88](0x41e1ca88.c) | `__resolv_context_put` | 实现 \_\_resolv\_context\_put：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、\_\_assert\_fail、FUN\_41e1c908，使用字符串 "current == ctx"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1caf4](0x41e1caf4.c) | `FUN_41e1caf4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_41e1c908，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1cb20](0x41e1cb20.c) | `FUN_41e1cb20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、calloc，操作全局量 DAT\_41e63f90、LAB\_41e1cb3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1cb70](0x41e1cb70.c) | `FUN_41e1cb70` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、free，使用字符串 "conf-&gt;\_\_refcount &gt; 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1cba4](0x41e1cba4.c) | `FUN_41e1cba4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_41d88d10，操作全局量 DAT\_41e63f90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1cbd8](0x41e1cbd8.c) | `FUN_41e1cbd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1cb70，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1cc00](0x41e1cc00.c) | `FUN_41e1cc00` | 内部函数：作为内部辅助例程执行数据处理；调用 bcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1cc54](0x41e1cc54.c) | `FUN_41e1cc54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e1cc00、strlen、strcmp，操作全局量 LAB\_41e1cd26，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1cd84](0x41e1cd84.c) | `FUN_41e1cd84` | 内部函数：中止执行流程或报告断言失败；调用 \_\_xstat64、coprocessor\_movefromRt、memset、FUN\_41e1cb20、FUN\_41e1b6a8，使用字符串 "/etc/resolv.conf"，并访问全局量 LAB\_41e1ce44，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e1cecc](0x41e1cecc.c) | `FUN_41e1cecc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1cb70，操作全局量 DAT\_41e63f90、LAB\_41e1ceec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1cf30](0x41e1cf30.c) | `FUN_41e1cf30` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e1cb20、\_\_assert\_fail、FUN\_41e1cba4、FUN\_41e1cc54、FUN\_41e1cecc，使用字符串 "conf-&gt;\_\_refcount &gt; 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1cfac](0x41e1cfac.c) | `FUN_41e1cfac` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、\_\_libc\_alloc\_buffer\_allocate、\_\_libc\_alloc\_buffer\_alloc\_array、software\_udf，使用字符串 "init-&gt;nameserver\_list\[i\]-&gt;sa\_family == AF\_INE…"，并访问全局量 LAB\_41e1d164，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1d274](0x41e1d274.c) | `FUN_41e1d274` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_41e1cb20、\_\_libc\_dynarray\_emplace\_enlarge、free、FUN\_41e1cba4，使用字符串 "conf-&gt;\_\_refcount &gt; 0"，并访问全局量 LAB\_41e1d466，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1d5fc](0x41e1d5fc.c) | `__gai_sigqueue` | 实现 \_\_gai\_sigqueue：处理相关业务逻辑；调用 memset、getuid、FUN\_41d88d10、coprocessor\_movefromRt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1d664](0x41e1d664.c) | `FUN_41e1d664` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、malloc、mempcpy、free、strncasecmp，使用字符串 "SUCCESS"，并访问全局量 LAB\_41e1d72c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1d8e0](0x41e1d8e0.c) | `FUN_41e1d8e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、malloc、coprocessor\_movefromRt、strlen、stpcpy，使用字符串 ".so.2"，并访问全局量 DAT\_41e63fa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1da7c](0x41e1da7c.c) | `FUN_41e1da7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 tdestroy、free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1dabc](0x41e1dabc.c) | `__nss_database_lookup2` | 实现 \_\_nss\_database\_lookup2：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41d88d10，使用字符串 "/etc/nsswitch.conf"，并访问全局量 DAT\_41e63fb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1dd7c](0x41e1dd7c.c) | `FUN_41e1dd7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、FUN\_41e1d8e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1dda8](0x41e1dda8.c) | `__nss_configure_lookup` | 实现 \_\_nss\_configure\_lookup：查询、读取或获取所需数据；调用 strcmp、FUN\_41e1d664、coprocessor\_movefromRt、hasExclusiveAccess、ExclusiveAccess，使用字符串 "aliases"，并访问全局量 LAB\_41e1ddce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1de74](0x41e1de74.c) | `__nss_lookup_function` | 实现 \_\_nss\_lookup\_function：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、tsearch，操作全局量 DAT\_41e63fb0、LAB\_41e1dea4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1dfd0](0x41e1dfd0.c) | `__nss_lookup` | 实现 \_\_nss\_lookup：查询、读取或获取所需数据；调用 \_\_nss\_lookup\_function，操作全局量 LAB\_41e1e018，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e044](0x41e1e044.c) | `__nss_next2` | 实现 \_\_nss\_next2：处理相关业务逻辑；调用 \_\_libc\_fatal、\_\_nss\_lookup\_function，使用字符串 "Illegal status in \_\_nss\_next. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e0e0](0x41e1e0e0.c) | `__nss_disable_nscd` | 实现 \_\_nss\_disable\_nscd：清理、释放相关资源或注销对象；调用 FUN\_41e1dd7c，使用字符串 "passwd"，并访问全局量 DAT\_41e63fa8。 | 已确认（静态）、重点复核 | — |
| [0x41e1e184](0x41e1e184.c) | `FUN_41e1e184` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、coprocessor\_movefromRt、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1e21c](0x41e1e21c.c) | `FUN_41e1e21c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_lookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1e26c](0x41e1e26c.c) | `FUN_41e1e26c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、FUN\_41e1e21c、\_\_resolv\_context\_put、\_dl\_mcount\_wrapper\_check，操作全局量 LAB\_41e1e2ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e344](0x41e1e344.c) | `FUN_41e1e344` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、FUN\_41e1e21c、\_dl\_mcount\_wrapper\_check、\_\_nss\_next2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1e3d4](0x41e1e3d4.c) | `FUN_41e1e3d4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_resolv\_context\_get、coprocessor\_movefromRt、FUN\_41e1e21c、\_\_resolv\_context\_put、\_dl\_mcount\_wrapper\_check，操作全局量 LAB\_41e1e502、LAB\_41e1e54a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e59c](0x41e1e59c.c) | `FUN_41e1e59c` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、realloc、free、memset，使用字符串 "af == AF\_INET6"，并访问全局量 LAB\_41e1e5dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1e844](0x41e1e844.c) | `__nss_hostname_digits_dots` | 实现 \_\_nss\_hostname\_digits\_dots：处理相关业务逻辑；调用 \_\_resolv\_context\_get、FUN\_41e1e59c、\_\_resolv\_context\_put，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1e8b0](0x41e1e8b0.c) | `FUN_41e1e8b0` | 内部函数：作为内部辅助例程执行数据处理；调用 strpbrk，使用字符串 ": "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1e8cc](0x41e1e8cc.c) | `FUN_41e1e8cc` | 内部函数：作为内部辅助例程执行数据处理；调用 strpbrk，使用字符串 ": ,"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e8fc](0x41e1e8fc.c) | `FUN_41e1e8fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strpbrk、strdup，使用字符串 ": "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1e958](0x41e1e958.c) | `FUN_41e1e958` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "protocols"，并访问全局量 DAT\_41e63fc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1e9a4](0x41e1e9a4.c) | `__nss_services_lookup2` | 实现 \_\_nss\_services\_lookup2：查询、读取或获取所需数据；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "services"，并访问全局量 DAT\_41e63fb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1e9f0](0x41e1e9f0.c) | `__nss_hosts_lookup2` | 实现 \_\_nss\_hosts\_lookup2：查询、读取或获取所需数据；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "hosts"，并访问全局量 DAT\_41e63fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ea44](0x41e1ea44.c) | `FUN_41e1ea44` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "networks"，并访问全局量 DAT\_41e63fcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ea98](0x41e1ea98.c) | `__nss_group_lookup2` | 实现 \_\_nss\_group\_lookup2：查询、读取或获取所需数据；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "group"，并访问全局量 DAT\_41e63fe0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1eaec](0x41e1eaec.c) | `__nss_passwd_lookup2` | 实现 \_\_nss\_passwd\_lookup2：查询、读取或获取所需数据；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "passwd"，并访问全局量 DAT\_41e63fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1eb40](0x41e1eb40.c) | `FUN_41e1eb40` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "ethers"，并访问全局量 DAT\_41e63fe4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1eb8c](0x41e1eb8c.c) | `FUN_41e1eb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "shadow"，并访问全局量 DAT\_41e63fb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ebe4](0x41e1ebe4.c) | `FUN_41e1ebe4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "netgroup"，并访问全局量 DAT\_41e63fd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ec30](0x41e1ec30.c) | `FUN_41e1ec30` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "aliases"，并访问全局量 DAT\_41e63fe8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ec7c](0x41e1ec7c.c) | `FUN_41e1ec7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "gshadow"，并访问全局量 DAT\_41e63fdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ecd4](0x41e1ecd4.c) | `FUN_41e1ecd4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，使用字符串 "publickey"，并访问全局量 DAT\_41e63fc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1ed28](0x41e1ed28.c) | `FUN_41e1ed28` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_database\_lookup2、\_\_nss\_lookup，操作全局量 DAT\_41e63fbc、DAT\_41e4897c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1ed74](0x41e1ed74.c) | `__nss_hash` | 实现 \_\_nss\_hash：处理相关业务逻辑；操作全局量 LAB\_41e1ee08、LAB\_41e1edf8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1ee68](0x41e1ee68.c) | `FUN_41e1ee68` | 内部函数：作为内部辅助例程执行数据处理；调用 xdrmem\_create、xdr\_opaque\_auth，操作全局量 DAT\_41e63ff8、DAT\_41e63ffc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1eed0](0x41e1eed0.c) | `authnone_create` | 实现 authnone\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_41e1ee68，操作全局量 DAT\_41e6467c、DAT\_41e6402c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ef38](0x41e1ef38.c) | `xdr_authunix_parms` | 实现 xdr\_authunix\_parms：处理相关业务逻辑；调用 xdr\_u\_long、xdr\_string、xdr\_u\_int、xdr\_array，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ef9c](0x41e1ef9c.c) | `bindresvport` | 实现 bindresvport：处理相关业务逻辑；调用 coprocessor\_movefromRt、getpid、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_41e64030、DAT\_41e61818，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e1f170](0x41e1f170.c) | `FUN_41e1f170` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e1f190） 按原厂 ELF（Thumb）反汇编至警告点：0x41e1f190: 0x41e1f18a mov r3, r4；0x41e1f190 bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e1f198](0x41e1f198.c) | `FUN_41e1f198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938、svc\_getreq、xdr\_replymsg、\_seterr\_reply、xdr\_opaque\_auth，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1f2e4](0x41e1f2e4.c) | `clntraw_create` | 实现 clntraw\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_41e25938、calloc、xdrmem\_create、xdr\_callhdr、dcgettext，使用字符串 "clnt\_raw.c: fatal header serialization error"，并访问全局量 PTR\_FUN\_41e1f198\_1\_41e61000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1f394](0x41e1f394.c) | `callrpc` | 实现 callrpc：处理相关业务逻辑；调用 FUN\_41e25938、calloc、malloc、strcmp、close，操作全局量 LAB\_41e1f428，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e1f4b0](0x41e1f4b0.c) | `FUN_41e1f4b0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e25938、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1f4d4](0x41e1f4d4.c) | `_rpc_dtablesize` | 实现 \_rpc\_dtablesize：处理相关业务逻辑；调用 getdtablesize，操作全局量 DAT\_41e64038，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f4ec](0x41e1f4ec.c) | `getrpcport` | 实现 getrpcport：处理相关业务逻辑；调用 FUN\_41e27ab0、pmap\_getport，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f518](0x41e1f518.c) | `FUN_41e1f518` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getifaddrs、perror、exit、freeifaddrs，使用字符串 "get\_myaddress: getifaddrs"，并访问全局量 LAB\_41e1f564，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1f590](0x41e1f590.c) | `pmap_set` | 实现 pmap\_set：设置、写入或发送数据；调用 FUN\_41e1f518、clntudp\_bufcreate、dcgettext、clnt\_perror，使用字符串 "Cannot register service"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f65c](0x41e1f65c.c) | `pmap_unset` | 实现 pmap\_unset：处理相关业务逻辑；调用 FUN\_41e1f518、clntudp\_bufcreate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f6f4](0x41e1f6f4.c) | `pmap_getmaps` | 实现 pmap\_getmaps：处理相关业务逻辑；调用 FUN\_41e25724、clnttcp\_create、dcgettext、clnt\_perror、\_\_close\_nocancel，使用字符串 "pmap\_getmaps.c: rpc problem"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f820](0x41e1f820.c) | `xdr_pmap` | 实现 xdr\_pmap：处理相关业务逻辑；调用 xdr\_u\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f858](0x41e1f858.c) | `xdr_pmaplist` | 实现 xdr\_pmaplist：处理相关业务逻辑；调用 xdr\_bool、xdr\_reference，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f8d8](0x41e1f8d8.c) | `xdr_rmtcallres` | 实现 xdr\_rmtcallres：处理相关业务逻辑；调用 xdr\_reference、xdr\_u\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f91c](0x41e1f91c.c) | `xdr_rmtcall_args` | 实现 xdr\_rmtcall\_args：处理相关业务逻辑；调用 xdr\_u\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1f9b4](0x41e1f9b4.c) | `pmap_rmtcall` | 实现 pmap\_rmtcall：处理相关业务逻辑；调用 clntudp\_create，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1fa58](0x41e1fa58.c) | `clnt_broadcast` | 实现 clnt\_broadcast：处理相关业务逻辑；调用 authunix\_create\_default、socket、dcgettext、perror、setsockopt，使用字符串 "Cannot create socket for broadcast rpc"，并访问全局量 LAB\_41e1fc06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e1fecc](0x41e1fecc.c) | `xdr_rejected_reply` | 实现 xdr\_rejected\_reply：处理相关业务逻辑；调用 xdr\_enum、xdr\_u\_long，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ff0c](0x41e1ff0c.c) | `xdr_opaque_auth` | 实现 xdr\_opaque\_auth：处理相关业务逻辑；调用 xdr\_enum、xdr\_bytes，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ff30](0x41e1ff30.c) | `xdr_accepted_reply` | 实现 xdr\_accepted\_reply：处理相关业务逻辑；调用 xdr\_opaque\_auth、xdr\_enum、xdr\_u\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e1ff80） 按原厂 ELF（Thumb）反汇编至警告点：0x41e1ff80: 0x41e1ff80 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e1ff84](0x41e1ff84.c) | `xdr_des_block` | 调用 xdr\_opaque 并返回其结果。 | 已注释 | — |
| [0x41e1ff8c](0x41e1ff8c.c) | `xdr_replymsg` | 实现 xdr\_replymsg：处理相关业务逻辑；调用 xdr\_u\_long、xdr\_enum、xdr\_union，操作全局量 DAT\_41e61018，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e1ffd0](0x41e1ffd0.c) | `xdr_callhdr` | 实现 xdr\_callhdr：处理相关业务逻辑；调用 xdr\_u\_long、xdr\_enum，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20024](0x41e20024.c) | `_seterr_reply` | 实现 \_seterr\_reply：处理相关业务逻辑；按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e200c4](0x41e200c4.c) | `xdr_callmsg` | 实现 xdr\_callmsg：处理相关业务逻辑；调用 memcpy、malloc、xdr\_opaque、xdr\_enum、xdr\_u\_int，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2031c](0x41e2031c.c) | `_authenticate` | 实现 \_authenticate：处理相关业务逻辑；调用 FUN\_41e25938、calloc、malloc、memcpy、getpublickey，操作全局量 LAB\_41e21c5e、LAB\_41e21d32，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e20464](0x41e20464.c) | `FUN_41e20464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e20486） 按原厂 ELF（Thumb）反汇编至警告点：0x41e20486: 0x41e20480 mov r3, r4；0x41e20486 bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e2048c](0x41e2048c.c) | `FUN_41e2048c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e204aa） 按原厂 ELF（Thumb）反汇编至警告点：0x41e204aa: 0x41e2048e mov r4, r1；0x41e204a2 mov r3, r4；0x41e204aa bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e204b0](0x41e204b0.c) | `FUN_41e204b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938、xdr\_replymsg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e204ec](0x41e204ec.c) | `FUN_41e204ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938、xdr\_callmsg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20520](0x41e20520.c) | `svcraw_create` | 实现 svcraw\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_41e25938、calloc、xdrmem\_create，操作全局量 PTR\_FUN\_41e204ec\_1\_41e61030，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e206c0](0x41e206c0.c) | `registerrpc` | 实现 registerrpc：处理相关业务逻辑；调用 dcgettext、asprintf、FUN\_41e25938、svcudp\_create、strdup，使用字符串 "can\\'t reassign procedure number %ld "，并访问全局量 LAB\_41e2074c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e207f8](0x41e207f8.c) | `xdr_float` | 实现 xdr\_float：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e20810、0x41e20816，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e20810、0x41e20816） 按原厂 ELF（Thumb）反汇编至警告点：0x41e20810: 0x41e2080e ldr r3, \[r3\]；0x41e20810 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e20816: 0x41e20814 ldr r3, \[r3, #4\]；0x41e20816 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e20818](0x41e20818.c) | `xdr_double` | 实现 xdr\_double：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e208ac](0x41e208ac.c) | `FUN_41e208ac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e208fc](0x41e208fc.c) | `FUN_41e208fc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e20910](0x41e20910.c) | `FUN_41e20910` | 内部函数：作为内部辅助例程执行数据处理；调用 lseek，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20948](0x41e20948.c) | `FUN_41e20948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e20910，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e209a4](0x41e209a4.c) | `FUN_41e209a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e20a08](0x41e20a08.c) | `FUN_41e20a08` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e209a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20a38](0x41e20a38.c) | `FUN_41e20a38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e209a4、FUN\_41e20a08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e20a80](0x41e20a80.c) | `FUN_41e20a80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20ac0](0x41e20ac0.c) | `FUN_41e20ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e20a80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20af8](0x41e20af8.c) | `FUN_41e20af8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e20a80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20b30](0x41e20b30.c) | `FUN_41e20b30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_41e20a80，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e20b88](0x41e20b88.c) | `FUN_41e20b88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e20a38，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20bd0](0x41e20bd0.c) | `FUN_41e20bd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e20a38，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20c18](0x41e20c18.c) | `xdrrec_create` | 实现 xdrrec\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、dcgettext、FUN\_41db7a70、free，使用字符串 "out of memory "，并访问全局量 PTR\_FUN\_41e20bd0\_1\_41e61048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e20cec](0x41e20cec.c) | `xdrrec_skiprecord` | 实现 xdrrec\_skiprecord：处理相关业务逻辑；调用 FUN\_41e208ac、FUN\_41e20a08，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20d2c](0x41e20d2c.c) | `xdrrec_eof` | 实现 xdrrec\_eof：处理相关业务逻辑；调用 FUN\_41e208ac、FUN\_41e20a08，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e20d74](0x41e20d74.c) | `xdrrec_endofrecord` | 实现 xdrrec\_endofrecord：处理相关业务逻辑；调用 FUN\_41e20a80，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20dac](0x41e20dac.c) | `getpublickey` | 实现 getpublickey：处理相关业务逻辑；调用 FUN\_41e1ecd4、coprocessor\_movefromRt、\_\_nss\_next2，使用字符串 "getpublickey"，并访问全局量 DAT\_41e640e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e20e5c](0x41e20e5c.c) | `getsecretkey` | 实现 getsecretkey：处理相关业务逻辑；调用 FUN\_41e1ecd4、coprocessor\_movefromRt、\_\_nss\_next2，使用字符串 "getsecretkey"，并访问全局量 DAT\_41e640e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e20f18](0x41e20f18.c) | `xdr_authdes_cred` | 实现 xdr\_authdes\_cred：处理相关业务逻辑；调用 xdr\_enum、xdr\_string、xdr\_opaque，操作全局量 LAB\_41e20f30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e20f64](0x41e20f64.c) | `xdr_authdes_verf` | 实现 xdr\_authdes\_verf：处理相关业务逻辑；调用 xdr\_opaque，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e20f88](0x41e20f88.c) | `cbc_crypt` | 实现 cbc\_crypt：处理相关业务逻辑；调用 FUN\_41e21414，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2108c](0x41e2108c.c) | `ecb_crypt` | 实现 ecb\_crypt：处理相关业务逻辑；调用 FUN\_41e21414，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e21108](0x41e21108.c) | `FUN_41e21108` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_41e406f8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e21414](0x41e21414.c) | `FUN_41e21414` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e21108，操作全局量 DAT\_41e41508、DAT\_41e41308，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e21788](0x41e21788.c) | `des_setparity` | 实现 des\_setparity：处理相关业务逻辑；操作全局量 DAT\_41e48bcc，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e217a8](0x41e217a8.c) | `xdr_keystatus` | 实现 xdr\_keystatus：处理相关业务逻辑；调用 xdr\_enum，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e217b8](0x41e217b8.c) | `xdr_keybuf` | 实现 xdr\_keybuf：处理相关业务逻辑；调用 xdr\_opaque，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e217c8](0x41e217c8.c) | `xdr_netnamestr` | 实现 xdr\_netnamestr：处理相关业务逻辑；调用 xdr\_string，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e217d8](0x41e217d8.c) | `xdr_cryptkeyarg` | 实现 xdr\_cryptkeyarg：处理相关业务逻辑；调用 xdr\_string、xdr\_des\_block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e217f8](0x41e217f8.c) | `xdr_cryptkeyarg2` | 实现 xdr\_cryptkeyarg2：处理相关业务逻辑；调用 xdr\_string、xdr\_netobj、xdr\_des\_block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e21828](0x41e21828.c) | `xdr_cryptkeyres` | 实现 xdr\_cryptkeyres：处理相关业务逻辑；调用 xdr\_enum、xdr\_des\_block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2184c](0x41e2184c.c) | `xdr_unixcred` | 实现 xdr\_unixcred：处理相关业务逻辑；调用 xdr\_u\_int、xdr\_array，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e21894](0x41e21894.c) | `xdr_getcredres` | 实现 xdr\_getcredres：处理相关业务逻辑；调用 xdr\_enum、xdr\_unixcred，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e218b8](0x41e218b8.c) | `xdr_key_netstarg` | 实现 xdr\_key\_netstarg：处理相关业务逻辑；调用 xdr\_opaque、xdr\_string，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e218ec](0x41e218ec.c) | `xdr_key_netstres` | 实现 xdr\_key\_netstres：处理相关业务逻辑；调用 xdr\_enum、xdr\_key\_netstarg，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e21910](0x41e21910.c) | `FUN_41e21910` | 为子进程配置两条单向管道，父进程获得读写流和子进程号，失败时依次关闭已打开的管道。 | 已确认（静态）、重点复核 | — |
| [0x41e21a08](0x41e21a08.c) | `rtime` | 实现 rtime：处理相关业务逻辑；调用 socket、connect、coprocessor\_movefromRt、close、read，操作全局量 LAB\_41e21ad0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22024](0x41e22024.c) | `authdes_getucred` | 实现 authdes\_getucred：处理相关业务逻辑；调用 FUN\_41e25938、netname2user、free、malloc，操作全局量 LAB\_41e220be，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22164](0x41e22164.c) | `getrpcent` | 实现 getrpcent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，操作全局量 DAT\_41e640fc、LAB\_41e22184，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2220c](0x41e2220c.c) | `getrpcbyname` | 实现 getrpcbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e64110、LAB\_41e2222e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22320](0x41e22320.c) | `getrpcbynumber` | 实现 getrpcbynumber：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、malloc，操作全局量 DAT\_41e64124、LAB\_41e22342，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22434](0x41e22434.c) | `setrpcent` | 实现 setrpcent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e1e26c，使用字符串 "setrpcent"，并访问全局量 DAT\_41e64138，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e224dc](0x41e224dc.c) | `endrpcent` | 实现 endrpcent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "endrpcent"，并访问全局量 DAT\_41e6413c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e22580](0x41e22580.c) | `getrpcent_r` | 实现 getrpcent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、coprocessor\_movefromRt，使用字符串 "getrpcent\_r"，并访问全局量 DAT\_41e64138，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e22650](0x41e22650.c) | `getrpcbyname_r` | 实现 getrpcbyname\_r：处理相关业务逻辑；调用 FUN\_41e1ed28、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getrpcbyname\_r"，并访问全局量 DAT\_41e6414c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e22854](0x41e22854.c) | `getrpcbynumber_r` | 实现 getrpcbynumber\_r：处理相关业务逻辑；调用 FUN\_41e1ed28、DataMemoryBarrier、coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check、free，使用字符串 "getrpcbynumber\_r"，并访问全局量 DAT\_41e64158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e22a88](0x41e22a88.c) | `FUN_41e22a88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e22b68](0x41e22b68.c) | `FUN_41e22b68` | 内部函数：作为内部辅助例程执行数据处理；调用 xdrrec\_endofrecord、xdrrec\_skiprecord、xdr\_replymsg、\_seterr\_reply、xdr\_opaque\_auth，操作全局量 LAB\_41e22c88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22d30](0x41e22d30.c) | `FUN_41e22d30` | 内部函数：作为内部辅助例程执行数据处理；调用 getpid、geteuid、getegid、coprocessor\_movefromRt、sendmsg，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e22e08](0x41e22e08.c) | `FUN_41e22e08` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、poll、setsockopt、recvmsg，操作全局量 DAT\_41e64164，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e22f2c](0x41e22f2c.c) | `clntunix_create` | 实现 clntunix\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、\_\_rpc\_thread\_createerr、dcgettext、FUN\_41db7a70、socket，使用字符串 "out of memory "，并访问全局量 LAB\_41e2304c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e23110](0x41e23110.c) | `FUN_41e23110` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、dcgettext、FUN\_41db7a70、free、xdrrec\_create，使用字符串 "out of memory "，并访问全局量 LAB\_41e232c8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2337c](0x41e2337c.c) | `FUN_41e2337c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、poll、setsockopt、recvmsg，操作全局量 LAB\_41e2341a、DAT\_41e6417c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2344c](0x41e2344c.c) | `svcunix_create` | 实现 svcunix\_create：初始化、分配或创建对象并建立所需关联；调用 socket、dcgettext、perror、memset、strlen，使用字符串 "svc\_unix.c - AF\_UNIX socket creation problem"，并访问全局量 PTR\_LAB\_41e231d0\_1\_41e610a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e235b0](0x41e235b0.c) | `svcunixfd_create` | 实现 svcunixfd\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、dcgettext、FUN\_41db7a70、free、xdrrec\_create，使用字符串 "out of memory "，并访问全局量 LAB\_41e232c8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e235b4](0x41e235b4.c) | `FUN_41e235b4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、getpid，操作全局量 DAT\_41e64198、LAB\_41e235d2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e23654](0x41e23654.c) | `FUN_41e23654` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e23682](0x41e23682.c) | `FUN_41e23682` | 内部函数：作为内部辅助例程执行数据处理；调用 ecb\_crypt、bcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e236dc](0x41e236dc.c) | `FUN_41e236dc` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、cbc\_crypt、ecb\_crypt、xdr\_authdes\_cred、xdr\_authdes\_verf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2382c](0x41e2382c.c) | `FUN_41e2382c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtime、gettimeofday、strlen、key\_encryptsession\_pk，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e238dc](0x41e238dc.c) | `authdes_pk_create` | 实现 authdes\_pk\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、calloc、memcpy、getnetname、strlen，操作全局量 LAB\_41e23924、LAB\_41e2391e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e23a1c](0x41e23a1c.c) | `authdes_create` | 实现 authdes\_create：初始化、分配或创建对象并建立所需关联；调用 getpublickey、strlen、authdes\_pk\_create，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e23ab0](0x41e23ab0.c) | `FUN_41e23ab0` | 内部函数：作为内部辅助例程执行数据处理；调用 xdrmem\_create、xdr\_opaque\_auth、dcgettext、perror，使用字符串 "auth\_unix.c: Fatal marshalling problem"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e23b18](0x41e23b18.c) | `FUN_41e23b18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xdrmem\_create、xdr\_authunix\_parms、gettimeofday、FUN\_41e23ab0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e23bbe](0x41e23bbe.c) | `FUN_41e23bbe` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xdrmem\_create、free、xdr\_opaque\_auth、FUN\_41e23ab0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e23c20](0x41e23c20.c) | `authunix_create` | 实现 authunix\_create：中止执行流程或报告断言失败；调用 malloc、gettimeofday、xdrmem\_create、xdr\_authunix\_parms、abort，使用字符串 "out of memory "，并访问全局量 PTR\_LAB\_41e23a68\_1\_41e610cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e23d3c](0x41e23d3c.c) | `authunix_create_default` | 实现 authunix\_create\_default：中止执行流程或报告断言失败；调用 gethostname、geteuid、coprocessor\_movefromRt、getegid、getgroups，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e23e20](0x41e23e20.c) | `clnt_create` | 实现 clnt\_create：初始化、分配或创建对象并建立所需关联；调用 block、strcmp、memset、strcpy、clntunix\_create，使用字符串 "unix"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e23f50](0x41e23f50.c) | `clnt_sperrno` | 实现 clnt\_sperrno：处理相关业务逻辑；调用 dcgettext，使用字符串 "RPC: Success"，并访问全局量 UNK\_41e418d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e23fa8](0x41e23fa8.c) | `clnt_sperror` | 实现 clnt\_sperror：处理相关业务逻辑；调用 clnt\_sperrno、asprintf、strerror\_r、dcgettext、FUN\_41e25938，使用字符串 "%s: %s "，并访问全局量 LAB\_41e2407e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e2412c](0x41e2412c.c) | `clnt_perror` | 实现 clnt\_perror：处理相关业务逻辑；调用 clnt\_sperror、FUN\_41db7a70，使用字符串 "%s"。 | 已确认（静态）、重点复核 | — |
| [0x41e24148](0x41e24148.c) | `clnt_perrno` | 实现 clnt\_perrno：处理相关业务逻辑；调用 clnt\_sperrno、FUN\_41db7a70，使用字符串 "%s"。 | 已确认（静态）、重点复核 | — |
| [0x41e24164](0x41e24164.c) | `clnt_spcreateerror` | 实现 clnt\_spcreateerror：处理相关业务逻辑；调用 \_\_rpc\_thread\_createerr、strerror\_r、clnt\_sperrno、asprintf、FUN\_41e25938，使用字符串 "%s: %s%s%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e241f4](0x41e241f4.c) | `clnt_pcreateerror` | 实现 clnt\_pcreateerror：处理相关业务逻辑；调用 clnt\_spcreateerror、FUN\_41db7a70，使用字符串 "%s"。 | 已确认（静态）、重点复核 | — |
| [0x41e24240](0x41e24240.c) | `FUN_41e24240` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2431c](0x41e2431c.c) | `FUN_41e2431c` | 内部函数：作为内部辅助例程执行数据处理；调用 xdrrec\_endofrecord、xdrrec\_skiprecord、xdr\_replymsg、\_seterr\_reply、xdr\_opaque\_auth，操作全局量 LAB\_41e2442a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e24500](0x41e24500.c) | `FUN_41e24500` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、poll、read，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e245bc](0x41e245bc.c) | `clnttcp_create` | 实现 clnttcp\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、\_\_rpc\_thread\_createerr、dcgettext、FUN\_41db7a70、pmap\_getport，使用字符串 "out of memory "，并访问全局量 LAB\_41e246c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e24884](0x41e24884.c) | `FUN_41e24884` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e19ef0、FUN\_41e19f5c、coprocessor\_movefromRt、sendto、FUN\_41e1a02c，操作全局量 LAB\_41e248fc、LAB\_41e24932，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e24d30](0x41e24d30.c) | `__libc_clntudp_bufcreate` | 实现 \_\_libc\_clntudp\_bufcreate：处理相关业务逻辑；调用 malloc、\_\_rpc\_thread\_createerr、dcgettext、FUN\_41db7a70、pmap\_getport，使用字符串 "out of memory "，并访问全局量 LAB\_41e24e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e24ecc](0x41e24ecc.c) | `clntudp_bufcreate` | 实现 clntudp\_bufcreate：处理相关业务逻辑；调用 \_\_libc\_clntudp\_bufcreate，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e24ef8](0x41e24ef8.c) | `clntudp_create` | 实现 clntudp\_create：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_clntudp\_bufcreate，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e24f24](0x41e24f24.c) | `get_myaddress` | 实现 get\_myaddress：查询、读取或获取所需数据；调用 getifaddrs、perror、exit、freeifaddrs，使用字符串 "get\_myaddress: getifaddrs"，并访问全局量 LAB\_41e24f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e24f8c](0x41e24f8c.c) | `FUN_41e24f8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e25938、malloc、getpid、getpeername、geteuid，使用字符串 "/var/run/keyservsock"，并访问全局量 LAB\_41e24fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e250f4](0x41e250f4.c) | `FUN_41e250f4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e24f8c，操作全局量 DAT\_41e641b8、LAB\_41e2511c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e251a4](0x41e251a4.c) | `key_setsecret` | 实现 key\_setsecret：处理相关业务逻辑；调用 FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e251dc](0x41e251dc.c) | `key_secretkey_is_set` | 实现 key\_secretkey\_is\_set：设置、写入或发送数据；调用 memset、FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25220](0x41e25220.c) | `key_encryptsession` | 实现 key\_encryptsession：处理相关业务逻辑；调用 FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2526c](0x41e2526c.c) | `key_decryptsession` | 实现 key\_decryptsession：处理相关业务逻辑；调用 FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e252b8](0x41e252b8.c) | `key_encryptsession_pk` | 实现 key\_encryptsession\_pk：处理相关业务逻辑；调用 FUN\_41e250f4、geteuid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25330](0x41e25330.c) | `key_decryptsession_pk` | 实现 key\_decryptsession\_pk：处理相关业务逻辑；调用 FUN\_41e250f4、geteuid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e253a8](0x41e253a8.c) | `key_gendes` | 实现 key\_gendes：处理相关业务逻辑；调用 clntudp\_bufcreate、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25444](0x41e25444.c) | `key_setnet` | 实现 key\_setnet：处理相关业务逻辑；调用 FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25484](0x41e25484.c) | `key_get_conv` | 实现 key\_get\_conv：查询、读取或获取所需数据；调用 FUN\_41e250f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e254c4](0x41e254c4.c) | `FUN_41e254c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e25938、free，根据条件分支处理，反编译提示：通过 piVar2\[1\] + 0x10 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x41e254f4](0x41e254f4.c) | `user2netname` | 实现 user2netname：处理相关业务逻辑；调用 getdomainname、strncpy、strlen、sprintf，使用字符串 "%s.%d@%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25568](0x41e25568.c) | `host2netname` | 实现 host2netname：处理相关业务逻辑；调用 gethostname、strncpy、strchr、getdomainname、strlen，使用字符串 "%s.%s@%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e25618](0x41e25618.c) | `getnetname` | 实现 getnetname：处理相关业务逻辑；调用 geteuid、host2netname、user2netname，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2563c](0x41e2563c.c) | `netname2user` | 实现 netname2user：处理相关业务逻辑；调用 FUN\_41e1ecd4、\_\_nss\_next2，使用字符串 "netname2user"，并访问全局量 DAT\_41e641bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e256ec](0x41e256ec.c) | `netname2host` | 实现 netname2host：处理相关业务逻辑；调用 strchr、strncpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25724](0x41e25724.c) | `FUN_41e25724` | 内部函数：作为内部辅助例程执行数据处理；调用 socket、bind、connect、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25778](0x41e25778.c) | `__libc_rpc_getport` | 实现 \_\_libc\_rpc\_getport：处理相关业务逻辑；调用 FUN\_41e25724、clnttcp\_create、clntudp\_bufcreate、\_\_rpc\_thread\_createerr、close，操作全局量 LAB\_41e257ce、LAB\_41e25830，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25888](0x41e25888.c) | `pmap_getport` | 调用 \_\_libc\_rpc\_getport 并返回其结果。 | 已注释 | — |
| [0x41e258bc](0x41e258bc.c) | `FUN_41e258bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、FUN\_41e26000、FUN\_41e1f4b0、FUN\_41e254c4、free，操作全局量 DAT\_41e641c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e25938](0x41e25938.c) | `FUN_41e25938` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、calloc，操作全局量 DAT\_41e6467c、DAT\_41e64288，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e259cc](0x41e259cc.c) | `__rpc_thread_svc_fdset` | 实现 \_\_rpc\_thread\_svc\_fdset：处理相关业务逻辑；调用 FUN\_41e25938，操作全局量 DAT\_41e641c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e259ec](0x41e259ec.c) | `__rpc_thread_createerr` | 实现 \_\_rpc\_thread\_createerr：处理相关业务逻辑；调用 FUN\_41e25938，操作全局量 DAT\_41e641c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25a10](0x41e25a10.c) | `__rpc_thread_svc_pollfd` | 实现 \_\_rpc\_thread\_svc\_pollfd：处理相关业务逻辑；调用 FUN\_41e25938，操作全局量 DAT\_41e641c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25a34](0x41e25a34.c) | `__rpc_thread_svc_max_pollfd` | 实现 \_\_rpc\_thread\_svc\_max\_pollfd：处理相关业务逻辑；调用 FUN\_41e25938，操作全局量 DAT\_41e641c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25a58](0x41e25a58.c) | `xprt_register` | 实现 xprt\_register：初始化、分配或创建对象并建立所需关联；调用 FUN\_41e25938、\_rpc\_dtablesize、calloc、\_\_rpc\_thread\_svc\_fdset、\_\_rpc\_thread\_svc\_max\_pollfd，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e25b18](0x41e25b18.c) | `xprt_unregister` | 实现 xprt\_unregister：清理、释放相关资源或注销对象；调用 \_rpc\_dtablesize、FUN\_41e25938、\_\_rpc\_thread\_svc\_fdset、\_\_rpc\_thread\_svc\_max\_pollfd、\_\_rpc\_thread\_svc\_pollfd，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25bb0](0x41e25bb0.c) | `svc_register` | 实现 svc\_register：初始化、分配或创建对象并建立所需关联；调用 FUN\_41e25938、malloc、pmap\_set，操作全局量 LAB\_41e25c0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25c2c](0x41e25c2c.c) | `svc_unregister` | 实现 svc\_unregister：清理、释放相关资源或注销对象；调用 FUN\_41e25938、free、pmap\_unset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e25c7c](0x41e25c7c.c) | `svc_sendreply` | 实现 svc\_sendreply：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25cb0](0x41e25cb0.c) | `svcerr_noproc` | 实现 svcerr\_noproc：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25cdc](0x41e25cdc.c) | `svcerr_decode` | 实现 svcerr\_decode：解析输入并执行相应处理流程；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25d08](0x41e25d08.c) | `svcerr_systemerr` | 实现 svcerr\_systemerr：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25d34](0x41e25d34.c) | `svcerr_auth` | 实现 svcerr\_auth：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25d50](0x41e25d50.c) | `svcerr_weakauth` | 实现 svcerr\_weakauth：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25d6c](0x41e25d6c.c) | `svcerr_noprog` | 实现 svcerr\_noprog：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25d98](0x41e25d98.c) | `svcerr_progvers` | 实现 svcerr\_progvers：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e25dcc](0x41e25dcc.c) | `svc_getreq_common` | 实现 svc\_getreq\_common：处理相关业务逻辑；调用 FUN\_41e25938、\_authenticate、svcerr\_noprog、svcerr\_progvers，操作全局量 LAB\_41e25e26、LAB\_41e25ed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25eec](0x41e25eec.c) | `svc_getreqset` | 实现 svc\_getreqset：处理相关业务逻辑；调用 \_rpc\_dtablesize、LZCOUNT、svc\_getreq\_common，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25f44](0x41e25f44.c) | `svc_getreq` | 实现 svc\_getreq：处理相关业务逻辑；调用 svc\_getreqset，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25f68](0x41e25f68.c) | `svc_getreq_poll` | 实现 svc\_getreq\_poll：执行同步、等待或加解锁操作；调用 \_\_rpc\_thread\_svc\_max\_pollfd、FUN\_41e25938、xprt\_unregister、svc\_getreq\_common，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e25fcc](0x41e25fcc.c) | `FUN_41e25fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、nanosleep，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e25fde](0x41e25fde.c) | `FUN_41e25fde` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x41e26000](0x41e26000.c) | `FUN_41e26000` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e25938、svc\_unregister，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e26070](0x41e26070.c) | `FUN_41e26070` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、dcgettext、FUN\_41db7a70、free、xdrrec\_create，使用字符串 "out of memory "，并访问全局量 LAB\_41e26204\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2623c](0x41e2623c.c) | `FUN_41e2623c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、poll、read，操作全局量 LAB\_41e26286，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e262b0](0x41e262b0.c) | `svctcp_create` | 实现 svctcp\_create：初始化、分配或创建对象并建立所需关联；调用 socket、dcgettext、perror、bindresvport、bind，使用字符串 "svc\_tcp.c - tcp socket creation problem"，并访问全局量 PTR\_LAB\_41e26130\_1\_41e61128，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2640c](0x41e2640c.c) | `svcfd_create` | 实现 svcfd\_create：初始化、分配或创建对象并建立所需关联；调用 malloc、dcgettext、FUN\_41db7a70、free、xdrrec\_create，使用字符串 "out of memory "，并访问全局量 LAB\_41e26204\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e26468](0x41e26468.c) | `FUN_41e26468` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、recvfrom、recvmsg、xdr\_callmsg、FUN\_41e2f064，操作全局量 LAB\_41e26504、LAB\_41e2650c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e26670](0x41e26670.c) | `FUN_41e26670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xdr\_replymsg、sendto、sendmsg、malloc、dcgettext，使用字符串 "cache\_set: victim alloc failed"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e26868](0x41e26868.c) | `svcudp_bufcreate` | 实现 svcudp\_bufcreate：处理相关业务逻辑；调用 socket、dcgettext、perror、bindresvport、getsockname，使用字符串 "svcudp\_create: socket creation problem"，并访问全局量 PTR\_FUN\_41e26468\_1\_41e61140，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e26a20](0x41e26a20.c) | `svcudp_create` | 调用 svcudp\_bufcreate 并返回其结果。 | 已注释 | — |
| [0x41e26a28](0x41e26a28.c) | `svcudp_enablecache` | 实现 svcudp\_enablecache：处理相关业务逻辑；调用 dcgettext、FUN\_41db7a70、malloc、calloc、free，使用字符串 "enablecache: cache already enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e26b20](0x41e26b20.c) | `FUN_41e26b20` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e26ba0](0x41e26ba0.c) | `passwd2des` | 实现 passwd2des：处理相关业务逻辑；调用 des\_setparity，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e26bdc](0x41e26bdc.c) | `xencrypt` | 实现 xencrypt：处理相关业务逻辑；调用 strlen、malloc、FUN\_41e26b20、passwd2des、cbc\_crypt，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e26c70](0x41e26c70.c) | `xdecrypt` | 实现 xdecrypt：处理相关业务逻辑；调用 strlen、malloc、FUN\_41e26b20、passwd2des、cbc\_crypt，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e26d04](0x41e26d04.c) | `xdr_array` | 实现 xdr\_array：处理相关业务逻辑；调用 xdr\_u\_int、calloc、dcgettext、FUN\_41db7a70、free，使用字符串 "out of memory "，并访问全局量 LAB\_41e26db0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e26de8](0x41e26de8.c) | `xdr_vector` | 实现 xdr\_vector：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26e20](0x41e26e20.c) | `FUN_41e26e20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_41e41a74，根据条件分支处理，使用常量 0x41e26e60、0x41e6428c、0x41e26e80，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e26e60、0x41e26e80） 按原厂 ELF（Thumb）反汇编至警告点：0x41e26e60: 0x41e26e5e ldr r3, \[r3, #8\]；0x41e26e60 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e26e80: 0x41e26e7e ldr r3, \[r3, #0xc\]；0x41e26e80 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e26e8c](0x41e26e8c.c) | `xdr_free` | 实现 xdr\_free：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26ea0](0x41e26ea0.c) | `xdr_void` | 直接返回常量 1。 | 已注释 | — |
| [0x41e26ea4](0x41e26ea4.c) | `xdr_long` | 实现 xdr\_long：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e26ebc、0x41e26ec2，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） 按原厂 ELF（Thumb）反汇编至警告点：0x41e26ebc: 0x41e26eba ldr r3, \[r3, #4\]；0x41e26ebc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e26ec2: 0x41e26ec0 ldr r3, \[r3\]；0x41e26ec2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e26ec4](0x41e26ec4.c) | `xdr_int` | 实现 xdr\_int：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e26ebc、0x41e26ec2，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） 警告地址 0x41e26ebc, 0x41e26ec2 不在本函数范围 \[0x41e26ec4, 0x41e26ec8) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x41e26ec8](0x41e26ec8.c) | `xdr_u_long` | 实现 xdr\_u\_long：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26f08](0x41e26f08.c) | `xdr_u_int` | 实现 xdr\_u\_int：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26f0c](0x41e26f0c.c) | `xdr_hyper` | 实现 xdr\_hyper：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26f84](0x41e26f84.c) | `xdr_u_hyper` | 实现 xdr\_u\_hyper：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e26ffc](0x41e26ffc.c) | `xdr_longlong_t` | 实现 xdr\_longlong\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27000](0x41e27000.c) | `xdr_u_longlong_t` | 实现 xdr\_u\_longlong\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27004](0x41e27004.c) | `xdr_short` | 实现 xdr\_short：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2704c](0x41e2704c.c) | `xdr_u_short` | 实现 xdr\_u\_short：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27090](0x41e27090.c) | `xdr_char` | 实现 xdr\_char：处理相关业务逻辑；调用 xdr\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e270ac](0x41e270ac.c) | `xdr_u_char` | 实现 xdr\_u\_char：处理相关业务逻辑；调用 xdr\_u\_long，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e270c8](0x41e270c8.c) | `xdr_bool` | 实现 xdr\_bool：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27118](0x41e27118.c) | `xdr_enum` | 实现 xdr\_enum：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e26ebc、0x41e26ec2，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） 警告地址 0x41e26ebc, 0x41e26ec2 不在本函数范围 \[0x41e27118, 0x41e2711c) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x41e2711c](0x41e2711c.c) | `xdr_opaque` | 实现 xdr\_opaque：处理相关业务逻辑；调用 FUN\_41e26e20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27124](0x41e27124.c) | `xdr_bytes` | 实现 xdr\_bytes：处理相关业务逻辑；调用 xdr\_u\_long、free、malloc、dcgettext、FUN\_41db7a70，使用字符串 "out of memory "，并访问全局量 LAB\_41e2715e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e271d0](0x41e271d0.c) | `xdr_netobj` | 调用 xdr\_bytes 并返回其结果。 | 已注释 | — |
| [0x41e271dc](0x41e271dc.c) | `xdr_union` | 实现 xdr\_union：处理相关业务逻辑；调用 xdr\_long，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e2721c、0x41e27238） 按原厂 ELF（Thumb）反汇编至警告点：0x41e2721c: 0x41e27212 mov r3, r5；0x41e2721c bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳；0x41e27238: 0x41e27220 pop.w {r4, r5, r6, r7, r8, sb, sl, pc}；0x41e2722e mov r3, r8；0x41e27238 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e2723c](0x41e2723c.c) | `xdr_string` | 实现 xdr\_string：处理相关业务逻辑；调用 strlen、xdr\_u\_long、malloc、dcgettext、FUN\_41db7a70，使用字符串 "out of memory "，并访问全局量 LAB\_41e27260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e27300](0x41e27300.c) | `xdr_wrapstring` | 实现 xdr\_wrapstring：处理相关业务逻辑；调用 xdr\_string，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27314](0x41e27314.c) | `xdr_int64_t` | 实现 xdr\_int64\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2738c](0x41e2738c.c) | `xdr_quad_t` | 实现 xdr\_quad\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27390](0x41e27390.c) | `xdr_uint64_t` | 实现 xdr\_uint64\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27404](0x41e27404.c) | `xdr_u_quad_t` | 实现 xdr\_u\_quad\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27408](0x41e27408.c) | `xdr_int32_t` | 实现 xdr\_int32\_t：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e27420、0x41e27426，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e27420、0x41e27426） 按原厂 ELF（Thumb）反汇编至警告点：0x41e27420: 0x41e2741e ldr r3, \[r3, #0x20\]；0x41e27420 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e27426: 0x41e27424 ldr r3, \[r3, #0x24\]；0x41e27426 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e27428](0x41e27428.c) | `xdr_uint32_t` | 实现 xdr\_uint32\_t：处理相关业务逻辑；根据条件分支处理，使用常量 0x41e27440、0x41e27446，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e27440、0x41e27446） 按原厂 ELF（Thumb）反汇编至警告点：0x41e27440: 0x41e2743e ldr r3, \[r3, #0x20\]；0x41e27440 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e27446: 0x41e27444 ldr r3, \[r3, #0x24\]；0x41e27446 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e27448](0x41e27448.c) | `xdr_int16_t` | 实现 xdr\_int16\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27490](0x41e27490.c) | `xdr_uint16_t` | 实现 xdr\_uint16\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e274d4](0x41e274d4.c) | `xdr_int8_t` | 实现 xdr\_int8\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2751c](0x41e2751c.c) | `xdr_uint8_t` | 实现 xdr\_uint8\_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2769c](0x41e2769c.c) | `xdrmem_create` | 实现 xdrmem\_create：初始化、分配或创建对象并建立所需关联；操作全局量 PTR\_LAB\_41e27624\_1\_41e61158。 | 已确认（静态）、重点复核 | — |
| [0x41e276b8](0x41e276b8.c) | `xdr_reference` | 实现 xdr\_reference：处理相关业务逻辑；调用 calloc、dcgettext、FUN\_41db7a70、free，使用字符串 "out of memory "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27740](0x41e27740.c) | `xdr_pointer` | 实现 xdr\_pointer：处理相关业务逻辑；调用 xdr\_bool、xdr\_reference，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e277a4](0x41e277a4.c) | `FUN_41e277a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e277bc](0x41e277bc.c) | `FUN_41e277bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27808](0x41e27808.c) | `xdr_sizeof` | 实现 xdr\_sizeof：处理相关业务逻辑；调用 free，操作全局量 LAB\_41e27780\_1、LAB\_41e2778c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2788c](0x41e2788c.c) | `FUN_41e2788c` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e278b4](0x41e278b4.c) | `FUN_41e278b4` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e278dc](0x41e278dc.c) | `FUN_41e278dc` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e27900](0x41e27900.c) | `FUN_41e27900` | 内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2794a](0x41e2794a.c) | `FUN_41e2794a` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e2796e](0x41e2796e.c) | `FUN_41e2796e` | 调用 fread 从文件流读取数据。 | 已注释 | — |
| [0x41e2798c](0x41e2798c.c) | `xdrstdio_create` | 实现 xdrstdio\_create：初始化、分配或创建对象并建立所需关联；操作全局量 PTR\_FUN\_41e27900\_1\_41e61180。 | 已确认（静态）、重点复核 | — |
| [0x41e279a4](0x41e279a4.c) | `svc_exit` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e279c0](0x41e279c0.c) | `svc_run` | 实现 svc\_run：解析输入并执行相应处理流程；调用 \_\_rpc\_thread\_svc\_max\_pollfd、coprocessor\_movefromRt、\_\_rpc\_thread\_svc\_pollfd、free、realloc，使用字符串 "svc\_run: - out of memory"，并访问全局量 LAB\_41e27a2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e27ab0](0x41e27ab0.c) | `FUN_41e27ab0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、gethostbyname2\_r、free、\_\_rpc\_thread\_createerr、\_\_libc\_scratch\_buffer\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e27bb0](0x41e27bb0.c) | `FUN_41e27bb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e29fa0、coprocessor\_movefromRt、FUN\_41e2a074、ExclusiveAccess、hasExclusiveAccess，使用字符串 "passwd"，并访问全局量 DAT\_41e64290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e27e44](0x41e27e44.c) | `FUN_41e27e44` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_41e27bb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e27e74](0x41e27e74.c) | `FUN_41e27e74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da320c、FUN\_41e27bb0。 | 已确认（静态）、重点复核 | — |
| [0x41e27eac](0x41e27eac.c) | `FUN_41e27eac` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e29fa0、FUN\_41e2a074、\_\_assert\_fail、\_\_alignof\_\_、coprocessor\_movefromRt，使用字符串 "group"，并访问全局量 DAT\_41e6473c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e282e4](0x41e282e4.c) | `FUN_41e282e4` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e28310](0x41e28310.c) | `FUN_41e28310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da320c、FUN\_41e27eac。 | 已确认（静态）、重点复核 | — |
| [0x41e28348](0x41e28348.c) | `FUN_41e28348` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e29fa0、FUN\_41e2a074、memcpy、coprocessor\_movefromRt、FUN\_41e29bf0，使用字符串 "hosts"，并访问全局量 DAT\_41e6474c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e28860](0x41e28860.c) | `FUN_41e28860` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e28894](0x41e28894.c) | `FUN_41e28894` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN\_41e28348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e288d4](0x41e288d4.c) | `FUN_41e288d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e28348，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e28914](0x41e28914.c) | `FUN_41e28914` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、time、FUN\_41e29d50，使用字符串 "hosts"，并访问全局量 DAT\_41e64754，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e289cc](0x41e289cc.c) | `FUN_41e289cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_41e29fa0、FUN\_41e2a074、coprocessor\_movefromRt、free，使用字符串 "hosts"，并访问全局量 DAT\_41e6474c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e28cb8](0x41e28cb8.c) | `FUN_41e28cb8` | 内部函数：中止执行流程或报告断言失败；调用 strlen、FUN\_41e29fa0、FUN\_41e2a074、ExclusiveAccess、hasExclusiveAccess，使用字符串 "group"，并访问全局量 DAT\_41e6473c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e28f18](0x41e28f18.c) | `FUN_41e28f18` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e29fa0、strlen、\_\_libc\_alloca\_cutoff、malloc、mempcpy，使用字符串 "services"，并访问全局量 DAT\_41e64758，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e294ac](0x41e294ac.c) | `FUN_41e294ac` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e294dc](0x41e294dc.c) | `FUN_41e294dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41da320c、FUN\_41e28f18。 | 已确认（静态）、重点复核 | — |
| [0x41e2951c](0x41e2951c.c) | `FUN_41e2951c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_41e29fa0、coprocessor\_movefromRt、FUN\_41e2a074、ExclusiveAccess，使用字符串 "netgroup"，并访问全局量 DAT\_41e64298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e29710](0x41e29710.c) | `FUN_41e29710` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、\_\_libc\_alloca\_cutoff、malloc、stpcpy、FUN\_41e29fa0，使用字符串 "netgroup"，并访问全局量 DAT\_41e64298，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e29968](0x41e29968.c) | `FUN_41e29968` | 内部函数：作为内部辅助例程执行数据处理；调用 poll、coprocessor\_movefromRt、gettimeofday，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e29a20](0x41e29a20.c) | `FUN_41e29a20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 socket、builtin\_strncpy、connect、coprocessor\_movefromRt、memcpy，使用字符串 "cket"，并访问全局量 LAB\_41e29b3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e29b78](0x41e29b78.c) | `FUN_41e29b78` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、read、FUN\_41e29968，操作全局量 LAB\_41e29b88、LAB\_41e29bc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e29bf0](0x41e29bf0.c) | `FUN_41e29bf0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、readv、memcpy、FUN\_41e29968，操作全局量 LAB\_41e29c26、LAB\_41e29c96，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e29d18](0x41e29d18.c) | `FUN_41e29d18` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、munmap、free，使用字符串 "mapped-&gt;counter == 0"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e29d50](0x41e29d50.c) | `FUN_41e29d50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、coprocessor\_movefromRt、FUN\_41e29a20、FUN\_41e29968、recvmsg，操作全局量 LAB\_41e29df6、LAB\_41e29e78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e29fa0](0x41e29fa0.c) | `FUN_41e29fa0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41e29d50、time，操作全局量 LAB\_41e29fd8、LAB\_41e2a028，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a074](0x41e2a074.c) | `FUN_41e2a074` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nss\_hash、FUN\_41e2f064、bcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2a164](0x41e2a164.c) | `FUN_41e2a164` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_41e29a20、FUN\_41e29968、read、\_\_close\_nocancel，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a290](0x41e2a290.c) | `getlogin` | 实现 getlogin：处理相关业务逻辑；调用 FUN\_41e2a41c、ttyname\_r、coprocessor\_movefromRt、setutent、strncpy，操作全局量 DAT\_41e642a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a41c](0x41e2a41c.c) | `FUN_41e2a41c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_open\_nocancel、coprocessor\_movefromRt、\_\_read\_nocancel、\_\_close\_nocancel、SBORROW4，使用字符串 "/proc/self/loginuid"，并访问全局量 LAB\_41e2a4d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a55c](0x41e2a55c.c) | `getlogin_r` | 实现 getlogin\_r：处理相关业务逻辑；调用 FUN\_41e2a41c、ttyname\_r、strncpy、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_41e64768、LAB\_41e2a304，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a578](0x41e2a578.c) | `setlogin` | 实现 setlogin：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a590](0x41e2a590.c) | `__getlogin_r_chk` | 实现 \_\_getlogin\_r\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、getlogin\_r，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a5a0](0x41e2a5a0.c) | `getutent` | 实现 getutent：处理相关业务逻辑；调用 malloc、getutent\_r，操作全局量 DAT\_41e62360，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a5d4](0x41e2a5d4.c) | `FUN_41e2a5d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41e2ab74，操作全局量 DAT\_41e620c8、DAT\_41e611c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a5f0](0x41e2a5f0.c) | `FUN_41e2a5f0` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e2ab74、\_\_assert\_fail、alarm、sigaction、FUN\_41e02a7c，使用字符串 "file\_fd &gt;= 0"，并访问全局量 DAT\_41e620c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a62c](0x41e2a62c.c) | `FUN_41e2a62c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e2ab74、\_\_assert\_fail、FUN\_41e2b024、memcpy，使用字符串 "file\_fd &gt;= 0"，并访问全局量 DAT\_41e620c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a670](0x41e2a670.c) | `FUN_41e2a670` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e2ab74、\_\_assert\_fail、alarm、sigaction、FUN\_41e02a7c，使用字符串 "file\_fd &gt;= 0"，并访问全局量 DAT\_41e620c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a6b0](0x41e2a6b0.c) | `FUN_41e2a6b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e2a6b4](0x41e2a6b4.c) | `FUN_41e2a6b4` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_41e2ab74、\_\_assert\_fail、strcmp、access、\_\_open\_nocancel，使用字符串 "file\_fd &gt;= 0"，并访问全局量 DAT\_41e620cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2a6e4](0x41e2a6e4.c) | `FUN_41e2a6e4` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41e2a700](0x41e2a700.c) | `setutent` | 实现 setutent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a71c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a75c](0x41e2a75c.c) | `getutent_r` | 实现 getutent\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a77e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a7cc](0x41e2a7cc.c) | `pututline` | 实现 pututline：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a7ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a838](0x41e2a838.c) | `endutent` | 实现 endutent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a854，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a8a0](0x41e2a8a0.c) | `getutid` | 实现 getutid：处理相关业务逻辑；调用 malloc、getutid\_r，操作全局量 DAT\_41e62364，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a8dc](0x41e2a8dc.c) | `getutline` | 实现 getutline：处理相关业务逻辑；调用 malloc、getutline\_r，操作全局量 DAT\_41e62368，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2a918](0x41e2a918.c) | `getutid_r` | 实现 getutid\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41d88d10，操作全局量 DAT\_41e64768、LAB\_41e2a944，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2a9b8](0x41e2a9b8.c) | `getutline_r` | 实现 getutline\_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41d88d10，操作全局量 DAT\_41e64768、LAB\_41e2a9da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2aa3c](0x41e2aa3c.c) | `FUN_41e2aa3c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_open\_nocancel、alarm、sigaction、FUN\_41e02a7c、lseek64，操作全局量 DAT\_41e2aa39、LAB\_41e2ab00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2ab74](0x41e2ab74.c) | `FUN_41e2ab74` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、access、\_\_open\_nocancel、lseek64，使用字符串 "/var/run/utmp"，并访问全局量 DAT\_41e620cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2aca8](0x41e2aca8.c) | `FUN_41e2aca8` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2afe8](0x41e2afe8.c) | `FUN_41e2afe8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_close\_nocancel，使用字符串 "file\_fd &gt;= 0"，并访问全局量 DAT\_41e6181c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2b024](0x41e2b024.c) | `FUN_41e2b024` | 内部函数：作为内部辅助例程执行数据处理；调用 alarm、sigaction、FUN\_41e02a7c、\_\_read\_nocancel、FUN\_41e2aca8，操作全局量 DAT\_41e2aa39、DAT\_41e6181c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2b5c4](0x41e2b5c4.c) | `utmpname` | 实现 utmpname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、strcmp，使用字符串 "/var/run/utmp"，并访问全局量 DAT\_41e64768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2b6a0](0x41e2b6a0.c) | `updwtmp` | 实现 updwtmp：处理相关业务逻辑；调用 strcmp、access、\_\_open\_nocancel、alarm、sigaction，使用字符串 "/var/run/utmp"，并访问全局量 DAT\_41e2aa39，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2b758](0x41e2b758.c) | `posix_openpt` | 实现 posix\_openpt：处理相关业务逻辑；调用 open、coprocessor\_movefromRt、statfs、close，使用字符串 "/dev/ptmx"，并访问全局量 DAT\_41e64458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2b8b0](0x41e2b8b0.c) | `getpt` | 实现 getpt：处理相关业务逻辑；调用 posix\_openpt、coprocessor\_movefromRt、builtin\_strncpy、open，使用字符串 "pqrstuvwxyzabcde"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2b8c4](0x41e2b8c4.c) | `grantpt` | 实现 grantpt：处理相关业务逻辑；调用 FUN\_41e2bae8、memchr、getuid、chown、sysconf，使用字符串 "tty"，并访问全局量 LAB\_41e2b960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2ba98](0x41e2ba98.c) | `unlockpt` | 实现 unlockpt：处理相关业务逻辑；调用 coprocessor\_movefromRt、ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bae8](0x41e2bae8.c) | `FUN_41e2bae8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、isatty、ioctl、FUN\_41da320c、builtin\_strncpy，使用字符串 "/dev/pts/"，并访问全局量 LAB\_41e2bc5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2bcec](0x41e2bcec.c) | `ptsname` | 实现 ptsname：处理相关业务逻辑；调用 FUN\_41e2bae8，操作全局量 DAT\_41e64460，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd10](0x41e2bd10.c) | `ptsname_r` | 实现 ptsname\_r：处理相关业务逻辑；调用 FUN\_41e2bae8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd20](0x41e2bd20.c) | `__ptsname_r_chk` | 实现 \_\_ptsname\_r\_chk：处理相关业务逻辑；调用 \_\_chk\_fail、ptsname\_r，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd30](0x41e2bd30.c) | `setutxent` | 实现 setutxent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a71c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd34](0x41e2bd34.c) | `getutxent` | 实现 getutxent：处理相关业务逻辑；调用 malloc、getutent\_r，操作全局量 DAT\_41e62360，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd38](0x41e2bd38.c) | `endutxent` | 实现 endutxent：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a854，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd3c](0x41e2bd3c.c) | `getutxid` | 实现 getutxid：处理相关业务逻辑；调用 malloc、getutid\_r，操作全局量 DAT\_41e62364，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd40](0x41e2bd40.c) | `getutxline` | 实现 getutxline：处理相关业务逻辑；调用 malloc、getutline\_r，操作全局量 DAT\_41e62368，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd44](0x41e2bd44.c) | `pututxline` | 实现 pututxline：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、FUN\_41e2a6e4，操作全局量 DAT\_41e64768、LAB\_41e2a7ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd48](0x41e2bd48.c) | `utmpxname` | 实现 utmpxname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc3328、strcmp，使用字符串 "/var/run/utmp"，并访问全局量 DAT\_41e64768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd4c](0x41e2bd4c.c) | `updwtmpx` | 实现 updwtmpx：处理相关业务逻辑；调用 strcmp、access、\_\_open\_nocancel、alarm、sigaction，使用字符串 "/var/run/utmp"，并访问全局量 DAT\_41e2aa39，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd50](0x41e2bd50.c) | `getutmpx` | 实现 getutmpx：处理相关业务逻辑；操作全局量 LAB\_41e2f904，使用常量 0x180。 | 已确认（静态）、重点复核 | — |
| [0x41e2bd60](0x41e2bd60.c) | `dl_iterate_phdr` | 实现 dl\_iterate\_phdr：处理相关业务逻辑；调用 FUN\_41e2c09c、VectorShiftRight、VectorSub，操作全局量 LAB\_41e2be58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2be98](0x41e2be98.c) | `_dl_addr` | 实现 \_dl\_addr：处理相关业务逻辑；调用 \_dl\_find\_dso\_for\_object，操作全局量 DAT\_41e654c8、LAB\_41e2c00c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2c09c](0x41e2c09c.c) | `FUN_41e2c09c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c0e0](0x41e2c0e0.c) | `_dl_mcount_wrapper` | 实现 \_dl\_mcount\_wrapper：处理相关业务逻辑；使用常量 0x41e2c0f6，反编译提示：间接跳转在伪代码中表示为通过 \_DAT\_41e651a8 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e2c0f6） 按原厂 ELF（Thumb）反汇编至警告点：0x41e2c0f6: 0x41e2c0f2 ldr.w r3, \[r3, #0x194\]；0x41e2c0f6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e2c100](0x41e2c100.c) | `_dl_mcount_wrapper_check` | 实现 \_dl\_mcount\_wrapper\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x41e2c12a。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e2c12a） 按原厂 ELF（Thumb）反汇编至警告点：0x41e2c12a: 0x41e2c11e ldr.w r3, \[r3, #0x194\]；0x41e2c12a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e2c228](0x41e2c228.c) | `FUN_41e2c228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_dl\_catch\_error、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c264](0x41e2c264.c) | `__libc_dlopen_mode` | 实现 \_\_libc\_dlopen\_mode：处理相关业务逻辑；调用 FUN\_41e2c228，操作全局量 LAB\_41e2c140\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c2b4](0x41e2c2b4.c) | `__libc_dlsym` | 实现 \_\_libc\_dlsym：处理相关业务逻辑；调用 FUN\_41e2c228，操作全局量 LAB\_41e2c194\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c31c](0x41e2c31c.c) | `__libc_dlvsym` | 实现 \_\_libc\_dlvsym：处理相关业务逻辑；调用 FUN\_41e2c228，操作全局量 LAB\_41e2c1d0\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2c3d8](0x41e2c3d8.c) | `__libc_dlclose` | 实现 \_\_libc\_dlclose：处理相关业务逻辑；调用 FUN\_41e2c228，操作全局量 LAB\_41e2c210\_1，根据条件分支处理，反编译提示：通过 \_dl\_open\_hook + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x41e2c3f6） 按原厂 ELF（Thumb）反汇编至警告点：0x41e2c3f6: 0x41e2c3f4 ldr r3, \[r3, #8\]；0x41e2c3f6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e2c444](0x41e2c444.c) | `FUN_41e2c444` | 内部函数：作为内部辅助例程执行数据处理；调用 \_dl\_find\_dso\_for\_object、coprocessor\_movefromRt、\_dl\_signal\_error、DataMemoryBarrier、\_dl\_catch\_exception，使用字符串 "RTLD\_NEXT used in code not dynamically loaded"，并访问全局量 LAB\_41e2c46a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2c6d4](0x41e2c6d4.c) | `_dl_vsym` | 实现 \_dl\_vsym：处理相关业务逻辑；调用 FUN\_41e2c444，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2c738](0x41e2c738.c) | `_dl_sym` | 将调用转交给 FUN\_41e2c444，不传入参数。 | 已注释 | — |
| [0x41e2c74c](0x41e2c74c.c) | `FUN_41e2c74c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strerror\_r、dprintf、\_Exit，使用字符串 "&lt;program name unknown&gt;"，并访问全局量 LAB\_41e2c7a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2c7e4](0x41e2c7e4.c) | `_dl_signal_exception` | 实现 \_dl\_signal\_exception：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、FUN\_41d972e0、FUN\_41e2c74c、\_dl\_exception\_create、\_\_sigsetjmp，使用字符串 "DYNAMIC LINKER BUG!!!"，并访问全局量 LAB\_41e2c842，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2c818](0x41e2c818.c) | `_dl_signal_error` | 实现 \_dl\_signal\_error：执行同步、等待或加解锁操作；调用 coprocessor\_movefromRt、\_dl\_exception\_create、FUN\_41d972e0、FUN\_41e2c74c、\_\_sigsetjmp，使用字符串 "DYNAMIC LINKER BUG!!!"，并访问全局量 LAB\_41e2c842，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2c858](0x41e2c858.c) | `_dl_catch_exception` | 实现 \_dl\_catch\_exception：处理相关业务逻辑；调用 coprocessor\_movefromRt、\_\_sigsetjmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c8d4](0x41e2c8d4.c) | `_dl_catch_error` | 实现 \_dl\_catch\_error：输出日志或调试信息；调用 \_dl\_catch\_exception，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2c900](0x41e2c900.c) | `FUN_41e2c900` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2c9e0](0x41e2c9e0.c) | `__gnu_Unwind_Find_exidx` | 实现 \_\_gnu\_Unwind\_Find\_exidx：查询、读取或获取所需数据；调用 dl\_iterate\_phdr，操作全局量 LAB\_41e2c974\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2ca18](0x41e2ca18.c) | `__sigismember` | 实现 \_\_sigismember：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2ca34](0x41e2ca34.c) | `__sigaddset` | 实现 \_\_sigaddset：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2ca54](0x41e2ca54.c) | `__sigdelset` | 实现 \_\_sigdelset：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2ca78](0x41e2ca78.c) | `quick_exit` | 实现 quick\_exit：处理相关业务逻辑；调用 FUN\_41d98b94，操作全局量 DAT\_41e619b0。 | 已确认（静态）、重点复核 | — |
| [0x41e2ca8c](0x41e2ca8c.c) | `_IO_vfscanf` | 实现 \_IO\_vfscanf：处理相关业务逻辑；调用 FUN\_41da7cac，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2caa8](0x41e2caa8.c) | `FUN_41e2caa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41dac058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2cac4](0x41e2cac4.c) | `FUN_41e2cac4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_41d88d10、coprocessor\_movefromRt，操作全局量 DAT\_41e6467c、DAT\_41e6466c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2cb0c](0x41e2cb0c.c) | `malloc_get_state` | 实现 malloc\_get\_state：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2cb24](0x41e2cb24.c) | `malloc_set_state` | 实现 malloc\_set\_state：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_41e62e9c、DAT\_41e62e84，根据条件分支处理，包含循环遍历，使用常量 0x444c4541、0xffffffff、0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x41e2cbe0](0x41e2cbe0.c) | `glob` | 实现 glob：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、malloc、strchr、\_\_libc\_alloca\_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB\_41e2cd84，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e2da88](0x41e2da88.c) | `glob64` | 实现 glob64：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、strlen、malloc、strchr、\_\_libc\_alloca\_cutoff，使用字符串 "next != NULL"，并访问全局量 LAB\_41e2dc2c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x41e2e930](0x41e2e930.c) | `posix_spawn` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41e2e948](0x41e2e948.c) | `posix_spawnp` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41e2e960](0x41e2e960.c) | `fattach` | 实现 fattach：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e978](0x41e2e978.c) | `fdetach` | 实现 fdetach：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e990](0x41e2e990.c) | `getmsg` | 实现 getmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e9a8](0x41e2e9a8.c) | `getpmsg` | 实现 getpmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e9c0](0x41e2e9c0.c) | `isastream` | 实现 isastream：处理相关业务逻辑；调用 fcntl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e9cc](0x41e2e9cc.c) | `putmsg` | 实现 putmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e9e4](0x41e2e9e4.c) | `putpmsg` | 实现 putpmsg：处理相关业务逻辑；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2e9fc](0x41e2e9fc.c) | `FUN_41e2e9fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、opendir、mempcpy、readdir64、closedir，使用字符串 "stdin"，并访问全局量 DAT\_41e632f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2ebd8](0x41e2ebd8.c) | `FUN_41e2ebd8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、opendir、coprocessor\_movefromRt、readdir64、closedir，使用字符串 "stdin"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2ed48](0x41e2ed48.c) | `step` | 实现 step：处理相关业务逻辑；调用 regexec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2ed94](0x41e2ed94.c) | `advance` | 实现 advance：处理相关业务逻辑；调用 regexec，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2edd8](0x41e2edd8.c) | `__nss_group_lookup` | 实现 \_\_nss\_group\_lookup：查询、读取或获取所需数据；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2edf0](0x41e2edf0.c) | `__nss_next` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x41e2edf8](0x41e2edf8.c) | `__nss_database_lookup` | 实现 \_\_nss\_database\_lookup：查询、读取或获取所需数据；使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2ee08](0x41e2ee08.c) | `FUN_41e2ee08` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_41e2ee40，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x41e2ee38） 按原厂 ELF（Thumb）由 0x41e2ee2e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x41e2ee40+k\*0x10（k=0..31，首 0x41e2ee40、末 0x41e2f030）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x41e2f064](0x41e2f064.c) | `FUN_41e2f064` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_41e2ee08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2f080](0x41e2f080.c) | `FUN_41e2f080` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_41e2f0c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x41e2f0c0） 警告地址 0x41e2f0c0 不在本函数范围 \[0x41e2f080, 0x41e2f086) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x41e2f086](0x41e2f086.c) | `FUN_41e2f086` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_41e2f0c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x41e2f0c0） 按原厂 ELF（Thumb）由 0x41e2f0b6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x41e2f0c8+k\*0x10（k=0..31，首 0x41e2f0c8、末 0x41e2f2b8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x41e2f314](0x41e2f314.c) | `FUN_41e2f314` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_41e2f086，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2f63c](0x41e2f63c.c) | `FUN_41e2f63c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_41e2f448、LAB\_41e2f4c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2f6a8](0x41e2f6a8.c) | `FUN_41e2f6a8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_41e2f7ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2f748](0x41e2f748.c) | `FUN_41e2f748` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_41e2f7ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2f784](0x41e2f784.c) | `FUN_41e2f784` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e2f7ac](0x41e2f7ac.c) | `FUN_41e2f7ac` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_41e2f858，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2f8e0](0x41e2f8e0.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41e2f8e4](0x41e2f8e4.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41e2f910](0x41e2f910.c) | `FUN_41e2f910` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_dl\_mcount\_wrapper\_check、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2f994](0x41e2f994.c) | `FUN_41e2f994` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2f9c4](0x41e2f9c4.c) | `FUN_41e2f9c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e2fa98、FUN\_41e2fc9c、tdestroy、FUN\_41e2f994，操作全局量 DAT\_41e6449c、DAT\_41e644a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2fa1c](0x41e2fa1c.c) | `FUN_41e2fa1c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_41e644b0、DAT\_41e30278，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2fa60](0x41e2fa60.c) | `FUN_41e2fa60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_libc\_dlclose、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41e2fa98](0x41e2fa98.c) | `FUN_41e2fa98` | 内部函数：中止执行流程或报告断言失败；调用 coprocessor\_movefromRt、free、FUN\_41d916ec、\_\_assert\_fail、munmap，使用字符串 "archmapped == &amp;headmap"，并访问全局量 DAT\_41e620d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41e2fc9c](0x41e2fc9c.c) | `FUN_41e2fc9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41e2fcc8、free，操作全局量 DAT\_41e624e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2fcc8](0x41e2fcc8.c) | `FUN_41e2fcc8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_41d95d3c、free、FUN\_41d896a0、munmap，操作全局量 DAT\_41e60994，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2fd8a](0x41e2fd8a.c) | `FUN_41e2fd8a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2fe98](0x41e2fe98.c) | `__libc_freeres` | 实现 \_\_libc\_freeres：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_41dc20c4、\_\_libdl\_freeres，操作全局量 DAT\_41e62ee8、LAB\_41e2feb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41e2ff7c](0x41e2ff7c.c) | `FUN_41e2ff7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT\_41e632d0、DAT\_41e3fcb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
