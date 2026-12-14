<!-- index_readmes.py -->

# libts.so.0.7.1 · ARM:LE:32:v8 · 8459f4fc6ee9 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 54 · 未确认 0 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

建议从 0x10b94 → 0x10c00 → 0x10df4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1091c–0x111b0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1091c](0x1091c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10948](0x10948.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10954](0x10954.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10960](0x10960.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1096c](0x1096c.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x10978](0x10978.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10984](0x10984.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x10994](0x10994.c) | `ts_config` | 通过过程链接表转发对 ts\_config 的调用。 | 已注释 | — |
| [0x109a0](0x109a0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x109d0](0x109d0.c) | `<EXTERNAL>::strsep` | 通过过程链接表转发对 strsep 的调用。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x109f4](0x109f4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10a00](0x10a00.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10a0c](0x10a0c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10a18](0x10a18.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x10a24](0x10a24.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `ts_load_module` | 通过过程链接表转发对 ts\_load\_module 的调用。 | 已注释 | — |
| [0x10a3c](0x10a3c.c) | `ts_open` | 通过过程链接表转发对 ts\_open 的调用。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10a64](0x10a64.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x10a70](0x10a70.c) | `ts_close` | 通过过程链接表转发对 ts\_close 的调用。 | 已注释 | — |
| [0x10a7c](0x10a7c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x10a94](0x10a94.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10ab8](0x10ab8.c) | `FUN_00010ab8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `FUN_00010ae4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b18](0x10b18.c) | `_FINI_0` | ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10948 调用 \_\_cxa\_finalize，再调用 0x10ab8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10b58](0x10b58.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b5c](0x10b5c.c) | `FUN_00010b5c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b6c](0x10b6c.c) | `FUN_00010b6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b94](0x10b94.c) | `ts_close` | 实现 ts\_close：清理、释放相关资源或注销对象；调用 free、dlclose、close，操作全局量 LAB\_00010bb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10bd0](0x10bd0.c) | `FUN_00010bd0` | 内部函数：作为内部辅助例程执行数据处理；调用 strsep，使用字符串 "\\t"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c00](0x10c00.c) | `ts_config` | 实现 ts\_config：处理相关业务逻辑；调用 getenv、strdup、\_\_errno\_location、strerror、FUN\_00010e54，使用字符串 "TSLIB\_CONFFILE"，并访问全局量 LAB\_00010d8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10df4](0x10df4.c) | `ts_reconfig` | 实现 ts\_reconfig：处理相关业务逻辑；调用 dlclose、ts\_config，操作全局量 LAB\_00010e18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e34](0x10e34.c) | `FUN_00010e34` | 通过函数指针 0x10a58 转发调用。 | 已注释 | — |
| [0x10e54](0x10e54.c) | `FUN_00010e54` | 内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10e80](0x10e80.c) | `ts_fd` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10e84](0x10e84.c) | `FUN_00010e84` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strlen、snprintf、dlopen、dlsym，使用字符串 "TSLIB\_PLUGINDIR"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f60](0x10f60.c) | `ts_load_module` | 实现 ts\_load\_module：查询、读取或获取所需数据；调用 block、FUN\_00010e84、FUN\_00010b5c、dlclose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f64](0x10f64.c) | `FUN_00010f64` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_00010e84、FUN\_00010b6c、dlclose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f68](0x10f68.c) | `ts_open` | 实现 ts\_open：初始化、分配或创建对象并建立所需关联；调用 calloc、open、\_\_errno\_location、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10fcc](0x10fcc.c) | `tslib_parse_vars` | 实现 tslib\_parse\_vars：解析输入并执行相应处理流程；调用 strncpy、strsep、strchr、strcasecmp，使用字符串 "\\t"，并访问全局量 DAT\_000220ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11074](0x11074.c) | `ts_read` | 实现 ts\_read：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x0001107a。 | 已确认（静态）、重点复核 | unresolved 跳转目标未完全恢复（0x0001107a） .text Thumb，入口 ldr r0, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x1107c](0x1107c.c) | `ts_read_mt` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001108a） .text Thumb，入口 ldr r0, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x1108c](0x1108c.c) | `ts_read_raw` | 实现 ts\_read\_raw：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x00011092。 | 已确认（静态）、重点复核 | unresolved 跳转目标未完全恢复（0x00011092） .text Thumb，入口 ldr r0, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x11094](0x11094.c) | `ts_read_raw_mt` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x000110a2） .text Thumb，入口 ldr r0, \[r0, #8\]。核对间接跳转目标及返回寄存器 |
| [0x110a4](0x110a4.c) | `ts_option` | 实现 ts\_option：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110d4](0x110d4.c) | `ts_setup` | 实现 ts\_setup：处理相关业务逻辑；调用 getenv、ts\_open、ts\_config、\_\_errno\_location、strerror，使用字符串 "TSLIB\_TSDEVICE"，并访问全局量 DAT\_00021ef4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11158](0x11158.c) | `ts_libversion` | 实现 ts\_libversion：处理相关业务逻辑；操作全局量 DAT\_000224ac、DAT\_000220a0，根据条件分支处理，使用常量 0x701，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111b0](0x111b0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
