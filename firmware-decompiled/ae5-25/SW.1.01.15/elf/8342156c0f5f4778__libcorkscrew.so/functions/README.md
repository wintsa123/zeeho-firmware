<!-- index_readmes.py -->

# libcorkscrew.so · ARM:LE:32:v8 · 8342156c0f5f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 112 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x11640 → 0x1168c → 0x117c0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x111ac–0x12a68](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x111ac](0x111ac.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x111d0](0x111d0.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x111dc](0x111dc.c) | `find_symbol_ptrace` | 通过过程链接表转发对 find\_symbol\_ptrace 的调用。 | 已注释 | — |
| [0x111e8](0x111e8.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x111f4](0x111f4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11200](0x11200.c) | `<EXTERNAL>::android_atomic_acquire_cas` | 通过过程链接表转发对 android\_atomic\_acquire\_cas 的调用。 | 已注释 | — |
| [0x1120c](0x1120c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11218](0x11218.c) | `<EXTERNAL>::gettid` | 通过过程链接表转发对 gettid 的调用。 | 已注释 | — |
| [0x11224](0x11224.c) | `load_symbol_table` | 通过过程链接表转发对 load\_symbol\_table 的调用。 | 已注释 | — |
| [0x11234](0x11234.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11240](0x11240.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x11258](0x11258.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x11264](0x11264.c) | `<EXTERNAL>::_Unwind_Backtrace` | 通过过程链接表转发对 \_Unwind\_Backtrace 的调用。 | 已注释 | — |
| [0x11270](0x11270.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1127c](0x1127c.c) | `is_readable_map` | 通过过程链接表转发对 is\_readable\_map 的调用。 | 已注释 | — |
| [0x11288](0x11288.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x11294](0x11294.c) | `find_symbol` | 通过过程链接表转发对 find\_symbol 的调用。 | 已注释 | — |
| [0x112a0](0x112a0.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x112ac](0x112ac.c) | `unwind_backtrace_ptrace_arch` | 通过过程链接表转发对 unwind\_backtrace\_ptrace\_arch 的调用。 | 已注释 | — |
| [0x112b0](0x112b0.c) | `unwind_backtrace_ptrace_arch` | 通过过程链接表转发对 unwind\_backtrace\_ptrace\_arch 的调用。 | 已注释 | — |
| [0x112bc](0x112bc.c) | `unwind_backtrace_signal_arch` | 通过过程链接表转发对 unwind\_backtrace\_signal\_arch 的调用。 | 已注释 | — |
| [0x112c8](0x112c8.c) | `try_get_word_ptrace` | 通过过程链接表转发对 try\_get\_word\_ptrace 的调用。 | 已注释 | — |
| [0x112d4](0x112d4.c) | `free_ptrace_map_info_data_arch` | 通过过程链接表转发对 free\_ptrace\_map\_info\_data\_arch 的调用。 | 已注释 | — |
| [0x112f0](0x112f0.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x112fc](0x112fc.c) | `<EXTERNAL>::tgkill` | 通过过程链接表转发对 tgkill 的调用。 | 已注释 | — |
| [0x11308](0x11308.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x11314](0x11314.c) | `<EXTERNAL>::android_atomic_acquire_load` | 通过过程链接表转发对 android\_atomic\_acquire\_load 的调用。 | 已注释 | — |
| [0x11320](0x11320.c) | `add_backtrace_entry` | 通过过程链接表转发对 add\_backtrace\_entry 的调用。 | 已注释 | — |
| [0x1132c](0x1132c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x11338](0x11338.c) | `<EXTERNAL>::_Unwind_VRS_Get` | 通过过程链接表转发对 \_Unwind\_VRS\_Get 的调用。 | 已注释 | — |
| [0x11344](0x11344.c) | `<EXTERNAL>::__gnu_Unwind_Find_exidx` | 通过过程链接表转发对 \_\_gnu\_Unwind\_Find\_exidx 的调用。 | 已注释 | — |
| [0x11350](0x11350.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1135c](0x1135c.c) | `acquire_my_map_info_list` | 通过过程链接表转发对 acquire\_my\_map\_info\_list 的调用。 | 已注释 | — |
| [0x11374](0x11374.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x11380](0x11380.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x11390](0x11390.c) | `free_map_info_list` | 通过过程链接表转发对 free\_map\_info\_list 的调用。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `init_memory` | 通过过程链接表转发对 init\_memory 的调用。 | 已注释 | — |
| [0x113a8](0x113a8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x113b4](0x113b4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x113c0](0x113c0.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x113cc](0x113cc.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x113d8](0x113d8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x113e4](0x113e4.c) | `<EXTERNAL>::bsearch` | 通过过程链接表转发对 bsearch 的调用。 | 已注释 | — |
| [0x113f0](0x113f0.c) | `load_map_info_list` | 通过过程链接表转发对 load\_map\_info\_list 的调用。 | 已注释 | — |
| [0x113fc](0x113fc.c) | `unwind_backtrace` | 通过过程链接表转发对 unwind\_backtrace 的调用。 | 已注释 | — |
| [0x11408](0x11408.c) | `release_my_map_info_list` | 通过过程链接表转发对 release\_my\_map\_info\_list 的调用。 | 已注释 | — |
| [0x11414](0x11414.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x11420](0x11420.c) | `demangle_symbol_name` | 通过过程链接表转发对 demangle\_symbol\_name 的调用。 | 已注释 | — |
| [0x1142c](0x1142c.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x11438](0x11438.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x11444](0x11444.c) | `<EXTERNAL>::dladdr` | 通过过程链接表转发对 dladdr 的调用。 | 已注释 | — |
| [0x11450](0x11450.c) | `rewind_pc_arch` | 通过过程链接表转发对 rewind\_pc\_arch 的调用。 | 已注释 | — |
| [0x1145c](0x1145c.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x11468](0x11468.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x11474](0x11474.c) | `try_get_word` | 通过过程链接表转发对 try\_get\_word 的调用。 | 已注释 | — |
| [0x11480](0x11480.c) | `load_ptrace_map_info_data_arch` | 通过过程链接表转发对 load\_ptrace\_map\_info\_data\_arch 的调用。 | 已注释 | — |
| [0x1148c](0x1148c.c) | `free_symbol_table` | 通过过程链接表转发对 free\_symbol\_table 的调用。 | 已注释 | — |
| [0x11498](0x11498.c) | `init_memory_ptrace` | 通过过程链接表转发对 init\_memory\_ptrace 的调用。 | 已注释 | — |
| [0x114a4](0x114a4.c) | `find_map_info` | 通过过程链接表转发对 find\_map\_info 的调用。 | 已注释 | — |
| [0x114b0](0x114b0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x114bc](0x114bc.c) | `<EXTERNAL>::ptrace` | 通过过程链接表转发对 ptrace 的调用。 | 已注释 | — |
| [0x114cc](0x114cc.c) | `<EXTERNAL>::android_atomic_release_store` | 通过过程链接表转发对 android\_atomic\_release\_store 的调用。 | 已注释 | — |
| [0x114d8](0x114d8.c) | `is_executable_map` | 通过过程链接表转发对 is\_executable\_map 的调用。 | 已注释 | — |
| [0x114e8](0x114e8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1150c](0x1150c.c) | `FUN_0001150c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11538](0x11538.c) | `FUN_00011538` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1156c](0x1156c.c) | `_FINI_0` | ELF 退出清理，0x23120 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1120c 调用 \_\_cxa\_finalize，再调用 0x1150c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x115ac](0x115ac.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x115b0](0x115b0.c) | `FUN_000115b0` | 内部函数：作为内部辅助例程执行数据处理；调用 gettid、android\_atomic\_acquire\_cas、unwind\_backtrace\_signal\_arch、android\_atomic\_release\_store，操作全局量 DAT\_0002313c、DAT\_00023150，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11640](0x11640.c) | `unwind_backtrace` | 实现 unwind\_backtrace：处理相关业务逻辑；调用 acquire\_my\_map\_info\_list、init\_memory、\_Unwind\_Backtrace、release\_my\_map\_info\_list，操作全局量 LAB\_000115f8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1168c](0x1168c.c) | `unwind_backtrace_thread` | 实现 unwind\_backtrace\_thread：处理相关业务逻辑；调用 gettid、unwind\_backtrace、memset、sigemptyset、pthread\_mutex\_lock，操作全局量 DAT\_00023124、LAB\_0001175c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x117bc](0x117bc.c) | `unwind_backtrace_ptrace` | 将调用转交给 unwind\_backtrace\_ptrace\_arch，不传入参数。 | 已注释 | — |
| [0x117c0](0x117c0.c) | `get_backtrace_symbols` | 实现 get\_backtrace\_symbols：查询、读取或获取所需数据；调用 acquire\_my\_map\_info\_list、find\_map\_info、strdup、dladdr、demangle\_symbol\_name，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11842](0x11842.c) | `get_backtrace_symbols_ptrace` | 实现 get\_backtrace\_symbols\_ptrace：查询、读取或获取所需数据；调用 find\_symbol\_ptrace、strdup、demangle\_symbol\_name，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118ae](0x118ae.c) | `free_backtrace_symbols` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x118e4](0x118e4.c) | `format_backtrace_line` | 实现 format\_backtrace\_line：转换、编码或序列化数据；调用 snprintf、s，使用字符串 "&lt;unknown&gt;"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11960](0x11960.c) | `add_backtrace_entry` | 添加 backtrace\_entry。 | 已注释 | — |
| [0x11992](0x11992.c) | `demangle_symbol_name` | 直接返回常量 0。 | 已注释 | — |
| [0x11998](0x11998.c) | `load_map_info_list` | 加载 map\_info\_list。 | 已注释 | — |
| [0x11afc](0x11afc.c) | `free_map_info_list` | 实现 free\_map\_info\_list：清理、释放相关资源或注销对象；调用 free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11b0c](0x11b0c.c) | `FUN_00011b0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、free\_map\_info\_list，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b2a](0x11b2a.c) | `find_map_info` | 查找 map\_info。 | 已注释 | — |
| [0x11b3e](0x11b3e.c) | `is_readable_map` | 判断是否为 readable\_map。 | 已注释 | — |
| [0x11b4e](0x11b4e.c) | `is_writable_map` | 判断是否为 writable\_map。 | 已注释 | — |
| [0x11b5e](0x11b5e.c) | `is_executable_map` | 判断是否为 executable\_map。 | 已注释 | — |
| [0x11b70](0x11b70.c) | `acquire_my_map_info_list` | 实现 acquire\_my\_map\_info\_list：查询、读取或获取所需数据；调用 pthread\_mutex\_lock、clock\_gettime、SBORROW4、FUN\_00011b0c、malloc，操作全局量 DAT\_00023158、DAT\_00023154，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c30](0x11c30.c) | `release_my_map_info_list` | 实现 release\_my\_map\_info\_list：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、FUN\_00011b0c、pthread\_mutex\_unlock，操作全局量 DAT\_00023158，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c58](0x11c58.c) | `flush_my_map_info_list` | 实现 flush\_my\_map\_info\_list：复制、移动或整理数据；调用 pthread\_mutex\_lock、FUN\_00011b0c、pthread\_mutex\_unlock，操作全局量 DAT\_00023158、DAT\_00023154，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c8c](0x11c8c.c) | `init_memory` | 初始化 memory。 | 已注释 | — |
| [0x11c96](0x11c96.c) | `init_memory_ptrace` | 初始化 memory\_ptrace。 | 已注释 | — |
| [0x11c9e](0x11c9e.c) | `try_get_word` | 实现 try\_get\_word：查询、读取或获取所需数据；调用 \_\_errno\_location、ptrace、is\_readable\_map，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11cf8](0x11cf8.c) | `try_get_word_ptrace` | 实现 try\_get\_word\_ptrace：查询、读取或获取所需数据；调用 init\_memory\_ptrace、try\_get\_word。 | 已确认（静态）、重点复核 | — |
| [0x11d18](0x11d18.c) | `load_ptrace_context` | 加载 ptrace\_context。 | 已注释 | — |
| [0x11d90](0x11d90.c) | `free_ptrace_context` | 实现 free\_ptrace\_context：清理、释放相关资源或注销对象；调用 free\_symbol\_table、free\_ptrace\_map\_info\_data\_arch、free、free\_map\_info\_list，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11dca](0x11dca.c) | `find_symbol_ptrace` | 查找 symbol\_ptrace。 | 已注释 | — |
| [0x11e24](0x11e24.c) | `load_symbol_table` | 加载 symbol\_table。 | 已注释 | — |
| [0x120a4](0x120a4.c) | `free_symbol_table` | 实现 free\_symbol\_table：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120d4](0x120d4.c) | `find_symbol` | 查找 symbol。 | 已注释 | — |
| [0x120f8](0x120f8.c) | `FUN_000120f8` | 内部函数：作为内部辅助例程执行数据处理；调用 try\_get\_word，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1211a](0x1211a.c) | `FUN_0001211a` | 内部函数：作为内部辅助例程执行数据处理；调用 try\_get\_word，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12158](0x12158.c) | `FUN_00012158` | 内部函数：作为内部辅助例程执行数据处理；调用 try\_get\_word，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x121ae](0x121ae.c) | `rewind_pc_arch` | 实现 rewind\_pc\_arch：处理相关业务逻辑；调用 FUN\_000120f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121f6](0x121f6.c) | `FUN_000121f6` | 内部函数：作为内部辅助例程执行数据处理；调用 rewind\_pc\_arch、add\_backtrace\_entry、\_\_gnu\_Unwind\_Find\_exidx、find\_map\_info、try\_get\_word，操作全局量 LAB\_00012214、LAB\_00012266，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12638](0x12638.c) | `unwind_backtrace_signal_arch` | 实现 unwind\_backtrace\_signal\_arch：执行同步、等待或加解锁操作；调用 init\_memory、FUN\_000121f6，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x126a2](0x126a2.c) | `unwind_backtrace_ptrace_arch` | 实现 unwind\_backtrace\_ptrace\_arch：处理相关业务逻辑；调用 ptrace、init\_memory\_ptrace、FUN\_000121f6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x126fc](0x126fc.c) | `load_ptrace_map_info_data_arch` | 加载 ptrace\_map\_info\_data\_arch。 | 已注释 | — |
| [0x127a8](0x127a8.c) | `free_ptrace_map_info_data_arch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x127b0](0x127b0.c) | `FUN_000127b0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000127e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000127e0） 按原厂 ELF（Thumb）由 0x127d6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x127e8+k\*0x10（k=0..31，首 0x127e8、末 0x129d8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x12a34](0x12a34.c) | `FUN_00012a34` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0x55555555、0x33333333、0xf0f0f0f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a5c](0x12a5c.c) | `FUN_00012a5c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000112e4。 | 已确认（静态）、重点复核 | — |
| [0x12a68](0x12a68.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
