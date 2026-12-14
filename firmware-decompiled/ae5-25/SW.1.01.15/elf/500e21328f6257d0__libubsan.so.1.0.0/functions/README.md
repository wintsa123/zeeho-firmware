<!-- index_readmes.py -->

# libubsan.so.1.0.0 · ARM:LE:32:v8 · 500e21328f62 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 669 · 未确认 480 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 0 · 剩余疑点 5

建议从 0x186c8 → 0x225ac → 0x22bf0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x140cc–0x38578](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x140cc](0x140cc.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x140ec](0x140ec.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x140f8](0x140f8.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x14104](0x14104.c) | `__asan_backtrace_initialize` | 通过过程链接表转发对 \_\_asan\_backtrace\_initialize 的调用。 | 已注释 | — |
| [0x14110](0x14110.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x1412c](0x1412c.c) | `<EXTERNAL>::dl_iterate_phdr` | 通过过程链接表转发对 dl\_iterate\_phdr 的调用。 | 已注释 | — |
| [0x14138](0x14138.c) | `<EXTERNAL>::__sanitizer_symbolize_demangle` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_demangle 的调用。 | 已注释 | — |
| [0x14148](0x14148.c) | `<EXTERNAL>::getauxval` | 通过过程链接表转发对 getauxval 的调用。 | 已注释 | — |
| [0x14154](0x14154.c) | `__asan_internal_memcmp` | 通过过程链接表转发对 \_\_asan\_internal\_memcmp 的调用。 | 已注释 | — |
| [0x14160](0x14160.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x1417c](0x1417c.c) | `__asan_backtrace_dwarf_add` | 通过过程链接表转发对 \_\_asan\_backtrace\_dwarf\_add 的调用。 | 已注释 | — |
| [0x14198](0x14198.c) | `__asan_internal_memset` | 通过过程链接表转发对 \_\_asan\_internal\_memset 的调用。 | 已注释 | — |
| [0x141a4](0x141a4.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x141b0](0x141b0.c) | `<EXTERNAL>::__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x141bc](0x141bc.c) | `__asan_cplus_demangle_print_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_print\_callback 的调用。 | 已注释 | — |
| [0x141c8](0x141c8.c) | `__ubsan::RegisterUndefinedBehaviorReport` | 通过过程链接表转发对 \_\_ubsan::RegisterUndefinedBehaviorReport 的调用。 | 已注释 | — |
| [0x141e0](0x141e0.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x141ec](0x141ec.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x141f8](0x141f8.c) | `__asan_backtrace_alloc` | 通过过程链接表转发对 \_\_asan\_backtrace\_alloc 的调用。 | 已注释 | — |
| [0x14214](0x14214.c) | `<EXTERNAL>::setrlimit` | 通过过程链接表转发对 setrlimit 的调用。 | 已注释 | — |
| [0x14220](0x14220.c) | `<EXTERNAL>::_Unwind_VRS_Get` | 通过过程链接表转发对 \_Unwind\_VRS\_Get 的调用。 | 已注释 | — |
| [0x1422c](0x1422c.c) | `<EXTERNAL>::getrusage` | 通过过程链接表转发对 getrusage 的调用。 | 已注释 | — |
| [0x14238](0x14238.c) | `<EXTERNAL>::uname` | 通过过程链接表转发对 uname 的调用。 | 已注释 | — |
| [0x14244](0x14244.c) | `__asan_backtrace_vector_grow` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_grow 的调用。 | 已注释 | — |
| [0x14250](0x14250.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x1425c](0x1425c.c) | `<EXTERNAL>::sigaltstack` | 通过过程链接表转发对 sigaltstack 的调用。 | 已注释 | — |
| [0x14268](0x14268.c) | `<EXTERNAL>::pthread_getattr_np` | 通过过程链接表转发对 pthread\_getattr\_np 的调用。 | 已注释 | — |
| [0x14274](0x14274.c) | `__ubsan_on_report` | 通过过程链接表转发对 \_\_ubsan\_on\_report 的调用。 | 已注释 | — |
| [0x14290](0x14290.c) | `__asan_cplus_demangle_init_info` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_init\_info 的调用。 | 已注释 | — |
| [0x142ac](0x142ac.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x142b8](0x142b8.c) | `__sanitizer_report_error_summary` | 通过过程链接表转发对 \_\_sanitizer\_report\_error\_summary 的调用。 | 已注释 | — |
| [0x142c4](0x142c4.c) | `<EXTERNAL>::__sanitizer_symbolize_code` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_code 的调用。 | 已注释 | — |
| [0x142d0](0x142d0.c) | `__sancov_default_options` | 通过过程链接表转发对 \_\_sancov\_default\_options 的调用。 | 已注释 | — |
| [0x142dc](0x142dc.c) | `<EXTERNAL>::__sanitizer_print_memory_profile` | 通过过程链接表转发对 \_\_sanitizer\_print\_memory\_profile 的调用。 | 已注释 | — |
| [0x142e8](0x142e8.c) | `__asan_backtrace_syminfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_syminfo 的调用。 | 已注释 | — |
| [0x142f4](0x142f4.c) | `__asan_backtrace_free` | 通过过程链接表转发对 \_\_asan\_backtrace\_free 的调用。 | 已注释 | — |
| [0x14300](0x14300.c) | `__sanitizer_set_report_path` | 通过过程链接表转发对 \_\_sanitizer\_set\_report\_path 的调用。 | 已注释 | — |
| [0x1430c](0x1430c.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x14318](0x14318.c) | `<EXTERNAL>::shm_unlink` | 通过过程链接表转发对 shm\_unlink 的调用。 | 已注释 | — |
| [0x14328](0x14328.c) | `__ubsan_default_options` | 通过过程链接表转发对 \_\_ubsan\_default\_options 的调用。 | 已注释 | — |
| [0x14334](0x14334.c) | `__asan_cplus_demangle_fill_ctor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_ctor 的调用。 | 已注释 | — |
| [0x14340](0x14340.c) | `<EXTERNAL>::shm_open` | 通过过程链接表转发对 shm\_open 的调用。 | 已注释 | — |
| [0x1434c](0x1434c.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x1435c](0x1435c.c) | `__asan_cplus_demangle_type` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_type 的调用。 | 已注释 | — |
| [0x14368](0x14368.c) | `<EXTERNAL>::real_clock_gettime` | 通过过程链接表转发对 real\_clock\_gettime 的调用。 | 已注释 | — |
| [0x14374](0x14374.c) | `__asan_backtrace_release_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_release\_view 的调用。 | 已注释 | — |
| [0x14380](0x14380.c) | `__asan_backtrace_close` | 通过过程链接表转发对 \_\_asan\_backtrace\_close 的调用。 | 已注释 | — |
| [0x1439c](0x1439c.c) | `<EXTERNAL>::__cxa_demangle` | 通过过程链接表转发对 \_\_cxa\_demangle 的调用。 | 已注释 | — |
| [0x143a8](0x143a8.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x143b4](0x143b4.c) | `__asan_backtrace_qsort` | 通过过程链接表转发对 \_\_asan\_backtrace\_qsort 的调用。 | 已注释 | — |
| [0x143c0](0x143c0.c) | `<EXTERNAL>::sched_getaffinity` | 通过过程链接表转发对 sched\_getaffinity 的调用。 | 已注释 | — |
| [0x143cc](0x143cc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x143d8](0x143d8.c) | `__asan_backtrace_pcinfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_pcinfo 的调用。 | 已注释 | — |
| [0x14404](0x14404.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x14410](0x14410.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x1441c](0x1441c.c) | `__asan_backtrace_create_state` | 通过过程链接表转发对 \_\_asan\_backtrace\_create\_state 的调用。 | 已注释 | — |
| [0x14428](0x14428.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x14444](0x14444.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x14450](0x14450.c) | `__asan_internal_strncmp` | 通过过程链接表转发对 \_\_asan\_internal\_strncmp 的调用。 | 已注释 | — |
| [0x1445c](0x1445c.c) | `__asan_backtrace_vector_finish` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_finish 的调用。 | 已注释 | — |
| [0x14478](0x14478.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x14484](0x14484.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x14490](0x14490.c) | `__asan_backtrace_vector_release` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_release 的调用。 | 已注释 | — |
| [0x1449c](0x1449c.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x144a0](0x144a0.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x144ac](0x144ac.c) | `__asan_cplus_demangle_mangled_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_mangled\_name 的调用。 | 已注释 | — |
| [0x144b8](0x144b8.c) | `__asan_cplus_demangle_fill_extended_operator` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_extended\_operator 的调用。 | 已注释 | — |
| [0x144c4](0x144c4.c) | `__asan_internal_memcpy` | 通过过程链接表转发对 \_\_asan\_internal\_memcpy 的调用。 | 已注释 | — |
| [0x144d0](0x144d0.c) | `<EXTERNAL>::_Unwind_Backtrace` | 通过过程链接表转发对 \_Unwind\_Backtrace 的调用。 | 已注释 | — |
| [0x144ec](0x144ec.c) | `OnPrint` | 通过过程链接表转发对 OnPrint 的调用。 | 已注释 | — |
| [0x144f8](0x144f8.c) | `__sanitizer_get_module_and_offset_for_pc` | 通过过程链接表转发对 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc 的调用。 | 已注释 | — |
| [0x14504](0x14504.c) | `__asan_cplus_demangle_v3_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_v3\_callback 的调用。 | 已注释 | — |
| [0x14510](0x14510.c) | `__asan_backtrace_open` | 通过过程链接表转发对 \_\_asan\_backtrace\_open 的调用。 | 已注释 | — |
| [0x1451c](0x1451c.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x14520](0x14520.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x1452c](0x1452c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x14538](0x14538.c) | `<EXTERNAL>::__sched_cpucount` | 通过过程链接表转发对 \_\_sched\_cpucount 的调用。 | 已注释 | — |
| [0x14544](0x14544.c) | `<EXTERNAL>::readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x14550](0x14550.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x1455c](0x1455c.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x14568](0x14568.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x14574](0x14574.c) | `__asan_internal_strnlen` | 通过过程链接表转发对 \_\_asan\_internal\_strnlen 的调用。 | 已注释 | — |
| [0x14580](0x14580.c) | `__asan_backtrace_get_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_get\_view 的调用。 | 已注释 | — |
| [0x1458c](0x1458c.c) | `<EXTERNAL>::personality` | 通过过程链接表转发对 personality 的调用。 | 已注释 | — |
| [0x14598](0x14598.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x145a4](0x145a4.c) | `<EXTERNAL>::__sanitizer_symbolize_data` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_data 的调用。 | 已注释 | — |
| [0x145b0](0x145b0.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x145bc](0x145bc.c) | `__asan_internal_strlen` | 通过过程链接表转发对 \_\_asan\_internal\_strlen 的调用。 | 已注释 | — |
| [0x145d8](0x145d8.c) | `<EXTERNAL>::__sanitizer::real_pthread_create` | 通过过程链接表转发对 \_\_sanitizer::real\_pthread\_create 的调用。 | 已注释 | — |
| [0x145e4](0x145e4.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x145f0](0x145f0.c) | `<EXTERNAL>::getrlimit` | 通过过程链接表转发对 getrlimit 的调用。 | 已注释 | — |
| [0x145fc](0x145fc.c) | `__ubsan_handle_cfi_bad_type` | 通过过程链接表转发对 \_\_ubsan\_handle\_cfi\_bad\_type 的调用。 | 已注释 | — |
| [0x14618](0x14618.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x14628](0x14628.c) | `__asan_internal_strcmp` | 通过过程链接表转发对 \_\_asan\_internal\_strcmp 的调用。 | 已注释 | — |
| [0x14634](0x14634.c) | `__asan_cplus_demangle_fill_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_name 的调用。 | 已注释 | — |
| [0x14640](0x14640.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1464c](0x1464c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x14650](0x14650.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1465c](0x1465c.c) | `<EXTERNAL>::confstr` | 通过过程链接表转发对 confstr 的调用。 | 已注释 | — |
| [0x14668](0x14668.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x14674](0x14674.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x14680](0x14680.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x1468c](0x1468c.c) | `__asan_cplus_demangle_fill_dtor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_dtor 的调用。 | 已注释 | — |
| [0x14698](0x14698.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x146a8](0x146a8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x146cc](0x146cc.c) | `FUN_000146cc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x146f8](0x146f8.c) | `FUN_000146f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1472c](0x1472c.c) | `_FINI_0` | ELF 退出清理，0x57c40 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14674 调用 \_\_cxa\_finalize，再调用 0x146cc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1476c](0x1476c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14770](0x14770.c) | `FUN_00014770` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x148bc](0x148bc.c) | `FUN_000148bc` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x149b8](0x149b8.c) | `FUN_000149b8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x14a60](0x14a60.c) | `FUN_00014a60` | 功能未能确认；函数体调用了 FUN\_00021b44、FUN\_00025740。 | 待确认 | — |
| [0x14aa8](0x14aa8.c) | `FUN_00014aa8` | 功能未能确认；函数体调用了 FUN\_00014a60、FUN\_00025378。 | 待确认 | — |
| [0x14afc](0x14afc.c) | `FUN_00014afc` | 功能未能确认；函数体调用了 FUN\_00028e48、FUN\_0002917c。 | 待确认 | — |
| [0x14b14](0x14b14.c) | `FUN_00014b14` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x14b5c](0x14b5c.c) | `FUN_00014b5c` | 功能未能确认；函数体调用了 FUN\_00018c84、FUN\_0002a528。 | 待确认 | — |
| [0x14c98](0x14c98.c) | `FUN_00014c98` | 功能未能确认；根据 local\_40 分派处理分支。 | 待确认 | — |
| [0x154a8](0x154a8.c) | `FUN_000154a8` | 功能未能确认。 | 待确认 | — |
| [0x154b4](0x154b4.c) | `FUN_000154b4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x154f0](0x154f0.c) | `FUN_000154f0` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x155d4](0x155d4.c) | `FUN_000155d4` | 功能未能确认；可见对 VectorShiftRight 的调用。 | 待确认 | — |
| [0x15644](0x15644.c) | `FUN_00015644` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_0002816c。 | 待确认 | — |
| [0x15694](0x15694.c) | `FUN_00015694` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x158c0](0x158c0.c) | `FUN_000158c0` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x15900](0x15900.c) | `__ubsan_default_options` | 功能未能确认。 | 待确认 | — |
| [0x15924](0x15924.c) | `FUN_00015924` | 功能未能确认；函数体调用了 FUN\_000158c0、FUN\_00018ff0。 | 待确认 | — |
| [0x159cc](0x159cc.c) | `FUN_000159cc` | 功能未能确认；可见对 getenv、\_\_ubsan\_default\_options 的调用。 | 待确认 | — |
| [0x15aa0](0x15aa0.c) | `FUN_00015aa0` | 功能未能确认；函数体调用了 FUN\_0001f9a0、FUN\_00023d34。 | 待确认 | — |
| [0x15b30](0x15b30.c) | `FUN_00015b30` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x15cd0](0x15cd0.c) | `FUN_00015cd0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x15dbc](0x15dbc.c) | `FUN_00015dbc` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x15ea0](0x15ea0.c) | `FUN_00015ea0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1608c](0x1608c.c) | `FUN_0001608c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x161a8](0x161a8.c) | `FUN_000161a8` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_missing\_return。 | 待确认 | — |
| [0x1626c](0x1626c.c) | `FUN_0001626c` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_builtin\_unreachable。 | 待确认 | — |
| [0x16330](0x16330.c) | `FUN_00016330` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x164a8](0x164a8.c) | `FUN_000164a8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x16834](0x16834.c) | `FUN_00016834` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x168fc](0x168fc.c) | `FUN_000168fc` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x16a38](0x16a38.c) | `FUN_00016a38` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x16bc0](0x16bc0.c) | `FUN_00016bc0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x16e94](0x16e94.c) | `FUN_00016e94` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17010](0x17010.c) | `FUN_00017010` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x171a0](0x171a0.c) | `FUN_000171a0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17404](0x17404.c) | `FUN_00017404` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x17514](0x17514.c) | `FUN_00017514` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x177dc](0x177dc.c) | `FUN_000177dc` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x17818](0x17818.c) | `__ubsan_handle_type_mismatch_v1` | 将调用转交给 FUN\_00017514。 | 已注释 | — |
| [0x17830](0x17830.c) | `__ubsan_handle_type_mismatch_v1_abort` | 功能未能确认；函数体调用了 FUN\_00017514、FUN\_0002a4d0。 | 待确认 | — |
| [0x17850](0x17850.c) | `__ubsan_handle_add_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17890](0x17890.c) | `__ubsan_handle_add_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00016a38、FUN\_0002a4d0。 | 待确认 | — |
| [0x178d4](0x178d4.c) | `__ubsan_handle_sub_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17914](0x17914.c) | `__ubsan_handle_sub_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00016a38、FUN\_0002a4d0。 | 待确认 | — |
| [0x17958](0x17958.c) | `__ubsan_handle_mul_overflow` | 将调用转交给 FUN\_00016a38。 | 已注释 | — |
| [0x17998](0x17998.c) | `__ubsan_handle_mul_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00016a38、FUN\_0002a4d0。 | 待确认 | — |
| [0x179dc](0x179dc.c) | `__ubsan_handle_negate_overflow` | 将调用转交给 FUN\_00015b30。 | 已注释 | — |
| [0x179f4](0x179f4.c) | `__ubsan_handle_negate_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00015b30、FUN\_0002a4d0。 | 待确认 | — |
| [0x17a14](0x17a14.c) | `__ubsan_handle_divrem_overflow` | 将调用转交给 FUN\_00015ea0。 | 已注释 | — |
| [0x17a40](0x17a40.c) | `__ubsan_handle_divrem_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00015ea0、FUN\_0002a4d0。 | 待确认 | — |
| [0x17a78](0x17a78.c) | `__ubsan_handle_shift_out_of_bounds` | 将调用转交给 FUN\_000164a8。 | 已注释 | — |
| [0x17aa4](0x17aa4.c) | `__ubsan_handle_shift_out_of_bounds_abort` | 功能未能确认；函数体调用了 FUN\_000164a8、FUN\_0002a4d0。 | 待确认 | — |
| [0x17adc](0x17adc.c) | `__ubsan_handle_out_of_bounds` | 将调用转交给 FUN\_00015cd0。 | 已注释 | — |
| [0x17af4](0x17af4.c) | `__ubsan_handle_out_of_bounds_abort` | 功能未能确认；函数体调用了 FUN\_00015cd0、FUN\_0002a4d0。 | 待确认 | — |
| [0x17b14](0x17b14.c) | `__ubsan_handle_builtin_unreachable` | 功能未能确认；函数体调用了 FUN\_0001626c、FUN\_0002a4d0。 | 待确认 | — |
| [0x17b3c](0x17b3c.c) | `__ubsan_handle_missing_return` | 功能未能确认；函数体调用了 FUN\_000161a8、FUN\_0002a4d0。 | 待确认 | — |
| [0x17b64](0x17b64.c) | `__ubsan_handle_vla_bound_not_positive` | 将调用转交给 FUN\_00015dbc。 | 已注释 | — |
| [0x17b7c](0x17b7c.c) | `__ubsan_handle_vla_bound_not_positive_abort` | 功能未能确认；函数体调用了 FUN\_00015dbc、FUN\_0002a4d0。 | 待确认 | — |
| [0x17b9c](0x17b9c.c) | `__ubsan_handle_float_cast_overflow` | 将调用转交给 FUN\_00016330。 | 已注释 | — |
| [0x17bb4](0x17bb4.c) | `__ubsan_handle_float_cast_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00016330、FUN\_0002a4d0。 | 待确认 | — |
| [0x17bd4](0x17bd4.c) | `__ubsan_handle_load_invalid_value` | 将调用转交给 FUN\_0001608c。 | 已注释 | — |
| [0x17bec](0x17bec.c) | `__ubsan_handle_load_invalid_value_abort` | 功能未能确认；函数体调用了 FUN\_0001608c、FUN\_0002a4d0。 | 待确认 | — |
| [0x17c0c](0x17c0c.c) | `__ubsan_handle_implicit_conversion` | 功能未能确认；函数体调用了 FUN\_00016bc0。 | 待确认 | — |
| [0x17c34](0x17c34.c) | `__ubsan_handle_implicit_conversion_abort` | 功能未能确认；函数体调用了 FUN\_00016bc0、FUN\_0002a4d0。 | 待确认 | — |
| [0x17c60](0x17c60.c) | `__ubsan_handle_invalid_builtin` | 功能未能确认；函数体调用了 FUN\_00016834。 | 待确认 | — |
| [0x17c8c](0x17c8c.c) | `__ubsan_handle_invalid_builtin_abort` | 功能未能确认；函数体调用了 FUN\_00016834、FUN\_0002a4d0。 | 待确认 | — |
| [0x17cb4](0x17cb4.c) | `__ubsan_handle_function_type_mismatch` | 将调用转交给 FUN\_000168fc。 | 已注释 | — |
| [0x17ccc](0x17ccc.c) | `__ubsan_handle_function_type_mismatch_abort` | 功能未能确认；函数体调用了 FUN\_000168fc、FUN\_0002a4d0。 | 待确认 | — |
| [0x17cec](0x17cec.c) | `__ubsan_handle_nonnull_return_v1` | 将调用转交给 FUN\_00017010。 | 已注释 | — |
| [0x17d08](0x17d08.c) | `__ubsan_handle_nonnull_return_v1_abort` | 功能未能确认；函数体调用了 FUN\_00017010、FUN\_0002a4d0。 | 待确认 | — |
| [0x17d2c](0x17d2c.c) | `__ubsan_handle_nullability_return_v1` | 将调用转交给 FUN\_00017010，不传入参数。 | 已注释 | — |
| [0x17d44](0x17d44.c) | `__ubsan_handle_nullability_return_v1_abort` | 功能未能确认；函数体调用了 FUN\_00017010、FUN\_0002a4d0。 | 待确认 | — |
| [0x17d68](0x17d68.c) | `__ubsan_handle_nonnull_arg` | 功能未能确认；函数体调用了 FUN\_00016e94。 | 待确认 | — |
| [0x17d8c](0x17d8c.c) | `__ubsan_handle_nonnull_arg_abort` | 功能未能确认；函数体调用了 FUN\_00016e94、FUN\_0002a4d0。 | 待确认 | — |
| [0x17db8](0x17db8.c) | `__ubsan_handle_nullability_arg` | 功能未能确认；函数体调用了 FUN\_00016e94。 | 待确认 | — |
| [0x17ddc](0x17ddc.c) | `__ubsan_handle_nullability_arg_abort` | 功能未能确认；函数体调用了 FUN\_00016e94、FUN\_0002a4d0。 | 待确认 | — |
| [0x17e08](0x17e08.c) | `__ubsan_handle_pointer_overflow` | 将调用转交给 FUN\_00017404。 | 已注释 | — |
| [0x17e34](0x17e34.c) | `__ubsan_handle_pointer_overflow_abort` | 功能未能确认；函数体调用了 FUN\_00017404、FUN\_0002a4d0。 | 待确认 | — |
| [0x17e6c](0x17e6c.c) | `__ubsan_handle_cfi_bad_icall` | 功能未能确认；函数体调用了 FUN\_000171a0。 | 待确认 | — |
| [0x17ea8](0x17ea8.c) | `__ubsan_handle_cfi_bad_icall_abort` | 功能未能确认；函数体调用了 FUN\_000171a0、FUN\_0002a4d0。 | 待确认 | — |
| [0x17eec](0x17eec.c) | `__ubsan_handle_cfi_check_fail` | 功能未能确认；可见对 \_\_ubsan\_handle\_cfi\_bad\_type 的调用。 | 待确认 | — |
| [0x17f3c](0x17f3c.c) | `__ubsan_handle_cfi_check_fail_abort` | 功能未能确认；可见对 \_\_ubsan\_handle\_cfi\_bad\_type 的调用。 | 待确认 | — |
| [0x17f90](0x17f90.c) | `FUN_00017f90` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x18230](0x18230.c) | `__ubsan_handle_dynamic_type_cache_miss` | 将调用转交给 FUN\_00017f90。 | 已注释 | — |
| [0x1825c](0x1825c.c) | `__ubsan_handle_dynamic_type_cache_miss_abort` | 功能未能确认；函数体调用了 FUN\_00017f90、FUN\_0002a4d0。 | 待确认 | — |
| [0x18290](0x18290.c) | `__ubsan_handle_cfi_bad_type` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x185a0](0x185a0.c) | `FUN_000185a0` | 功能未能确认。 | 待确认 | — |
| [0x185ac](0x185ac.c) | `FUN_000185ac` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1863c](0x1863c.c) | `thunk_FUN_000185ac` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x18690](0x18690.c) | `FUN_00018690` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x186c8](0x186c8.c) | `__ubsan::RegisterUndefinedBehaviorReport` | 将 param\_1 写入 DAT\_00057d08。 | 已注释 | — |
| [0x186d4](0x186d4.c) | `__ubsan_on_report` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x186d8](0x186d8.c) | `FUN_000186d8` | 功能未能确认；可见对 \_\_ubsan::RegisterUndefinedBehaviorReport、\_\_ubsan\_on\_report 的调用。 | 待确认 | — |
| [0x1884c](0x1884c.c) | `__ubsan_get_current_report_data` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x18900](0x18900.c) | `FUN_00018900` | 功能未能确认；函数体调用了 FUN\_00018b48。 | 待确认 | — |
| [0x18910](0x18910.c) | `FUN_00018910` | 功能未能确认；可见对 \_\_dynamic\_cast 的调用。 | 待确认 | — |
| [0x189ac](0x189ac.c) | `FUN_000189ac` | 功能未能确认；可见对 \_\_dynamic\_cast 的调用。 | 待确认 | — |
| [0x18a60](0x18a60.c) | `FUN_00018a60` | 功能未能确认；可见对 \_\_dynamic\_cast 的调用。 | 待确认 | — |
| [0x18b48](0x18b48.c) | `FUN_00018b48` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x18bac](0x18bac.c) | `FUN_00018bac` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x18c84](0x18c84.c) | `FUN_00018c84` | 功能未能确认；检查 \*puVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x18d20](0x18d20.c) | `FUN_00018d20` | 功能未能确认；函数体调用了 FUN\_00018c84、FUN\_00018bac。 | 待确认 | — |
| [0x18d6c](0x18d6c.c) | `FUN_00018d6c` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x18dfc](0x18dfc.c) | `__sancov_default_options` | 功能未能确认。 | 待确认 | — |
| [0x18e14](0x18e14.c) | `FUN_00018e14` | 功能未能确认；可见对 \_\_sancov\_default\_options 的调用。 | 待确认 | — |
| [0x18ec8](0x18ec8.c) | `FUN_00018ec8` | 功能未能确认；可见将 1 写入 DAT\_00097f40 的操作。 | 待确认 | — |
| [0x18efc](0x18efc.c) | `FUN_00018efc` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x18ff0](0x18ff0.c) | `FUN_00018ff0` | 功能未能确认；函数体调用了 FUN\_0001ddd8、FUN\_0002a4d0。 | 待确认 | — |
| [0x190f8](0x190f8.c) | `FUN_000190f8` | 功能未能确认。 | 待确认 | — |
| [0x19148](0x19148.c) | `FUN_00019148` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1922c](0x1922c.c) | `FUN_0001922c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x19314](0x19314.c) | `FUN_00019314` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x198f8](0x198f8.c) | `FUN_000198f8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x19d84](0x19d84.c) | `FUN_00019d84` | 功能未能确认；可见对 \_\_aeabi\_uidiv 的调用。 | 待确认 | — |
| [0x19fbc](0x19fbc.c) | `FUN_00019fbc` | 功能未能确认；可见对 CARRY4、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x1a3a8](0x1a3a8.c) | `FUN_0001a3a8` | 功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x1a4a8](0x1a4a8.c) | `FUN_0001a4a8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1ae60](0x1ae60.c) | `FUN_0001ae60` | 功能未能确认；函数体调用了 FUN\_00021304、FUN\_00021378。 | 待确认 | — |
| [0x1ae78](0x1ae78.c) | `FUN_0001ae78` | 功能未能确认；可见将 1 写入 DAT\_000c0a40 的操作。 | 待确认 | — |
| [0x1aee8](0x1aee8.c) | `FUN_0001aee8` | 功能未能确认；函数体调用了 FUN\_0001fbd8、FUN\_0001fa78。 | 待确认 | — |
| [0x1af1c](0x1af1c.c) | `FUN_0001af1c` | 功能未能确认；函数体调用了 FUN\_0001fa5c。 | 待确认 | — |
| [0x1af30](0x1af30.c) | `FUN_0001af30` | 功能未能确认；函数体调用了 FUN\_0001fa24、FUN\_0002a528。 | 待确认 | — |
| [0x1afa4](0x1afa4.c) | `FUN_0001afa4` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x1aff8](0x1aff8.c) | `FUN_0001aff8` | 功能未能确认；函数体调用了 FUN\_0001afa4、FUN\_0001f954。 | 待确认 | — |
| [0x1b010](0x1b010.c) | `FUN_0001b010` | 功能未能确认；可见将 param\_6 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x1b048](0x1b048.c) | `FUN_0001b048` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x1b0c0](0x1b0c0.c) | `FUN_0001b0c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1b0dc](0x1b0dc.c) | `FUN_0001b0dc` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x1b16c](0x1b16c.c) | `FUN_0001b16c` | 功能未能确认；函数体调用了 FUN\_0001fa0c、FUN\_0001fbd8。 | 待确认 | — |
| [0x1b26c](0x1b26c.c) | `FUN_0001b26c` | 返回表达式 &amp;DAT\_000c0a78 的值。 | 已注释 | — |
| [0x1b27c](0x1b27c.c) | `FUN_0001b27c` | 功能未能确认；函数体调用了 FUN\_0001ae60。 | 待确认 | — |
| [0x1b28c](0x1b28c.c) | `FUN_0001b28c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x1b35c](0x1b35c.c) | `__sanitizer_report_error_summary` | 将调用转交给 FUN\_00023d34。 | 已注释 | — |
| [0x1b36c](0x1b36c.c) | `FUN_0001b36c` | 功能未能确认；可见对 \_\_sanitizer\_report\_error\_summary 的调用。 | 待确认 | — |
| [0x1b494](0x1b494.c) | `__sanitizer_acquire_crash_state` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1b4bc](0x1b4bc.c) | `__sanitizer_install_malloc_and_free_hooks` | 功能未能确认；可见返回表达式 iVar1 + 1。 | 待确认 | — |
| [0x1b544](0x1b544.c) | `FUN_0001b544` | 功能未能确认；检查函数指针 DAT\_000c2a88 是否为空。 | 待确认 | — |
| [0x1b86c](0x1b86c.c) | `__sanitizer_sandbox_on_notify` | 功能未能确认；检查函数指针 DAT\_000c2a8c 是否为空。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001b87e） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x1b888](0x1b888.c) | `FUN_0001b888` | 功能未能确认；可见调用方 \_\_sanitizer\_dump\_coverage。 | 待确认 | — |
| [0x1b95c](0x1b95c.c) | `FUN_0001b95c` | 功能未能确认；可见将 param\_1 写入 DAT\_000c2a90 的操作。 | 待确认 | — |
| [0x1b990](0x1b990.c) | `__sanitizer_cov_trace_pc_guard` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x1b9e8](0x1b9e8.c) | `__sanitizer_cov_trace_pc_guard_init` | 功能未能确认；可见将 1 写入 DAT\_000c2a94 的操作。 | 待确认 | — |
| [0x1bb74](0x1bb74.c) | `__sanitizer_cov_reset` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_0001f8b0。 | 待确认 | — |
| [0x1bbb4](0x1bbb4.c) | `__sanitizer_cov_trace_cmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbb8](0x1bbb8.c) | `__sanitizer_cov_trace_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbbc](0x1bbbc.c) | `__sanitizer_cov_trace_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc0](0x1bbc0.c) | `__sanitizer_cov_trace_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc4](0x1bbc4.c) | `__sanitizer_cov_trace_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbc8](0x1bbc8.c) | `__sanitizer_cov_trace_const_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbcc](0x1bbcc.c) | `__sanitizer_cov_trace_const_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd0](0x1bbd0.c) | `__sanitizer_cov_trace_const_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd4](0x1bbd4.c) | `__sanitizer_cov_trace_const_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbd8](0x1bbd8.c) | `__sanitizer_cov_trace_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbdc](0x1bbdc.c) | `__sanitizer_cov_trace_div4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe0](0x1bbe0.c) | `__sanitizer_cov_trace_div8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe4](0x1bbe4.c) | `__sanitizer_cov_trace_gep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbe8](0x1bbe8.c) | `__sanitizer_cov_trace_pc_indir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbec](0x1bbec.c) | `__sanitizer_cov_8bit_counters_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbf0](0x1bbf0.c) | `__sanitizer_cov_pcs_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bbf4](0x1bbf4.c) | `__sanitizer_dump_coverage` | 功能未能确认；可见对 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc 的调用。 | 待确认 | — |
| [0x1bd14](0x1bd14.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 功能未能确认；可见对 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc 的调用。 | 待确认 | — |
| [0x1bd40](0x1bd40.c) | `__sanitizer_cov_dump` | 将调用转交给 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage，不传入参数。 | 已注释 | — |
| [0x1bd44](0x1bd44.c) | `FUN_0001bd44` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x1be1c](0x1be1c.c) | `FUN_0001be1c` | 功能未能确认；可见将 0 写入 puVar1 偏移 0x188 处的操作。 | 待确认 | — |
| [0x1bf72](0x1bf72.c) | `FUN_0001bf72` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1c124](0x1c124.c) | `FUN_0001c124` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1c598](0x1c598.c) | `FUN_0001c598` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1cdc4](0x1cdc4.c) | `FUN_0001cdc4` | 功能未能确认；可见对 LZCOUNT、VectorShiftRight 的调用。 | 待确认 | — |
| [0x1d350](0x1d350.c) | `FUN_0001d350` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1daa0](0x1daa0.c) | `FUN_0001daa0` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1dbf4](0x1dbf4.c) | `FUN_0001dbf4` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x1ddc0](0x1ddc0.c) | `FUN_0001ddc0` | 将调用转交给 FUN\_000225d0。 | 已注释 | — |
| [0x1ddd8](0x1ddd8.c) | `FUN_0001ddd8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1ddf4](0x1ddf4.c) | `FUN_0001ddf4` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_00020938。 | 待确认 | — |
| [0x1dff4](0x1dff4.c) | `FUN_0001dff4` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x1e114](0x1e114.c) | `FUN_0001e114` | 功能未能确认；可见对 VectorShiftRight 的调用。 | 待确认 | — |
| [0x1e3d0](0x1e3d0.c) | `FUN_0001e3d0` | 功能未能确认；函数体调用了 FUN\_000205fc、FUN\_0001f954。 | 待确认 | — |
| [0x1e5b8](0x1e5b8.c) | `__sanitizer_set_report_path` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x1e5c4](0x1e5c4.c) | `__sanitizer_set_report_fd` | 功能未能确认；可见将 param\_1 写入 DAT\_00055388 的操作。 | 待确认 | — |
| [0x1e5dc](0x1e5dc.c) | `FUN_0001e5dc` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x1e61c](0x1e61c.c) | `FUN_0001e61c` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x1e65c](0x1e65c.c) | `FUN_0001e65c` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x1e69c](0x1e69c.c) | `FUN_0001e69c` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x1e6dc](0x1e6dc.c) | `FUN_0001e6dc` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0001f740。 | 待确认 | — |
| [0x1e71c](0x1e71c.c) | `FUN_0001e71c` | 功能未能确认；可见将 0x101 写入 param\_1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x1e7f8](0x1e7f8.c) | `FUN_0001e7f8` | 将调用转交给 FUN\_0001f840。 | 已注释 | — |
| [0x1e800](0x1e800.c) | `FUN_0001e800` | 功能未能确认；函数体调用了 FUN\_0001b26c、FUN\_0002a528。 | 待确认 | — |
| [0x1e9a0](0x1e9a0.c) | `FUN_0001e9a0` | 功能未能确认；可见将 0 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x1f1d0](0x1f1d0.c) | `FUN_0001f1d0` | 功能未能确认。 | 待确认 | — |
| [0x1f1f8](0x1f1f8.c) | `FUN_0001f1f8` | 功能未能确认；函数体调用了 FUN\_0001fc58、FUN\_00023d34。 | 待确认 | — |
| [0x1f388](0x1f388.c) | `FUN_0001f388` | 功能未能确认；可见将 0 写入 DAT\_000c2ba0 的操作。 | 待确认 | — |
| [0x1f3d8](0x1f3d8.c) | `FUN_0001f3d8` | 功能未能确认；函数体调用了 FUN\_0001fbb8、FUN\_00018ff0。 | 待确认 | — |
| [0x1f40c](0x1f40c.c) | `FUN_0001f40c` | 功能未能确认；函数体调用了 FUN\_00023d34。 | 待确认 | — |
| [0x1f45c](0x1f45c.c) | `FUN_0001f45c` | 功能未能确认；函数体调用了 FUN\_00023d34、FUN\_0002a4d0。 | 待确认 | — |
| [0x1f470](0x1f470.c) | `FUN_0001f470` | 功能未能确认；检查条件 param\_2 != 10。 | 待确认 | — |
| [0x1f4a4](0x1f4a4.c) | `FUN_0001f4a4` | 功能未能确认；函数体调用了 FUN\_0001f470。 | 待确认 | — |
| [0x1f4c8](0x1f4c8.c) | `FUN_0001f4c8` | 功能未能确认；函数体调用了 FUN\_0001f9a0、FUN\_0002a528。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001f50a） .text Thumb，入口 ldr r3, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x1f554](0x1f554.c) | `FUN_0001f554` | 功能未能确认；可见将 0 写入 puVar2 偏移 2 处的操作。 | 待确认 | — |
| [0x1f65c](0x1f65c.c) | `FUN_0001f65c` | 功能未能确认；可见将 1 写入 DAT\_000c2abc 的操作。 | 待确认 | — |
| [0x1f724](0x1f724.c) | `FUN_0001f724` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x1f740](0x1f740.c) | `FUN_0001f740` | 功能未能确认；可见将 param\_4 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x1f78c](0x1f78c.c) | `FUN_0001f78c` | 功能未能确认；函数体调用了 FUN\_00018ff0。 | 待确认 | — |
| [0x1f7b4](0x1f7b4.c) | `FUN_0001f7b4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1f804](0x1f804.c) | `FUN_0001f804` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1f840](0x1f840.c) | `FUN_0001f840` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1f860](0x1f860.c) | `FUN_0001f860` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1f8b0](0x1f8b0.c) | `FUN_0001f8b0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1f920](0x1f920.c) | `FUN_0001f920` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1f954](0x1f954.c) | `FUN_0001f954` | 功能未能确认；函数体调用了 FUN\_00019148。 | 待确认 | — |
| [0x1f9a0](0x1f9a0.c) | `FUN_0001f9a0` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x1f9c8](0x1f9c8.c) | `FUN_0001f9c8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1fa0c](0x1fa0c.c) | `FUN_0001fa0c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fa24](0x1fa24.c) | `FUN_0001fa24` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fa5c](0x1fa5c.c) | `FUN_0001fa5c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fa78](0x1fa78.c) | `FUN_0001fa78` | 功能未能确认；可见调用方 \_\_sanitizer\_set\_report\_path。 | 待确认 | — |
| [0x1fa90](0x1fa90.c) | `FUN_0001fa90` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x1faec](0x1faec.c) | `FUN_0001faec` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x1fb3c](0x1fb3c.c) | `FUN_0001fb3c` | 功能未能确认；函数体调用了 FUN\_0001f860。 | 待确认 | — |
| [0x1fb7c](0x1fb7c.c) | `FUN_0001fb7c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x1fbb8](0x1fbb8.c) | `FUN_0001fbb8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x1fbd8](0x1fbd8.c) | `FUN_0001fbd8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1fc58](0x1fc58.c) | `FUN_0001fc58` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x1fd84](0x1fd84.c) | `FUN_0001fd84` | 将调用转交给 FUN\_0001fc58。 | 已注释 | — |
| [0x1fe38](0x1fe38.c) | `FUN_0001fe38` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2440 处的操作。 | 待确认 | — |
| [0x1feb8](0x1feb8.c) | `FUN_0001feb8` | 功能未能确认；可见使用内存屏障的操作。 | 待确认 | — |
| [0x202d4](0x202d4.c) | `FUN_000202d4` | 功能未能确认；函数体调用了 FUN\_0001f8b0。 | 待确认 | — |
| [0x20324](0x20324.c) | `FUN_00020324` | 功能未能确认；可见对 personality、uname 的调用。 | 待确认 | — |
| [0x203a0](0x203a0.c) | `FUN_000203a0` | 功能未能确认；函数体调用了 FUN\_000221d0、FUN\_0001dff4。 | 待确认 | — |
| [0x20448](0x20448.c) | `FUN_00020448` | 功能未能确认；检查条件 param\_1 &lt; 0xfffff001。 | 待确认 | — |
| [0x20460](0x20460.c) | `FUN_00020460` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x2049c](0x2049c.c) | `FUN_0002049c` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204a8](0x204a8.c) | `FUN_000204a8` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204b4](0x204b4.c) | `FUN_000204b4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204cc](0x204cc.c) | `FUN_000204cc` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x204d8](0x204d8.c) | `FUN_000204d8` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x204ec](0x204ec.c) | `FUN_000204ec` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20500](0x20500.c) | `FUN_00020500` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20514](0x20514.c) | `FUN_00020514` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20530](0x20530.c) | `FUN_00020530` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x2054c](0x2054c.c) | `FUN_0002054c` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20568](0x20568.c) | `FUN_00020568` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20588](0x20588.c) | `FUN_00020588` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20594](0x20594.c) | `FUN_00020594` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205ac](0x205ac.c) | `FUN_000205ac` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205b8](0x205b8.c) | `FUN_000205b8` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x205c4](0x205c4.c) | `FUN_000205c4` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x205fc](0x205fc.c) | `FUN_000205fc` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x2064c](0x2064c.c) | `FUN_0002064c` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20694](0x20694.c) | `FUN_00020694` | 功能未能确认；函数体调用了 FUN\_0001dff4、FUN\_0001fa78。 | 待确认 | — |
| [0x20750](0x20750.c) | `FUN_00020750` | 功能未能确认；函数体调用了 FUN\_000203a0。 | 待确认 | — |
| [0x20818](0x20818.c) | `FUN_00020818` | 功能未能确认；函数体调用了 FUN\_0001f8b0。 | 待确认 | — |
| [0x20828](0x20828.c) | `FUN_00020828` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x20898](0x20898.c) | `FUN_00020898` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x208ec](0x208ec.c) | `FUN_000208ec` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2091c](0x2091c.c) | `FUN_0002091c` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20928](0x20928.c) | `FUN_00020928` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20938](0x20938.c) | `FUN_00020938` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20944](0x20944.c) | `FUN_00020944` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20968](0x20968.c) | `FUN_00020968` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20974](0x20974.c) | `FUN_00020974` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20980](0x20980.c) | `FUN_00020980` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x2098c](0x2098c.c) | `FUN_0002098c` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x20a20](0x20a20.c) | `FUN_00020a20` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x20a30](0x20a30.c) | `FUN_00020a30` | 将调用转交给 FUN\_0001f8b0。 | 已注释 | — |
| [0x20a40](0x20a40.c) | `FUN_00020a40` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x20ab2](0x20ab2.c) | `FUN_00020ab2` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x20ae0](0x20ae0.c) | `FUN_00020ae0` | 功能未能确认；可见对 getauxval、software\_interrupt 的调用。 | 待确认 | — |
| [0x20c10](0x20c10.c) | `FUN_00020c10` | 功能未能确认；可见对 LZCOUNT、getauxval 的调用。 | 待确认 | — |
| [0x20e60](0x20e60.c) | `FUN_00020e60` | 功能未能确认；可见对 software\_interrupt、VectorShiftRight 的调用。 | 待确认 | — |
| [0x21268](0x21268.c) | `FUN_00021268` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x212fc](0x212fc.c) | `FUN_000212fc` | 将调用转交给 getauxval。 | 已注释 | — |
| [0x21304](0x21304.c) | `FUN_00021304` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x21378](0x21378.c) | `FUN_00021378` | 功能未能确认；函数体调用了 FUN\_0001dff4、FUN\_00021304。 | 待确认 | — |
| [0x213c8](0x213c8.c) | `FUN_000213c8` | 功能未能确认；函数体调用了 FUN\_0001fa78、FUN\_0001f9c8。 | 待确认 | — |
| [0x21530](0x21530.c) | `FUN_00021530` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x2156c](0x2156c.c) | `FUN_0002156c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x215d0](0x215d0.c) | `FUN_000215d0` | 功能未能确认；可见对 software\_interrupt、\_\_sanitizer::real\_pthread\_create 的调用。 | 待确认 | — |
| [0x21624](0x21624.c) | `FUN_00021624` | 功能未能确认。 | 待确认 | — |
| [0x21638](0x21638.c) | `FUN_00021638` | 功能未能确认。 | 待确认 | — |
| [0x21718](0x21718.c) | `FUN_00021718` | 功能未能确认；可见对 confstr 的调用。 | 待确认 | — |
| [0x21b20](0x21b20.c) | `FUN_00021b20` | 将调用转交给 \_\_sanitizer::real\_sigaction。 | 已注释 | — |
| [0x21b44](0x21b44.c) | `FUN_00021b44` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_self 的调用。 | 待确认 | — |
| [0x21cc8](0x21cc8.c) | `FUN_00021cc8` | 功能未能确认；可见对 dlsym 的调用。 | 待确认 | — |
| [0x21dac](0x21dac.c) | `FUN_00021dac` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x21dc8](0x21dc8.c) | `FUN_00021dc8` | 返回全局数据 DAT\_000c2bc0。 | 已注释 | — |
| [0x21e90](0x21e90.c) | `FUN_00021e90` | 功能未能确认；可见对 dl\_iterate\_phdr 的调用。 | 待确认 | — |
| [0x21f50](0x21f50.c) | `FUN_00021f50` | 功能未能确认；可见将 1 写入 param\_1 偏移 3 处的操作。 | 待确认 | — |
| [0x22008](0x22008.c) | `FUN_00022008` | 功能未能确认；可见对 getrusage 的调用。 | 待确认 | — |
| [0x220e0](0x220e0.c) | `FUN_000220e0` | 功能未能确认；可见对 sched\_getaffinity、VectorShiftRight 的调用。 | 待确认 | — |
| [0x2212c](0x2212c.c) | `FUN_0002212c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x22130](0x22130.c) | `FUN_00022130` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x22144](0x22144.c) | `FUN_00022144` | 功能未能确认；函数体调用了 FUN\_000212fc、FUN\_0001ddd8。 | 待确认 | — |
| [0x221d0](0x221d0.c) | `FUN_000221d0` | 功能未能确认；可见调用方 \_\_sanitizer\_cov\_trace\_pc\_guard\_init。 | 待确认 | — |
| [0x22258](0x22258.c) | `FUN_00022258` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x222d4](0x222d4.c) | `FUN_000222d4` | 功能未能确认；函数体调用了 FUN\_000212fc、FUN\_0001ddd8。 | 待确认 | — |
| [0x22368](0x22368.c) | `FUN_00022368` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_000222d4。 | 待确认 | — |
| [0x22554](0x22554.c) | `FUN_00022554` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x22578](0x22578.c) | `FUN_00022578` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x225ac](0x225ac.c) | `thunk_FUN_000204b4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x225b0](0x225b0.c) | `FUN_000225b0` | 功能未能确认；函数体调用了 FUN\_000204d8、FUN\_00020448。 | 待确认 | — |
| [0x225d0](0x225d0.c) | `FUN_000225d0` | 功能未能确认；函数体调用了 FUN\_000204ec、FUN\_00020448。 | 待确认 | — |
| [0x225f0](0x225f0.c) | `FUN_000225f0` | 功能未能确认；可见返回表达式 bVar1 ^ 1。 | 待确认 | — |
| [0x22824](0x22824.c) | `FUN_00022824` | 功能未能确认；函数体调用了 FUN\_00023fb0、FUN\_000221d0。 | 待确认 | — |
| [0x228bc](0x228bc.c) | `FUN_000228bc` | 功能未能确认。 | 待确认 | — |
| [0x22934](0x22934.c) | `FUN_00022934` | 功能未能确认；函数体调用了 FUN\_00023fb0、FUN\_000212fc。 | 待确认 | — |
| [0x22a58](0x22a58.c) | `FUN_00022a58` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x22a60](0x22a60.c) | `FUN_00022a60` | 返回表达式 \*(int \*)\*param\_1 == 0xb 的值。 | 已注释 | — |
| [0x22bf0](0x22bf0.c) | `<EXTERNAL>::pthread_self` | 将调用转发给外部函数 pthread\_self。 | 已注释 | — |
| [0x22d38](0x22d38.c) | `<EXTERNAL>::sleep` | 将调用转发给外部函数 sleep。 | 已注释 | — |
| [0x22d3c](0x22d3c.c) | `FUN_00022d3c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x22d48](0x22d48.c) | `FUN_00022d48` | 功能未能确认；可见对 abort 的调用。 | 待确认 | — |
| [0x22d74](0x22d74.c) | `thunk_FUN_00038568` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x22d78](0x22d78.c) | `FUN_00022d78` | 功能未能确认；可见对 isatty 的调用。 | 待确认 | — |
| [0x22f30](0x22f30.c) | `FUN_00022f30` | 功能未能确认；可见对 pipe、VectorShiftRight 的调用。 | 待确认 | — |
| [0x23008](0x23008.c) | `thunk_FUN_00023ef0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x2300c](0x2300c.c) | `FUN_0002300c` | 功能未能确认；可见对 shm\_open、VectorShiftRight 的调用。 | 待确认 | — |
| [0x230fc](0x230fc.c) | `FUN_000230fc` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x232e4](0x232e4.c) | `FUN_000232e4` | 将调用转交给 FUN\_00020460。 | 已注释 | — |
| [0x23304](0x23304.c) | `FUN_00023304` | 将调用转交给 real\_pthread\_attr\_getstack，不传入参数。 | 已注释 | — |
| [0x23328](0x23328.c) | `FUN_00023328` | 功能未能确认；可见对 pthread\_attr\_setstacksize 的调用。 | 待确认 | — |
| [0x233b8](0x233b8.c) | `FUN_000233b8` | 功能未能确认；可见对 sysconf、execv 的调用。 | 待确认 | — |
| [0x23484](0x23484.c) | `FUN_00023484` | 功能未能确认；函数体调用了 FUN\_00020928、FUN\_00020448。 | 待确认 | — |
| [0x234d0](0x234d0.c) | `FUN_000234d0` | 功能未能确认；函数体调用了 FUN\_00020928、FUN\_00020448。 | 待确认 | — |
| [0x23528](0x23528.c) | `FUN_00023528` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x235b8](0x235b8.c) | `FUN_000235b8` | 功能未能确认；可见对 \_\_aeabi\_uldivmod 的调用。 | 待确认 | — |
| [0x237dc](0x237dc.c) | `FUN_000237dc` | 功能未能确认；根据 uVar7 - 0x58 分派处理分支。 | 待确认 | — |
| [0x23b88](0x23b88.c) | `OnPrint` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x23b8c](0x23b8c.c) | `FUN_00023b8c` | 将调用转交给 FUN\_000237dc。 | 已注释 | — |
| [0x23ba8](0x23ba8.c) | `FUN_00023ba8` | 功能未能确认；检查函数指针 DAT\_000c2bd4 是否为空。 | 待确认 | — |
| [0x23d20](0x23d20.c) | `FUN_00023d20` | 功能未能确认；函数体调用了 FUN\_00023ba8。 | 待确认 | — |
| [0x23d34](0x23d34.c) | `FUN_00023d34` | 将调用转交给 FUN\_00023d20。 | 已注释 | — |
| [0x23d54](0x23d54.c) | `FUN_00023d54` | 将调用转交给 FUN\_00023d20。 | 已注释 | — |
| [0x23d74](0x23d74.c) | `FUN_00023d74` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_000237dc。 | 待确认 | — |
| [0x23e0c](0x23e0c.c) | `FUN_00023e0c` | 功能未能确认；可见返回表达式 param\_1 - 0x30U。 | 待确认 | — |
| [0x23e38](0x23e38.c) | `FUN_00023e38` | 功能未能确认；函数体调用了 FUN\_00023e0c。 | 待确认 | — |
| [0x23e58](0x23e58.c) | `FUN_00023e58` | 功能未能确认；可见返回表达式 uVar1 &lt; 10。 | 待确认 | — |
| [0x23e7c](0x23e7c.c) | `FUN_00023e7c` | 将调用转交给 FUN\_00023e38。 | 已注释 | — |
| [0x23e80](0x23e80.c) | `FUN_00023e80` | 功能未能确认；检查条件 param\_1\[0xb\] != 0。 | 待确认 | — |
| [0x23ec8](0x23ec8.c) | `FUN_00023ec8` | 功能未能确认；函数体调用了 FUN\_00022258。 | 待确认 | — |
| [0x23ef0](0x23ef0.c) | `FUN_00023ef0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x23f5c](0x23f5c.c) | `FUN_00023f5c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x23fb0](0x23fb0.c) | `FUN_00023fb0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x24030](0x24030.c) | `FUN_00024030` | 功能未能确认；可见对 VectorShiftRight、LZCOUNT 的调用。 | 待确认 | — |
| [0x24358](0x24358.c) | `FUN_00024358` | 功能未能确认；函数体调用了 FUN\_0001dff4、FUN\_00023e0c。 | 待确认 | — |
| [0x24434](0x24434.c) | `FUN_00024434` | 功能未能确认；函数体调用了 FUN\_0001dff4。 | 待确认 | — |
| [0x24464](0x24464.c) | `FUN_00024464` | 功能未能确认；检查条件 param\_2\[3\] != 0。 | 待确认 | — |
| [0x247b8](0x247b8.c) | `FUN_000247b8` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x247e0](0x247e0.c) | `FUN_000247e0` | 返回表达式 &amp;DAT\_004c2fe8 的值。 | 已注释 | — |
| [0x248da](0x248da.c) | `FUN_000248da` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x24e2c](0x24e2c.c) | `FUN_00024e2c` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x24e6c](0x24e6c.c) | `FUN_00024e6c` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x25188](0x25188.c) | `FUN_00025188` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40c 处的操作。 | 待确认 | — |
| [0x252dc](0x252dc.c) | `FUN_000252dc` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x25334](0x25334.c) | `FUN_00025334` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x25378](0x25378.c) | `FUN_00025378` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x25740](0x25740.c) | `FUN_00025740` | 功能未能确认；检查函数指针 DAT\_004c3134 是否为空。 | 待确认 | — |
| [0x25794](0x25794.c) | `__sanitizer_symbolize_pc` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x259fc](0x259fc.c) | `__sanitizer_symbolize_global` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x25bbc](0x25bbc.c) | `__sanitizer_get_module_and_offset_for_pc` | 功能未能确认；函数体调用了 FUN\_00028e48、FUN\_00029128。 | 待确认 | — |
| [0x25c08](0x25c08.c) | `FUN_00025c08` | 功能未能确认；函数体调用了 FUN\_000212fc、FUN\_0001ddd8。 | 待确认 | — |
| [0x25d58](0x25d58.c) | `FUN_00025d58` | 功能未能确认；函数体调用了 FUN\_00025c08。 | 待确认 | — |
| [0x25db8](0x25db8.c) | `FUN_00025db8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x264a8](0x264a8.c) | `FUN_000264a8` | 功能未能确认；可见对 pthread\_self、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x26798](0x26798.c) | `FUN_00026798` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x267ac](0x267ac.c) | `FUN_000267ac` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x267e4](0x267e4.c) | `FUN_000267e4` | 功能未能确认；可见调用方 \_\_sanitizer\_symbolize\_global。 | 待确认 | — |
| [0x2689c](0x2689c.c) | `FUN_0002689c` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x26934](0x26934.c) | `FUN_00026934` | 功能未能确认；根据 param\_4 分派处理分支。 | 待确认 | — |
| [0x26a04](0x26a04.c) | `FUN_00026a04` | 功能未能确认；根据 \*pcVar1 分派处理分支。 | 待确认 | — |
| [0x26d18](0x26d18.c) | `FUN_00026d18` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x26dec](0x26dec.c) | `FUN_00026dec` | 功能未能确认；函数体调用了 FUN\_00026d18、FUN\_0002091c。 | 待确认 | — |
| [0x26e80](0x26e80.c) | `FUN_00026e80` | 功能未能确认；函数体调用了 FUN\_00026d18、FUN\_0002091c。 | 待确认 | — |
| [0x26eac](0x26eac.c) | `FUN_00026eac` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x26f4c](0x26f4c.c) | `FUN_00026f4c` | 功能未能确认；可见将 0 写入 DAT\_004c2ff8 的操作。 | 待确认 | — |
| [0x26f84](0x26f84.c) | `FUN_00026f84` | 功能未能确认；可见对 VectorShiftRight、sched\_yield 的调用。 | 待确认 | — |
| [0x271bc](0x271bc.c) | `FUN_000271bc` | 功能未能确认；函数体调用了 FUN\_0002a528。 | 待确认 | — |
| [0x27230](0x27230.c) | `FUN_00027230` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x274c0](0x274c0.c) | `FUN_000274c0` | 功能未能确认；函数体调用了 FUN\_00020ae0、FUN\_000212fc。 | 待确认 | — |
| [0x27638](0x27638.c) | `FUN_00027638` | 功能未能确认；函数体调用了 FUN\_00020968、FUN\_00020944。 | 待确认 | — |
| [0x27ae8](0x27ae8.c) | `FUN_00027ae8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xd 处的操作。 | 待确认 | — |
| [0x27ba4](0x27ba4.c) | `FUN_00027ba4` | 功能未能确认；可见对 VectorShiftRight、LZCOUNT 的调用。 | 待确认 | — |
| [0x28134](0x28134.c) | `FUN_00028134` | 功能未能确认；检查条件 param\_1\[1\] &lt; 1。 | 待确认 | — |
| [0x2816c](0x2816c.c) | `FUN_0002816c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x28468](0x28468.c) | `FUN_00028468` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x28480](0x28480.c) | `FUN_00028480` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x284b0](0x284b0.c) | `FUN_000284b0` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x284e4](0x284e4.c) | `FUN_000284e4` | 功能未能确认；函数体调用了 FUN\_00019148、FUN\_0001f8b0。 | 待确认 | — |
| [0x2850c](0x2850c.c) | `FUN_0002850c` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x2852c](0x2852c.c) | `FUN_0002852c` | 功能未能确认；可见调用方 \_\_sanitizer\_symbolize\_global。 | 待确认 | — |
| [0x2853c](0x2853c.c) | `FUN_0002853c` | 功能未能确认；函数体调用了 FUN\_00019314、FUN\_0001f8b0。 | 待确认 | — |
| [0x285a8](0x285a8.c) | `FUN_000285a8` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x28808](0x28808.c) | `FUN_00028808` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2893c](0x2893c.c) | `FUN_0002893c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2894c](0x2894c.c) | `FUN_0002894c` | 功能未能确认；通过 \*param\_1 + 0x78 处的函数指针间接调用。 | 待确认 | — |
| [0x28960](0x28960.c) | `FUN_00028960` | 功能未能确认；可见对 \_\_asan\_backtrace\_pcinfo、\_\_asan\_backtrace\_syminfo 的调用。 | 待确认 | — |
| [0x289c0](0x289c0.c) | `FUN_000289c0` | 功能未能确认；可见对 \_\_asan\_backtrace\_syminfo 的调用。 | 待确认 | — |
| [0x28a50](0x28a50.c) | `FUN_00028a50` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_v3\_callback 的调用。 | 待确认 | — |
| [0x28ac0](0x28ac0.c) | `FUN_00028ac0` | 功能未能确认；可见将 param\_4 写入 iVar3 偏移 0x20 处的操作。 | 待确认 | — |
| [0x28cac](0x28cac.c) | `FUN_00028cac` | 功能未能确认；可见对 \_\_asan\_backtrace\_create\_state 的调用。 | 待确认 | — |
| [0x28cec](0x28cec.c) | `FUN_00028cec` | 功能未能确认；检查条件 param\_1\[2\] == 0。 | 待确认 | — |
| [0x28d88](0x28d88.c) | `FUN_00028d88` | 功能未能确认；函数体调用了 FUN\_000225b0、FUN\_00023d54。 | 待确认 | — |
| [0x28e48](0x28e48.c) | `FUN_00028e48` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x28ec0](0x28ec0.c) | `FUN_00028ec0` | 功能未能确认；函数体调用了 FUN\_0001f920、FUN\_00019148。 | 待确认 | — |
| [0x28ef0](0x28ef0.c) | `FUN_00028ef0` | 功能未能确认；函数体调用了 FUN\_00028ec0、FUN\_0001fd84。 | 待确认 | — |
| [0x28f1c](0x28f1c.c) | `FUN_00028f1c` | 功能未能确认；函数体调用了 FUN\_00028ec0、FUN\_0001fd84。 | 待确认 | — |
| [0x28f48](0x28f48.c) | `FUN_00028f48` | 功能未能确认；可见返回表达式 pcVar1 + iVar3。 | 待确认 | — |
| [0x28fa0](0x28fa0.c) | `FUN_00028fa0` | 功能未能确认；通过 \*piVar1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x29000](0x29000.c) | `FUN_00029000` | 功能未能确认；通过 \*piVar2 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x29080](0x29080.c) | `FUN_00029080` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x290b0](0x290b0.c) | `FUN_000290b0` | 功能未能确认；函数体调用了 FUN\_00029080、FUN\_00028cec。 | 待确认 | — |
| [0x29104](0x29104.c) | `FUN_00029104` | 功能未能确认；函数体调用了 FUN\_000290b0。 | 待确认 | — |
| [0x29128](0x29128.c) | `FUN_00029128` | 功能未能确认；可见调用方 \_\_ubsan\_handle\_cfi\_bad\_type。 | 待确认 | — |
| [0x2917c](0x2917c.c) | `FUN_0002917c` | 功能未能确认；可见调用方 \_\_sanitizer\_symbolize\_pc。 | 待确认 | — |
| [0x291f4](0x291f4.c) | `FUN_000291f4` | 功能未能确认；通过 \*piVar6 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x29294](0x29294.c) | `FUN_00029294` | 功能未能确认；函数体调用了 FUN\_00028ec0、FUN\_0002a528。 | 待确认 | — |
| [0x29448](0x29448.c) | `FUN_00029448` | 功能未能确认；函数体调用了 FUN\_00028ec0、FUN\_00028f1c。 | 待确认 | — |
| [0x2947c](0x2947c.c) | `FUN_0002947c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1005 处的操作。 | 待确认 | — |
| [0x294fc](0x294fc.c) | `FUN_000294fc` | 功能未能确认；函数体调用了 FUN\_00018ff0、FUN\_0002947c。 | 待确认 | — |
| [0x29540](0x29540.c) | `FUN_00029540` | 功能未能确认；可见对 pipe、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x29564](0x29564.c) | `FUN_00029564` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2956a](0x2956a.c) | `FUN_0002956a` | 功能未能确认；函数体调用了 FUN\_000225d0、FUN\_00023d54。 | 待确认 | — |
| [0x295a0](0x295a0.c) | `FUN_000295a0` | 功能未能确认；通过 \*param\_1 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x295f4](0x295f4.c) | `FUN_000295f4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x4014 处的操作。 | 待确认 | — |
| [0x29688](0x29688.c) | `FUN_00029688` | 功能未能确认；根据 param\_5 分派处理分支。 | 待确认 | — |
| [0x297b8](0x297b8.c) | `FUN_000297b8` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x297dc](0x297dc.c) | `FUN_000297dc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x298f0](0x298f0.c) | `FUN_000298f0` | 功能未能确认；检查函数指针 DAT\_004c310c 是否为空。 | 待确认 | — |
| [0x29ba0](0x29ba0.c) | `FUN_00029ba0` | 功能未能确认；函数体调用了 FUN\_000298f0。 | 待确认 | — |
| [0x29ba4](0x29ba4.c) | `FUN_00029ba4` | 功能未能确认；函数体调用了 FUN\_00023d54、FUN\_000190f8。 | 待确认 | — |
| [0x2a034](0x2a034.c) | `FUN_0002a034` | 功能未能确认；可见对 \_\_sanitizer\_symbolize\_data 的调用。 | 待确认 | — |
| [0x2a074](0x2a074.c) | `FUN_0002a074` | 功能未能确认；可见对 \_\_sanitizer\_symbolize\_code 的调用。 | 待确认 | — |
| [0x2a44c](0x2a44c.c) | `FUN_0002a44c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2a484](0x2a484.c) | `FUN_0002a484` | 功能未能确认；可见将 0 写入 DAT\_004c3120 的操作。 | 待确认 | — |
| [0x2a4d0](0x2a4d0.c) | `FUN_0002a4d0` | 功能未能确认；检查函数指针 DAT\_004c3124 是否为空。 | 待确认 | — |
| [0x2a528](0x2a528.c) | `FUN_0002a528` | 功能未能确认；检查函数指针 DAT\_004c3128 是否为空。 | 待确认 | — |
| [0x2a5a0](0x2a5a0.c) | `__sanitizer_set_death_callback` | 将 param\_1 写入 DAT\_004c3124。 | 已注释 | — |
| [0x2a6e4](0x2a6e4.c) | `FUN_0002a6e4` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002a718） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x2a9c4](0x2a9c4.c) | `FUN_0002a9c4` | 功能未能确认；可见将 param\_3 写入 piVar1 偏移 0x1a 处的操作。 | 待确认 | — |
| [0x2ab98](0x2ab98.c) | `FUN_0002ab98` | 功能未能确认；函数体调用了 FUN\_00020828、FUN\_00020898。 | 待确认 | — |
| [0x2abe8](0x2abe8.c) | `FUN_0002abe8` | 功能未能确认；函数体调用了 FUN\_000208ec。 | 待确认 | — |
| [0x2b670](0x2b670.c) | `FUN_0002b670` | 功能未能确认；可见对 \_Unwind\_VRS\_Get 的调用。 | 待确认 | — |
| [0x2b6b4](0x2b6b4.c) | `FUN_0002b6b4` | 功能未能确认；函数体调用了 FUN\_0002a528、FUN\_0002b670。 | 待确认 | — |
| [0x2b984](0x2b984.c) | `FUN_0002b984` | 功能未能确认；可见对 dlsym 的调用。 | 待确认 | — |
| [0x2b9f4](0x2b9f4.c) | `FUN_0002b9f4` | 功能未能确认；可见对 CARRY4、\_\_asan\_backtrace\_vector\_grow 的调用。 | 待确认 | — |
| [0x2baa8](0x2baa8.c) | `FUN_0002baa8` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x2badc](0x2badc.c) | `FUN_0002badc` | 功能未能确认；可见对 \_\_asan\_backtrace\_free 的调用。 | 待确认 | — |
| [0x2bb8c](0x2bb8c.c) | `FUN_0002bb8c` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2bc7c](0x2bc7c.c) | `FUN_0002bc7c` | 功能未能确认；可见对 \_\_asan\_internal\_memset 的调用。 | 待确认 | — |
| [0x2bd1c](0x2bd1c.c) | `FUN_0002bd1c` | 功能未能确认；可见对 \_\_asan\_backtrace\_vector\_grow 的调用。 | 待确认 | — |
| [0x2bd84](0x2bd84.c) | `FUN_0002bd84` | 功能未能确认；可见对 CARRY4、\_\_asan\_backtrace\_vector\_grow 的调用。 | 待确认 | — |
| [0x2be18](0x2be18.c) | `FUN_0002be18` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2be38](0x2be38.c) | `FUN_0002be38` | 功能未能确认；可见调用方 \_\_asan\_backtrace\_dwarf\_add。 | 待确认 | — |
| [0x2be68](0x2be68.c) | `FUN_0002be68` | 功能未能确认；可见调用方 \_\_asan\_backtrace\_dwarf\_add。 | 待确认 | — |
| [0x2beb4](0x2beb4.c) | `FUN_0002beb4` | 功能未能确认；可见调用方 \_\_asan\_backtrace\_dwarf\_add。 | 待确认 | — |
| [0x2bef0](0x2bef0.c) | `FUN_0002bef0` | 功能未能确认；可见调用方 \_\_asan\_backtrace\_dwarf\_add。 | 待确认 | — |
| [0x2bf10](0x2bf10.c) | `FUN_0002bf10` | 功能未能确认；可见调用方 \_\_asan\_backtrace\_dwarf\_add。 | 待确认 | — |
| [0x2bfb0](0x2bfb0.c) | `FUN_0002bfb0` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x2c080](0x2c080.c) | `FUN_0002c080` | 功能未能确认；可见对 \_\_asan\_internal\_strnlen 的调用。 | 待确认 | — |
| [0x2c0b4](0x2c0b4.c) | `FUN_0002c0b4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2c144](0x2c144.c) | `FUN_0002c144` | 功能未能确认；可见对 \_\_asan\_backtrace\_free 的调用。 | 待确认 | — |
| [0x2c1a4](0x2c1a4.c) | `FUN_0002c1a4` | 功能未能确认；可见对 \_\_asan\_internal\_memset 的调用。 | 待确认 | — |
| [0x2c678](0x2c678.c) | `FUN_0002c678` | 功能未能确认；函数体调用了 FUN\_0002bf10、FUN\_0002baa8。 | 待确认 | — |
| [0x2c730](0x2c730.c) | `FUN_0002c730` | 功能未能确认；可见对 VectorShiftRight、VectorAdd 的调用。 | 待确认 | — |
| [0x2cb1c](0x2cb1c.c) | `FUN_0002cb1c` | 功能未能确认；可见对 \_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memset 的调用。 | 待确认 | — |
| [0x2d124](0x2d124.c) | `FUN_0002d124` | 功能未能确认；可见对 DataMemoryBarrier、\_\_asan\_internal\_memset 的调用。 | 待确认 | — |
| [0x2de40](0x2de40.c) | `__asan_backtrace_dwarf_add` | 功能未能确认；可见对 \_\_asan\_internal\_memset、VectorShiftRight 的调用。 | 待确认 | — |
| [0x2e440](0x2e440.c) | `FUN_0002e440` | 功能未能确认；可见对 DataMemoryBarrier、getpid 的调用。 | 待确认 | — |
| [0x2e56c](0x2e56c.c) | `__asan_backtrace_pcinfo` | 功能未能确认；通过 param\_1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0002e59a） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x2e5a4](0x2e5a4.c) | `__asan_backtrace_syminfo` | 功能未能确认；通过 param\_1 + 0x14 处的函数指针间接调用。 | 待确认 | — |
| [0x2e5dc](0x2e5dc.c) | `__asan_backtrace_open` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2e640](0x2e640.c) | `__asan_backtrace_close` | 功能未能确认；可见对 close、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x2e66c](0x2e66c.c) | `__asan_backtrace_qsort` | 功能未能确认；可见对 \_\_asan\_backtrace\_qsort 的调用。 | 待确认 | — |
| [0x2e760](0x2e760.c) | `__asan_backtrace_create_state` | 功能未能确认；可见对 \_\_asan\_internal\_memset、\_\_asan\_backtrace\_alloc 的调用。 | 待确认 | — |
| [0x2e7a8](0x2e7a8.c) | `FUN_0002e7a8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e840](0x2e840.c) | `FUN_0002e840` | 功能未能确认；函数体调用了 FUN\_0002e7a8。 | 待确认 | — |
| [0x2e874](0x2e874.c) | `FUN_0002e874` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x2e944](0x2e944.c) | `FUN_0002e944` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xff 处的操作。 | 待确认 | — |
| [0x2e99c](0x2e99c.c) | `FUN_0002e99c` | 功能未能确认；可见调用方 \_\_asan\_cplus\_demangle\_type。 | 待确认 | — |
| [0x2ea20](0x2ea20.c) | `FUN_0002ea20` | 功能未能确认；可见将 0 写入 iVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x2ea50](0x2ea50.c) | `FUN_0002ea50` | 功能未能确认；函数体调用了 FUN\_0002e99c。 | 待确认 | — |
| [0x2ea84](0x2ea84.c) | `FUN_0002ea84` | 功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2eac0](0x2eac0.c) | `FUN_0002eac0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2eb14](0x2eb14.c) | `FUN_0002eb14` | 功能未能确认；可见调用方 \_\_asan\_cplus\_demangle\_type。 | 待确认 | — |
| [0x2eb50](0x2eb50.c) | `FUN_0002eb50` | 功能未能确认；函数体调用了 FUN\_0002e99c。 | 待确认 | — |
| [0x2eba0](0x2eba0.c) | `FUN_0002eba0` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2ebc4](0x2ebc4.c) | `FUN_0002ebc4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x2ebe4](0x2ebe4.c) | `FUN_0002ebe4` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x2ec74](0x2ec74.c) | `FUN_0002ec74` | 功能未能确认；可见对 realloc、\_\_asan\_internal\_memcpy 的调用。 | 待确认 | — |
| [0x2ecec](0x2ecec.c) | `FUN_0002ecec` | 功能未能确认；可见对 sprintf、\_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x2ed58](0x2ed58.c) | `FUN_0002ed58` | 功能未能确认；可见对 \_\_asan\_internal\_strlen、sprintf 的调用。 | 待确认 | — |
| [0x32188](0x32188.c) | `FUN_00032188` | 功能未能确认；可见对 \_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x32894](0x32894.c) | `FUN_00032894` | 功能未能确认；根据 \*(undefined4 \*)piVar4\[1\] 分派处理分支。 | 待确认 | — |
| [0x32a80](0x32a80.c) | `FUN_00032a80` | 功能未能确认；可见对 \_\_asan\_internal\_strlen、sprintf 的调用。 | 待确认 | — |
| [0x32d48](0x32d48.c) | `FUN_00032d48` | 功能未能确认；可见对 \_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x32f08](0x32f08.c) | `FUN_00032f08` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xff 处的操作。 | 待确认 | — |
| [0x32f70](0x32f70.c) | `FUN_00032f70` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xff 处的操作。 | 待确认 | — |
| [0x33010](0x33010.c) | `FUN_00033010` | 功能未能确认；可见对 \_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x3328c](0x3328c.c) | `__asan_cplus_demangle_fill_name` | 功能未能确认。 | 待确认 | — |
| [0x332bc](0x332bc.c) | `FUN_000332bc` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_fill\_name 的调用。 | 待确认 | — |
| [0x332e8](0x332e8.c) | `FUN_000332e8` | 功能未能确认；可见对 \_\_asan\_internal\_memcmp 的调用。 | 待确认 | — |
| [0x3337c](0x3337c.c) | `FUN_0003337c` | 功能未能确认；函数体调用了 FUN\_000332e8、FUN\_0002e7a8。 | 待确认 | — |
| [0x333b4](0x333b4.c) | `FUN_000333b4` | 功能未能确认；可见将 0 写入 iVar4 偏移 4 处的操作。 | 待确认 | — |
| [0x33524](0x33524.c) | `__asan_cplus_demangle_fill_extended_operator` | 功能未能确认。 | 待确认 | — |
| [0x33550](0x33550.c) | `__asan_cplus_demangle_fill_ctor` | 功能未能确认。 | 待确认 | — |
| [0x33584](0x33584.c) | `__asan_cplus_demangle_fill_dtor` | 功能未能确认。 | 待确认 | — |
| [0x335b8](0x335b8.c) | `__asan_cplus_demangle_type` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type、software\_udf 的调用。 | 待确认 | — |
| [0x33d6c](0x33d6c.c) | `FUN_00033d6c` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x33e0c](0x33e0c.c) | `FUN_00033e0c` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_fill\_extended\_operator、\_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x33f24](0x33f24.c) | `FUN_00033f24` | 功能未能确认；可见对 \_\_asan\_internal\_strcmp、\_\_asan\_cplus\_demangle\_fill\_dtor 的调用。 | 待确认 | — |
| [0x341b0](0x341b0.c) | `FUN_000341b0` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x341f8](0x341f8.c) | `FUN_000341f8` | 功能未能确认；可见调用方 \_\_asan\_cplus\_demangle\_type。 | 待确认 | — |
| [0x34264](0x34264.c) | `FUN_00034264` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type、\_\_asan\_internal\_strcmp 的调用。 | 待确认 | — |
| [0x347b4](0x347b4.c) | `FUN_000347b4` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type、\_\_asan\_internal\_strcmp 的调用。 | 待确认 | — |
| [0x34c10](0x34c10.c) | `FUN_00034c10` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x34d78](0x34d78.c) | `FUN_00034d78` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x34dcc](0x34dcc.c) | `FUN_00034dcc` | 功能未能确认；函数体调用了 FUN\_0002e7a8、FUN\_00034d78。 | 待确认 | — |
| [0x34e34](0x34e34.c) | `FUN_00034e34` | 功能未能确认；可见调用方 \_\_asan\_cplus\_demangle\_type。 | 待确认 | — |
| [0x34e48](0x34e48.c) | `FUN_00034e48` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x351a4](0x351a4.c) | `FUN_000351a4` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x3570c](0x3570c.c) | `__asan_cplus_demangle_mangled_name` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x357e8](0x357e8.c) | `FUN_000357e8` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_mangled\_name、\_\_asan\_cplus\_demangle\_type 的调用。 | 待确认 | — |
| [0x35884](0x35884.c) | `__asan_cplus_demangle_print_callback` | 功能未能确认；可见返回表达式 local\_54 == 0。 | 待确认 | — |
| [0x35948](0x35948.c) | `__asan_cplus_demangle_print` | 功能未能确认；可见对 \_\_asan\_cplus\_demangle\_print\_callback 的调用。 | 待确认 | — |
| [0x359b4](0x359b4.c) | `__asan_cplus_demangle_init_info` | 功能未能确认。 | 待确认 | — |
| [0x359dc](0x359dc.c) | `FUN_000359dc` | 功能未能确认；可见对 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x35b54](0x35b54.c) | `FUN_00035b54` | 功能未能确认；可见调用方 \_\_asan\_cplus\_demangle\_v3。 | 待确认 | — |
| [0x35b94](0x35b94.c) | `FUN_00035b94` | 功能未能确认；可见对 \_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info 的调用。 | 待确认 | — |
| [0x35c28](0x35c28.c) | `__asan_cplus_demangle_v3` | 功能未能确认；函数体调用了 FUN\_00035b54。 | 待确认 | — |
| [0x35c38](0x35c38.c) | `__asan_cplus_demangle_v3_callback` | 功能未能确认；可见对 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen 的调用。 | 待确认 | — |
| [0x35c3c](0x35c3c.c) | `__asan_java_demangle_v3` | 功能未能确认；函数体调用了 FUN\_00035b54。 | 待确认 | — |
| [0x35c50](0x35c50.c) | `__asan_java_demangle_v3_callback` | 将调用转交给 FUN\_000359dc。 | 已注释 | — |
| [0x35c58](0x35c58.c) | `__asan_is_gnu_v3_mangled_ctor` | 功能未能确认；函数体调用了 FUN\_00035b94。 | 待确认 | — |
| [0x35c70](0x35c70.c) | `__asan_is_gnu_v3_mangled_dtor` | 功能未能确认；函数体调用了 FUN\_00035b94。 | 待确认 | — |
| [0x35c88](0x35c88.c) | `__asan_internal_memcpy` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x35c8c](0x35c8c.c) | `__asan_internal_memset` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x35c90](0x35c90.c) | `__asan_internal_memcmp` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x35c94](0x35c94.c) | `__asan_internal_strcmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x35c98](0x35c98.c) | `__asan_internal_strncmp` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x35c9c](0x35c9c.c) | `__asan_internal_strlen` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x35ca0](0x35ca0.c) | `__asan_internal_strnlen` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x35ce4](0x35ce4.c) | `FUN_00035ce4` | 功能未能确认；可见对 \_\_asan\_internal\_memset 的调用。 | 待确认 | — |
| [0x36070](0x36070.c) | `FUN_00036070` | 功能未能确认；可见对 \_\_asan\_internal\_strlen、\_\_asan\_backtrace\_alloc 的调用。 | 待确认 | — |
| [0x360f8](0x360f8.c) | `FUN_000360f8` | 功能未能确认；可见对 \_\_lxstat、\_\_asan\_backtrace\_alloc 的调用。 | 待确认 | — |
| [0x362f0](0x362f0.c) | `FUN_000362f0` | 功能未能确认；可见对 \_\_aeabi\_uldivmod、HintPreloadData 的调用。 | 待确认 | — |
| [0x37010](0x37010.c) | `FUN_00037010` | 功能未能确认；可见对 \_\_asan\_backtrace\_alloc 的调用。 | 待确认 | — |
| [0x37080](0x37080.c) | `FUN_00037080` | 功能未能确认；可见对 \_\_asan\_backtrace\_get\_view、\_\_asan\_internal\_memcpy 的调用。 | 待确认 | — |
| [0x37fe4](0x37fe4.c) | `FUN_00037fe4` | 功能未能确认；可见对 \_\_asan\_backtrace\_close、\_\_asan\_backtrace\_open 的调用。 | 待确认 | — |
| [0x38070](0x38070.c) | `__asan_backtrace_uncompress_zdebug` | 功能未能确认；可见对 \_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcmp 的调用。 | 待确认 | — |
| [0x380f8](0x380f8.c) | `__asan_backtrace_initialize` | 功能未能确认；可见对 dl\_iterate\_phdr、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x3820c](0x3820c.c) | `__asan_backtrace_get_view` | 功能未能确认；可见对 getpagesize、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x382ac](0x382ac.c) | `__asan_backtrace_release_view` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000382d4） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x382dc](0x382dc.c) | `FUN_000382dc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x38328](0x38328.c) | `__asan_backtrace_free` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x3839c](0x3839c.c) | `__asan_backtrace_alloc` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x38498](0x38498.c) | `__asan_backtrace_vector_grow` | 功能未能确认；可见对 getpagesize、\_\_asan\_backtrace\_alloc 的调用。 | 待确认 | — |
| [0x38524](0x38524.c) | `__asan_backtrace_vector_finish` | 功能未能确认。 | 待确认 | — |
| [0x38534](0x38534.c) | `__asan_backtrace_vector_release` | 功能未能确认；可见对 \_\_asan\_backtrace\_free 的调用。 | 待确认 | — |
| [0x38568](0x38568.c) | `FUN_00038568` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x38578](0x38578.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
