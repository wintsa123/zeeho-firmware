<!-- index_readmes.py -->

# libasan.so.5.0.0 · ARM:LE:32:v8 · e50ebf498a5b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,333 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 333 · 已判定 3 · 待运行验证 330

建议从 0x415ac → 0x41680 → 0x416a8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2dc94–0xac9d0](#range-0) · [0xac9d4–0xe5f44](#range-1000) · [0xe5fe0–0xfe7f8](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2dc94](0x2dc94.c) | `_DT_INIT` | 将调用转交给 FUN\_0002e6cc，不传入参数。 | 已注释 | — |
| [0x2dcb4](0x2dcb4.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x2dcc0](0x2dcc0.c) | `__interceptor___isoc99_vsnprintf` | 通过过程链接表转发对 \_\_interceptor\_\_\_isoc99\_vsnprintf 的调用。 | 已注释 | — |
| [0x2dccc](0x2dccc.c) | `__asan_backtrace_initialize` | 通过过程链接表转发对 \_\_asan\_backtrace\_initialize 的调用。 | 已注释 | — |
| [0x2dcd8](0x2dcd8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x2dd08](0x2dd08.c) | `<EXTERNAL>::madvise` | 通过过程链接表转发对 madvise 的调用。 | 已注释 | — |
| [0x2dd18](0x2dd18.c) | `<EXTERNAL>::dl_iterate_phdr` | 通过过程链接表转发对 dl\_iterate\_phdr 的调用。 | 已注释 | — |
| [0x2dd24](0x2dd24.c) | `<EXTERNAL>::__sanitizer_symbolize_demangle` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_demangle 的调用。 | 已注释 | — |
| [0x2dd34](0x2dd34.c) | `<EXTERNAL>::getauxval` | 通过过程链接表转发对 getauxval 的调用。 | 已注释 | — |
| [0x2dd40](0x2dd40.c) | `__asan_internal_memcmp` | 通过过程链接表转发对 \_\_asan\_internal\_memcmp 的调用。 | 已注释 | — |
| [0x2dd4c](0x2dd4c.c) | `vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x2dd68](0x2dd68.c) | `<EXTERNAL>::__sanitizer_free_hook` | 通过过程链接表转发对 \_\_sanitizer\_free\_hook 的调用。 | 已注释 | — |
| [0x2dd74](0x2dd74.c) | `clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x2dd80](0x2dd80.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x2dd9c](0x2dd9c.c) | `__asan_backtrace_dwarf_add` | 通过过程链接表转发对 \_\_asan\_backtrace\_dwarf\_add 的调用。 | 已注释 | — |
| [0x2dda8](0x2dda8.c) | `memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2ddb4](0x2ddb4.c) | `__asan_internal_memset` | 通过过程链接表转发对 \_\_asan\_internal\_memset 的调用。 | 已注释 | — |
| [0x2ddc0](0x2ddc0.c) | `__sanitizer_weak_hook_memmem` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_memmem 的调用。 | 已注释 | — |
| [0x2ddcc](0x2ddcc.c) | `__asan_cplus_demangle_print_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_print\_callback 的调用。 | 已注释 | — |
| [0x2de14](0x2de14.c) | `<EXTERNAL>::sched_yield` | 通过过程链接表转发对 sched\_yield 的调用。 | 已注释 | — |
| [0x2de20](0x2de20.c) | `realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x2de3c](0x2de3c.c) | `readlink` | 通过过程链接表转发对 readlink 的调用。 | 已注释 | — |
| [0x2de48](0x2de48.c) | `vasprintf` | 通过过程链接表转发对 vasprintf 的调用。 | 已注释 | — |
| [0x2de54](0x2de54.c) | `__asan_backtrace_alloc` | 通过过程链接表转发对 \_\_asan\_backtrace\_alloc 的调用。 | 已注释 | — |
| [0x2de60](0x2de60.c) | `__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x2de8c](0x2de8c.c) | `<EXTERNAL>::setrlimit` | 通过过程链接表转发对 setrlimit 的调用。 | 已注释 | — |
| [0x2dea8](0x2dea8.c) | `<EXTERNAL>::_Unwind_VRS_Get` | 通过过程链接表转发对 \_Unwind\_VRS\_Get 的调用。 | 已注释 | — |
| [0x2ded4](0x2ded4.c) | `__sanitizer_weak_hook_strcasestr` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strcasestr 的调用。 | 已注释 | — |
| [0x2def0](0x2def0.c) | `<EXTERNAL>::getrusage` | 通过过程链接表转发对 getrusage 的调用。 | 已注释 | — |
| [0x2defc](0x2defc.c) | `__sanitizer_weak_hook_strcasecmp` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strcasecmp 的调用。 | 已注释 | — |
| [0x2df08](0x2df08.c) | `__sanitizer_contiguous_container_find_bad_address` | 通过过程链接表转发对 \_\_sanitizer\_contiguous\_container\_find\_bad\_address 的调用。 | 已注释 | — |
| [0x2df14](0x2df14.c) | `malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2df20](0x2df20.c) | `<EXTERNAL>::uname` | 通过过程链接表转发对 uname 的调用。 | 已注释 | — |
| [0x2df2c](0x2df2c.c) | `strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x2df38](0x2df38.c) | `__asan_backtrace_vector_grow` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_grow 的调用。 | 已注释 | — |
| [0x2df48](0x2df48.c) | `__asan_region_is_poisoned` | 通过过程链接表转发对 \_\_asan\_region\_is\_poisoned 的调用。 | 已注释 | — |
| [0x2df54](0x2df54.c) | `__tls_get_addr` | 通过过程链接表转发对 \_\_tls\_get\_addr 的调用。 | 已注释 | — |
| [0x2df80](0x2df80.c) | `<EXTERNAL>::sigaltstack` | 通过过程链接表转发对 sigaltstack 的调用。 | 已注释 | — |
| [0x2df8c](0x2df8c.c) | `<EXTERNAL>::pthread_getattr_np` | 通过过程链接表转发对 pthread\_getattr\_np 的调用。 | 已注释 | — |
| [0x2dfd8](0x2dfd8.c) | `snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x2dfe4](0x2dfe4.c) | `__asan_on_error` | 通过过程链接表转发对 \_\_asan\_on\_error 的调用。 | 已注释 | — |
| [0x2e000](0x2e000.c) | `__asan_cplus_demangle_init_info` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_init\_info 的调用。 | 已注释 | — |
| [0x2e02c](0x2e02c.c) | `sched_getaffinity` | 通过过程链接表转发对 sched\_getaffinity 的调用。 | 已注释 | — |
| [0x2e038](0x2e038.c) | `__isoc99_vfprintf` | 通过过程链接表转发对 \_\_isoc99\_vfprintf 的调用。 | 已注释 | — |
| [0x2e064](0x2e064.c) | `__sanitizer_report_error_summary` | 通过过程链接表转发对 \_\_sanitizer\_report\_error\_summary 的调用。 | 已注释 | — |
| [0x2e070](0x2e070.c) | `<EXTERNAL>::__sanitizer_symbolize_code` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_code 的调用。 | 已注释 | — |
| [0x2e08c](0x2e08c.c) | `__sancov_default_options` | 通过过程链接表转发对 \_\_sancov\_default\_options 的调用。 | 已注释 | — |
| [0x2e098](0x2e098.c) | `__sanitizer_print_memory_profile` | 通过过程链接表转发对 \_\_sanitizer\_print\_memory\_profile 的调用。 | 已注释 | — |
| [0x2e0a8](0x2e0a8.c) | `__asan_handle_no_return` | 通过过程链接表转发对 \_\_asan\_handle\_no\_return 的调用。 | 已注释 | — |
| [0x2e0b4](0x2e0b4.c) | `__asan_backtrace_syminfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_syminfo 的调用。 | 已注释 | — |
| [0x2e0c0](0x2e0c0.c) | `__sanitizer_weak_hook_strstr` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strstr 的调用。 | 已注释 | — |
| [0x2e0dc](0x2e0dc.c) | `confstr` | 通过过程链接表转发对 confstr 的调用。 | 已注释 | — |
| [0x2e0f8](0x2e0f8.c) | `mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x2e104](0x2e104.c) | `free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2e110](0x2e110.c) | `__asan_backtrace_free` | 通过过程链接表转发对 \_\_asan\_backtrace\_free 的调用。 | 已注释 | — |
| [0x2e11c](0x2e11c.c) | `__sanitizer_set_report_path` | 通过过程链接表转发对 \_\_sanitizer\_set\_report\_path 的调用。 | 已注释 | — |
| [0x2e128](0x2e128.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x2e134](0x2e134.c) | `<EXTERNAL>::shm_unlink` | 通过过程链接表转发对 shm\_unlink 的调用。 | 已注释 | — |
| [0x2e140](0x2e140.c) | `__sanitizer_acquire_crash_state` | 通过过程链接表转发对 \_\_sanitizer\_acquire\_crash\_state 的调用。 | 已注释 | — |
| [0x2e14c](0x2e14c.c) | `__asan_cplus_demangle_fill_ctor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_ctor 的调用。 | 已注释 | — |
| [0x2e158](0x2e158.c) | `<EXTERNAL>::shm_open` | 通过过程链接表转发对 shm\_open 的调用。 | 已注释 | — |
| [0x2e164](0x2e164.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x2e170](0x2e170.c) | `__isoc99_vsscanf` | 通过过程链接表转发对 \_\_isoc99\_vsscanf 的调用。 | 已注释 | — |
| [0x2e180](0x2e180.c) | `__asan_cplus_demangle_type` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_type 的调用。 | 已注释 | — |
| [0x2e18c](0x2e18c.c) | `__asan_backtrace_release_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_release\_view 的调用。 | 已注释 | — |
| [0x2e198](0x2e198.c) | `__asan_backtrace_close` | 通过过程链接表转发对 \_\_asan\_backtrace\_close 的调用。 | 已注释 | — |
| [0x2e1c4](0x2e1c4.c) | `<EXTERNAL>::__cxa_demangle` | 通过过程链接表转发对 \_\_cxa\_demangle 的调用。 | 已注释 | — |
| [0x2e1e0](0x2e1e0.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x2e1ec](0x2e1ec.c) | `<EXTERNAL>::__lsan_is_turned_off` | 通过过程链接表转发对 \_\_lsan\_is\_turned\_off 的调用。 | 已注释 | — |
| [0x2e208](0x2e208.c) | `pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x2e20c](0x2e20c.c) | `pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x2e238](0x2e238.c) | `__asan_backtrace_qsort` | 通过过程链接表转发对 \_\_asan\_backtrace\_qsort 的调用。 | 已注释 | — |
| [0x2e258](0x2e258.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x2e264](0x2e264.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x2e270](0x2e270.c) | `__asan_backtrace_pcinfo` | 通过过程链接表转发对 \_\_asan\_backtrace\_pcinfo 的调用。 | 已注释 | — |
| [0x2e28c](0x2e28c.c) | `__asan_default_suppressions` | 通过过程链接表转发对 \_\_asan\_default\_suppressions 的调用。 | 已注释 | — |
| [0x2e298](0x2e298.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x2e2a4](0x2e2a4.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x2e2d0](0x2e2d0.c) | `__asan_backtrace_create_state` | 通过过程链接表转发对 \_\_asan\_backtrace\_create\_state 的调用。 | 已注释 | — |
| [0x2e2dc](0x2e2dc.c) | `__asan_print_accumulated_stats` | 通过过程链接表转发对 \_\_asan\_print\_accumulated\_stats 的调用。 | 已注释 | — |
| [0x2e2e0](0x2e2e0.c) | `__asan_print_accumulated_stats` | 通过过程链接表转发对 \_\_asan\_print\_accumulated\_stats 的调用。 | 已注释 | — |
| [0x2e30c](0x2e30c.c) | `vprintf` | 通过过程链接表转发对 vprintf 的调用。 | 已注释 | — |
| [0x2e328](0x2e328.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x2e334](0x2e334.c) | `__asan_internal_strncmp` | 通过过程链接表转发对 \_\_asan\_internal\_strncmp 的调用。 | 已注释 | — |
| [0x2e340](0x2e340.c) | `__asan_backtrace_vector_finish` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_finish 的调用。 | 已注释 | — |
| [0x2e35c](0x2e35c.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x2e368](0x2e368.c) | `sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x2e374](0x2e374.c) | `__asan_backtrace_vector_release` | 通过过程链接表转发对 \_\_asan\_backtrace\_vector\_release 的调用。 | 已注释 | — |
| [0x2e380](0x2e380.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x2e384](0x2e384.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x2e390](0x2e390.c) | `__asan_report_error` | 通过过程链接表转发对 \_\_asan\_report\_error 的调用。 | 已注释 | — |
| [0x2e39c](0x2e39c.c) | `__asan_default_options` | 通过过程链接表转发对 \_\_asan\_default\_options 的调用。 | 已注释 | — |
| [0x2e3a8](0x2e3a8.c) | `__asan_cplus_demangle_mangled_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_mangled\_name 的调用。 | 已注释 | — |
| [0x2e3b4](0x2e3b4.c) | `__interceptor___isoc99_vsprintf` | 通过过程链接表转发对 \_\_interceptor\_\_\_isoc99\_vsprintf 的调用。 | 已注释 | — |
| [0x2e3d0](0x2e3d0.c) | `__sanitizer_weak_hook_strncasecmp` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strncasecmp 的调用。 | 已注释 | — |
| [0x2e3dc](0x2e3dc.c) | `__asan_cplus_demangle_fill_extended_operator` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_extended\_operator 的调用。 | 已注释 | — |
| [0x2e3e8](0x2e3e8.c) | `vscanf` | 通过过程链接表转发对 vscanf 的调用。 | 已注释 | — |
| [0x2e3f4](0x2e3f4.c) | `__asan_internal_memcpy` | 通过过程链接表转发对 \_\_asan\_internal\_memcpy 的调用。 | 已注释 | — |
| [0x2e410](0x2e410.c) | `<EXTERNAL>::_Unwind_Backtrace` | 通过过程链接表转发对 \_Unwind\_Backtrace 的调用。 | 已注释 | — |
| [0x2e41c](0x2e41c.c) | `vsscanf` | 通过过程链接表转发对 vsscanf 的调用。 | 已注释 | — |
| [0x2e428](0x2e428.c) | `OnPrint` | 通过过程链接表转发对 OnPrint 的调用。 | 已注释 | — |
| [0x2e434](0x2e434.c) | `__sanitizer_get_module_and_offset_for_pc` | 通过过程链接表转发对 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc 的调用。 | 已注释 | — |
| [0x2e440](0x2e440.c) | `malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2e44c](0x2e44c.c) | `__asan_cplus_demangle_v3_callback` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_v3\_callback 的调用。 | 已注释 | — |
| [0x2e458](0x2e458.c) | `__asan_backtrace_open` | 通过过程链接表转发对 \_\_asan\_backtrace\_open 的调用。 | 已注释 | — |
| [0x2e464](0x2e464.c) | `<EXTERNAL>::__lsan_default_suppressions` | 通过过程链接表转发对 \_\_lsan\_default\_suppressions 的调用。 | 已注释 | — |
| [0x2e470](0x2e470.c) | `pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x2e474](0x2e474.c) | `pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x2e480](0x2e480.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x2e484](0x2e484.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 通过过程链接表转发对 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage 的调用。 | 已注释 | — |
| [0x2e490](0x2e490.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x2e49c](0x2e49c.c) | `<EXTERNAL>::__sanitizer_malloc_hook` | 通过过程链接表转发对 \_\_sanitizer\_malloc\_hook 的调用。 | 已注释 | — |
| [0x2e4ac](0x2e4ac.c) | `__asan_unregister_globals` | 通过过程链接表转发对 \_\_asan\_unregister\_globals 的调用。 | 已注释 | — |
| [0x2e4c8](0x2e4c8.c) | `<EXTERNAL>::__sched_cpucount` | 通过过程链接表转发对 \_\_sched\_cpucount 的调用。 | 已注释 | — |
| [0x2e4e4](0x2e4e4.c) | `__isoc99_vfscanf` | 通过过程链接表转发对 \_\_isoc99\_vfscanf 的调用。 | 已注释 | — |
| [0x2e4f0](0x2e4f0.c) | `__sanitizer_weak_hook_strncmp` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strncmp 的调用。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x2e508](0x2e508.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x2e514](0x2e514.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `__isoc99_vprintf` | 通过过程链接表转发对 \_\_isoc99\_vprintf 的调用。 | 已注释 | — |
| [0x2e52c](0x2e52c.c) | `__asan_internal_strnlen` | 通过过程链接表转发对 \_\_asan\_internal\_strnlen 的调用。 | 已注释 | — |
| [0x2e53c](0x2e53c.c) | `__asan_register_globals` | 通过过程链接表转发对 \_\_asan\_register\_globals 的调用。 | 已注释 | — |
| [0x2e548](0x2e548.c) | `vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x2e554](0x2e554.c) | `__asan_backtrace_get_view` | 通过过程链接表转发对 \_\_asan\_backtrace\_get\_view 的调用。 | 已注释 | — |
| [0x2e560](0x2e560.c) | `<EXTERNAL>::personality` | 通过过程链接表转发对 personality 的调用。 | 已注释 | — |
| [0x2e57c](0x2e57c.c) | `free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2e588](0x2e588.c) | `vsprintf` | 通过过程链接表转发对 vsprintf 的调用。 | 已注释 | — |
| [0x2e594](0x2e594.c) | `<EXTERNAL>::__sanitizer_symbolize_data` | 通过过程链接表转发对 \_\_sanitizer\_symbolize\_data 的调用。 | 已注释 | — |
| [0x2e5a0](0x2e5a0.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x2e5ac](0x2e5ac.c) | `__asan_internal_strlen` | 通过过程链接表转发对 \_\_asan\_internal\_strlen 的调用。 | 已注释 | — |
| [0x2e5d8](0x2e5d8.c) | `<EXTERNAL>::getrlimit` | 通过过程链接表转发对 getrlimit 的调用。 | 已注释 | — |
| [0x2e5f4](0x2e5f4.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x2e604](0x2e604.c) | `__asan_internal_strcmp` | 通过过程链接表转发对 \_\_asan\_internal\_strcmp 的调用。 | 已注释 | — |
| [0x2e620](0x2e620.c) | `__asan_cplus_demangle_fill_name` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_name 的调用。 | 已注释 | — |
| [0x2e62c](0x2e62c.c) | `__sanitizer_weak_hook_memcmp` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_memcmp 的调用。 | 已注释 | — |
| [0x2e638](0x2e638.c) | `__sanitizer_weak_hook_strcmp` | 通过过程链接表转发对 \_\_sanitizer\_weak\_hook\_strcmp 的调用。 | 已注释 | — |
| [0x2e644](0x2e644.c) | `__isoc99_vscanf` | 通过过程链接表转发对 \_\_isoc99\_vscanf 的调用。 | 已注释 | — |
| [0x2e650](0x2e650.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x2e65c](0x2e65c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x2e660](0x2e660.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x2e670](0x2e670.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x2e68c](0x2e68c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x2e698](0x2e698.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x2e6a4](0x2e6a4.c) | `vfscanf` | 通过过程链接表转发对 vfscanf 的调用。 | 已注释 | — |
| [0x2e6b0](0x2e6b0.c) | `__asan_cplus_demangle_fill_dtor` | 通过过程链接表转发对 \_\_asan\_cplus\_demangle\_fill\_dtor 的调用。 | 已注释 | — |
| [0x2e6bc](0x2e6bc.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x2e6c8](0x2e6c8.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000de534、FUN\_000e4808、FUN\_0003f0ac、FUN\_000d0de4，使用字符串 "AddressSanitizer"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e6cc](0x2e6cc.c) | `FUN_0002e6cc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x2e6f0](0x2e6f0.c) | `FUN_0002e6f0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e71c](0x2e71c.c) | `FUN_0002e71c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e750](0x2e750.c) | `_FINI_0` | ELF 退出清理，0x132200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2e68c 调用 \_\_cxa\_finalize，再调用 0x2e6f0 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x2e790](0x2e790.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e794](0x2e794.c) | `FUN_0002e794` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e6f10、FUN\_0002f574、FUN\_000da268、FUN\_000d39d8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00132204，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e850](0x2e850.c) | `FUN_0002e850` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e6f10、thunk\_FUN\_000de0d0、FUN\_0002ea74、FUN\_000d39c8、FUN\_000da258，使用字符串 "Activating ASan "，并访问全局量 DAT\_00132204，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e900](0x2e900.c) | `FUN_0002e900` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2e14、FUN\_000e6ef0，使用字符串 "ERROR: Invalid value for int option: \\'%s\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e9d0](0x2e9d0.c) | `FUN_0002e9d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d540。 | 已确认（静态）、重点复核 | — |
| [0x2ea18](0x2ea18.c) | `FUN_0002ea18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d558。 | 已确认（静态）、重点复核 | — |
| [0x2ea60](0x2ea60.c) | `FUN_0002ea60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003c6e8。 | 已确认（静态）、重点复核 | — |
| [0x2ea74](0x2ea74.c) | `FUN_0002ea74` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e2948、FUN\_0002ea18、FUN\_0002e9d0、FUN\_000dc2a8、FUN\_000e28fc，使用字符串 "redzone"，并访问全局量 DAT\_00189aa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ec30](0x2ec30.c) | `FUN_0002ec30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec64](0x2ec64.c) | `FUN_0002ec64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e79b0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ecc4](0x2ecc4.c) | `FUN_0002ecc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d39f0、FUN\_000da614，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ece4](0x2ece4.c) | `FUN_0002ece4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d39f0、FUN\_000d3fac、FUN\_000da614，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ed68](0x2ed68.c) | `FUN_0002ed68` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ed90](0x2ed90.c) | `FUN_0002ed90` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2edc4](0x2edc4.c) | `FUN_0002edc4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2edd4](0x2edd4.c) | `FUN_0002edd4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ede8](0x2ede8.c) | `FUN_0002ede8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2edfc](0x2edfc.c) | `FUN_0002edfc` | 返回表达式 \*param\_1 + 0x10 的值。 | 已注释 | — |
| [0x2ee04](0x2ee04.c) | `FUN_0002ee04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ec30、\_\_aeabi\_uidiv、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f094](0x2f094.c) | `FUN_0002f094` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ec30、\_\_aeabi\_uidiv、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f320](0x2f320.c) | `FUN_0002f320` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f334](0x2f334.c) | `FUN_0002f334` | 返回表达式 \*(uint \*)\*param\_1 &gt;&gt; 8 的值。 | 已注释 | — |
| [0x2f33c](0x2f33c.c) | `FUN_0002f33c` | 返回表达式 \*(uint \*)(\*param\_1 + 4) &amp; 0xffffff 的值。 | 已注释 | — |
| [0x2f348](0x2f348.c) | `FUN_0002f348` | 返回表达式 (\*(byte \*)(\*param\_1 + 7) &amp; 7) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x2f354](0x2f354.c) | `FUN_0002f354` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x2f35c](0x2f35c.c) | `FUN_0002f35c` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0x10) 的值。 | 已注释 | — |
| [0x2f364](0x2f364.c) | `FUN_0002f364` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ec64，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f374](0x2f374.c) | `FUN_0002f374` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ec64，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f384](0x2f384.c) | `FUN_0002f384` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc3e8、FUN\_000e2a6c、FUN\_000e44b8、FUN\_000ed6e4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00132240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f574](0x2f574.c) | `FUN_0002f574` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN\_000dc3d4，操作全局量 DAT\_00154148、DAT\_00154140，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f5c4](0x2f5c4.c) | `FUN_0002f5c4` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fb44](0x2fb44.c) | `FUN_0002fb44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6ef0、FUN\_000ed6e4、IsAligned、reinterpret\_cast&lt;uptr&gt;，使用字符串 "%s: bad pointer %p "，并访问全局量 DAT\_00132240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2fbd0](0x2fbd0.c) | `FUN_0002fbd0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e6ef0、zd、\_\_aeabi\_uidiv，使用字符串 "Stats: LargeMmapAllocator: allocated %zd time…"，并访问全局量 DAT\_00153fdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30388](0x30388.c) | `FUN_00030388` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，操作全局量 DAT\_00133240、DAT\_001540e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x303f8](0x303f8.c) | `FUN_000303f8` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 DAT\_001540e0、DAT\_00132240，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x30424](0x30424.c) | `FUN_00030424` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00132240、DAT\_00154100，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3043c](0x3043c.c) | `FUN_0003043c` | 将 param\_2 + -0x10 写入 \*param\_1。 | 已注释 | — |
| [0x30444](0x30444.c) | `FUN_00030444` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30454](0x30454.c) | `FUN_00030454` | 返回表达式 \*(byte \*)(\*param\_1 + 7) &gt;&gt; 6 的值。 | 已注释 | — |
| [0x3045c](0x3045c.c) | `FUN_0003045c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30468](0x30468.c) | `FUN_00030468` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0x30470](0x30470.c) | `FUN_00030470` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3095c](0x3095c.c) | `__sanitizer_get_estimated_allocated_size` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30960](0x30960.c) | `__sanitizer_get_ownership` | 实现 \_\_sanitizer\_get\_ownership：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30e30](0x30e30.c) | `__sanitizer_get_allocated_size` | 实现 \_\_sanitizer\_get\_allocated\_size：检查条件或比较数据并返回判断结果；调用 FUN\_0003367c、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132240、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30f14](0x30f14.c) | `FUN_00030f14` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、atomic\_load、FUN\_00033b10、IsAligned、\_\_aeabi\_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31330](0x31330.c) | `FUN_00031330` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030f14，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31348](0x31348.c) | `FUN_00031348` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、FUN\_00033b10、FUN\_000ed6e4、IsAligned，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_0003136a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31520](0x31520.c) | `FUN_00031520` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、atomic\_load、FUN\_00033b10、IsAligned、\_\_aeabi\_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00153fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31790](0x31790.c) | `FUN_00031790` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、atomic\_load、FUN\_00033b10、IsAligned、\_\_aeabi\_uidiv，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00153fc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31a4c](0x31a4c.c) | `FUN_00031a4c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000dc3e8、FUN\_000ed6e4、IsPowerOfTwo、DataMemoryBarrier、FUN\_000d39d8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00154144，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32568](0x32568.c) | `FUN_00032568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000346a4、FUN\_000dde4c，操作全局量 DAT\_00132240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3259c](0x3259c.c) | `FUN_0003259c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc3d4、FUN\_000d7118、FUN\_000346a4、FUN\_000dde4c，操作全局量 LAB\_000325ee、DAT\_00132240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32628](0x32628.c) | `FUN_00032628` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000346a4、FUN\_000dde4c，操作全局量 DAT\_00187970、DAT\_00132240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32678](0x32678.c) | `FUN_00032678` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、\_\_errno\_location，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32714](0x32714.c) | `FUN_00032714` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_000dc3d4、FUN\_000d72a0、FUN\_000346a4、FUN\_000dde4c，操作全局量 DAT\_00132240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3276c](0x3276c.c) | `FUN_0003276c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_000dc3d4、FUN\_000d7360、FUN\_000346a4、FUN\_000dde4c，操作全局量 DAT\_00132240，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x327cc](0x327cc.c) | `FUN_000327cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc3d4、FUN\_000d7428、FUN\_000346a4、FUN\_000ed6e4、IsAligned，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00132240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3284c](0x3284c.c) | `FUN_0003284c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x329ac](0x329ac.c) | `__sanitizer_purge_allocator` | 实现 \_\_sanitizer\_purge\_allocator：清理、释放相关资源或注销对象；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32b44](0x32b44.c) | `FUN_00032b44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_sanitizer\_free\_hook、FUN\_000de5f0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00032b86、DAT\_0015ae94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32c28](0x32c28.c) | `FUN_00032c28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_sanitizer\_free\_hook、FUN\_000de5f0、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00032c72，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33000](0x33000.c) | `FUN_00033000` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000346a4、FUN\_000dde4c、\_\_sanitizer\_free\_hook、FUN\_000de5f0、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00132240，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x334e4](0x334e4.c) | `FUN_000334e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、IsPowerOfTwo、LZCOUNT、FUN\_0002ec30、RZLog2Size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x335a4](0x335a4.c) | `FUN_000335a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3774、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3367c](0x3367c.c) | `FUN_0003367c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "\_\_sanitizer\_syscall\_post\_impl\_sched\_setaffini…"，并访问全局量 LAB\_0003385e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33b10](0x33b10.c) | `FUN_00033b10` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00033b56，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33bcc](0x33bcc.c) | `FUN_00033bcc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000e5524，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0012f950，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34070](0x34070.c) | `FUN_00034070` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、FUN\_00033bcc、FUN\_000ed6e4、Count、FUN\_00034ee0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00034084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x342a8](0x342a8.c) | `FUN_000342a8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e6f10、FUN\_000ed6e4、IsPowerOfTwo、FUN\_000e0fd4，使用字符串 "WARNING: %s: CombinedAllocator allocation ove…"，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x346a4](0x346a4.c) | `FUN_000346a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000d9ddc、FUN\_000dc3d4、FUN\_000d75bc、FUN\_000ed6e4、IsPowerOfTwo，使用字符串 "\_\_asan\_internal\_strnlen"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34ee0](0x34ee0.c) | `FUN_00034ee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_00034070、HintPreloadData、Count、ExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00034f88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34fe0](0x34fe0.c) | `FUN_00034fe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 HintPreloadData、FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00035088，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36058](0x36058.c) | `FUN_00036058` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00035e78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36144](0x36144.c) | `FUN_00036144` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00035e78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36228](0x36228.c) | `FUN_00036228` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36cbc](0x36cbc.c) | `FUN_00036cbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ed6e4、FUN\_000dbd74、FUN\_000e7e78、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001540e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38068](0x38068.c) | `FUN_00038068` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f5c4、FUN\_0002edc4、FUN\_0002f33c、FUN\_0002f374、FUN\_0002f334，操作全局量 LAB\_000380f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38128](0x38128.c) | `__asan_locate_address` | 实现 \_\_asan\_locate\_address：处理相关业务逻辑；调用 FUN\_000398dc、FUN\_000ed6e4、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "shadow gap"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3843c](0x3843c.c) | `__asan_get_alloc_stack` | 将调用转交给 FUN\_00038068，不传入参数。 | 已注释 | — |
| [0x3844c](0x3844c.c) | `__asan_get_free_stack` | 将调用转交给 FUN\_00038068，不传入参数。 | 已注释 | — |
| [0x3845c](0x3845c.c) | `__asan_get_shadow_mapping` | 实现 \_\_asan\_get\_shadow\_mapping：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x20000000。 | 已确认（静态）、重点复核 | — |
| [0x3846c](0x3846c.c) | `FUN_0003846c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e79b0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x384c8](0x384c8.c) | `FUN_000384c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6d48、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000fff10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38540](0x38540.c) | `FUN_00038540` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000384c8、FUN\_000da9e0、FUN\_000e3aa8、FUN\_000daa24，操作全局量 DAT\_00115a58，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38580](0x38580.c) | `FUN_00038580` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、FUN\_000da9e0、FUN\_000e3aa8、FUN\_000e44b8、FUN\_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38758](0x38758.c) | `FUN_00038758` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38ab4](0x38ab4.c) | `FUN_00038ab4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038758、FUN\_000e6ef0，使用字符串 "Address %p is located in the %s area. "，并访问全局量 DAT\_0012d55c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38ae8](0x38ae8.c) | `FUN_00038ae8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002f5c4、FUN\_0002edc4、FUN\_0002edfc、FUN\_0002ee04、FUN\_0002f094，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38c44](0x38c44.c) | `FUN_00038c44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dbe98、FUN\_000db4e0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c84](0x38c84.c) | `FUN_00038c84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409e8，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38ca8](0x38ca8.c) | `FUN_00038ca8` | 将调用转交给 FUN\_000e6ef0。 | 已注释 | — |
| [0x38ccc](0x38ccc.c) | `FUN_00038ccc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00100054，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38f20](0x38f20.c) | `FUN_00038f20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000409e8、FUN\_00038ccc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f4c](0x38f4c.c) | `FUN_00038f4c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38fcc](0x38fcc.c) | `FUN_00038fcc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e8534、FUN\_000e44b8，使用字符串 "Address %p is located in stack of thread %s"，并访问全局量 DAT\_00115a58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39590](0x39590.c) | `FUN_00039590` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038c44、FUN\_00038fcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x395ac](0x395ac.c) | `FUN_000395ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x398ac](0x398ac.c) | `FUN_000398ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ae8、FUN\_000e6ef0、detail、FUN\_000395ac，使用字符串 "AddressSanitizer can not describe address in …"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x398dc](0x398dc.c) | `FUN_000398dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038758、FUN\_00038ae8、FUN\_00038c44、FUN\_000da9e0、FUN\_000e39e4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39980](0x39980.c) | `FUN_00039980` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038758、FUN\_000e6ef0、FUN\_000409e8、FUN\_00038c44、FUN\_00038fcc，使用字符串 "Address %p is located in the %s area. "，并访问全局量 DAT\_0012d55c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a18](0x39a18.c) | `FUN_00039a18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0x39a40](0x39a40.c) | `FUN_00039a40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0x39a68](0x39a68.c) | `FUN_00039a68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6ef0、d、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "SCARINESS: %d (%s) "，并访问全局量 DAT\_001899b9，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39b44](0x39b44.c) | `FUN_00039b44` | 将调用转交给 FUN\_000e9050。 | 已注释 | — |
| [0x39b5c](0x39b5c.c) | `FUN_00039b5c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、d，使用字符串 "ERROR: AddressSanitizer: attempting %s on %p …"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39cf8](0x39cf8.c) | `FUN_00039cf8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、FUN\_000e6d48，使用字符串 "ERROR: AddressSanitizer: %s on %p in thread %…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39f58](0x39f58.c) | `FUN_00039f58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、malloc，使用字符串 "ERROR: AddressSanitizer: attempting free on a…"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a140](0x3a140.c) | `FUN_0003a140` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、s，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a38c](0x3a38c.c) | `FUN_0003a38c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、malloc\_usable\_size、FUN\_00039a18，使用字符串 "ERROR: AddressSanitizer: attempting to call m…"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a464](0x3a464.c) | `FUN_0003a464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、\_\_sanitizer\_get\_allocated\_size、FUN\_00039a18，使用字符串 "ERROR: AddressSanitizer: attempting to call \_…"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3a53c](0x3a53c.c) | `FUN_0003a53c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、size，使用字符串 "ERROR: AddressSanitizer: calloc parameters ov…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a5f8](0x3a5f8.c) | `FUN_0003a5f8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e44b8、FUN\_00038540、FUN\_000e6f10，使用字符串 "ERROR: AddressSanitizer: pvalloc parameters o…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a724](0x3a724.c) | `FUN_0003a724` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、two，使用字符串 "ERROR: AddressSanitizer: invalid allocation a…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a7d0](0x3a7d0.c) | `FUN_0003a7d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、alignment，使用字符串 "ERROR: AddressSanitizer: invalid alignment re…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a88c](0x3a88c.c) | `FUN_0003a88c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、zd，使用字符串 "ERROR: AddressSanitizer: invalid alignment re…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a93c](0x3a93c.c) | `FUN_0003a93c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00038540、FUN\_000e6f10、zx，使用字符串 "ERROR: AddressSanitizer: requested allocation…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aa04](0x3aa04.c) | `FUN_0003aa04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、FUN\_000e8534、FUN\_000dc3f4，使用字符串 "ERROR: AddressSanitizer: specified RSS limit …"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aa9c](0x3aa9c.c) | `FUN_0003aa9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、FUN\_000e8534、FUN\_000dc3f4，使用字符串 "ERROR: AddressSanitizer: allocator is out of …"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ab24](0x3ab24.c) | `FUN_0003ab24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6d48、FUN\_000e6ef0、FUN\_000e6f10、d，使用字符串 "%s-param-overlap"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3acbc](0x3acbc.c) | `FUN_0003acbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、d、FUN\_000e8534，使用字符串 "ERROR: AddressSanitizer: %s: (size=%zd) "，并访问全局量 DAT\_000fff88，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3adc4](0x3adc4.c) | `FUN_0003adc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、FUN\_000e8534、FUN\_000e8fc0，使用字符串 "ERROR: AddressSanitizer: bad parameters to \_\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ae1c](0x3ae1c.c) | `FUN_0003ae1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、s、FUN\_000e44b8，使用字符串 "ERROR: AddressSanitizer: %s (%p): "，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b1e8](0x3b1e8.c) | `FUN_0003b1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e6f10、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ERROR: AddressSanitizer: %s: %p %p "，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3b3e4](0x3b3e4.c) | `FUN_0003b3e4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000398dc、FUN\_000e2c4c、FUN\_000ed6e4、AddrIsInMem，使用字符串 "write"，并访问全局量 LAB\_0003b61a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3ba88](0x3ba88.c) | `FUN_0003ba88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_00039a18、FUN\_000e6f10、FUN\_00038540，使用字符串 "ERROR: AddressSanitizer: %s on address %p at …"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x3c468](0x3c468.c) | `FUN_0003c468` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_tls\_get\_addr、FUN\_000dbd74、FUN\_000dac10，操作全局量 PTR\_0012e314，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c4a0](0x3c4a0.c) | `FUN_0003c4a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e538c、FUN\_000e55d0、FUN\_000dbe7c、FUN\_000e6f10，使用字符串 "FakeStack"，并访问全局量 DAT\_0015ae68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c544](0x3c544.c) | `FUN_0003c544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d39f0、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c6e8](0x3c6e8.c) | `FUN_0003c6e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c7bc](0x3c7bc.c) | `FUN_0003c7bc` | 将 1 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x3c7c4](0x3c7c4.c) | `FUN_0003c7c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfff、0x100c。 | 已确认（静态）、重点复核 | — |
| [0x3c840](0x3c840.c) | `FUN_0003c840` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfff、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x3c8e0](0x3c8e0.c) | `FUN_0003c8e0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_tls\_get\_addr，操作全局量 PTR\_0012e314。 | 已确认（静态）、重点复核 | — |
| [0x3c8fc](0x3c8fc.c) | `__asan_stack_malloc_0` | 实现 \_\_asan\_stack\_malloc\_0：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3caac](0x3caac.c) | `__asan_stack_free_0` | 实现 \_\_asan\_stack\_free\_0：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cbfc](0x3cbfc.c) | `__asan_stack_malloc_1` | 实现 \_\_asan\_stack\_malloc\_1：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cdcc](0x3cdcc.c) | `__asan_stack_free_1` | 实现 \_\_asan\_stack\_free\_1：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cf20](0x3cf20.c) | `__asan_stack_malloc_2` | 实现 \_\_asan\_stack\_malloc\_2：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d0fc](0x3d0fc.c) | `__asan_stack_free_2` | 实现 \_\_asan\_stack\_free\_2：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d258](0x3d258.c) | `__asan_stack_malloc_3` | 实现 \_\_asan\_stack\_malloc\_3：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d434](0x3d434.c) | `__asan_stack_free_3` | 实现 \_\_asan\_stack\_free\_3：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d590](0x3d590.c) | `__asan_stack_malloc_4` | 实现 \_\_asan\_stack\_malloc\_4：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d76c](0x3d76c.c) | `__asan_stack_free_4` | 实现 \_\_asan\_stack\_free\_4：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d8c8](0x3d8c8.c) | `__asan_stack_malloc_5` | 实现 \_\_asan\_stack\_malloc\_5：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3daa4](0x3daa4.c) | `__asan_stack_free_5` | 实现 \_\_asan\_stack\_free\_5：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dc00](0x3dc00.c) | `__asan_stack_malloc_6` | 实现 \_\_asan\_stack\_malloc\_6：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dddc](0x3dddc.c) | `__asan_stack_free_6` | 实现 \_\_asan\_stack\_free\_6：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3df38](0x3df38.c) | `__asan_stack_malloc_7` | 实现 \_\_asan\_stack\_malloc\_7：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e124](0x3e124.c) | `__asan_stack_free_7` | 实现 \_\_asan\_stack\_free\_7：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e274](0x3e274.c) | `__asan_stack_malloc_8` | 实现 \_\_asan\_stack\_malloc\_8：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e460](0x3e460.c) | `__asan_stack_free_8` | 实现 \_\_asan\_stack\_free\_8：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e5b0](0x3e5b0.c) | `__asan_stack_malloc_9` | 实现 \_\_asan\_stack\_malloc\_9：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e798](0x3e798.c) | `__asan_stack_free_9` | 实现 \_\_asan\_stack\_free\_9：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e8e8](0x3e8e8.c) | `__asan_stack_malloc_10` | 实现 \_\_asan\_stack\_malloc\_10：初始化、分配或创建对象并建立所需关联；调用 FUN\_0003c468、FUN\_0003c7c4、FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ead4](0x3ead4.c) | `__asan_stack_free_10` | 实现 \_\_asan\_stack\_free\_10：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、AddrIsInMem、FUN\_000d39f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ec24](0x3ec24.c) | `__asan_get_current_fake_stack` | 实现 \_\_asan\_get\_current\_fake\_stack：查询、读取或获取所需数据；调用 \_\_tls\_get\_addr、FUN\_000dbd74、FUN\_000dac10，操作全局量 PTR\_0012e314，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ec5c](0x3ec5c.c) | `__asan_addr_is_in_fake_stack` | 实现 \_\_asan\_addr\_is\_in\_fake\_stack：检查条件或比较数据并返回判断结果；调用 FUN\_0003c6e8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ec9c](0x3ec9c.c) | `__asan_alloca_poison` | 实现 \_\_asan\_alloca\_poison：处理相关业务逻辑；操作全局量 DAT\_0015af58、DAT\_0015ae91，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003ed42） 按原厂 ELF（Thumb）反汇编至警告点：0x3ed42: 0x2ed3a mov r3, r4；0x2ed42 bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3ed50](0x3ed50.c) | `__asan_allocas_unpoison` | 实现 \_\_asan\_allocas\_unpoison：处理相关业务逻辑；调用 FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003ee38） 按原厂 ELF（Thumb）反汇编至警告点：0x3ee38: 0x2ee38 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3ef9c](0x3ef9c.c) | `FUN_0003ef9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d558。 | 已确认（静态）、重点复核 | — |
| [0x3efdc](0x3efdc.c) | `FUN_0003efdc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d540。 | 已确认（静态）、重点复核 | — |
| [0x3f01c](0x3f01c.c) | `__asan_default_options` | 返回表达式 &amp;DAT\_00115a58 的值。 | 已注释 | — |
| [0x3f028](0x3f028.c) | `FUN_0003f028` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00115a58，读写参数对象字段，使用常量 0x800、0x10100、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x3f0ac](0x3f0ac.c) | `FUN_0003f0ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e1918、FUN\_000e19f4、FUN\_000e3850、FUN\_0003f028、FUN\_000e2948，使用字符串 "ASAN\_SYMBOLIZER\_PATH"，并访问全局量 DAT\_001899a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f944](0x3f944.c) | `FUN_0003f944` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、location，使用字符串 "%s Global\[%p\]: beg=%p size=%zu/%zu name=%s mo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f990](0x3f990.c) | `FUN_0003f990` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3aa8、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015aeb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fa30](0x3fa30.c) | `__asan_unregister_globals` | 实现 \_\_asan\_unregister\_globals：清理、释放相关资源或注销对象；调用 FUN\_000e39e4、FUN\_000ed6e4、FUN\_0003f944、flags、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ae58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x409cc](0x409cc.c) | `__asan_register_globals` | 实现 \_\_asan\_register\_globals：初始化、分配或创建对象并建立所需关联；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "InternalMmapVector"，并访问全局量 DAT\_0015ae58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x409e8](0x409e8.c) | `FUN_000409e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_0003f944、FUN\_0003f990、FUN\_000e3a54，使用字符串 "Search"，并访问全局量 DAT\_0015ae58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40aa8](0x40aa8.c) | `FUN_00040aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000ed6e4、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015aeb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40cc4](0x40cc4.c) | `FUN_00040cc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec004、FUN\_000ec1bc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40ce8](0x40ce8.c) | `FUN_00040ce8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec004、FUN\_000ec1bc、FUN\_000e6f30，使用字符串 "\\'%s\\' is ascii string \\'%s\\' "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x40d50](0x40d50.c) | `FUN_00040d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e6f30，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40dd0](0x40dd0.c) | `__asan_register_image_globals` | 实现 \_\_asan\_register\_image\_globals：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d0d54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40df8](0x40df8.c) | `__asan_unregister_image_globals` | 实现 \_\_asan\_unregister\_image\_globals：清理、释放相关资源或注销对象；调用 FUN\_000d0d54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40e20](0x40e20.c) | `__asan_register_elf_globals` | 实现 \_\_asan\_register\_elf\_globals：初始化、分配或创建对象并建立所需关联；调用 FUN\_000ed6e4、\_\_asan\_register\_globals，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40e74](0x40e74.c) | `__asan_unregister_elf_globals` | 实现 \_\_asan\_unregister\_elf\_globals：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、\_\_asan\_unregister\_globals，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40ec4](0x40ec4.c) | `__asan_before_dynamic_init` | 实现 \_\_asan\_before\_dynamic\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d39d8、FUN\_000ed6e4、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000e3a54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ae5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41054](0x41054.c) | `__asan_after_dynamic_init` | 实现 \_\_asan\_after\_dynamic\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d39d8、FUN\_000ed6e4、FUN\_000e39e4、FUN\_000e3a54、FUN\_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ae5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4144c](0x4144c.c) | `__interceptor___cxa_atexit` | 实现 \_\_interceptor\_\_\_cxa\_atexit：初始化全局对象并登记析构回调；调用 FUN\_000ed6e4、FUN\_000d9ddc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x414cc](0x414cc.c) | `FUN_000414cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2bc8，使用字符串 "diouxXn"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4157c](0x4157c.c) | `FUN_0004157c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x415ac](0x415ac.c) | `fopencookie` | 实现 fopencookie：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000dc400，操作全局量 DAT\_0015ea00、DAT\_0015aefc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004163e） 按原厂 ELF（Thumb）反汇编至警告点：0x4163e: 0x31622 ldr r6, \[r6, #4\]；0x31634 mov ip, r6；0x3163e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41680](0x41680.c) | `signal` | 实现 signal：执行同步、等待或加解锁操作；调用 FUN\_000e4728，操作全局量 DAT\_0015af00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004169c） 按原厂 ELF（Thumb）反汇编至警告点：0x4169c: 0x3169a ldr r3, \[r3, #8\]；0x3169c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x416a8](0x416a8.c) | `sigaction` | 实现 sigaction：处理相关业务逻辑；调用 FUN\_000e4728，操作全局量 DAT\_0015af04，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000416ce） 按原厂 ELF（Thumb）反汇编至警告点：0x416ce: 0x316c6 ldr r3, \[r3, #0xc\]；0x316ce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x416dc](0x416dc.c) | `FUN_000416dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000d39f0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41848](0x41848.c) | `swapcontext` | 实现 swapcontext：处理相关业务逻辑；调用 FUN\_000e6f10、FUN\_000d0e14、FUN\_000416dc，使用字符串 "WARNING: ASan doesn\\'t fully support makecont…"，并访问全局量 DAT\_0015af08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x418a0](0x418a0.c) | `longjmp` | 实现 longjmp：处理相关业务逻辑；调用 \_\_asan\_handle\_no\_return，操作全局量 DAT\_0015af10。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000418b8） 按原厂 ELF（Thumb）反汇编至警告点：0x418b8: 0x318b6 ldr r3, \[r3, #0x18\]；0x318b8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x418c0](0x418c0.c) | `__interceptor__longjmp` | 实现 \_\_interceptor\_\_longjmp：处理相关业务逻辑；调用 \_\_asan\_handle\_no\_return，操作全局量 DAT\_0015af14。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000418d8） 按原厂 ELF（Thumb）反汇编至警告点：0x418d8: 0x318d6 ldr r3, \[r3, #0x1c\]；0x318d8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x418e0](0x418e0.c) | `__interceptor___longjmp_chk` | 实现 \_\_interceptor\_\_\_longjmp\_chk：处理相关业务逻辑；调用 \_\_asan\_handle\_no\_return，操作全局量 DAT\_0015af18。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000418f8） 按原厂 ELF（Thumb）反汇编至警告点：0x418f8: 0x318f6 ldr r3, \[r3, #0x20\]；0x318f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41900](0x41900.c) | `siglongjmp` | 实现 siglongjmp：处理相关业务逻辑；调用 \_\_asan\_handle\_no\_return，操作全局量 DAT\_0015af1c。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041918） 按原厂 ELF（Thumb）反汇编至警告点：0x41918: 0x31916 ldr r3, \[r3, #0x24\]；0x31918 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41920](0x41920.c) | `__interceptor___cxa_throw` | 实现 \_\_interceptor\_\_\_cxa\_throw：构造异常对象并抛出异常；调用 FUN\_000ed6e4、\_\_asan\_handle\_no\_return，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015af20，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041944） 按原厂 ELF（Thumb）反汇编至警告点：0x41944: 0x31936 ldr r3, \[r7, #0x28\]；0x31944 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41970](0x41970.c) | `__cxa_rethrow_primary_exception` | 实现 \_\_cxa\_rethrow\_primary\_exception：处理相关业务逻辑；调用 FUN\_000ed6e4、\_\_asan\_handle\_no\_return，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015af24，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004198c） 按原厂 ELF（Thumb）反汇编至警告点：0x4198c: 0x31982 ldr r3, \[r5, #0x2c\]；0x3198c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x419b8](0x419b8.c) | `_Unwind_RaiseException` | 实现 \_Unwind\_RaiseException：处理异常、断言或终止执行流程；调用 FUN\_000ed6e4、\_\_asan\_handle\_no\_return，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015af28，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000419d4） 按原厂 ELF（Thumb）反汇编至警告点：0x419d4: 0x319ca ldr r3, \[r5, #0x30\]；0x319d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41a00](0x41a00.c) | `setpwent` | 实现 setpwent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af2c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041a2c、0x00041a24） 按原厂 ELF（Thumb）反汇编至警告点：0x41a2c: 0x31a2a ldr r3, \[r3, #0x34\]；0x31a2c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41a24: 0x31a22 ldr r3, \[r3, #0x34\]；0x31a24 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41a48](0x41a48.c) | `endpwent` | 实现 endpwent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af30，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041a74、0x00041a6c） 按原厂 ELF（Thumb）反汇编至警告点：0x41a74: 0x31a72 ldr r3, \[r3, #0x38\]；0x31a74 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41a6c: 0x31a6a ldr r3, \[r3, #0x38\]；0x31a6c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41a90](0x41a90.c) | `setgrent` | 实现 setgrent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af34，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041abc、0x00041ab4） 按原厂 ELF（Thumb）反汇编至警告点：0x41abc: 0x31aba ldr r3, \[r3, #0x3c\]；0x31abc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41ab4: 0x31ab2 ldr r3, \[r3, #0x3c\]；0x31ab4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41ad8](0x41ad8.c) | `endgrent` | 实现 endgrent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af38，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041b04、0x00041afc） 按原厂 ELF（Thumb）反汇编至警告点：0x41b04: 0x31b02 ldr r3, \[r3, #0x40\]；0x31b04 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41afc: 0x31afa ldr r3, \[r3, #0x40\]；0x31afc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41b20](0x41b20.c) | `strerror` | 实现 strerror：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af3c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041b32、0x00041b4c） 按原厂 ELF（Thumb）反汇编至警告点：0x41b32: 0x31b30 ldr r3, \[r3, #0x44\]；0x31b32 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41b4c: 0x31b4a ldr r3, \[r3, #0x44\]；0x31b4c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41b68](0x41b68.c) | `pthread_mutex_lock` | 获取互斥锁。 | 已注释 | conditional 跳转目标未完全恢复（0x00041b7a、0x00041b94） 按原厂 ELF（Thumb）反汇编至警告点：0x41b7a: 0x31b78 ldr r3, \[r3, #0x48\]；0x31b7a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41b94: 0x31b92 ldr r3, \[r3, #0x48\]；0x31b94 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41bb0](0x41bb0.c) | `__pthread_mutex_lock` | 获取互斥锁 并返回调用结果。 | 已注释 | — |
| [0x41bb4](0x41bb4.c) | `pthread_mutex_unlock` | 释放互斥锁。 | 已注释 | conditional 跳转目标未完全恢复（0x00041bc6、0x00041be0） 按原厂 ELF（Thumb）反汇编至警告点：0x41bc6: 0x31bc4 ldr r3, \[r3, #0x4c\]；0x31bc6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41be0: 0x31bde ldr r3, \[r3, #0x4c\]；0x31be0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41bfc](0x41bfc.c) | `__interceptor___pthread_mutex_unlock` | 释放互斥锁 并返回调用结果。 | 已注释 | — |
| [0x41c00](0x41c00.c) | `_obstack_begin_1` | 实现 \_obstack\_begin\_1：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af48，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041c24、0x00041c50） 按原厂 ELF（Thumb）反汇编至警告点：0x41c24: 0x31c1c ldr r4, \[r4, #0x50\]；0x31c1e mov ip, r4；0x31c24 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41c50: 0x31c48 ldr r4, \[r7, #0x50\]；0x31c4a mov ip, r4；0x31c50 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41c6c](0x41c6c.c) | `_obstack_begin` | 实现 \_obstack\_begin：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af4c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041c90、0x00041cbc） 按原厂 ELF（Thumb）反汇编至警告点：0x41c90: 0x31c88 ldr r4, \[r4, #0x54\]；0x31c8a mov ip, r4；0x31c90 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41cbc: 0x31cb4 ldr r4, \[r7, #0x54\]；0x31cb6 mov ip, r4；0x31cbc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41cd8](0x41cd8.c) | `__interceptor__obstack_newchunk` | 实现 \_\_interceptor\_\_obstack\_newchunk：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af50，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041d08、0x00041d00） 按原厂 ELF（Thumb）反汇编至警告点：0x41d08: 0x31d06 ldr r3, \[r3, #0x58\]；0x31d08 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41d00: 0x31cfe ldr r3, \[r3, #0x58\]；0x31d00 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d24](0x41d24.c) | `sem_init` | 实现 sem\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af54，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041d3e、0x00041d68） 按原厂 ELF（Thumb）反汇编至警告点：0x41d3e: 0x31d3c ldr r3, \[r3, #0x5c\]；0x31d3e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41d68: 0x31d5c ldr r3, \[r5, #0x5c\]；0x31d68 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41d84](0x41d84.c) | `sem_destroy` | 实现 sem\_destroy：清理、释放相关资源或注销对象；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041d96、0x00041db0） 按原厂 ELF（Thumb）反汇编至警告点：0x41d96: 0x31d94 ldr r3, \[r3, #0x64\]；0x31d96 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41db0: 0x31dae ldr r3, \[r3, #0x64\]；0x31db0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41dcc](0x41dcc.c) | `sem_wait` | 实现 sem\_wait：执行同步、等待或加解锁操作；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041dde、0x00041df8） 按原厂 ELF（Thumb）反汇编至警告点：0x41dde: 0x31ddc ldr r3, \[r3, #0x68\]；0x31dde bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41df8: 0x31df6 ldr r3, \[r3, #0x68\]；0x31df8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e14](0x41e14.c) | `sem_trywait` | 实现 sem\_trywait：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041e26、0x00041e40） 按原厂 ELF（Thumb）反汇编至警告点：0x41e26: 0x31e24 ldr r3, \[r3, #0x6c\]；0x31e26 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e40: 0x31e3e ldr r3, \[r3, #0x6c\]；0x31e40 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41e5c](0x41e5c.c) | `sem_post` | 实现 sem\_post：设置、写入或发送数据；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af68，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041e6e、0x00041e88） 按原厂 ELF（Thumb）反汇编至警告点：0x41e6e: 0x31e6c ldr r3, \[r3, #0x70\]；0x31e6e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41e88: 0x31e86 ldr r3, \[r3, #0x70\]；0x31e88 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41ea4](0x41ea4.c) | `ctermid` | 实现 ctermid：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af6c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041eb6、0x00041ed0） 按原厂 ELF（Thumb）反汇编至警告点：0x41eb6: 0x31eb4 ldr r3, \[r3, #0x74\]；0x31eb6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41ed0: 0x31ece ldr r3, \[r3, #0x74\]；0x31ed0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41eec](0x41eec.c) | `eventfd_write` | 实现 eventfd\_write：设置、写入或发送数据；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041f06、0x00041f26） 按原厂 ELF（Thumb）反汇编至警告点：0x41f06: 0x31f04 ldr r1, \[r1, #0x78\]；0x31f06 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41f26: 0x31f24 ldr r1, \[r1, #0x78\]；0x31f26 bx r1；目标寄存器 r1 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41f44](0x41f44.c) | `getutent` | 实现 getutent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af74，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041f56、0x00041f70） 按原厂 ELF（Thumb）反汇编至警告点：0x41f56: 0x31f54 ldr r3, \[r3, #0x7c\]；0x31f56 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41f70: 0x31f6e ldr r3, \[r3, #0x7c\]；0x31f70 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41f8c](0x41f8c.c) | `getutid` | 实现 getutid：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af78，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041fa0、0x00041fbc） 按原厂 ELF（Thumb）反汇编至警告点：0x41fa0: 0x31f9c ldr.w r3, \[r3, #0x80\]；0x31fa0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x41fbc: 0x31fb8 ldr.w r3, \[r3, #0x80\]；0x31fbc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x41fd8](0x41fd8.c) | `getutline` | 实现 getutline：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af7c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00041fec、0x00042008） 按原厂 ELF（Thumb）反汇编至警告点：0x41fec: 0x31fe8 ldr.w r3, \[r3, #0x84\]；0x31fec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42008: 0x32004 ldr.w r3, \[r3, #0x84\]；0x32008 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42024](0x42024.c) | `getutxent` | 实现 getutxent：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042038、0x00042054） 按原厂 ELF（Thumb）反汇编至警告点：0x42038: 0x32034 ldr.w r3, \[r3, #0x88\]；0x32038 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42054: 0x32050 ldr.w r3, \[r3, #0x88\]；0x32054 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42070](0x42070.c) | `getutxid` | 实现 getutxid：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af84，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042084、0x000420a0） 按原厂 ELF（Thumb）反汇编至警告点：0x42084: 0x32080 ldr.w r3, \[r3, #0x8c\]；0x32084 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x420a0: 0x3209c ldr.w r3, \[r3, #0x8c\]；0x320a0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x420bc](0x420bc.c) | `getutxline` | 实现 getutxline：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015af88，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000420d0、0x000420ec） 按原厂 ELF（Thumb）反汇编至警告点：0x420d0: 0x320cc ldr.w r3, \[r3, #0x90\]；0x320d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x420ec: 0x320e8 ldr.w r3, \[r3, #0x90\]；0x320ec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42108](0x42108.c) | `FUN_00042108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2bc8，使用字符串 "jztLq"，并访问全局量 LAB\_00042148，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42150](0x42150.c) | `FUN_00042150` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2bc8，操作全局量 DAT\_00103634、DAT\_00103638，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42198](0x42198.c) | `FUN_00042198` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2f40，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421c8](0x421c8.c) | `dlclose` | 实现 dlclose：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000ec004、FUN\_000eb724，操作全局量 DAT\_0015ea00、DAT\_0015af8c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000421dc） 按原厂 ELF（Thumb）反汇编至警告点：0x421dc: 0x321d8 ldr.w r3, \[r3, #0x94\]；0x321dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42220](0x42220.c) | `mmap` | 实现 mmap：处理相关业务逻辑；调用 FUN\_000e9704、FUN\_000e361c，操作全局量 DAT\_00189a4e、DAT\_0015e9ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042270） 按原厂 ELF（Thumb）反汇编至警告点：0x42270: 0x32262 ldr.w r4, \[r4, #0x98\]；0x3226a mov ip, r4；0x32270 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x422b0](0x422b0.c) | `mprotect` | 实现 mprotect：处理相关业务逻辑；调用 FUN\_000e9704、FUN\_000e3664、FUN\_000e5730，操作全局量 DAT\_00189a4e、DAT\_0015e9ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000422ea） 按原厂 ELF（Thumb）反汇编至警告点：0x422ea: 0x322e2 ldr.w r3, \[r3, #0x9c\]；0x322ea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42328](0x42328.c) | `mmap64` | 实现 mmap64：处理相关业务逻辑；调用 FUN\_000e9704、FUN\_000e361c，操作全局量 DAT\_00189a4e、DAT\_0015e9ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042386） 按原厂 ELF（Thumb）反汇编至警告点：0x42386: 0x32378 ldr.w r4, \[r4, #0xa0\]；0x3237e mov ip, r4；0x32386 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x423c8](0x423c8.c) | `__tls_get_addr` | 实现 \_\_tls\_get\_addr：查询、读取或获取所需数据；调用 FUN\_000d9ddc、FUN\_000dbd74、FUN\_000ee41c，操作全局量 DAT\_0015ea00、DAT\_0015af9c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000423dc） 按原厂 ELF（Thumb）反汇编至警告点：0x423dc: 0x323d8 ldr.w r3, \[r3, #0xa4\]；0x323dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42438](0x42438.c) | `__interceptor__exit` | 实现 \_\_interceptor\_\_exit：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000efa80，操作全局量 DAT\_0015ea00、DAT\_0015afa0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004248a、0x0004246e） 按原厂 ELF（Thumb）反汇编至警告点：0x4248a: 0x32486 ldr.w r3, \[r3, #0xa8\]；0x3248a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x4246e: 0x3246a ldr.w r3, \[r3, #0xa8\]；0x3246e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x424ac](0x424ac.c) | `__interceptor___uflow` | 实现 \_\_interceptor\_\_\_uflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afa4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000424c0、0x000424dc） 按原厂 ELF（Thumb）反汇编至警告点：0x424c0: 0x324bc ldr.w r3, \[r3, #0xac\]；0x324c0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x424dc: 0x324d8 ldr.w r3, \[r3, #0xac\]；0x324dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x424f8](0x424f8.c) | `__interceptor___underflow` | 实现 \_\_interceptor\_\_\_underflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004250c、0x00042528） 按原厂 ELF（Thumb）反汇编至警告点：0x4250c: 0x32508 ldr.w r3, \[r3, #0xb0\]；0x3250c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42528: 0x32524 ldr.w r3, \[r3, #0xb0\]；0x32528 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42544](0x42544.c) | `__overflow` | 实现 \_\_overflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042558、0x00042578） 按原厂 ELF（Thumb）反汇编至警告点：0x42558: 0x32554 ldr.w r3, \[r3, #0xb4\]；0x32558 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42578: 0x32574 ldr.w r3, \[r3, #0xb4\]；0x32578 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42594](0x42594.c) | `__interceptor___wuflow` | 实现 \_\_interceptor\_\_\_wuflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afb0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000425a8、0x000425c4） 按原厂 ELF（Thumb）反汇编至警告点：0x425a8: 0x325a4 ldr.w r3, \[r3, #0xb8\]；0x325a8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x425c4: 0x325c0 ldr.w r3, \[r3, #0xb8\]；0x325c4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x425e0](0x425e0.c) | `__wunderflow` | 实现 \_\_wunderflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afb4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000425f4、0x00042610） 按原厂 ELF（Thumb）反汇编至警告点：0x425f4: 0x325f0 ldr.w r3, \[r3, #0xbc\]；0x325f4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42610: 0x3260c ldr.w r3, \[r3, #0xbc\]；0x32610 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4262c](0x4262c.c) | `__interceptor___woverflow` | 实现 \_\_interceptor\_\_\_woverflow：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afb8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042640、0x00042660） 按原厂 ELF（Thumb）反汇编至警告点：0x42640: 0x3263c ldr.w r3, \[r3, #0xc0\]；0x32640 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x42660: 0x3265c ldr.w r3, \[r3, #0xc0\]；0x32660 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4267c](0x4267c.c) | `fmemopen` | 实现 fmemopen：处理相关业务逻辑；调用 FUN\_000d9ddc，操作全局量 DAT\_0015ea00、DAT\_0015afbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042698、0x000426ba） 按原厂 ELF（Thumb）反汇编至警告点：0x42698: 0x32694 ldr.w r3, \[r3, #0xc4\]；0x32698 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x426ba: 0x326b6 ldr.w r3, \[r3, #0xc4\]；0x326ba bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x426d8](0x426d8.c) | `FUN_000426d8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000e6ef0，使用字符串 "%s ignores mlock/mlockall/munlock/munlockall "，并访问全局量 DAT\_0015afc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4272c](0x4272c.c) | `mlock` | 实现 mlock：处理相关业务逻辑；调用 FUN\_000426d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42738](0x42738.c) | `munlock` | 实现 munlock：处理相关业务逻辑；调用 FUN\_000426d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42744](0x42744.c) | `mlockall` | 实现 mlockall：处理相关业务逻辑；调用 FUN\_000426d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42750](0x42750.c) | `munlockall` | 实现 munlockall：处理相关业务逻辑；调用 FUN\_000426d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4275c](0x4275c.c) | `FUN_0004275c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN\_000e3774、FUN\_000dbd84、FUN\_000e37e4、FUN\_000db440，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42790](0x42790.c) | `pthread_create` | 创建线程。 | 已注释 | — |
| [0x42aec](0x42aec.c) | `sigemptyset` | 实现 sigemptyset：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigemptyset"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042b00） 按原厂 ELF（Thumb）反汇编至警告点：0x42b00: 0x32afc ldr.w r3, \[r3, #0xd4\]；0x32b00 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42d1c](0x42d1c.c) | `sigfillset` | 实现 sigfillset：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigfillset"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042d30） 按原厂 ELF（Thumb）反汇编至警告点：0x42d30: 0x32d2c ldr.w r3, \[r3, #0xd8\]；0x32d30 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x42f4c](0x42f4c.c) | `sigpending` | 实现 sigpending：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigpending"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00042f60） 按原厂 ELF（Thumb）反汇编至警告点：0x42f60: 0x32f5c ldr.w r3, \[r3, #0xdc\]；0x32f60 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4336c](0x4336c.c) | `sigprocmask` | 实现 sigprocmask：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigprocmask"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00043386） 按原厂 ELF（Thumb）反汇编至警告点：0x43386: 0x33382 ldr.w r3, \[r3, #0xe0\]；0x33386 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4339c](0x4339c.c) | `FUN_0004339c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x435b0](0x435b0.c) | `FUN_000435b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_00043602、DAT\_001899b9，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x439d8](0x439d8.c) | `poll` | 实现 poll：执行同步、等待或加解锁操作；调用 FUN\_000d9ddc、FUN\_000435b0、FUN\_0004339c，操作全局量 DAT\_0010369c、DAT\_0015ea00，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43a80](0x43a80.c) | `FUN_00043a80` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 LAB\_00043b08、LAB\_00043b82，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43d8c](0x43d8c.c) | `readv` | 实现 readv：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00043a80，使用字符串 "readv"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e0c](0x43e0c.c) | `preadv` | 实现 preadv：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00043a80，使用字符串 "preadv"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e98](0x43e98.c) | `preadv64` | 实现 preadv64：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00043a80，使用字符串 "preadv64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43f24](0x43f24.c) | `process_vm_readv` | 实现 process\_vm\_readv：解析输入并执行相应处理流程；调用 FUN\_000d9ddc、FUN\_00043a80，使用字符串 "process\_vm\_readv"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44228](0x44228.c) | `lgammaf` | 实现 lgammaf：处理相关业务逻辑；调用 block、FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774，使用字符串 "lgammaf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004423c） 按原厂 ELF（Thumb）反汇编至警告点：0x4423c: 0x34238 ldr.w r3, \[r3, #0xf8\]；0x3423c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x44490](0x44490.c) | `rand_r` | 实现 rand\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "rand\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000444a4） 按原厂 ELF（Thumb）反汇编至警告点：0x444a4: 0x344a0 ldr.w r3, \[r3, #0xfc\]；0x344a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x44720](0x44720.c) | `lgammal` | 实现 lgammal：处理相关业务逻辑；调用 block、FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774，使用字符串 "lgammal"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00044734） 按原厂 ELF（Thumb）反汇编至警告点：0x44734: 0x34730 ldr.w r3, \[r3, #0x100\]；0x34734 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x449b0](0x449b0.c) | `lgamma` | 实现 lgamma：处理相关业务逻辑；调用 block、FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774，使用字符串 "lgamma"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000449c4） 按原厂 ELF（Thumb）反汇编至警告点：0x449c4: 0x349c0 ldr.w r3, \[r3, #0x104\]；0x349c4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x44c3c](0x44c3c.c) | `frexpf` | 实现 frexpf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "frexpf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00044c50） 按原厂 ELF（Thumb）反汇编至警告点：0x44c50: 0x34c4c ldr.w r3, \[r3, #0x108\]；0x34c50 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x44ebc](0x44ebc.c) | `xdrstdio_create` | 实现 xdrstdio\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdrstdio\_create"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00044edc） 按原厂 ELF（Thumb）反汇编至警告点：0x44edc: 0x34ed8 ldr.w r3, \[r3, #0x10c\]；0x34edc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x45154](0x45154.c) | `frexpl` | 实现 frexpl：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "frexpl"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00045168） 按原厂 ELF（Thumb）反汇编至警告点：0x45168: 0x35164 ldr.w r3, \[r3, #0x110\]；0x35168 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x453d0](0x453d0.c) | `frexp` | 实现 frexp：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "frexp"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000453e4） 按原厂 ELF（Thumb）反汇编至警告点：0x453e4: 0x353e0 ldr.w r3, \[r3, #0x114\]；0x353e4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x453f4](0x453f4.c) | `FUN_000453f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45610](0x45610.c) | `getpwuid` | 实现 getpwuid：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4，使用字符串 "getpwuid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45680](0x45680.c) | `getpwent` | 实现 getpwent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4，使用字符串 "getpwent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x456f0](0x456f0.c) | `fgetpwent` | 实现 fgetpwent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4，使用字符串 "fgetpwent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45760](0x45760.c) | `FUN_00045760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_00045786、LAB\_000457c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4598c](0x4598c.c) | `getgrgid` | 实现 getgrgid：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760，使用字符串 "getgrgid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x459fc](0x459fc.c) | `getgrent` | 实现 getgrent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760，使用字符串 "getgrent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45a6c](0x45a6c.c) | `fgetgrent` | 实现 fgetgrent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760，使用字符串 "fgetgrent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45d2c](0x45d2c.c) | `ftime` | 实现 ftime：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "ftime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00045d40） 按原厂 ELF（Thumb）反汇编至警告点：0x45d40: 0x35d3c ldr.w r3, \[r3, #0x130\]；0x35d40 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x45f84](0x45f84.c) | `ether_ntoa` | 实现 ether\_ntoa：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "ether\_ntoa"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00045f98） 按原厂 ELF（Thumb）反汇编至警告点：0x45f98: 0x35f94 ldr.w r3, \[r3, #0x134\]；0x35f98 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46204](0x46204.c) | `modff` | 实现 modff：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "modff"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046218） 按原厂 ELF（Thumb）反汇编至警告点：0x46218: 0x36214 ldr.w r3, \[r3, #0x138\]；0x36218 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46484](0x46484.c) | `lgammaf_r` | 实现 lgammaf\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "lgammaf\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046498） 按原厂 ELF（Thumb）反汇编至警告点：0x46498: 0x36494 ldr.w r3, \[r3, #0x13c\]；0x36498 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x466fc](0x466fc.c) | `drand48_r` | 实现 drand48\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "drand48\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046710） 按原厂 ELF（Thumb）反汇编至警告点：0x46710: 0x3670c ldr.w r3, \[r3, #0x140\]；0x36710 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46970](0x46970.c) | `lrand48_r` | 实现 lrand48\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "lrand48\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046984） 按原厂 ELF（Thumb）反汇编至警告点：0x46984: 0x36980 ldr.w r3, \[r3, #0x144\]；0x36984 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46bfc](0x46bfc.c) | `remquof` | 实现 remquof：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "remquof"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046c10） 按原厂 ELF（Thumb）反汇编至警告点：0x46c10: 0x36c0c ldr.w r3, \[r3, #0x148\]；0x36c10 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46ed8](0x46ed8.c) | `lgammal_r` | 实现 lgammal\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "lgammal\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046eec） 按原厂 ELF（Thumb）反汇编至警告点：0x46eec: 0x36ee8 ldr.w r3, \[r3, #0x14c\]；0x36eec bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x471b4](0x471b4.c) | `lgamma_r` | 实现 lgamma\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "lgamma\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000471c8） 按原厂 ELF（Thumb）反汇编至警告点：0x471c8: 0x371c4 ldr.w r3, \[r3, #0x150\]；0x371c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47494](0x47494.c) | `modf` | 实现 modf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0015ea00、DAT\_0015b04c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000474a8） 按原厂 ELF（Thumb）反汇编至警告点：0x474a8: 0x374a4 ldr.w r3, \[r3, #0x154\]；0x374a8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47774](0x47774.c) | `modfl` | 实现 modfl：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "modfl"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047788） 按原厂 ELF（Thumb）反汇编至警告点：0x47788: 0x37784 ldr.w r3, \[r3, #0x158\]；0x37788 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47a5c](0x47a5c.c) | `remquol` | 实现 remquol：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "remquol"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047a70） 按原厂 ELF（Thumb）反汇编至警告点：0x47a70: 0x37a6c ldr.w r3, \[r3, #0x15c\]；0x37a70 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47d44](0x47d44.c) | `remquo` | 实现 remquo：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "remquo"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00047d58） 按原厂 ELF（Thumb）反汇编至警告点：0x47d58: 0x37d54 ldr.w r3, \[r3, #0x160\]；0x37d58 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x47d68](0x47d68.c) | `FUN_00047d68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48220](0x48220.c) | `sem_getvalue` | 实现 sem\_getvalue：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "sem\_getvalue"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00048234） 按原厂 ELF（Thumb）反汇编至警告点：0x48234: 0x38230 ldr.w r3, \[r3, #0x164\]；0x38234 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4848c](0x4848c.c) | `eventfd_read` | 实现 eventfd\_read：查询、读取或获取所需数据；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "eventfd\_read"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000484a0） 按原厂 ELF（Thumb）反汇编至警告点：0x484a0: 0x3849c ldr.w r3, \[r3, #0x168\]；0x384a0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x48708](0x48708.c) | `wait` | 实现 wait：执行同步、等待或加解锁操作；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "wait"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004871c） 按原厂 ELF（Thumb）反汇编至警告点：0x4871c: 0x38718 ldr.w r3, \[r3, #0x16c\]；0x3871c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4898c](0x4898c.c) | `pthread_setcancelstate` | 实现 pthread\_setcancelstate：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_setcancelstate"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000489a0） 按原厂 ELF（Thumb）反汇编至警告点：0x489a0: 0x3899c ldr.w r3, \[r3, #0x170\]；0x389a0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x48c10](0x48c10.c) | `pthread_setcanceltype` | 实现 pthread\_setcanceltype：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_setcanceltype"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00048c24） 按原厂 ELF（Thumb）反汇编至警告点：0x48c24: 0x38c20 ldr.w r3, \[r3, #0x174\]；0x38c24 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x48e94](0x48e94.c) | `random_r` | 实现 random\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "random\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00048ea8） 按原厂 ELF（Thumb）反汇编至警告点：0x48ea8: 0x38ea4 ldr.w r3, \[r3, #0x178\]；0x38ea8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x49118](0x49118.c) | `pthread_attr_getdetachstate` | 实现 pthread\_attr\_getdetachstate：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getdetachstate"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004912c） 按原厂 ELF（Thumb）反汇编至警告点：0x4912c: 0x39128 ldr.w r3, \[r3, #0xcc\]；0x3912c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4939c](0x4939c.c) | `pthread_attr_getguardsize` | 实现 pthread\_attr\_getguardsize：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getguardsize"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000493b0） 按原厂 ELF（Thumb）反汇编至警告点：0x493b0: 0x393ac ldr.w r3, \[r3, #0x17c\]；0x393b0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x49620](0x49620.c) | `pthread_attr_getscope` | 实现 pthread\_attr\_getscope：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getscope"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049634） 按原厂 ELF（Thumb）反汇编至警告点：0x49634: 0x39630 ldr.w r3, \[r3, #0x180\]；0x39634 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x498a4](0x498a4.c) | `pthread_attr_getstacksize` | 实现 pthread\_attr\_getstacksize：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getstacksize"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000498b8） 按原厂 ELF（Thumb）反汇编至警告点：0x498b8: 0x398b4 ldr.w r3, \[r3, #0x184\]；0x398b8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x49b28](0x49b28.c) | `pthread_attr_getschedpolicy` | 实现 pthread\_attr\_getschedpolicy：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getschedpolicy"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049b3c） 按原厂 ELF（Thumb）反汇编至警告点：0x49b3c: 0x39b38 ldr.w r3, \[r3, #0x188\]；0x39b3c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x49dac](0x49dac.c) | `pthread_attr_getinheritsched` | 实现 pthread\_attr\_getinheritsched：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getinheritsched"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049dc0） 按原厂 ELF（Thumb）反汇编至警告点：0x49dc0: 0x39dbc ldr.w r3, \[r3, #0x18c\]；0x39dc0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4a030](0x4a030.c) | `pthread_mutexattr_getpshared` | 实现 pthread\_mutexattr\_getpshared：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_getpshared"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a044） 按原厂 ELF（Thumb）反汇编至警告点：0x4a044: 0x3a040 ldr.w r3, \[r3, #0x190\]；0x3a044 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4a2b4](0x4a2b4.c) | `pthread_mutexattr_gettype` | 实现 pthread\_mutexattr\_gettype：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_gettype"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a2c8） 按原厂 ELF（Thumb）反汇编至警告点：0x4a2c8: 0x3a2c4 ldr.w r3, \[r3, #0x194\]；0x3a2c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4a538](0x4a538.c) | `pthread_mutexattr_getprotocol` | 实现 pthread\_mutexattr\_getprotocol：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_getprotocol"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a54c） 按原厂 ELF（Thumb）反汇编至警告点：0x4a54c: 0x3a548 ldr.w r3, \[r3, #0x198\]；0x3a54c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4a7bc](0x4a7bc.c) | `pthread_mutexattr_getprioceiling` | 实现 pthread\_mutexattr\_getprioceiling：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_getprioceiling"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004a7d0） 按原厂 ELF（Thumb）反汇编至警告点：0x4a7d0: 0x3a7cc ldr.w r3, \[r3, #0x19c\]；0x3a7d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4aa40](0x4aa40.c) | `pthread_mutexattr_getrobust` | 实现 pthread\_mutexattr\_getrobust：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_getrobust"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004aa54） 按原厂 ELF（Thumb）反汇编至警告点：0x4aa54: 0x3aa50 ldr.w r3, \[r3, #0x1a0\]；0x3aa54 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4acc4](0x4acc4.c) | `pthread_mutexattr_getrobust_np` | 实现 pthread\_mutexattr\_getrobust\_np：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_mutexattr\_getrobust\_np"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004acd8） 按原厂 ELF（Thumb）反汇编至警告点：0x4acd8: 0x3acd4 ldr.w r3, \[r3, #0x1a4\]；0x3acd8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4af48](0x4af48.c) | `pthread_rwlockattr_getpshared` | 实现 pthread\_rwlockattr\_getpshared：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_rwlockattr\_getpshared"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004af5c） 按原厂 ELF（Thumb）反汇编至警告点：0x4af5c: 0x3af58 ldr.w r3, \[r3, #0x1a8\]；0x3af5c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4b1cc](0x4b1cc.c) | `pthread_rwlockattr_getkind_np` | 实现 pthread\_rwlockattr\_getkind\_np：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_rwlockattr\_getkind\_np"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004b1e0） 按原厂 ELF（Thumb）反汇编至警告点：0x4b1e0: 0x3b1dc ldr.w r3, \[r3, #0x1ac\]；0x3b1e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4b450](0x4b450.c) | `pthread_condattr_getpshared` | 实现 pthread\_condattr\_getpshared：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_condattr\_getpshared"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004b464） 按原厂 ELF（Thumb）反汇编至警告点：0x4b464: 0x3b460 ldr.w r3, \[r3, #0x1b0\]；0x3b464 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4b6d4](0x4b6d4.c) | `pthread_condattr_getclock` | 实现 pthread\_condattr\_getclock：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_condattr\_getclock"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004b6e8） 按原厂 ELF（Thumb）反汇编至警告点：0x4b6e8: 0x3b6e4 ldr.w r3, \[r3, #0x1b4\]；0x3b6e8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4b958](0x4b958.c) | `pthread_barrierattr_getpshared` | 实现 pthread\_barrierattr\_getpshared：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_barrierattr\_getpshared"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004b96c） 按原厂 ELF（Thumb）反汇编至警告点：0x4b96c: 0x3b968 ldr.w r3, \[r3, #0x1b8\]；0x3b96c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4bbe0](0x4bbe0.c) | `time` | 实现 time：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "time"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004bbf4） 按原厂 ELF（Thumb）反汇编至警告点：0x4bbf4: 0x3bbf0 ldr.w r3, \[r3, #0x1bc\]；0x3bbf4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4be64](0x4be64.c) | `waitpid` | 实现 waitpid：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "waitpid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004be7e） 按原厂 ELF（Thumb）反汇编至警告点：0x4be7e: 0x3be7a ldr.w r3, \[r3, #0x1c0\]；0x3be7e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4c32c](0x4c32c.c) | `sincosf` | 实现 sincosf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "sincosf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004c342） 按原厂 ELF（Thumb）反汇编至警告点：0x4c342: 0x3c33e ldr.w r3, \[r3, #0x1c4\]；0x3c342 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4c7ec](0x4c7ec.c) | `sincosl` | 实现 sincosl：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "sincosl"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004c802） 按原厂 ELF（Thumb）反汇编至警告点：0x4c802: 0x3c7fe ldr.w r3, \[r3, #0x1c8\]；0x3c802 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4ccac](0x4ccac.c) | `sincos` | 实现 sincos：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "sincos"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004ccc2） 按原厂 ELF（Thumb）反汇编至警告点：0x4ccc2: 0x3ccbe ldr.w r3, \[r3, #0x1cc\]；0x3ccc2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4ccd0](0x4ccd0.c) | `localtime` | 实现 localtime：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "localtime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4cf38](0x4cf38.c) | `gmtime` | 实现 gmtime：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "gmtime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d1a0](0x4d1a0.c) | `localtime_r` | 实现 localtime\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "localtime\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d40c](0x4d40c.c) | `gmtime_r` | 实现 gmtime\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "gmtime\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4dac4](0x4dac4.c) | `sigwait` | 实现 sigwait：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigwait"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004dad8） 按原厂 ELF（Thumb）反汇编至警告点：0x4dad8: 0x3dad4 ldr.w r3, \[r3, #0x1e0\]；0x3dad8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4dd20](0x4dd20.c) | `tsearch` | 实现 tsearch：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "tsearch"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004dd3a） 按原厂 ELF（Thumb）反汇编至警告点：0x4dd3a: 0x3dd36 ldr.w r3, \[r3, #0x1e4\]；0x3dd3a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e19c](0x4e19c.c) | `pthread_attr_getstack` | 实现 pthread\_attr\_getstack：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_attr\_getstack"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e1b6） 按原厂 ELF（Thumb）反汇编至警告点：0x4e1b6: 0x3e1b2 ldr.w r3, \[r3, #0x1e8\]；0x3e1b6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e618](0x4e618.c) | `pthread_getschedparam` | 实现 pthread\_getschedparam：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "pthread\_getschedparam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e632） 按原厂 ELF（Thumb）反汇编至警告点：0x4e632: 0x3e62e ldr.w r3, \[r3, #0x1ec\]；0x3e632 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4e924](0x4e924.c) | `sem_timedwait` | 实现 sem\_timedwait：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sem\_timedwait"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004e938） 按原厂 ELF（Thumb）反汇编至警告点：0x4e938: 0x3e934 ldr.w r3, \[r3, #0x1f0\]；0x3e938 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4ec24](0x4ec24.c) | `wcslen` | 实现 wcslen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcslen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004ec38） 按原厂 ELF（Thumb）反汇编至警告点：0x4ec38: 0x3ec34 ldr.w r3, \[r3, #0x1f4\]；0x3ec38 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4ef24](0x4ef24.c) | `clock_settime` | 实现 clock\_settime：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "clock\_settime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004ef38） 按原厂 ELF（Thumb）反汇编至警告点：0x4ef38: 0x3ef34 ldr.w r3, \[r3, #0x1f8\]；0x3ef38 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4f224](0x4f224.c) | `memrchr` | 实现 memrchr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memrchr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004f23e） 按原厂 ELF（Thumb）反汇编至警告点：0x4f23e: 0x3f23a ldr.w r3, \[r3, #0x1fc\]；0x3f23e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4f514](0x4f514.c) | `memchr` | 实现 memchr：处理相关业务逻辑；调用 FUN\_000e2970、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memchr"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004f536） 按原厂 ELF（Thumb）反汇编至警告点：0x4f536: 0x3f532 ldr.w r3, \[r3, #0x200\]；0x3f536 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4f83c](0x4f83c.c) | `wcsnlen` | 实现 wcsnlen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsnlen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004f850） 按原厂 ELF（Thumb）反汇编至警告点：0x4f850: 0x3f84c ldr.w r3, \[r3, #0x204\]；0x3f850 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4fb3c](0x4fb3c.c) | `puts` | 实现 puts：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_0015ea00、DAT\_0015b104，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004fb50） 按原厂 ELF（Thumb）反汇编至警告点：0x4fb50: 0x3fb4c ldr.w r3, \[r3, #0x20c\]；0x3fb50 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4fe3c](0x4fe3c.c) | `opendir` | 实现 opendir：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "opendir"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004fe50） 按原厂 ELF（Thumb）反汇编至警告点：0x4fe50: 0x3fe4c ldr.w r3, \[r3, #0x210\]；0x3fe50 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x50144](0x50144.c) | `fputs` | 实现 fputs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fputs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00050158） 按原厂 ELF（Thumb）反汇编至警告点：0x50158: 0x40154 ldr.w r3, \[r3, #0x214\]；0x40158 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5044c](0x5044c.c) | `fdopen` | 实现 fdopen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fdopen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00050460） 按原厂 ELF（Thumb）反汇编至警告点：0x50460: 0x4045c ldr.w r3, \[r3, #0x218\]；0x40460 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x50750](0x50750.c) | `pthread_setname_np` | 实现 pthread\_setname\_np：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pthread\_setname\_np"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00050764） 按原厂 ELF（Thumb）反汇编至警告点：0x50764: 0x40760 ldr.w r3, \[r3, #0x21c\]；0x40764 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x50aac](0x50aac.c) | `atoi` | 实现 atoi：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00050ada） 按原厂 ELF（Thumb）反汇编至警告点：0x50ada: 0x40ad0 ldr.w r3, \[r3, #0x224\]；0x40ada bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x50e60](0x50e60.c) | `atol` | 实现 atol：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00050e8e） 按原厂 ELF（Thumb）反汇编至警告点：0x50e8e: 0x40e84 ldr.w r3, \[r3, #0x228\]；0x40e8e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51228](0x51228.c) | `atoll` | 实现 atoll：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00051256） 按原厂 ELF（Thumb）反汇编至警告点：0x51256: 0x4124c ldr.w r3, \[r3, #0x230\]；0x41256 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5157c](0x5157c.c) | `readdir64` | 实现 readdir64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "readdir64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00051590） 按原厂 ELF（Thumb）反汇编至警告点：0x51590: 0x4158c ldr.w r3, \[r3, #0x234\]；0x41590 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51878](0x51878.c) | `readdir` | 实现 readdir：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "readdir"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005188c） 按原厂 ELF（Thumb）反汇编至警告点：0x5188c: 0x41888 ldr.w r3, \[r3, #0x238\]；0x4188c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51b78](0x51b78.c) | `get_current_dir_name` | 读取 current\_dir\_name。 | 已注释 | conditional 跳转目标未完全恢复（0x00051b8c） 按原厂 ELF（Thumb）反汇编至警告点：0x51b8c: 0x41b88 ldr.w r3, \[r3, #0x23c\]；0x41b8c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x51e7c](0x51e7c.c) | `getpass` | 实现 getpass：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getpass"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00051e90） 按原厂 ELF（Thumb）反汇编至警告点：0x51e90: 0x41e8c ldr.w r3, \[r3, #0x240\]；0x41e90 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52180](0x52180.c) | `ether_aton` | 实现 ether\_aton：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ether\_aton"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052194） 按原厂 ELF（Thumb）反汇编至警告点：0x52194: 0x42190 ldr.w r3, \[r3, #0x244\]；0x42194 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52484](0x52484.c) | `if_nametoindex` | 实现 if\_nametoindex：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "if\_nametoindex"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052498） 按原厂 ELF（Thumb）反汇编至警告点：0x52498: 0x42494 ldr.w r3, \[r3, #0x248\]；0x42498 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5279c](0x5279c.c) | `initgroups` | 实现 initgroups：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "initgroups"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000527b0） 按原厂 ELF（Thumb）反汇编至警告点：0x527b0: 0x427ac ldr.w r3, \[r3, #0x24c\]；0x427b0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52aa0](0x52aa0.c) | `getcwd` | 实现 getcwd：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getcwd"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052ab4） 按原厂 ELF（Thumb）反汇编至警告点：0x52ab4: 0x42ab0 ldr.w r3, \[r3, #0x250\]；0x42ab4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x52db0](0x52db0.c) | `fgets` | 实现 fgets：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fgets"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00052dca） 按原厂 ELF（Thumb）反汇编至警告点：0x52dca: 0x42dc6 ldr.w r3, \[r3, #0x254\]；0x42dca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x530b4](0x530b4.c) | `textdomain` | 实现 textdomain：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "textdomain"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000530c8） 按原厂 ELF（Thumb）反汇编至警告点：0x530c8: 0x430c4 ldr.w r3, \[r3, #0x258\]；0x430c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x533ec](0x533ec.c) | `dlopen` | 实现 dlopen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "dlopen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00053400） 按原厂 ELF（Thumb）反汇编至警告点：0x53400: 0x433fc ldr.w r3, \[r3, #0x25c\]；0x43400 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x53410](0x53410.c) | `FUN_00053410` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 LAB\_00053472、LAB\_0005345e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x539b8](0x539b8.c) | `writev` | 实现 writev：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00053410，使用字符串 "writev"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53a38](0x53a38.c) | `pwritev` | 实现 pwritev：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00053410，使用字符串 "pwritev"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53ac4](0x53ac4.c) | `pwritev64` | 实现 pwritev64：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00053410，使用字符串 "pwritev64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53b50](0x53b50.c) | `process_vm_writev` | 实现 process\_vm\_writev：解析输入并执行相应处理流程；调用 FUN\_000d9ddc、FUN\_00053410，使用字符串 "process\_vm\_writev"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54188](0x54188.c) | `fopen64` | 实现 fopen64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fopen64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005419c） 按原厂 ELF（Thumb）反汇编至警告点：0x5419c: 0x44198 ldr.w r3, \[r3, #0x270\]；0x4419c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x541ac](0x541ac.c) | `FUN_000541ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00054286，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5472c](0x5472c.c) | `strtoimax` | 实现 strtoimax：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000541ac，使用字符串 "strtoimax"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x547b4](0x547b4.c) | `strtoumax` | 实现 strtoumax：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000541ac，使用字符串 "strtoumax"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5483c](0x5483c.c) | `strtol` | 实现 strtol：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、FUN\_000541ac，使用字符串 "strtol"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x548f4](0x548f4.c) | `strtoll` | 实现 strtoll：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、FUN\_000541ac，使用字符串 "strtoll"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x549b4](0x549b4.c) | `FUN_000549b4` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0015b100、DAT\_001899a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55248](0x55248.c) | `getloadavg` | 实现 getloadavg：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getloadavg"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005525c） 按原厂 ELF（Thumb）反汇编至警告点：0x5525c: 0x45258 ldr.w r3, \[r3, #0x27c\]；0x4525c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55528](0x55528.c) | `read` | 实现 read：查询、读取或获取所需数据；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "read"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055542） 按原厂 ELF（Thumb）反汇编至警告点：0x55542: 0x4553e ldr.w r3, \[r3, #0x280\]；0x45542 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55814](0x55814.c) | `write` | 实现 write：设置、写入或发送数据；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "write"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005582e） 按原厂 ELF（Thumb）反汇编至警告点：0x5582e: 0x4582a ldr.w r3, \[r3, #0x284\]；0x4582e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55b04](0x55b04.c) | `pwrite` | 实现 pwrite：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pwrite"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055b1e） 按原厂 ELF（Thumb）反汇编至警告点：0x55b1e: 0x45b16 ldr.w r4, \[r4, #0x288\]；0x45b1a mov ip, r4；0x45b1e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x55df4](0x55df4.c) | `pread` | 实现 pread：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pread"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00055e0e） 按原厂 ELF（Thumb）反汇编至警告点：0x55e0e: 0x45e06 ldr.w r4, \[r4, #0x28c\]；0x45e0a mov ip, r4；0x45e0e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x56104](0x56104.c) | `recv` | 实现 recv：查询、读取或获取所需数据；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_0015ea00、DAT\_0015b188，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005611e） 按原厂 ELF（Thumb）反汇编至警告点：0x5611e: 0x46116 ldr.w r4, \[r4, #0x290\]；0x4611a mov ip, r4；0x4611e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x563f8](0x563f8.c) | `pread64` | 实现 pread64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pread64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056412） 按原厂 ELF（Thumb）反汇编至警告点：0x56412: 0x4640e ldr.w r3, \[r3, #0x294\]；0x46412 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x566f4](0x566f4.c) | `pwrite64` | 实现 pwrite64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pwrite64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005670e） 按原厂 ELF（Thumb）反汇编至警告点：0x5670e: 0x46706 ldr.w r4, \[r4, #0x298\]；0x4670a mov ip, r4；0x4670e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x56a10](0x56a10.c) | `recvfrom` | 实现 recvfrom：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "recvfrom"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056a2a） 按原厂 ELF（Thumb）反汇编至警告点：0x56a2a: 0x46a22 ldr.w r4, \[r4, #0x29c\]；0x46a26 mov ip, r4；0x46a2a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x57a74](0x57a74.c) | `getifaddrs` | 实现 getifaddrs：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "getifaddrs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00057a88） 按原厂 ELF（Thumb）反汇编至警告点：0x57a88: 0x47a84 ldr.w r3, \[r3, #0x2a0\]；0x47a88 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x57f34](0x57f34.c) | `xdr_uint64_t` | 实现 xdr\_uint64\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_uint64\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00057f48） 按原厂 ELF（Thumb）反汇编至警告点：0x57f48: 0x47f44 ldr.w r3, \[r3, #0x2a4\]；0x47f48 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x583d4](0x583d4.c) | `xdr_quad_t` | 实现 xdr\_quad\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_quad\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000583e8） 按原厂 ELF（Thumb）反汇编至警告点：0x583e8: 0x483e4 ldr.w r3, \[r3, #0x2a8\]；0x483e8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x58830](0x58830.c) | `xdr_int16_t` | 实现 xdr\_int16\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_int16\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00058844） 按原厂 ELF（Thumb）反汇编至警告点：0x58844: 0x48840 ldr.w r3, \[r3, #0x2ac\]；0x48844 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x58cd0](0x58cd0.c) | `xdr_u_longlong_t` | 实现 xdr\_u\_longlong\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_longlong\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00058ce4） 按原厂 ELF（Thumb）反汇编至警告点：0x58ce4: 0x48ce0 ldr.w r3, \[r3, #0x2b0\]；0x48ce4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5912c](0x5912c.c) | `xdr_uint16_t` | 实现 xdr\_uint16\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_uint16\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00059140） 按原厂 ELF（Thumb）反汇编至警告点：0x59140: 0x4913c ldr.w r3, \[r3, #0x2b4\]；0x49140 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x595c8](0x595c8.c) | `xdr_int32_t` | 实现 xdr\_int32\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_int32\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000595dc） 按原厂 ELF（Thumb）反汇编至警告点：0x595dc: 0x495d8 ldr.w r3, \[r3, #0x2b8\]；0x495dc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x599f0](0x599f0.c) | `xdr_uint8_t` | 实现 xdr\_uint8\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_uint8\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00059a04） 按原厂 ELF（Thumb）反汇编至警告点：0x59a04: 0x49a00 ldr.w r3, \[r3, #0x2bc\]；0x49a04 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x59e8c](0x59e8c.c) | `xdr_enum` | 实现 xdr\_enum：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_enum"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00059ea0） 按原厂 ELF（Thumb）反汇编至警告点：0x59ea0: 0x49e9c ldr.w r3, \[r3, #0x2c0\]；0x49ea0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5a32c](0x5a32c.c) | `xdr_double` | 实现 xdr\_double：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_double"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005a340） 按原厂 ELF（Thumb）反汇编至警告点：0x5a340: 0x4a33c ldr.w r3, \[r3, #0x2c4\]；0x4a340 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5a788](0x5a788.c) | `xdr_short` | 实现 xdr\_short：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_short"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005a79c） 按原厂 ELF（Thumb）反汇编至警告点：0x5a79c: 0x4a798 ldr.w r3, \[r3, #0x2c8\]；0x4a79c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ac24](0x5ac24.c) | `xdr_u_int` | 实现 xdr\_u\_int：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_int"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005ac38） 按原厂 ELF（Thumb）反汇编至警告点：0x5ac38: 0x4ac34 ldr.w r3, \[r3, #0x2cc\]；0x4ac38 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5b0c0](0x5b0c0.c) | `xdr_long` | 实现 xdr\_long：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_long"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005b0d4） 按原厂 ELF（Thumb）反汇编至警告点：0x5b0d4: 0x4b0d0 ldr.w r3, \[r3, #0x2d0\]；0x4b0d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5b51c](0x5b51c.c) | `xdr_u_short` | 实现 xdr\_u\_short：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_short"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005b530） 按原厂 ELF（Thumb）反汇编至警告点：0x5b530: 0x4b52c ldr.w r3, \[r3, #0x2d4\]；0x4b530 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5b9b8](0x5b9b8.c) | `xdr_int` | 实现 xdr\_int：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_int"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005b9cc） 按原厂 ELF（Thumb）反汇编至警告点：0x5b9cc: 0x4b9c8 ldr.w r3, \[r3, #0x2d8\]；0x4b9cc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5be54](0x5be54.c) | `xdr_float` | 实现 xdr\_float：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_float"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005be68） 按原厂 ELF（Thumb）反汇编至警告点：0x5be68: 0x4be64 ldr.w r3, \[r3, #0x2dc\]；0x4be68 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5c2f4](0x5c2f4.c) | `xdr_u_quad_t` | 实现 xdr\_u\_quad\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_quad\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005c308） 按原厂 ELF（Thumb）反汇编至警告点：0x5c308: 0x4c304 ldr.w r3, \[r3, #0x2e0\]；0x4c308 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5c71c](0x5c71c.c) | `xdr_bool` | 实现 xdr\_bool：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_bool"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005c730） 按原厂 ELF（Thumb）反汇编至警告点：0x5c730: 0x4c72c ldr.w r3, \[r3, #0x2e4\]；0x4c730 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5cbb8](0x5cbb8.c) | `xdr_uint32_t` | 实现 xdr\_uint32\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_uint32\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005cbcc） 按原厂 ELF（Thumb）反汇编至警告点：0x5cbcc: 0x4cbc8 ldr.w r3, \[r3, #0x2e8\]；0x4cbcc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5d058](0x5d058.c) | `xdr_int64_t` | 实现 xdr\_int64\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_int64\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005d06c） 按原厂 ELF（Thumb）反汇编至警告点：0x5d06c: 0x4d068 ldr.w r3, \[r3, #0x2ec\]；0x4d06c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5d480](0x5d480.c) | `xdr_char` | 实现 xdr\_char：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_char"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005d494） 按原厂 ELF（Thumb）反汇编至警告点：0x5d494: 0x4d490 ldr.w r3, \[r3, #0x2f0\]；0x4d494 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5d8a8](0x5d8a8.c) | `xdr_u_char` | 实现 xdr\_u\_char：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_char"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005d8bc） 按原厂 ELF（Thumb）反汇编至警告点：0x5d8bc: 0x4d8b8 ldr.w r3, \[r3, #0x2f4\]；0x4d8bc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5dd48](0x5dd48.c) | `xdr_u_hyper` | 实现 xdr\_u\_hyper：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_hyper"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005dd5c） 按原厂 ELF（Thumb）反汇编至警告点：0x5dd5c: 0x4dd58 ldr.w r3, \[r3, #0x2f8\]；0x4dd5c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5e1e8](0x5e1e8.c) | `xdr_longlong_t` | 实现 xdr\_longlong\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_longlong\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005e1fc） 按原厂 ELF（Thumb）反汇编至警告点：0x5e1fc: 0x4e1f8 ldr.w r3, \[r3, #0x2fc\]；0x4e1fc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5e684](0x5e684.c) | `xdr_u_long` | 实现 xdr\_u\_long：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_u\_long"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005e698） 按原厂 ELF（Thumb）反汇编至警告点：0x5e698: 0x4e694 ldr.w r3, \[r3, #0x300\]；0x4e698 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5eb24](0x5eb24.c) | `xdr_hyper` | 实现 xdr\_hyper：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_hyper"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005eb38） 按原厂 ELF（Thumb）反汇编至警告点：0x5eb38: 0x4eb34 ldr.w r3, \[r3, #0x304\]；0x4eb38 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5ef4c](0x5ef4c.c) | `xdr_int8_t` | 实现 xdr\_int8\_t：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_int8\_t"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005ef60） 按原厂 ELF（Thumb）反汇编至警告点：0x5ef60: 0x4ef5c ldr.w r3, \[r3, #0x308\]；0x4ef60 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5f234](0x5f234.c) | `strlen` | 计算字符串长度。 | 已注释 | conditional 跳转目标未完全恢复（0x0005f250） 按原厂 ELF（Thumb）反汇编至警告点：0x5f250: 0x4f24c ldr.w r3, \[r3, #0x208\]；0x4f250 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5f524](0x5f524.c) | `__aeabi_memclr` | 实现 \_\_aeabi\_memclr：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005f548） 按原厂 ELF（Thumb）反汇编至警告点：0x5f548: 0x4f546 ldr r3, \[r3, #0x60\]；0x4f548 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5f834](0x5f834.c) | `__interceptor___aeabi_memset` | 实现 \_\_interceptor\_\_\_aeabi\_memset：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005f858） 按原厂 ELF（Thumb）反汇编至警告点：0x5f858: 0x4f856 ldr r3, \[r3, #0x60\]；0x4f858 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fb44](0x5fb44.c) | `memset` | 按字节填充内存。 | 已注释 | conditional 跳转目标未完全恢复（0x0005fb64） 按原厂 ELF（Thumb）反汇编至警告点：0x5fb64: 0x4fb62 ldr r3, \[r3, #0x60\]；0x4fb64 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5fe4c](0x5fe4c.c) | `__interceptor___aeabi_memset8` | 实现 \_\_interceptor\_\_\_aeabi\_memset8：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005fe70） 按原厂 ELF（Thumb）反汇编至警告点：0x5fe70: 0x4fe6e ldr r3, \[r3, #0x60\]；0x4fe70 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60138](0x60138.c) | `__interceptor___aeabi_memclr8` | 实现 \_\_interceptor\_\_\_aeabi\_memclr8：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006015c） 按原厂 ELF（Thumb）反汇编至警告点：0x6015c: 0x5015a ldr r3, \[r3, #0x60\]；0x5015c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60448](0x60448.c) | `__interceptor___aeabi_memset4` | 实现 \_\_interceptor\_\_\_aeabi\_memset4：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006046c） 按原厂 ELF（Thumb）反汇编至警告点：0x6046c: 0x5046a ldr r3, \[r3, #0x60\]；0x5046c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60734](0x60734.c) | `__interceptor___aeabi_memclr4` | 实现 \_\_interceptor\_\_\_aeabi\_memclr4：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memset"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060758） 按原厂 ELF（Thumb）反汇编至警告点：0x60758: 0x50756 ldr r3, \[r3, #0x60\]；0x50758 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60a5c](0x60a5c.c) | `fstatvfs64` | 实现 fstatvfs64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fstatvfs64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060a70） 按原厂 ELF（Thumb）反汇编至警告点：0x60a70: 0x50a6c ldr.w r3, \[r3, #0x30c\]；0x50a70 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x60d60](0x60d60.c) | `clock_gettime` | 实现 clock\_gettime：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "clock\_gettime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00060d74） 按原厂 ELF（Thumb）反汇编至警告点：0x60d74: 0x50d70 ldr.w r3, \[r3, #0x310\]；0x50d74 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61064](0x61064.c) | `fstatvfs` | 实现 fstatvfs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fstatvfs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061078） 按原厂 ELF（Thumb）反汇编至警告点：0x61078: 0x51074 ldr.w r3, \[r3, #0x314\]；0x51078 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61368](0x61368.c) | `fstatfs` | 实现 fstatfs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fstatfs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006137c） 按原厂 ELF（Thumb）反汇编至警告点：0x6137c: 0x51378 ldr.w r3, \[r3, #0x318\]；0x5137c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6166c](0x6166c.c) | `sched_getparam` | 实现 sched\_getparam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sched\_getparam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061680） 按原厂 ELF（Thumb）反汇编至警告点：0x61680: 0x5167c ldr.w r3, \[r3, #0x31c\]；0x51680 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61970](0x61970.c) | `fstatfs64` | 实现 fstatfs64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fstatfs64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061984） 按原厂 ELF（Thumb）反汇编至警告点：0x61984: 0x51980 ldr.w r3, \[r3, #0x320\]；0x51984 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61c84](0x61c84.c) | `sysinfo` | 实现 sysinfo：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sysinfo"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061c98） 按原厂 ELF（Thumb）反汇编至警告点：0x61c98: 0x51c94 ldr.w r3, \[r3, #0x324\]；0x51c98 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x61f74](0x61f74.c) | `strnlen` | 实现 strnlen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strnlen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00061f88） 按原厂 ELF（Thumb）反汇编至警告点：0x61f88: 0x51f84 ldr.w r3, \[r3, #0x328\]；0x51f88 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6227c](0x6227c.c) | `fwrite` | 向文件流写入数据。 | 已注释 | conditional 跳转目标未完全恢复（0x00062296） 按原厂 ELF（Thumb）反汇编至警告点：0x62296: 0x5228e ldr.w r4, \[r4, #0x32c\]；0x52292 mov ip, r4；0x52296 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x62590](0x62590.c) | `times` | 实现 times：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "times"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000625a4） 按原厂 ELF（Thumb）反汇编至警告点：0x625a4: 0x525a0 ldr.w r3, \[r3, #0x330\]；0x525a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6289c](0x6289c.c) | `fread` | 从文件流读取数据。 | 已注释 | conditional 跳转目标未完全恢复（0x000628b6） 按原厂 ELF（Thumb）反汇编至警告点：0x628b6: 0x528ae ldr.w r4, \[r4, #0x334\]；0x528b2 mov ip, r4；0x528b6 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x62bb4](0x62bb4.c) | `timerfd_gettime` | 实现 timerfd\_gettime：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "timerfd\_gettime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00062bc8） 按原厂 ELF（Thumb）反汇编至警告点：0x62bc8: 0x52bc4 ldr.w r3, \[r3, #0x338\]；0x52bc8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x62ea4](0x62ea4.c) | `strrchr` | 实现 strrchr：处理相关业务逻辑；调用 FUN\_000e2c18、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strrchr"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00062ec0） 按原厂 ELF（Thumb）反汇编至警告点：0x62ec0: 0x52ebc ldr.w r3, \[r3, #0x33c\]；0x52ec0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x631cc](0x631cc.c) | `getitimer` | 实现 getitimer：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getitimer"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000631e0） 按原厂 ELF（Thumb）反汇编至警告点：0x631e0: 0x531dc ldr.w r3, \[r3, #0x340\]；0x531e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x634cc](0x634cc.c) | `sched_getaffinity` | 实现 sched\_getaffinity：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sched\_getaffinity"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000634e6） 按原厂 ELF（Thumb）反汇编至警告点：0x634e6: 0x534e2 ldr.w r3, \[r3, #0x344\]；0x534e6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x637f0](0x637f0.c) | `tcgetattr` | 实现 tcgetattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "tcgetattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00063804） 按原厂 ELF（Thumb）反汇编至警告点：0x63804: 0x53800 ldr.w r3, \[r3, #0x348\]；0x53804 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x63af4](0x63af4.c) | `backtrace` | 实现 backtrace：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "backtrace"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00063b08） 按原厂 ELF（Thumb）反汇编至警告点：0x63b08: 0x53b04 ldr.w r3, \[r3, #0x34c\]；0x53b08 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x63e0c](0x63e0c.c) | `clock_getres` | 实现 clock\_getres：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "clock\_getres"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00063e20） 按原厂 ELF（Thumb）反汇编至警告点：0x63e20: 0x53e1c ldr.w r3, \[r3, #0x350\]；0x53e20 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64124](0x64124.c) | `pthread_attr_getschedparam` | 实现 pthread\_attr\_getschedparam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pthread\_attr\_getschedparam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00064138） 按原厂 ELF（Thumb）反汇编至警告点：0x64138: 0x54134 ldr.w r3, \[r3, #0x354\]；0x54138 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64434](0x64434.c) | `confstr` | 实现 confstr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "confstr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006444e） 按原厂 ELF（Thumb）反汇编至警告点：0x6444e: 0x5444a ldr.w r3, \[r3, #0x358\]；0x5444e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64750](0x64750.c) | `wcstombs` | 实现 wcstombs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcstombs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006476a） 按原厂 ELF（Thumb）反汇编至警告点：0x6476a: 0x54766 ldr.w r3, \[r3, #0x35c\]；0x5476a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64a74](0x64a74.c) | `waitid` | 实现 waitid：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "waitid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00064a8e） 按原厂 ELF（Thumb）反汇编至警告点：0x64a8e: 0x54a86 ldr.w r4, \[r4, #0x360\]；0x54a8a mov ip, r4；0x54a8e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x64aa0](0x64aa0.c) | `FUN_00064aa0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ed6e4、FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_00064b14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65384](0x65384.c) | `vscanf` | 实现 vscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "vscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65400](0x65400.c) | `scanf` | 实现 scanf：处理相关业务逻辑；调用 FUN\_000d9ddc、vscanf，操作全局量 DAT\_0015ea00、DAT\_0015b25c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65460](0x65460.c) | `vsscanf` | 实现 vsscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "vsscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x654e8](0x654e8.c) | `sscanf` | 实现 sscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、vsscanf，操作全局量 DAT\_0015ea00、DAT\_0015b260，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6554c](0x6554c.c) | `vfscanf` | 实现 vfscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "vfscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x655d4](0x655d4.c) | `fscanf` | 实现 fscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、vfscanf，操作全局量 DAT\_0015ea00、DAT\_0015b264，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x65638](0x65638.c) | `__isoc99_vscanf` | 实现 \_\_isoc99\_vscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "\_\_isoc99\_vscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x656b8](0x656b8.c) | `__interceptor___isoc99_scanf` | 实现 \_\_interceptor\_\_\_isoc99\_scanf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_isoc99\_vscanf，操作全局量 DAT\_0015ea00、DAT\_0015b268，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65718](0x65718.c) | `__isoc99_vsscanf` | 实现 \_\_isoc99\_vsscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "\_\_isoc99\_vsscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x657a0](0x657a0.c) | `__isoc99_sscanf` | 实现 \_\_isoc99\_sscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_isoc99\_vsscanf，操作全局量 DAT\_0015ea00、DAT\_0015b26c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65804](0x65804.c) | `__isoc99_vfscanf` | 实现 \_\_isoc99\_vfscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00064aa0，使用字符串 "\_\_isoc99\_vfscanf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6588c](0x6588c.c) | `__interceptor___isoc99_fscanf` | 实现 \_\_interceptor\_\_\_isoc99\_fscanf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_isoc99\_vfscanf，操作全局量 DAT\_0015ea00、DAT\_0015b270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65bec](0x65bec.c) | `mbstowcs` | 实现 mbstowcs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "mbstowcs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00065c06） 按原厂 ELF（Thumb）反汇编至警告点：0x65c06: 0x55c02 ldr.w r3, \[r3, #0x37c\]；0x55c06 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x65efc](0x65efc.c) | `ttyname_r` | 实现 ttyname\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ttyname\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00065f16） 按原厂 ELF（Thumb）反汇编至警告点：0x65f16: 0x55f12 ldr.w r3, \[r3, #0x380\]；0x55f16 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x65f2c](0x65f2c.c) | `mktime` | 实现 mktime：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "mktime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67160](0x67160.c) | `tmpnam_r` | 实现 tmpnam\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "tmpnam\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00067174） 按原厂 ELF（Thumb）反汇编至警告点：0x67174: 0x57170 ldr.w r3, \[r3, #0x388\]；0x57174 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6746c](0x6746c.c) | `if_indextoname` | 实现 if\_indextoname：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "if\_indextoname"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00067480） 按原厂 ELF（Thumb）反汇编至警告点：0x67480: 0x5747c ldr.w r3, \[r3, #0x38c\]；0x57480 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x67770](0x67770.c) | `__xpg_strerror_r` | 实现 \_\_xpg\_strerror\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_xpg\_strerror\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006778a） 按原厂 ELF（Thumb）反汇编至警告点：0x6778a: 0x57786 ldr.w r3, \[r3, #0x390\]；0x5778a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x67aac](0x67aac.c) | `mincore` | 实现 mincore：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e44b8、\_\_aeabi\_uidiv、CARRY4、FUN\_000e833c，使用字符串 "mincore"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00067ac6） 按原厂 ELF（Thumb）反汇编至警告点：0x67ac6: 0x57ac2 ldr.w r3, \[r3, #0x394\]；0x57ac6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x67db8](0x67db8.c) | `strchrnul` | 实现 strchrnul：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strchrnul"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00067dcc） 按原厂 ELF（Thumb）反汇编至警告点：0x67dcc: 0x57dc8 ldr.w r3, \[r3, #0x398\]；0x57dcc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x680bc](0x680bc.c) | `tmpnam` | 实现 tmpnam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "tmpnam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000680d0） 按原厂 ELF（Thumb）反汇编至警告点：0x680d0: 0x580cc ldr.w r3, \[r3, #0x39c\]；0x580d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x683b4](0x683b4.c) | `strchr` | 查找字符串中的字符。 | 已注释 | conditional 跳转目标未完全恢复（0x000683d0） 按原厂 ELF（Thumb）反汇编至警告点：0x683d0: 0x583cc ldr.w r3, \[r3, #0x3a0\]；0x583d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x68b50](0x68b50.c) | `open_by_handle_at` | 打开 by\_handle\_at。 | 已注释 | conditional 跳转目标未完全恢复（0x00068b6a） 按原厂 ELF（Thumb）反汇编至警告点：0x68b6a: 0x58b66 ldr.w r3, \[r3, #0x3a4\]；0x58b6a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x68e94](0x68e94.c) | `strndup` | 实现 strndup：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e2d74、malloc、CARRY4、FUN\_000e833c，使用字符串 "strndup"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00068ea8） 按原厂 ELF（Thumb）反汇编至警告点：0x68ea8: 0x58ea4 ldr.w r3, \[r3, #0x3a8\]；0x58ea8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x691cc](0x691cc.c) | `__interceptor___strndup` | 实现 \_\_interceptor\_\_\_strndup：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e2d74、malloc、CARRY4、FUN\_000e833c，使用字符串 "strndup"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000691e0） 按原厂 ELF（Thumb）反汇编至警告点：0x691e0: 0x591dc ldr.w r3, \[r3, #0x3a8\]；0x591e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x691f0](0x691f0.c) | `getgrnam` | 实现 getgrnam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getgrnam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69d7c](0x69d7c.c) | `wcscat` | 实现 wcscat：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcscat"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00069d90） 按原厂 ELF（Thumb）反汇编至警告点：0x69d90: 0x59d8c ldr.w r3, \[r3, #0x3b0\]；0x59d90 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6a650](0x6a650.c) | `wcsncat` | 实现 wcsncat：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsncat"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006a66a） 按原厂 ELF（Thumb）反汇编至警告点：0x6a66a: 0x5a666 ldr.w r3, \[r3, #0x3b4\]；0x5a66a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6ac0c](0x6ac0c.c) | `capset` | 实现 capset：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "capset"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006ac20） 按原厂 ELF（Thumb）反汇编至警告点：0x6ac20: 0x5ac1c ldr.w r3, \[r3, #0x3b8\]；0x5ac20 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6b190](0x6b190.c) | `asctime` | 实现 asctime：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "asctime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006b1a4） 按原厂 ELF（Thumb）反汇编至警告点：0x6b1a4: 0x5b1a0 ldr.w r3, \[r3, #0x3bc\]；0x5b1a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6b6cc](0x6b6cc.c) | `ctime` | 实现 ctime：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "ctime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006b6e0） 按原厂 ELF（Thumb）反汇编至警告点：0x6b6e0: 0x5b6dc ldr.w r3, \[r3, #0x3c0\]；0x5b6e0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6bc54](0x6bc54.c) | `asctime_r` | 实现 asctime\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "asctime\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006bc68） 按原厂 ELF（Thumb）反汇编至警告点：0x6bc68: 0x5bc64 ldr.w r3, \[r3, #0x3c4\]；0x5bc68 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c194](0x6c194.c) | `ctime_r` | 实现 ctime\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "ctime\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006c1a8） 按原厂 ELF（Thumb）反汇编至警告点：0x6c1a8: 0x5c1a4 ldr.w r3, \[r3, #0x3c8\]；0x5c1a8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6c6c0](0x6c6c0.c) | `ether_ntoa_r` | 实现 ether\_ntoa\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "ether\_ntoa\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006c6d4） 按原厂 ELF（Thumb）反汇编至警告点：0x6c6d4: 0x5c6d0 ldr.w r3, \[r3, #0x3cc\]；0x5c6d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6cc08](0x6cc08.c) | `ether_aton_r` | 实现 ether\_aton\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ether\_aton\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006cc1c） 按原厂 ELF（Thumb）反汇编至警告点：0x6cc1c: 0x5cc18 ldr.w r3, \[r3, #0x3d0\]；0x5cc1c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6d164](0x6d164.c) | `ether_hostton` | 实现 ether\_hostton：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ether\_hostton"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006d178） 按原厂 ELF（Thumb）反汇编至警告点：0x6d178: 0x5d174 ldr.w r3, \[r3, #0x3d4\]；0x5d178 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6d728](0x6d728.c) | `fopen` | 打开文件流。 | 已注释 | conditional 跳转目标未完全恢复（0x0006d73c） 按原厂 ELF（Thumb）反汇编至警告点：0x6d73c: 0x5d738 ldr.w r3, \[r3, #0x3d8\]；0x5d73c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6dce0](0x6dce0.c) | `canonicalize_file_name` | 实现 canonicalize\_file\_name：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "canonicalize\_file\_name"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006dcf4） 按原厂 ELF（Thumb）反汇编至警告点：0x6dcf4: 0x5dcf0 ldr.w r3, \[r3, #0x3dc\]；0x5dcf4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6e2c0](0x6e2c0.c) | `freopen64` | 实现 freopen64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "freopen64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006e2da） 按原厂 ELF（Thumb）反汇编至警告点：0x6e2da: 0x5e2d6 ldr.w r3, \[r3, #0x3e0\]；0x5e2da bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6e8ac](0x6e8ac.c) | `freopen` | 实现 freopen：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "freopen"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006e8c6） 按原厂 ELF（Thumb）反汇编至警告点：0x6e8c6: 0x5e8c2 ldr.w r3, \[r3, #0x3e4\]；0x5e8c6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6ee74](0x6ee74.c) | `tempnam` | 实现 tempnam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "tempnam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006ee88） 按原厂 ELF（Thumb）反汇编至警告点：0x6ee88: 0x5ee84 ldr.w r3, \[r3, #0x3e8\]；0x5ee88 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6f428](0x6f428.c) | `setlocale` | 实现 setlocale：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "setlocale"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006f43c） 按原厂 ELF（Thumb）反汇编至警告点：0x6f43c: 0x5f438 ldr.w r3, \[r3, #0x3ec\]；0x5f43c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x6fa48](0x6fa48.c) | `realpath` | 实现 realpath：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "realpath"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0006fa5c） 按原厂 ELF（Thumb）反汇编至警告点：0x6fa5c: 0x5fa58 ldr.w r3, \[r3, #0x3f0\]；0x5fa5c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x70000](0x70000.c) | `readlink` | 实现 readlink：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "readlink"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007001a） 按原厂 ELF（Thumb）反汇编至警告点：0x7001a: 0x60016 ldr.w r3, \[r3, #0x3f4\]；0x6001a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x705d8](0x705d8.c) | `readlinkat` | 实现 readlinkat：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "readlinkat"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000705f2） 按原厂 ELF（Thumb）反汇编至警告点：0x705f2: 0x605ea ldr.w r4, \[r4, #0x3f8\]；0x605ee mov ip, r4；0x605f2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x70604](0x70604.c) | `FUN_00070604` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 LAB\_0007068c、LAB\_0007066e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x70dc8](0x70dc8.c) | `pthread_attr_getaffinity_np` | 实现 pthread\_attr\_getaffinity\_np：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "pthread\_attr\_getaffinity\_np"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00070de2） 按原厂 ELF（Thumb）反汇编至警告点：0x70de2: 0x60dde ldr.w r3, \[r3, #0x3fc\]；0x60de2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x710d4](0x710d4.c) | `flistxattr` | 实现 flistxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "flistxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000710ee） 按原厂 ELF（Thumb）反汇编至警告点：0x710ee: 0x610ea ldr.w r3, \[r3, #0x400\]；0x610ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x713e0](0x713e0.c) | `pthread_getname_np` | 实现 pthread\_getname\_np：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e2d74、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "pthread\_getname\_np"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000713fa） 按原厂 ELF（Thumb）反汇编至警告点：0x713fa: 0x613f6 ldr.w r3, \[r3, #0x404\]；0x613fa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x71410](0x71410.c) | `getpwnam` | 实现 getpwnam：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getpwnam"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71c68](0x71c68.c) | `xdrmem_create` | 实现 xdrmem\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdrmem\_create"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00071c86） 按原厂 ELF（Thumb）反汇编至警告点：0x71c86: 0x61c7e ldr.w r4, \[r4, #0x40c\]；0x61c82 mov ip, r4；0x61c86 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x71c94](0x71c94.c) | `FUN_00071c94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_00071e0c、LAB\_00071d12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x72470](0x72470.c) | `glob` | 实现 glob：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001042fc、DAT\_0015ea00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x728c8](0x728c8.c) | `glob64` | 实现 glob64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "glob64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73240](0x73240.c) | `getsockname` | 实现 getsockname：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "getsockname"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007325a） 按原厂 ELF（Thumb）反汇编至警告点：0x7325a: 0x63256 ldr.w r3, \[r3, #0x418\]；0x6325a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x73730](0x73730.c) | `sigwaitinfo` | 实现 sigwaitinfo：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigwaitinfo"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00073744） 按原厂 ELF（Thumb）反汇编至警告点：0x73744: 0x63740 ldr.w r3, \[r3, #0x41c\]；0x63744 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x73cfc](0x73cfc.c) | `capget` | 实现 capget：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "capget"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00073d10） 按原厂 ELF（Thumb）反汇编至警告点：0x73d10: 0x63d0c ldr.w r3, \[r3, #0x420\]；0x63d10 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x742d0](0x742d0.c) | `wcrtomb` | 实现 wcrtomb：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcrtomb"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000742ea） 按原厂 ELF（Thumb）反汇编至警告点：0x742ea: 0x642e6 ldr.w r3, \[r3, #0x424\]；0x642ea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x748c4](0x748c4.c) | `timerfd_settime` | 实现 timerfd\_settime：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "timerfd\_settime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000748de） 按原厂 ELF（Thumb）反汇编至警告点：0x748de: 0x648d6 ldr.w r4, \[r4, #0x428\]；0x648da mov ip, r4；0x648de bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7514c](0x7514c.c) | `strptime` | 实现 strptime：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strptime"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00075166） 按原厂 ELF（Thumb）反汇编至警告点：0x75166: 0x65162 ldr.w r3, \[r3, #0x42c\]；0x65166 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x75730](0x75730.c) | `strxfrm` | 实现 strxfrm：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strxfrm"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007574a） 按原厂 ELF（Thumb）反汇编至警告点：0x7574a: 0x65746 ldr.w r3, \[r3, #0x430\]；0x6574a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x75cfc](0x75cfc.c) | `statvfs` | 实现 statvfs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "statvfs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00075d10） 按原厂 ELF（Thumb）反汇编至警告点：0x75d10: 0x65d0c ldr.w r3, \[r3, #0x434\]；0x65d10 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x762bc](0x762bc.c) | `statfs64` | 实现 statfs64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "statfs64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000762d0） 按原厂 ELF（Thumb）反汇编至警告点：0x762d0: 0x662cc ldr.w r3, \[r3, #0x438\]；0x662d0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7687c](0x7687c.c) | `statvfs64` | 实现 statvfs64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "statvfs64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00076890） 按原厂 ELF（Thumb）反汇编至警告点：0x76890: 0x6688c ldr.w r3, \[r3, #0x43c\]；0x66890 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x76e3c](0x76e3c.c) | `statfs` | 实现 statfs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "statfs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00076e50） 按原厂 ELF（Thumb）反汇编至警告点：0x76e50: 0x66e4c ldr.w r3, \[r3, #0x440\]；0x66e50 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x77420](0x77420.c) | `__interceptor___strxfrm_l` | 实现 \_\_interceptor\_\_\_strxfrm\_l：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_strxfrm\_l"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007743a） 按原厂 ELF（Thumb）反汇编至警告点：0x7743a: 0x67432 ldr.w r4, \[r4, #0x444\]；0x67436 mov ip, r4；0x6743a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x77a0c](0x77a0c.c) | `strxfrm_l` | 实现 strxfrm\_l：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strxfrm\_l"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00077a26） 按原厂 ELF（Thumb）反汇编至警告点：0x77a26: 0x67a1e ldr.w r4, \[r4, #0x448\]；0x67a22 mov ip, r4；0x67a26 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x77f58](0x77f58.c) | `ether_ntohost` | 实现 ether\_ntohost：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "ether\_ntohost"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00077f6c） 按原厂 ELF（Thumb）反汇编至警告点：0x77f6c: 0x67f68 ldr.w r3, \[r3, #0x44c\]；0x67f6c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x78544](0x78544.c) | `wcsxfrm` | 实现 wcsxfrm：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsxfrm"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007855e） 按原厂 ELF（Thumb）反汇编至警告点：0x7855e: 0x6855a ldr.w r3, \[r3, #0x450\]；0x6855e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x78b54](0x78b54.c) | `__wcsxfrm_l` | 实现 \_\_wcsxfrm\_l：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_wcsxfrm\_l"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00078b6e） 按原厂 ELF（Thumb）反汇编至警告点：0x78b6e: 0x68b66 ldr.w r4, \[r4, #0x454\]；0x68b6a mov ip, r4；0x68b6e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x79160](0x79160.c) | `wcsxfrm_l` | 实现 wcsxfrm\_l：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsxfrm\_l"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007917a） 按原厂 ELF（Thumb）反汇编至警告点：0x7917a: 0x69172 ldr.w r4, \[r4, #0x458\]；0x69176 mov ip, r4；0x6917a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x79728](0x79728.c) | `inet_ntop` | 实现 inet\_ntop：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e5374、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "inet\_ntop"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00079742） 按原厂 ELF（Thumb）反汇编至警告点：0x79742: 0x6973a ldr.w r4, \[r4, #0x45c\]；0x6973e mov ip, r4；0x69742 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x79d0c](0x79d0c.c) | `__xstat64` | 实现 \_\_xstat64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_xstat64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00079d26） 按原厂 ELF（Thumb）反汇编至警告点：0x79d26: 0x69d22 ldr.w r3, \[r3, #0x460\]；0x69d26 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7a2f4](0x7a2f4.c) | `__lxstat` | 实现 \_\_lxstat：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_lxstat"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007a30e） 按原厂 ELF（Thumb）反汇编至警告点：0x7a30e: 0x6a30a ldr.w r3, \[r3, #0x464\]；0x6a30e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7a8dc](0x7a8dc.c) | `__interceptor___xstat` | 实现 \_\_interceptor\_\_\_xstat：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_xstat"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007a8f6） 按原厂 ELF（Thumb）反汇编至警告点：0x7a8f6: 0x6a8f2 ldr.w r3, \[r3, #0x468\]；0x6a8f6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7aec4](0x7aec4.c) | `__lxstat64` | 实现 \_\_lxstat64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_lxstat64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007aede） 按原厂 ELF（Thumb）反汇编至警告点：0x7aede: 0x6aeda ldr.w r3, \[r3, #0x46c\]；0x6aede bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7b498](0x7b498.c) | `strspn` | 实现 strspn：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strspn"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007b4ac） 按原厂 ELF（Thumb）反汇编至警告点：0x7b4ac: 0x6b4a8 ldr.w r3, \[r3, #0x470\]；0x6b4ac bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7ba60](0x7ba60.c) | `strcspn` | 实现 strcspn：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strcspn"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007ba74） 按原厂 ELF（Thumb）反汇编至警告点：0x7ba74: 0x6ba70 ldr.w r3, \[r3, #0x474\]；0x6ba74 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7c044](0x7c044.c) | `strpbrk` | 实现 strpbrk：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strpbrk"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007c058） 按原厂 ELF（Thumb）反汇编至警告点：0x7c058: 0x6c054 ldr.w r3, \[r3, #0x478\]；0x6c058 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7c33c](0x7c33c.c) | `strerror_r` | 实现 strerror\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strerror\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007c356） 按原厂 ELF（Thumb）反汇编至警告点：0x7c356: 0x6c352 ldr.w r3, \[r3, #0x47c\]；0x6c356 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7c36c](0x7c36c.c) | `strdup` | 复制字符串并分配存储空间。 | 已注释 | — |
| [0x7c788](0x7c788.c) | `__interceptor___strdup` | 实现 \_\_interceptor\_\_\_strdup：处理相关业务逻辑；调用 FUN\_000e2b10、FUN\_000ed6e4、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d0c8](0x7d0c8.c) | `wait3` | 实现 wait3：执行同步、等待或加解锁操作；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "wait3"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007d0e2） 按原厂 ELF（Thumb）反汇编至警告点：0x7d0e2: 0x6d0de ldr.w r3, \[r3, #0x484\]；0x6d0e2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7d61c](0x7d61c.c) | `wait4` | 实现 wait4：执行同步、等待或加解锁操作；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "wait4"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007d636） 按原厂 ELF（Thumb）反汇编至警告点：0x7d636: 0x6d62e ldr.w r4, \[r4, #0x488\]；0x6d632 mov ip, r4；0x6d636 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7d92c](0x7d92c.c) | `send` | 实现 send：设置、写入或发送数据；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_0015ea00、DAT\_0015b384，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007d946） 按原厂 ELF（Thumb）反汇编至警告点：0x7d946: 0x6d93e ldr.w r4, \[r4, #0x48c\]；0x6d942 mov ip, r4；0x6d946 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7dc74](0x7dc74.c) | `getgroups` | 实现 getgroups：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getgroups"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007dc88） 按原厂 ELF（Thumb）反汇编至警告点：0x7dc88: 0x6dc84 ldr.w r3, \[r3, #0x490\]；0x6dc88 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7df88](0x7df88.c) | `sendto` | 实现 sendto：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sendto"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007dfa2） 按原厂 ELF（Thumb）反汇编至警告点：0x7dfa2: 0x6df9a ldr.w r4, \[r4, #0x494\]；0x6df9e mov ip, r4；0x6dfa2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7e6e8](0x7e6e8.c) | `getline` | 实现 getline：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "getline"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007e702） 按原厂 ELF（Thumb）反汇编至警告点：0x7e702: 0x6e6fe ldr.w r3, \[r3, #0x498\]；0x6e702 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7ee50](0x7ee50.c) | `getdelim` | 实现 getdelim：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "getdelim"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007ee6a） 按原厂 ELF（Thumb）反汇编至警告点：0x7ee6a: 0x6ee62 ldr.w r4, \[r4, #0x49c\]；0x6ee66 mov ip, r4；0x6ee6a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7f5b4](0x7f5b4.c) | `__interceptor___getdelim` | 实现 \_\_interceptor\_\_\_getdelim：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "\_\_getdelim"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007f5ce） 按原厂 ELF（Thumb）反汇编至警告点：0x7f5ce: 0x6f5c6 ldr.w r4, \[r4, #0x4a0\]；0x6f5ca mov ip, r4；0x6f5ce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7fc94](0x7fc94.c) | `memcpy` | 复制指定字节数的内存。 | 已注释 | conditional 跳转目标未完全恢复（0x0007fcb6） 按原厂 ELF（Thumb）反汇编至警告点：0x7fcb6: 0x6fcb2 ldr.w r3, \[r3, #0x480\]；0x6fcb6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8038c](0x8038c.c) | `__interceptor___aeabi_memcpy8` | 实现 \_\_interceptor\_\_\_aeabi\_memcpy8：处理相关业务逻辑；调用 FUN\_000e29fc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "memcpy"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000803ae） 按原厂 ELF（Thumb）反汇编至警告点：0x803ae: 0x703aa ldr.w r3, \[r3, #0x480\]；0x703ae bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x80a84](0x80a84.c) | `__aeabi_memcpy` | 实现 \_\_aeabi\_memcpy：处理相关业务逻辑；调用 FUN\_000e29fc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "memcpy"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00080aa6） 按原厂 ELF（Thumb）反汇编至警告点：0x80aa6: 0x70aa2 ldr.w r3, \[r3, #0x480\]；0x70aa6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8117c](0x8117c.c) | `__interceptor___aeabi_memcpy4` | 实现 \_\_interceptor\_\_\_aeabi\_memcpy4：处理相关业务逻辑；调用 FUN\_000e29fc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "memcpy"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008119e） 按原厂 ELF（Thumb）反汇编至警告点：0x8119e: 0x7119a ldr.w r3, \[r3, #0x480\]；0x7119e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8186c](0x8186c.c) | `strcpy` | 复制字符串。 | 已注释 | conditional 跳转目标未完全恢复（0x00081880） 按原厂 ELF（Thumb）反汇编至警告点：0x81880: 0x7187c ldr.w r3, \[r3, #0x4a4\]；0x71880 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x81890](0x81890.c) | `__interceptor___aeabi_memmove4` | 实现 \_\_interceptor\_\_\_aeabi\_memmove4：处理相关业务逻辑；调用 FUN\_000ed6e4、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x81e80](0x81e80.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x82470](0x82470.c) | `__interceptor___aeabi_memmove8` | 实现 \_\_interceptor\_\_\_aeabi\_memmove8：处理相关业务逻辑；调用 FUN\_000ed6e4、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82a60](0x82a60.c) | `__interceptor___aeabi_memmove` | 实现 \_\_interceptor\_\_\_aeabi\_memmove：处理相关业务逻辑；调用 FUN\_000ed6e4、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x837e4](0x837e4.c) | `sigtimedwait` | 实现 sigtimedwait：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "sigtimedwait"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000837fe） 按原厂 ELF（Thumb）反汇编至警告点：0x837fe: 0x737fa ldr.w r3, \[r3, #0x4a8\]；0x737fe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x84074](0x84074.c) | `backtrace_symbols` | 实现 backtrace\_symbols：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "backtrace\_symbols"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00084088） 按原厂 ELF（Thumb）反汇编至警告点：0x84088: 0x74084 ldr.w r3, \[r3, #0x4ac\]；0x74088 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x840bc](0x840bc.c) | `FUN_000840bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "aAeEfFgG"，并访问全局量 LAB\_0008412a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84cd4](0x84cd4.c) | `vprintf` | 实现 vprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc，使用字符串 "vprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84d50](0x84d50.c) | `printf` | 向标准输出写入格式化内容。 | 已注释 | — |
| [0x84db0](0x84db0.c) | `vfprintf` | 实现 vfprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc，使用字符串 "vfprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84e30](0x84e30.c) | `fprintf` | 向文件流写入格式化内容。 | 已注释 | — |
| [0x84e94](0x84e94.c) | `__fprintf_chk` | 实现 \_\_fprintf\_chk：处理相关业务逻辑；调用 FUN\_000d9ddc、vfprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84ef8](0x84ef8.c) | `__isoc99_vprintf` | 实现 \_\_isoc99\_vprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc，使用字符串 "\_\_isoc99\_vprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84f74](0x84f74.c) | `__interceptor___isoc99_printf` | 实现 \_\_interceptor\_\_\_isoc99\_printf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_isoc99\_vprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x84fd4](0x84fd4.c) | `__isoc99_vfprintf` | 实现 \_\_isoc99\_vfprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc，使用字符串 "\_\_isoc99\_vfprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85054](0x85054.c) | `__isoc99_fprintf` | 实现 \_\_isoc99\_fprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_isoc99\_vfprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x850b8](0x850b8.c) | `vsprintf` | 实现 vsprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "vsprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x853d0](0x853d0.c) | `sprintf` | 实现 sprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、vsprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85434](0x85434.c) | `__sprintf_chk` | 实现 \_\_sprintf\_chk：处理相关业务逻辑；调用 FUN\_000d9ddc、vsprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85498](0x85498.c) | `__interceptor___vsprintf_chk` | 实现 \_\_interceptor\_\_\_vsprintf\_chk：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "vsprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x857c4](0x857c4.c) | `__interceptor___isoc99_vsprintf` | 实现 \_\_interceptor\_\_\_isoc99\_vsprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "\_\_isoc99\_vsprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85adc](0x85adc.c) | `__isoc99_sprintf` | 实现 \_\_isoc99\_sprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_interceptor\_\_\_isoc99\_vsprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85b40](0x85b40.c) | `vsnprintf` | 实现 vsnprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "vsnprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85e8c](0x85e8c.c) | `snprintf` | 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x85ef4](0x85ef4.c) | `__interceptor___snprintf_chk` | 实现 \_\_interceptor\_\_\_snprintf\_chk：处理相关业务逻辑；调用 FUN\_000d9ddc、vsnprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85f50](0x85f50.c) | `__interceptor___vsnprintf_chk` | 实现 \_\_interceptor\_\_\_vsnprintf\_chk：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "vsnprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86288](0x86288.c) | `__interceptor___isoc99_vsnprintf` | 实现 \_\_interceptor\_\_\_isoc99\_vsnprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000840bc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "\_\_isoc99\_vsnprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x865d4](0x865d4.c) | `__isoc99_snprintf` | 实现 \_\_isoc99\_snprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_interceptor\_\_\_isoc99\_vsnprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86b68](0x86b68.c) | `readdir_r` | 实现 readdir\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "readdir\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00086b82） 按原厂 ELF（Thumb）反汇编至警告点：0x86b82: 0x76b7e ldr.w r3, \[r3, #0x4d4\]；0x76b82 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x870c4](0x870c4.c) | `readdir64_r` | 实现 readdir64\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "readdir64\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000870de） 按原厂 ELF（Thumb）反汇编至警告点：0x870de: 0x770da ldr.w r3, \[r3, #0x4d8\]；0x770de bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x876b0](0x876b0.c) | `listxattr` | 实现 listxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "listxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000876ca） 按原厂 ELF（Thumb）反汇编至警告点：0x876ca: 0x776c6 ldr.w r3, \[r3, #0x4dc\]；0x776ca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x87c9c](0x87c9c.c) | `llistxattr` | 实现 llistxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "llistxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00087cb6） 按原厂 ELF（Thumb）反汇编至警告点：0x87cb6: 0x77cb2 ldr.w r3, \[r3, #0x4e0\]；0x77cb6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x882a4](0x882a4.c) | `fgetxattr` | 实现 fgetxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "fgetxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000882be） 按原厂 ELF（Thumb）反汇编至警告点：0x882be: 0x782b6 ldr.w r4, \[r4, #0x4e4\]；0x782ba mov ip, r4；0x782be bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x882d0](0x882d0.c) | `ppoll` | 实现 ppoll：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000435b0、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "ppoll"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88834](0x88834.c) | `FUN_00088834` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x895f0](0x895f0.c) | `getmntent` | 实现 getmntent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00088834，使用字符串 "getmntent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89660](0x89660.c) | `getmntent_r` | 实现 getmntent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00088834，使用字符串 "getmntent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89f98](0x89f98.c) | `getresgid` | 实现 getresgid：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getresgid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00089fb2） 按原厂 ELF（Thumb）反汇编至警告点：0x89fb2: 0x79fae ldr.w r3, \[r3, #0x4f4\]；0x79fb2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8a880](0x8a880.c) | `getresuid` | 实现 getresuid：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getresuid"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008a89a） 按原厂 ELF（Thumb）反汇编至警告点：0x8a89a: 0x7a896 ldr.w r3, \[r3, #0x4f8\]；0x7a89a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8ae00](0x8ae00.c) | `accept` | 实现 accept：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "accept"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008ae1a） 按原厂 ELF（Thumb）反汇编至警告点：0x8ae1a: 0x7ae16 ldr.w r3, \[r3, #0x4fc\]；0x7ae1a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8b378](0x8b378.c) | `accept4` | 实现 accept4：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "accept4"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008b392） 按原厂 ELF（Thumb）反汇编至警告点：0x8b392: 0x7b38a ldr.w r4, \[r4, #0x500\]；0x7b38e mov ip, r4；0x7b392 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8b3a4](0x8b3a4.c) | `vasprintf` | 实现 vasprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "vasprintf"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b908](0x8b908.c) | `asprintf` | 实现 asprintf：处理相关业务逻辑；调用 FUN\_000d9ddc、vasprintf，操作全局量 DAT\_0015ea00、DAT\_0015b3fc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c434](0x8c434.c) | `scandir` | 实现 scandir：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "scandir"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008c456） 按原厂 ELF（Thumb）反汇编至警告点：0x8c456: 0x7c44c ldr.w r4, \[r4, #0x508\]；0x7c450 mov ip, r4；0x7c456 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8cf58](0x8cf58.c) | `scandir64` | 实现 scandir64：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "scandir64"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0008cf7a） 按原厂 ELF（Thumb）反汇编至警告点：0x8cf7a: 0x7cf70 ldr.w r4, \[r4, #0x50c\]；0x7cf74 mov ip, r4；0x7cf7a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x8cfb4](0x8cfb4.c) | `FUN_0008cfb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_0008d556、LAB\_0008d00a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e030](0x8e030.c) | `gethostbyname` | 实现 gethostbyname：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_0008cfb4，使用字符串 "gethostbyname"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e0a0](0x8e0a0.c) | `gethostent` | 实现 gethostent：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_0008cfb4，使用字符串 "gethostent"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e110](0x8e110.c) | `gethostbyname2` | 实现 gethostbyname2：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_0008cfb4，使用字符串 "gethostbyname2"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e184](0x8e184.c) | `gethostbyaddr` | 实现 gethostbyaddr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "gethostbyaddr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e49c](0x8e49c.c) | `gethostbyname_r` | 实现 gethostbyname\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "gethostbyname\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e960](0x8e960.c) | `gethostent_r` | 实现 gethostent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "gethostent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ee08](0x8ee08.c) | `gethostbyaddr_r` | 实现 gethostbyaddr\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "gethostbyaddr\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f600](0x8f600.c) | `gethostbyname2_r` | 实现 gethostbyname2\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "gethostbyname2\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fac4](0x8fac4.c) | `strcat` | 实现 strcat：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x904b4](0x904b4.c) | `getpeername` | 实现 getpeername：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getpeername"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x91024](0x91024.c) | `wcsrtombs` | 实现 wcsrtombs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsrtombs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009103e） 按原厂 ELF（Thumb）反汇编至警告点：0x9103e: 0x81036 ldr.w r4, \[r4, #0x538\]；0x8103a mov ip, r4；0x8103e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x918b4](0x918b4.c) | `mbsrtowcs` | 实现 mbsrtowcs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "mbsrtowcs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000918ce） 按原厂 ELF（Thumb）反汇编至警告点：0x918ce: 0x818c6 ldr.w r4, \[r4, #0x53c\]；0x818ca mov ip, r4；0x818ce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x920d8](0x920d8.c) | `ether_line` | 实现 ether\_line：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ether\_line"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000920f2） 按原厂 ELF（Thumb）反汇编至警告点：0x920f2: 0x820ee ldr.w r3, \[r3, #0x540\]；0x820f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x929c4](0x929c4.c) | `lgetxattr` | 实现 lgetxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "lgetxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000929de） 按原厂 ELF（Thumb）反汇编至警告点：0x929de: 0x829d6 ldr.w r4, \[r4, #0x544\]；0x829da mov ip, r4；0x829de bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x932b0](0x932b0.c) | `getxattr` | 实现 getxattr：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getxattr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000932ca） 按原厂 ELF（Thumb）反汇编至警告点：0x932ca: 0x832c2 ldr.w r4, \[r4, #0x548\]；0x832c6 mov ip, r4；0x832ca bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x93820](0x93820.c) | `getsockopt` | 实现 getsockopt：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "getsockopt"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009383a） 按原厂 ELF（Thumb）反汇编至警告点：0x9383a: 0x83832 ldr.w r4, \[r4, #0x54c\]；0x83836 mov ip, r4；0x8383a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x94ab8](0x94ab8.c) | `getaddrinfo` | 实现 getaddrinfo：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getaddrinfo"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00094ada） 按原厂 ELF（Thumb）反汇编至警告点：0x94ada: 0x84ad0 ldr.w r4, \[r4, #0x550\]；0x84ad4 mov ip, r4；0x84ada bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x94b14](0x94b14.c) | `strncpy` | 实现 strncpy：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、FUN\_000e2d74、FUN\_000e833c、FUN\_000dbd74，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95dd8](0x95dd8.c) | `setitimer` | 实现 setitimer：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "setitimer"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00095df2） 按原厂 ELF（Thumb）反汇编至警告点：0x95df2: 0x85dee ldr.w r3, \[r3, #0x558\]；0x85df2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x95e08](0x95e08.c) | `getgrent_r` | 实现 getgrent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "getgrent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96364](0x96364.c) | `getpwent_r` | 实现 getpwent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "getpwent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x968c0](0x968c0.c) | `fgetpwent_r` | 实现 fgetpwent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "fgetpwent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96e3c](0x96e3c.c) | `fgetgrent_r` | 实现 fgetgrent\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "fgetgrent\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x973b8](0x973b8.c) | `getpwuid_r` | 实现 getpwuid\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000453f4、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "getpwuid\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97934](0x97934.c) | `getgrgid_r` | 实现 getgrgid\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_00045760、CARRY4、FUN\_000e833c、FUN\_000dbd74，使用字符串 "getgrgid\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x984ec](0x984ec.c) | `getnameinfo` | 实现 getnameinfo：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getnameinfo"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00098506） 按原厂 ELF（Thumb）反汇编至警告点：0x98506: 0x884fe ldr.w r4, \[r4, #0x574\]；0x88502 mov ip, r4；0x88506 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x993b4](0x993b4.c) | `name_to_handle_at` | 实现 name\_to\_handle\_at：解析输入并执行相应处理流程；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "name\_to\_handle\_at"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000993ce） 按原厂 ELF（Thumb）反汇编至警告点：0x993ce: 0x893c6 ldr.w r4, \[r4, #0x578\]；0x893ca mov ip, r4；0x893ce bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x99f20](0x99f20.c) | `wcsnrtombs` | 实现 wcsnrtombs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wcsnrtombs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00099f3a） 按原厂 ELF（Thumb）反汇编至警告点：0x99f3a: 0x89f32 ldr.w r4, \[r4, #0x57c\]；0x89f36 mov ip, r4；0x89f3a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9a9cc](0x9a9cc.c) | `iconv` | 实现 iconv：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_asan\_region\_is\_poisoned、FUN\_000da72c、FUN\_000da774、FUN\_000e833c，使用字符串 "iconv"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009a9e6） 按原厂 ELF（Thumb）反汇编至警告点：0x9a9e6: 0x8a9de ldr.w r4, \[r4, #0x580\]；0x8a9e2 mov ip, r4；0x8a9e6 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9b54c](0x9b54c.c) | `mbsnrtowcs` | 实现 mbsnrtowcs：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "mbsnrtowcs"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009b566） 按原厂 ELF（Thumb）反汇编至警告点：0x9b566: 0x8b55e ldr.w r4, \[r4, #0x584\]；0x8b562 mov ip, r4；0x8b566 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9b57c](0x9b57c.c) | `FUN_0009b57c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_0009b6fc、LAB\_0009b5d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c000](0x9c000.c) | `recvmsg` | 实现 recvmsg：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_0009b57c，使用字符串 "recvmsg"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c084](0x9c084.c) | `recvmmsg` | 实现 recvmmsg：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "recvmmsg"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c620](0x9c620.c) | `strncat` | 实现 strncat：处理相关业务逻辑；调用 FUN\_000ed6e4、FUN\_000d9ddc、FUN\_000e2d74、CARRY4、FUN\_000e833c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d07c](0x9d07c.c) | `getpwnam_r` | 实现 getpwnam\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getpwnam\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d8bc](0x9d8bc.c) | `getgrnam_r` | 实现 getgrnam\_r：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "getgrnam\_r"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e0fc](0x9e0fc.c) | `FUN_0009e0fc` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e6c4](0x9e6c4.c) | `ioctl` | 实现 ioctl：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000ed6e4、FUN\_000e6ef0、FUN\_00070604、FUN\_0009e0fc，使用字符串 "ioctl"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ef10](0x9ef10.c) | `inet_aton` | 实现 inet\_aton：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "inet\_aton"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009ef24） 按原厂 ELF（Thumb）反汇编至警告点：0x9ef24: 0x8ef20 ldr.w r3, \[r3, #0x5a8\]；0x8ef24 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9f9d4](0x9f9d4.c) | `wordexp` | 实现 wordexp：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "wordexp"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009f9ee） 按原厂 ELF（Thumb）反汇编至警告点：0x9f9ee: 0x8f9ea ldr.w r3, \[r3, #0x5ac\]；0x8f9ee bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9ff8c](0x9ff8c.c) | `inet_pton` | 实现 inet\_pton：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "inet\_pton"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0009ffa6） 按原厂 ELF（Thumb）反汇编至警告点：0x9ffa6: 0x8ffa2 ldr.w r3, \[r3, #0x5b0\]；0x8ffa6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x9ffbc](0x9ffbc.c) | `FUN_0009ffbc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa1f1c](0xa1f1c.c) | `sendmsg` | 实现 sendmsg：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_0009ffbc，使用字符串 "sendmsg"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1fb0](0xa1fb0.c) | `sendmmsg` | 实现 sendmmsg：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "sendmmsg"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2ce0](0xa2ce0.c) | `xdr_string` | 实现 xdr\_string：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_string"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a2cfa） 按原厂 ELF（Thumb）反汇编至警告点：0xa2cfa: 0x92cf6 ldr.w r3, \[r3, #0x5bc\]；0x92cfa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa3c0c](0xa3c0c.c) | `strtok` | 实现 strtok：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strtok"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a3c26、0x000a3c4e） 按原厂 ELF（Thumb）反汇编至警告点：0xa3c26: 0x93c22 ldr.w r3, \[r3, #0x5c0\]；0x93c26 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0xa3c4e: 0x93c4a ldr.w r3, \[r3, #0x5c0\]；0x93c4e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa4b3c](0xa4b3c.c) | `xdr_bytes` | 实现 xdr\_bytes：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "xdr\_bytes"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a4b56） 按原厂 ELF（Thumb）反汇编至警告点：0xa4b56: 0x94b4e ldr.w r4, \[r4, #0x5c4\]；0x94b52 mov ip, r4；0x94b56 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa4b6c](0xa4b6c.c) | `ptrace` | 实现 ptrace：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "ptrace"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6ec4](0xa6ec4.c) | `FUN_000a6ec4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000dbd74、FUN\_000da9e0、FUN\_000e39e4、FUN\_000ed6e4、FUN\_000e2d38，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6ee4](0xa6ee4.c) | `prctl` | 实现 prctl：处理相关业务逻辑；调用 FUN\_000d9ddc、FUN\_000e2d38、FUN\_000a6ec4，操作全局量 DAT\_0015ea00、DAT\_0015e9ec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6fa4](0xa6fa4.c) | `__sanitizer_weak_hook_strcmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa75d4](0xa75d4.c) | `strcmp` | 比较两个字符串。 | 已注释 | conditional 跳转目标未完全恢复（0x000a75e8） 按原厂 ELF（Thumb）反汇编至警告点：0xa75e8: 0x975e4 ldr.w r3, \[r3, #0x5d0\]；0x975e8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa7618](0xa7618.c) | `__sanitizer_weak_hook_strncmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa7cdc](0xa7cdc.c) | `strncmp` | 在给定长度内比较字符串。 | 已注释 | conditional 跳转目标未完全恢复（0x000a7cfe） 按原厂 ELF（Thumb）反汇编至警告点：0xa7cfe: 0x97cfa ldr.w r3, \[r3, #0x5d4\]；0x97cfe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa7d20](0xa7d20.c) | `__sanitizer_weak_hook_strcasecmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa834c](0xa834c.c) | `strcasecmp` | 实现 strcasecmp：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strcasecmp"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a8360） 按原厂 ELF（Thumb）反汇编至警告点：0xa8360: 0x9835c ldr.w r3, \[r3, #0x5d8\]；0x98360 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa8370](0xa8370.c) | `__sanitizer_weak_hook_strncasecmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa8a2c](0xa8a2c.c) | `strncasecmp` | 实现 strncasecmp：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "strncasecmp"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a8a48） 按原厂 ELF（Thumb）反汇编至警告点：0xa8a48: 0x98a44 ldr.w r3, \[r3, #0x5dc\]；0x98a48 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa8a7c](0xa8a7c.c) | `__sanitizer_weak_hook_strstr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa8a80](0xa8a80.c) | `strstr` | 查找子串。 | 已注释 | — |
| [0xa8b1c](0xa8b1c.c) | `__sanitizer_weak_hook_strcasestr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa8b20](0xa8b20.c) | `strcasestr` | 实现 strcasestr：处理相关业务逻辑；调用 FUN\_000d9ddc、\_\_sanitizer\_weak\_hook\_strcasestr、FUN\_000549b4，使用字符串 "strcasestr"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8bc4](0xa8bc4.c) | `__sanitizer_weak_hook_memmem` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9190](0xa9190.c) | `memmem` | 实现 memmem：处理相关业务逻辑；调用 FUN\_000d9ddc、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "memmem"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a91aa） 按原厂 ELF（Thumb）反汇编至警告点：0xa91aa: 0x991a2 ldr.w r4, \[r4, #0x5e8\]；0x991a6 mov ip, r4；0x991aa bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa91bc](0xa91bc.c) | `__sanitizer_weak_hook_memcmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9d88](0xa9d88.c) | `memcmp` | 逐字节比较两段内存。 | 已注释 | conditional 跳转目标未完全恢复（0x000a9daa） 按原厂 ELF（Thumb）反汇编至警告点：0xa9daa: 0x99da6 ldr.w r3, \[r3, #0x5ec\]；0x99daa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa9df0](0xa9df0.c) | `mcheck` | 直接返回常量 0。 | 已注释 | — |
| [0xa9df4](0xa9df4.c) | `mcheck_pedantic` | 直接返回常量 0。 | 已注释 | — |
| [0xa9df8](0xa9df8.c) | `mprobe` | 直接返回常量 0。 | 已注释 | — |
| [0xa9e08](0xa9e08.c) | `__sanitizer_syscall_pre_impl_recvmsg` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_recvmsg：处理相关业务逻辑；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9f70](0xa9f70.c) | `__sanitizer_syscall_post_impl_recvmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9f74](0xa9f74.c) | `__sanitizer_syscall_pre_impl_recvmmsg` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_recvmmsg：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa158](0xaa158.c) | `__sanitizer_syscall_post_impl_recvmmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa15c](0xaa15c.c) | `__sanitizer_syscall_pre_impl_read` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_read：查询、读取或获取所需数据；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa338](0xaa338.c) | `__sanitizer_syscall_post_impl_read` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa33c](0xaa33c.c) | `__sanitizer_syscall_pre_impl_time` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa340](0xaa340.c) | `__sanitizer_syscall_post_impl_time` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa344](0xaa344.c) | `__sanitizer_syscall_pre_impl_stime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa348](0xaa348.c) | `__sanitizer_syscall_post_impl_stime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa34c](0xaa34c.c) | `__sanitizer_syscall_pre_impl_gettimeofday` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa350](0xaa350.c) | `__sanitizer_syscall_post_impl_gettimeofday` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa354](0xaa354.c) | `__sanitizer_syscall_pre_impl_settimeofday` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa358](0xaa358.c) | `__sanitizer_syscall_post_impl_settimeofday` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa35c](0xaa35c.c) | `__sanitizer_syscall_pre_impl_adjtimex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa360](0xaa360.c) | `__sanitizer_syscall_post_impl_adjtimex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa364](0xaa364.c) | `__sanitizer_syscall_pre_impl_times` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa368](0xaa368.c) | `__sanitizer_syscall_post_impl_times` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa36c](0xaa36c.c) | `__sanitizer_syscall_pre_impl_gettid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa370](0xaa370.c) | `__sanitizer_syscall_post_impl_gettid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa374](0xaa374.c) | `__sanitizer_syscall_pre_impl_nanosleep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa378](0xaa378.c) | `__sanitizer_syscall_post_impl_nanosleep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa37c](0xaa37c.c) | `__sanitizer_syscall_pre_impl_alarm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa380](0xaa380.c) | `__sanitizer_syscall_post_impl_alarm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa384](0xaa384.c) | `__sanitizer_syscall_pre_impl_getpid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa388](0xaa388.c) | `__sanitizer_syscall_post_impl_getpid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa38c](0xaa38c.c) | `__sanitizer_syscall_pre_impl_getppid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa390](0xaa390.c) | `__sanitizer_syscall_post_impl_getppid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa394](0xaa394.c) | `__sanitizer_syscall_pre_impl_getuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa398](0xaa398.c) | `__sanitizer_syscall_post_impl_getuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa39c](0xaa39c.c) | `__sanitizer_syscall_pre_impl_geteuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3a0](0xaa3a0.c) | `__sanitizer_syscall_post_impl_geteuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3a4](0xaa3a4.c) | `__sanitizer_syscall_pre_impl_getgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3a8](0xaa3a8.c) | `__sanitizer_syscall_post_impl_getgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3ac](0xaa3ac.c) | `__sanitizer_syscall_pre_impl_getegid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3b0](0xaa3b0.c) | `__sanitizer_syscall_post_impl_getegid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3b4](0xaa3b4.c) | `__sanitizer_syscall_pre_impl_getresuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3b8](0xaa3b8.c) | `__sanitizer_syscall_post_impl_getresuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3bc](0xaa3bc.c) | `__sanitizer_syscall_pre_impl_getresgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3c0](0xaa3c0.c) | `__sanitizer_syscall_post_impl_getresgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3c4](0xaa3c4.c) | `__sanitizer_syscall_pre_impl_getpgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3c8](0xaa3c8.c) | `__sanitizer_syscall_post_impl_getpgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3cc](0xaa3cc.c) | `__sanitizer_syscall_pre_impl_getpgrp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3d0](0xaa3d0.c) | `__sanitizer_syscall_post_impl_getpgrp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3d4](0xaa3d4.c) | `__sanitizer_syscall_pre_impl_getsid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3d8](0xaa3d8.c) | `__sanitizer_syscall_post_impl_getsid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3dc](0xaa3dc.c) | `__sanitizer_syscall_pre_impl_getgroups` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3e0](0xaa3e0.c) | `__sanitizer_syscall_post_impl_getgroups` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3e4](0xaa3e4.c) | `__sanitizer_syscall_pre_impl_setregid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3e8](0xaa3e8.c) | `__sanitizer_syscall_post_impl_setregid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3ec](0xaa3ec.c) | `__sanitizer_syscall_pre_impl_setgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3f0](0xaa3f0.c) | `__sanitizer_syscall_post_impl_setgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3f4](0xaa3f4.c) | `__sanitizer_syscall_pre_impl_setreuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3f8](0xaa3f8.c) | `__sanitizer_syscall_post_impl_setreuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa3fc](0xaa3fc.c) | `__sanitizer_syscall_pre_impl_setuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa400](0xaa400.c) | `__sanitizer_syscall_post_impl_setuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa404](0xaa404.c) | `__sanitizer_syscall_pre_impl_setresuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa408](0xaa408.c) | `__sanitizer_syscall_post_impl_setresuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa40c](0xaa40c.c) | `__sanitizer_syscall_pre_impl_setresgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa410](0xaa410.c) | `__sanitizer_syscall_post_impl_setresgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa414](0xaa414.c) | `__sanitizer_syscall_pre_impl_setfsuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa418](0xaa418.c) | `__sanitizer_syscall_post_impl_setfsuid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa41c](0xaa41c.c) | `__sanitizer_syscall_pre_impl_setfsgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa420](0xaa420.c) | `__sanitizer_syscall_post_impl_setfsgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa424](0xaa424.c) | `__sanitizer_syscall_pre_impl_setpgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa428](0xaa428.c) | `__sanitizer_syscall_post_impl_setpgid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa42c](0xaa42c.c) | `__sanitizer_syscall_pre_impl_setsid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa430](0xaa430.c) | `__sanitizer_syscall_post_impl_setsid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa434](0xaa434.c) | `__sanitizer_syscall_pre_impl_setgroups` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa438](0xaa438.c) | `__sanitizer_syscall_post_impl_setgroups` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa43c](0xaa43c.c) | `__sanitizer_syscall_pre_impl_acct` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_acct：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa614](0xaa614.c) | `__sanitizer_syscall_post_impl_acct` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa618](0xaa618.c) | `__sanitizer_syscall_pre_impl_capget` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_capget：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0013216c、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa7f8](0xaa7f8.c) | `__sanitizer_syscall_post_impl_capget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaa7fc](0xaa7fc.c) | `__sanitizer_syscall_pre_impl_capset` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_capset：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0013216c、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaabc0](0xaabc0.c) | `__sanitizer_syscall_post_impl_capset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabc4](0xaabc4.c) | `__sanitizer_syscall_pre_impl_personality` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabc8](0xaabc8.c) | `__sanitizer_syscall_post_impl_personality` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabcc](0xaabcc.c) | `__sanitizer_syscall_pre_impl_sigpending` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabd0](0xaabd0.c) | `__sanitizer_syscall_post_impl_sigpending` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabd4](0xaabd4.c) | `__sanitizer_syscall_pre_impl_sigprocmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabd8](0xaabd8.c) | `__sanitizer_syscall_post_impl_sigprocmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabdc](0xaabdc.c) | `__sanitizer_syscall_pre_impl_getitimer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabe0](0xaabe0.c) | `__sanitizer_syscall_post_impl_getitimer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabe4](0xaabe4.c) | `__sanitizer_syscall_pre_impl_setitimer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabe8](0xaabe8.c) | `__sanitizer_syscall_post_impl_setitimer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabec](0xaabec.c) | `__sanitizer_syscall_pre_impl_timer_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabf0](0xaabf0.c) | `__sanitizer_syscall_post_impl_timer_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabf4](0xaabf4.c) | `__sanitizer_syscall_pre_impl_timer_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabf8](0xaabf8.c) | `__sanitizer_syscall_post_impl_timer_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaabfc](0xaabfc.c) | `__sanitizer_syscall_pre_impl_timer_getoverrun` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaac00](0xaac00.c) | `__sanitizer_syscall_post_impl_timer_getoverrun` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaac04](0xaac04.c) | `__sanitizer_syscall_pre_impl_timer_settime` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_timer\_settime：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0013214c、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaade4](0xaade4.c) | `__sanitizer_syscall_post_impl_timer_settime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaade8](0xaade8.c) | `__sanitizer_syscall_pre_impl_timer_delete` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaadec](0xaadec.c) | `__sanitizer_syscall_post_impl_timer_delete` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaadf0](0xaadf0.c) | `__sanitizer_syscall_pre_impl_clock_settime` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_clock\_settime：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132154、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaafd0](0xaafd0.c) | `__sanitizer_syscall_post_impl_clock_settime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafd4](0xaafd4.c) | `__sanitizer_syscall_pre_impl_clock_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafd8](0xaafd8.c) | `__sanitizer_syscall_post_impl_clock_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafdc](0xaafdc.c) | `__sanitizer_syscall_pre_impl_clock_adjtime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafe0](0xaafe0.c) | `__sanitizer_syscall_post_impl_clock_adjtime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafe4](0xaafe4.c) | `__sanitizer_syscall_pre_impl_clock_getres` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafe8](0xaafe8.c) | `__sanitizer_syscall_post_impl_clock_getres` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaafec](0xaafec.c) | `__sanitizer_syscall_pre_impl_clock_nanosleep` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_clock\_nanosleep：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132154、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab1cc](0xab1cc.c) | `__sanitizer_syscall_post_impl_clock_nanosleep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab1d0](0xab1d0.c) | `__sanitizer_syscall_pre_impl_nice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab1d4](0xab1d4.c) | `__sanitizer_syscall_post_impl_nice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab1d8](0xab1d8.c) | `__sanitizer_syscall_pre_impl_sched_setscheduler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab1dc](0xab1dc.c) | `__sanitizer_syscall_post_impl_sched_setscheduler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab1e0](0xab1e0.c) | `__sanitizer_syscall_pre_impl_sched_setparam` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_sched\_setparam：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132184、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab3c0](0xab3c0.c) | `__sanitizer_syscall_post_impl_sched_setparam` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab3c4](0xab3c4.c) | `__sanitizer_syscall_pre_impl_sched_getscheduler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab3c8](0xab3c8.c) | `__sanitizer_syscall_post_impl_sched_getscheduler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab3cc](0xab3cc.c) | `__sanitizer_syscall_pre_impl_sched_getparam` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab3d0](0xab3d0.c) | `__sanitizer_syscall_post_impl_sched_getparam` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab3d4](0xab3d4.c) | `__sanitizer_syscall_pre_impl_sched_setaffinity` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_sched\_setaffinity：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab5ac](0xab5ac.c) | `__sanitizer_syscall_post_impl_sched_setaffinity` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5b0](0xab5b0.c) | `__sanitizer_syscall_pre_impl_sched_getaffinity` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5b4](0xab5b4.c) | `__sanitizer_syscall_post_impl_sched_getaffinity` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5b8](0xab5b8.c) | `__sanitizer_syscall_pre_impl_sched_yield` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5bc](0xab5bc.c) | `__sanitizer_syscall_post_impl_sched_yield` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5c0](0xab5c0.c) | `__sanitizer_syscall_pre_impl_sched_get_priority_max` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5c4](0xab5c4.c) | `__sanitizer_syscall_post_impl_sched_get_priority_max` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5c8](0xab5c8.c) | `__sanitizer_syscall_pre_impl_sched_get_priority_min` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5cc](0xab5cc.c) | `__sanitizer_syscall_post_impl_sched_get_priority_min` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5d0](0xab5d0.c) | `__sanitizer_syscall_pre_impl_sched_rr_get_interval` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5d4](0xab5d4.c) | `__sanitizer_syscall_post_impl_sched_rr_get_interval` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5d8](0xab5d8.c) | `__sanitizer_syscall_pre_impl_setpriority` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5dc](0xab5dc.c) | `__sanitizer_syscall_post_impl_setpriority` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5e0](0xab5e0.c) | `__sanitizer_syscall_pre_impl_getpriority` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5e4](0xab5e4.c) | `__sanitizer_syscall_post_impl_getpriority` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5e8](0xab5e8.c) | `__sanitizer_syscall_pre_impl_shutdown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5ec](0xab5ec.c) | `__sanitizer_syscall_post_impl_shutdown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5f0](0xab5f0.c) | `__sanitizer_syscall_pre_impl_reboot` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5f4](0xab5f4.c) | `__sanitizer_syscall_post_impl_reboot` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5f8](0xab5f8.c) | `__sanitizer_syscall_pre_impl_restart_syscall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab5fc](0xab5fc.c) | `__sanitizer_syscall_post_impl_restart_syscall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab600](0xab600.c) | `__sanitizer_syscall_pre_impl_kexec_load` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab604](0xab604.c) | `__sanitizer_syscall_post_impl_kexec_load` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab608](0xab608.c) | `__sanitizer_syscall_pre_impl_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab60c](0xab60c.c) | `__sanitizer_syscall_post_impl_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab610](0xab610.c) | `__sanitizer_syscall_pre_impl_exit_group` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab614](0xab614.c) | `__sanitizer_syscall_post_impl_exit_group` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab618](0xab618.c) | `__sanitizer_syscall_pre_impl_wait4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab61c](0xab61c.c) | `__sanitizer_syscall_post_impl_wait4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab620](0xab620.c) | `__sanitizer_syscall_pre_impl_waitid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab624](0xab624.c) | `__sanitizer_syscall_post_impl_waitid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab628](0xab628.c) | `__sanitizer_syscall_pre_impl_waitpid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab62c](0xab62c.c) | `__sanitizer_syscall_post_impl_waitpid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab630](0xab630.c) | `__sanitizer_syscall_pre_impl_set_tid_address` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab634](0xab634.c) | `__sanitizer_syscall_post_impl_set_tid_address` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab638](0xab638.c) | `__sanitizer_syscall_pre_impl_init_module` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_init\_module：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab810](0xab810.c) | `__sanitizer_syscall_post_impl_init_module` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab814](0xab814.c) | `__sanitizer_syscall_pre_impl_delete_module` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_delete\_module：清理、释放相关资源或注销对象；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab9ec](0xab9ec.c) | `__sanitizer_syscall_post_impl_delete_module` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab9f0](0xab9f0.c) | `__sanitizer_syscall_pre_impl_rt_sigprocmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab9f4](0xab9f4.c) | `__sanitizer_syscall_post_impl_rt_sigprocmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab9f8](0xab9f8.c) | `__sanitizer_syscall_pre_impl_rt_sigpending` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xab9fc](0xab9fc.c) | `__sanitizer_syscall_post_impl_rt_sigpending` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaba00](0xaba00.c) | `__sanitizer_syscall_pre_impl_rt_sigtimedwait` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_rt\_sigtimedwait：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabdc0](0xabdc0.c) | `__sanitizer_syscall_post_impl_rt_sigtimedwait` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdc4](0xabdc4.c) | `__sanitizer_syscall_pre_impl_rt_tgsigqueueinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdc8](0xabdc8.c) | `__sanitizer_syscall_post_impl_rt_tgsigqueueinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdcc](0xabdcc.c) | `__sanitizer_syscall_pre_impl_kill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdd0](0xabdd0.c) | `__sanitizer_syscall_post_impl_kill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdd4](0xabdd4.c) | `__sanitizer_syscall_pre_impl_tgkill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdd8](0xabdd8.c) | `__sanitizer_syscall_post_impl_tgkill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabddc](0xabddc.c) | `__sanitizer_syscall_pre_impl_tkill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabde0](0xabde0.c) | `__sanitizer_syscall_post_impl_tkill` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabde4](0xabde4.c) | `__sanitizer_syscall_pre_impl_rt_sigqueueinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabde8](0xabde8.c) | `__sanitizer_syscall_post_impl_rt_sigqueueinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdec](0xabdec.c) | `__sanitizer_syscall_pre_impl_sgetmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdf0](0xabdf0.c) | `__sanitizer_syscall_post_impl_sgetmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdf4](0xabdf4.c) | `__sanitizer_syscall_pre_impl_ssetmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdf8](0xabdf8.c) | `__sanitizer_syscall_post_impl_ssetmask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabdfc](0xabdfc.c) | `__sanitizer_syscall_pre_impl_signal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe00](0xabe00.c) | `__sanitizer_syscall_post_impl_signal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe04](0xabe04.c) | `__sanitizer_syscall_pre_impl_pause` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe08](0xabe08.c) | `__sanitizer_syscall_post_impl_pause` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe0c](0xabe0c.c) | `__sanitizer_syscall_pre_impl_sync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe10](0xabe10.c) | `__sanitizer_syscall_post_impl_sync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe14](0xabe14.c) | `__sanitizer_syscall_pre_impl_fsync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe18](0xabe18.c) | `__sanitizer_syscall_post_impl_fsync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe1c](0xabe1c.c) | `__sanitizer_syscall_pre_impl_fdatasync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe20](0xabe20.c) | `__sanitizer_syscall_post_impl_fdatasync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe24](0xabe24.c) | `__sanitizer_syscall_pre_impl_bdflush` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe28](0xabe28.c) | `__sanitizer_syscall_post_impl_bdflush` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe2c](0xabe2c.c) | `__sanitizer_syscall_pre_impl_mount` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe30](0xabe30.c) | `__sanitizer_syscall_post_impl_mount` | 实现 \_\_sanitizer\_syscall\_post\_impl\_mount：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe5c](0xabe5c.c) | `__sanitizer_syscall_pre_impl_umount` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe60](0xabe60.c) | `__sanitizer_syscall_post_impl_umount` | 实现 \_\_sanitizer\_syscall\_post\_impl\_umount：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe74](0xabe74.c) | `__sanitizer_syscall_pre_impl_oldumount` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xabe78](0xabe78.c) | `__sanitizer_syscall_post_impl_oldumount` | 实现 \_\_sanitizer\_syscall\_post\_impl\_oldumount：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabe8c](0xabe8c.c) | `__sanitizer_syscall_pre_impl_truncate` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_truncate：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac064](0xac064.c) | `__sanitizer_syscall_post_impl_truncate` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac068](0xac068.c) | `__sanitizer_syscall_pre_impl_ftruncate` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac06c](0xac06c.c) | `__sanitizer_syscall_post_impl_ftruncate` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac070](0xac070.c) | `__sanitizer_syscall_pre_impl_stat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_stat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac248](0xac248.c) | `__sanitizer_syscall_post_impl_stat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac24c](0xac24c.c) | `__sanitizer_syscall_pre_impl_statfs` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_statfs：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac424](0xac424.c) | `__sanitizer_syscall_post_impl_statfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac428](0xac428.c) | `__sanitizer_syscall_pre_impl_statfs64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_statfs64：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac600](0xac600.c) | `__sanitizer_syscall_post_impl_statfs64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac604](0xac604.c) | `__sanitizer_syscall_pre_impl_fstatfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac608](0xac608.c) | `__sanitizer_syscall_post_impl_fstatfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac60c](0xac60c.c) | `__sanitizer_syscall_pre_impl_fstatfs64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac610](0xac610.c) | `__sanitizer_syscall_post_impl_fstatfs64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac614](0xac614.c) | `__sanitizer_syscall_pre_impl_lstat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lstat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac7ec](0xac7ec.c) | `__sanitizer_syscall_post_impl_lstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac7f0](0xac7f0.c) | `__sanitizer_syscall_pre_impl_fstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac7f4](0xac7f4.c) | `__sanitizer_syscall_post_impl_fstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xac7f8](0xac7f8.c) | `__sanitizer_syscall_pre_impl_newstat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_newstat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac9d0](0xac9d0.c) | `__sanitizer_syscall_post_impl_newstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xac9d4](0xac9d4.c) | `__sanitizer_syscall_pre_impl_newlstat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_newlstat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacbac](0xacbac.c) | `__sanitizer_syscall_post_impl_newlstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacbb0](0xacbb0.c) | `__sanitizer_syscall_pre_impl_newfstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacbb4](0xacbb4.c) | `__sanitizer_syscall_post_impl_newfstat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacbb8](0xacbb8.c) | `__sanitizer_syscall_pre_impl_ustat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacbbc](0xacbbc.c) | `__sanitizer_syscall_post_impl_ustat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacbc0](0xacbc0.c) | `__sanitizer_syscall_pre_impl_stat64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_stat64：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacd98](0xacd98.c) | `__sanitizer_syscall_post_impl_stat64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacd9c](0xacd9c.c) | `__sanitizer_syscall_pre_impl_fstat64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacda0](0xacda0.c) | `__sanitizer_syscall_post_impl_fstat64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacda4](0xacda4.c) | `__sanitizer_syscall_pre_impl_lstat64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lstat64：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacf7c](0xacf7c.c) | `__sanitizer_syscall_post_impl_lstat64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacf80](0xacf80.c) | `__sanitizer_syscall_pre_impl_setxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_setxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 LAB\_000acfe4、LAB\_000ad000，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad53c](0xad53c.c) | `__sanitizer_syscall_post_impl_setxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xad540](0xad540.c) | `__sanitizer_syscall_pre_impl_lsetxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lsetxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 LAB\_000ad5a4、LAB\_000ad5c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadafc](0xadafc.c) | `__sanitizer_syscall_post_impl_lsetxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xadb00](0xadb00.c) | `__sanitizer_syscall_pre_impl_fsetxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fsetxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaded0](0xaded0.c) | `__sanitizer_syscall_post_impl_fsetxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaded4](0xaded4.c) | `__sanitizer_syscall_pre_impl_getxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_getxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae284](0xae284.c) | `__sanitizer_syscall_post_impl_getxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xae288](0xae288.c) | `__sanitizer_syscall_pre_impl_lgetxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lgetxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae638](0xae638.c) | `__sanitizer_syscall_post_impl_lgetxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xae63c](0xae63c.c) | `__sanitizer_syscall_pre_impl_fgetxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fgetxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae814](0xae814.c) | `__sanitizer_syscall_post_impl_fgetxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xae818](0xae818.c) | `__sanitizer_syscall_pre_impl_listxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_listxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae9f0](0xae9f0.c) | `__sanitizer_syscall_post_impl_listxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xae9f4](0xae9f4.c) | `__sanitizer_syscall_pre_impl_llistxattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_llistxattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaebcc](0xaebcc.c) | `__sanitizer_syscall_post_impl_llistxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaebd0](0xaebd0.c) | `__sanitizer_syscall_pre_impl_flistxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaebd4](0xaebd4.c) | `__sanitizer_syscall_post_impl_flistxattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaebd8](0xaebd8.c) | `__sanitizer_syscall_pre_impl_removexattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_removexattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaef88](0xaef88.c) | `__sanitizer_syscall_post_impl_removexattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaef8c](0xaef8c.c) | `__sanitizer_syscall_pre_impl_lremovexattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lremovexattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf33c](0xaf33c.c) | `__sanitizer_syscall_post_impl_lremovexattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf340](0xaf340.c) | `__sanitizer_syscall_pre_impl_fremovexattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fremovexattr：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf518](0xaf518.c) | `__sanitizer_syscall_post_impl_fremovexattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf51c](0xaf51c.c) | `__sanitizer_syscall_pre_impl_brk` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf520](0xaf520.c) | `__sanitizer_syscall_post_impl_brk` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf524](0xaf524.c) | `__sanitizer_syscall_pre_impl_mprotect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf528](0xaf528.c) | `__sanitizer_syscall_post_impl_mprotect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf52c](0xaf52c.c) | `__sanitizer_syscall_pre_impl_mremap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf530](0xaf530.c) | `__sanitizer_syscall_post_impl_mremap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf534](0xaf534.c) | `__sanitizer_syscall_pre_impl_remap_file_pages` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf538](0xaf538.c) | `__sanitizer_syscall_post_impl_remap_file_pages` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf53c](0xaf53c.c) | `__sanitizer_syscall_pre_impl_msync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf540](0xaf540.c) | `__sanitizer_syscall_post_impl_msync` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf544](0xaf544.c) | `__sanitizer_syscall_pre_impl_munmap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf548](0xaf548.c) | `__sanitizer_syscall_post_impl_munmap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf54c](0xaf54c.c) | `__sanitizer_syscall_pre_impl_mlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf550](0xaf550.c) | `__sanitizer_syscall_post_impl_mlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf554](0xaf554.c) | `__sanitizer_syscall_pre_impl_munlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf558](0xaf558.c) | `__sanitizer_syscall_post_impl_munlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf55c](0xaf55c.c) | `__sanitizer_syscall_pre_impl_mlockall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf560](0xaf560.c) | `__sanitizer_syscall_post_impl_mlockall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf564](0xaf564.c) | `__sanitizer_syscall_pre_impl_munlockall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf568](0xaf568.c) | `__sanitizer_syscall_post_impl_munlockall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf56c](0xaf56c.c) | `__sanitizer_syscall_pre_impl_madvise` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf570](0xaf570.c) | `__sanitizer_syscall_post_impl_madvise` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf574](0xaf574.c) | `__sanitizer_syscall_pre_impl_mincore` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf578](0xaf578.c) | `__sanitizer_syscall_post_impl_mincore` | 实现 \_\_sanitizer\_syscall\_post\_impl\_mincore：设置、写入或发送数据；调用 FUN\_000e44b8，操作全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf5b0](0xaf5b0.c) | `__sanitizer_syscall_pre_impl_pivot_root` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_pivot\_root：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf960](0xaf960.c) | `__sanitizer_syscall_post_impl_pivot_root` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaf964](0xaf964.c) | `__sanitizer_syscall_pre_impl_chroot` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_chroot：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafb3c](0xafb3c.c) | `__sanitizer_syscall_post_impl_chroot` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xafb40](0xafb40.c) | `__sanitizer_syscall_pre_impl_mknod` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mknod：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafd18](0xafd18.c) | `__sanitizer_syscall_post_impl_mknod` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xafd1c](0xafd1c.c) | `__sanitizer_syscall_pre_impl_link` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_link：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb00cc](0xb00cc.c) | `__sanitizer_syscall_post_impl_link` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb00d0](0xb00d0.c) | `__sanitizer_syscall_pre_impl_symlink` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_symlink：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0480](0xb0480.c) | `__sanitizer_syscall_post_impl_symlink` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0484](0xb0484.c) | `__sanitizer_syscall_pre_impl_unlink` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_unlink：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb065c](0xb065c.c) | `__sanitizer_syscall_post_impl_unlink` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0660](0xb0660.c) | `__sanitizer_syscall_pre_impl_rename` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_rename：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0a10](0xb0a10.c) | `__sanitizer_syscall_post_impl_rename` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0a14](0xb0a14.c) | `__sanitizer_syscall_pre_impl_chmod` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_chmod：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0bec](0xb0bec.c) | `__sanitizer_syscall_post_impl_chmod` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0bf0](0xb0bf0.c) | `__sanitizer_syscall_pre_impl_fchmod` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0bf4](0xb0bf4.c) | `__sanitizer_syscall_post_impl_fchmod` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0bf8](0xb0bf8.c) | `__sanitizer_syscall_pre_impl_fcntl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0bfc](0xb0bfc.c) | `__sanitizer_syscall_post_impl_fcntl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c00](0xb0c00.c) | `__sanitizer_syscall_pre_impl_fcntl64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c04](0xb0c04.c) | `__sanitizer_syscall_post_impl_fcntl64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c08](0xb0c08.c) | `__sanitizer_syscall_pre_impl_pipe` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c0c](0xb0c0c.c) | `__sanitizer_syscall_post_impl_pipe` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c10](0xb0c10.c) | `__sanitizer_syscall_pre_impl_pipe2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c14](0xb0c14.c) | `__sanitizer_syscall_post_impl_pipe2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c18](0xb0c18.c) | `__sanitizer_syscall_pre_impl_dup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c1c](0xb0c1c.c) | `__sanitizer_syscall_post_impl_dup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c20](0xb0c20.c) | `__sanitizer_syscall_pre_impl_dup2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c24](0xb0c24.c) | `__sanitizer_syscall_post_impl_dup2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c28](0xb0c28.c) | `__sanitizer_syscall_pre_impl_dup3` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c2c](0xb0c2c.c) | `__sanitizer_syscall_post_impl_dup3` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c30](0xb0c30.c) | `__sanitizer_syscall_pre_impl_ioperm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c34](0xb0c34.c) | `__sanitizer_syscall_post_impl_ioperm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c38](0xb0c38.c) | `__sanitizer_syscall_pre_impl_ioctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c3c](0xb0c3c.c) | `__sanitizer_syscall_post_impl_ioctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c40](0xb0c40.c) | `__sanitizer_syscall_pre_impl_flock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c44](0xb0c44.c) | `__sanitizer_syscall_post_impl_flock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0c48](0xb0c48.c) | `__sanitizer_syscall_pre_impl_io_setup` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_io\_setup：处理相关业务逻辑；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0da8](0xb0da8.c) | `__sanitizer_syscall_post_impl_io_setup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0dac](0xb0dac.c) | `__sanitizer_syscall_pre_impl_io_destroy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0db0](0xb0db0.c) | `__sanitizer_syscall_post_impl_io_destroy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0db4](0xb0db4.c) | `__sanitizer_syscall_pre_impl_io_getevents` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_io\_getevents：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132154、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0f98](0xb0f98.c) | `__sanitizer_syscall_post_impl_io_getevents` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb0f9c](0xb0f9c.c) | `__sanitizer_syscall_pre_impl_io_submit` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_io\_submit：设置、写入或发送数据；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 LAB\_000b10a2、LAB\_000b110e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb13c8](0xb13c8.c) | `__sanitizer_syscall_post_impl_io_submit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13cc](0xb13cc.c) | `__sanitizer_syscall_pre_impl_io_cancel` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13d0](0xb13d0.c) | `__sanitizer_syscall_post_impl_io_cancel` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13d4](0xb13d4.c) | `__sanitizer_syscall_pre_impl_sendfile` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13d8](0xb13d8.c) | `__sanitizer_syscall_post_impl_sendfile` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13dc](0xb13dc.c) | `__sanitizer_syscall_pre_impl_sendfile64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13e0](0xb13e0.c) | `__sanitizer_syscall_post_impl_sendfile64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb13e4](0xb13e4.c) | `__sanitizer_syscall_pre_impl_readlink` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_readlink：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb15bc](0xb15bc.c) | `__sanitizer_syscall_post_impl_readlink` | 实现 \_\_sanitizer\_syscall\_post\_impl\_readlink：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb15d0](0xb15d0.c) | `__sanitizer_syscall_pre_impl_creat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_creat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb17a8](0xb17a8.c) | `__sanitizer_syscall_post_impl_creat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb17ac](0xb17ac.c) | `__sanitizer_syscall_pre_impl_open` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1984](0xb1984.c) | `__sanitizer_syscall_post_impl_open` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1988](0xb1988.c) | `__sanitizer_syscall_pre_impl_close` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb198c](0xb198c.c) | `__sanitizer_syscall_post_impl_close` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1990](0xb1990.c) | `__sanitizer_syscall_pre_impl_access` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_access：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1b68](0xb1b68.c) | `__sanitizer_syscall_post_impl_access` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1b6c](0xb1b6c.c) | `__sanitizer_syscall_pre_impl_vhangup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1b70](0xb1b70.c) | `__sanitizer_syscall_post_impl_vhangup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1b74](0xb1b74.c) | `__sanitizer_syscall_pre_impl_chown` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_chown：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1d4c](0xb1d4c.c) | `__sanitizer_syscall_post_impl_chown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1d50](0xb1d50.c) | `__sanitizer_syscall_pre_impl_lchown` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lchown：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1f28](0xb1f28.c) | `__sanitizer_syscall_post_impl_lchown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1f2c](0xb1f2c.c) | `__sanitizer_syscall_pre_impl_fchown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1f30](0xb1f30.c) | `__sanitizer_syscall_post_impl_fchown` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb1f34](0xb1f34.c) | `__sanitizer_syscall_pre_impl_chown16` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_chown16：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb210c](0xb210c.c) | `__sanitizer_syscall_post_impl_chown16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2110](0xb2110.c) | `__sanitizer_syscall_pre_impl_lchown16` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_lchown16：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb22e8](0xb22e8.c) | `__sanitizer_syscall_post_impl_lchown16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb22ec](0xb22ec.c) | `__sanitizer_syscall_pre_impl_fchown16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb22f0](0xb22f0.c) | `__sanitizer_syscall_post_impl_fchown16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb22f4](0xb22f4.c) | `__sanitizer_syscall_pre_impl_setregid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb22f8](0xb22f8.c) | `__sanitizer_syscall_post_impl_setregid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb22fc](0xb22fc.c) | `__sanitizer_syscall_pre_impl_setgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2300](0xb2300.c) | `__sanitizer_syscall_post_impl_setgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2304](0xb2304.c) | `__sanitizer_syscall_pre_impl_setreuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2308](0xb2308.c) | `__sanitizer_syscall_post_impl_setreuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb230c](0xb230c.c) | `__sanitizer_syscall_pre_impl_setuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2310](0xb2310.c) | `__sanitizer_syscall_post_impl_setuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2314](0xb2314.c) | `__sanitizer_syscall_pre_impl_setresuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2318](0xb2318.c) | `__sanitizer_syscall_post_impl_setresuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb231c](0xb231c.c) | `__sanitizer_syscall_pre_impl_getresuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2320](0xb2320.c) | `__sanitizer_syscall_post_impl_getresuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2324](0xb2324.c) | `__sanitizer_syscall_pre_impl_setresgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2328](0xb2328.c) | `__sanitizer_syscall_post_impl_setresgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb232c](0xb232c.c) | `__sanitizer_syscall_pre_impl_getresgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2330](0xb2330.c) | `__sanitizer_syscall_post_impl_getresgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2334](0xb2334.c) | `__sanitizer_syscall_pre_impl_setfsuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2338](0xb2338.c) | `__sanitizer_syscall_post_impl_setfsuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb233c](0xb233c.c) | `__sanitizer_syscall_pre_impl_setfsgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2340](0xb2340.c) | `__sanitizer_syscall_post_impl_setfsgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2344](0xb2344.c) | `__sanitizer_syscall_pre_impl_getgroups16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2348](0xb2348.c) | `__sanitizer_syscall_post_impl_getgroups16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb234c](0xb234c.c) | `__sanitizer_syscall_pre_impl_setgroups16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2350](0xb2350.c) | `__sanitizer_syscall_post_impl_setgroups16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2354](0xb2354.c) | `__sanitizer_syscall_pre_impl_getuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2358](0xb2358.c) | `__sanitizer_syscall_post_impl_getuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb235c](0xb235c.c) | `__sanitizer_syscall_pre_impl_geteuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2360](0xb2360.c) | `__sanitizer_syscall_post_impl_geteuid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2364](0xb2364.c) | `__sanitizer_syscall_pre_impl_getgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2368](0xb2368.c) | `__sanitizer_syscall_post_impl_getgid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb236c](0xb236c.c) | `__sanitizer_syscall_pre_impl_getegid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2370](0xb2370.c) | `__sanitizer_syscall_post_impl_getegid16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2374](0xb2374.c) | `__sanitizer_syscall_pre_impl_utime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2378](0xb2378.c) | `__sanitizer_syscall_post_impl_utime` | 实现 \_\_sanitizer\_syscall\_post\_impl\_utime：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb238c](0xb238c.c) | `__sanitizer_syscall_pre_impl_utimes` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2390](0xb2390.c) | `__sanitizer_syscall_post_impl_utimes` | 实现 \_\_sanitizer\_syscall\_post\_impl\_utimes：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb23a4](0xb23a4.c) | `__sanitizer_syscall_pre_impl_lseek` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23a8](0xb23a8.c) | `__sanitizer_syscall_post_impl_lseek` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23ac](0xb23ac.c) | `__sanitizer_syscall_pre_impl_llseek` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23b0](0xb23b0.c) | `__sanitizer_syscall_post_impl_llseek` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23b4](0xb23b4.c) | `__sanitizer_syscall_pre_impl_readv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23b8](0xb23b8.c) | `__sanitizer_syscall_post_impl_readv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb23bc](0xb23bc.c) | `__sanitizer_syscall_pre_impl_write` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_write：设置、写入或发送数据；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2594](0xb2594.c) | `__sanitizer_syscall_post_impl_write` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2598](0xb2598.c) | `__sanitizer_syscall_pre_impl_writev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb259c](0xb259c.c) | `__sanitizer_syscall_post_impl_writev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb25a0](0xb25a0.c) | `__sanitizer_syscall_pre_impl_pread64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb25a4](0xb25a4.c) | `__sanitizer_syscall_post_impl_pread64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb25a8](0xb25a8.c) | `__sanitizer_syscall_pre_impl_pwrite64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_pwrite64：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2780](0xb2780.c) | `__sanitizer_syscall_post_impl_pwrite64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2784](0xb2784.c) | `__sanitizer_syscall_pre_impl_preadv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2788](0xb2788.c) | `__sanitizer_syscall_post_impl_preadv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb278c](0xb278c.c) | `__sanitizer_syscall_pre_impl_pwritev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2790](0xb2790.c) | `__sanitizer_syscall_post_impl_pwritev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2794](0xb2794.c) | `__sanitizer_syscall_pre_impl_getcwd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2798](0xb2798.c) | `__sanitizer_syscall_post_impl_getcwd` | 实现 \_\_sanitizer\_syscall\_post\_impl\_getcwd：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb27ac](0xb27ac.c) | `__sanitizer_syscall_pre_impl_mkdir` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mkdir：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2984](0xb2984.c) | `__sanitizer_syscall_post_impl_mkdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2988](0xb2988.c) | `__sanitizer_syscall_pre_impl_chdir` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_chdir：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2b60](0xb2b60.c) | `__sanitizer_syscall_post_impl_chdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2b64](0xb2b64.c) | `__sanitizer_syscall_pre_impl_fchdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2b68](0xb2b68.c) | `__sanitizer_syscall_post_impl_fchdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2b6c](0xb2b6c.c) | `__sanitizer_syscall_pre_impl_rmdir` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_rmdir：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2d44](0xb2d44.c) | `__sanitizer_syscall_post_impl_rmdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2d48](0xb2d48.c) | `__sanitizer_syscall_pre_impl_lookup_dcookie` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2d4c](0xb2d4c.c) | `__sanitizer_syscall_post_impl_lookup_dcookie` | 实现 \_\_sanitizer\_syscall\_post\_impl\_lookup\_dcookie：查询、读取或获取所需数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2d64](0xb2d64.c) | `__sanitizer_syscall_pre_impl_quotactl` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_quotactl：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2f3c](0xb2f3c.c) | `__sanitizer_syscall_post_impl_quotactl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f40](0xb2f40.c) | `__sanitizer_syscall_pre_impl_getdents` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f44](0xb2f44.c) | `__sanitizer_syscall_post_impl_getdents` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f48](0xb2f48.c) | `__sanitizer_syscall_pre_impl_getdents64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f4c](0xb2f4c.c) | `__sanitizer_syscall_post_impl_getdents64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f50](0xb2f50.c) | `__sanitizer_syscall_pre_impl_setsockopt` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f54](0xb2f54.c) | `__sanitizer_syscall_post_impl_setsockopt` | 实现 \_\_sanitizer\_syscall\_post\_impl\_setsockopt：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2f6c](0xb2f6c.c) | `__sanitizer_syscall_pre_impl_getsockopt` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f70](0xb2f70.c) | `__sanitizer_syscall_post_impl_getsockopt` | 实现 \_\_sanitizer\_syscall\_post\_impl\_getsockopt：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2f88](0xb2f88.c) | `__sanitizer_syscall_pre_impl_bind` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f8c](0xb2f8c.c) | `__sanitizer_syscall_post_impl_bind` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f90](0xb2f90.c) | `__sanitizer_syscall_pre_impl_connect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f94](0xb2f94.c) | `__sanitizer_syscall_post_impl_connect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f98](0xb2f98.c) | `__sanitizer_syscall_pre_impl_accept` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2f9c](0xb2f9c.c) | `__sanitizer_syscall_post_impl_accept` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fa0](0xb2fa0.c) | `__sanitizer_syscall_pre_impl_accept4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fa4](0xb2fa4.c) | `__sanitizer_syscall_post_impl_accept4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fa8](0xb2fa8.c) | `__sanitizer_syscall_pre_impl_getsockname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fac](0xb2fac.c) | `__sanitizer_syscall_post_impl_getsockname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fb0](0xb2fb0.c) | `__sanitizer_syscall_pre_impl_getpeername` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fb4](0xb2fb4.c) | `__sanitizer_syscall_post_impl_getpeername` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fb8](0xb2fb8.c) | `__sanitizer_syscall_pre_impl_send` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fbc](0xb2fbc.c) | `__sanitizer_syscall_post_impl_send` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fc0](0xb2fc0.c) | `__sanitizer_syscall_pre_impl_sendto` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fc4](0xb2fc4.c) | `__sanitizer_syscall_post_impl_sendto` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fc8](0xb2fc8.c) | `__sanitizer_syscall_pre_impl_sendmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fcc](0xb2fcc.c) | `__sanitizer_syscall_post_impl_sendmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fd0](0xb2fd0.c) | `__sanitizer_syscall_pre_impl_sendmmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fd4](0xb2fd4.c) | `__sanitizer_syscall_post_impl_sendmmsg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fd8](0xb2fd8.c) | `__sanitizer_syscall_pre_impl_recv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fdc](0xb2fdc.c) | `__sanitizer_syscall_post_impl_recv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fe0](0xb2fe0.c) | `__sanitizer_syscall_pre_impl_recvfrom` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fe4](0xb2fe4.c) | `__sanitizer_syscall_post_impl_recvfrom` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fe8](0xb2fe8.c) | `__sanitizer_syscall_pre_impl_socket` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2fec](0xb2fec.c) | `__sanitizer_syscall_post_impl_socket` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2ff0](0xb2ff0.c) | `__sanitizer_syscall_pre_impl_socketpair` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2ff4](0xb2ff4.c) | `__sanitizer_syscall_post_impl_socketpair` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2ff8](0xb2ff8.c) | `__sanitizer_syscall_pre_impl_socketcall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb2ffc](0xb2ffc.c) | `__sanitizer_syscall_post_impl_socketcall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3000](0xb3000.c) | `__sanitizer_syscall_pre_impl_listen` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3004](0xb3004.c) | `__sanitizer_syscall_post_impl_listen` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3008](0xb3008.c) | `__sanitizer_syscall_pre_impl_poll` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb300c](0xb300c.c) | `__sanitizer_syscall_post_impl_poll` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3010](0xb3010.c) | `__sanitizer_syscall_pre_impl_select` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3014](0xb3014.c) | `__sanitizer_syscall_post_impl_select` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3018](0xb3018.c) | `__sanitizer_syscall_pre_impl_old_select` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb301c](0xb301c.c) | `__sanitizer_syscall_post_impl_old_select` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3020](0xb3020.c) | `__sanitizer_syscall_pre_impl_epoll_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3024](0xb3024.c) | `__sanitizer_syscall_post_impl_epoll_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3028](0xb3028.c) | `__sanitizer_syscall_pre_impl_epoll_create1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb302c](0xb302c.c) | `__sanitizer_syscall_post_impl_epoll_create1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3030](0xb3030.c) | `__sanitizer_syscall_pre_impl_epoll_ctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3034](0xb3034.c) | `__sanitizer_syscall_post_impl_epoll_ctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3038](0xb3038.c) | `__sanitizer_syscall_pre_impl_epoll_wait` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb303c](0xb303c.c) | `__sanitizer_syscall_post_impl_epoll_wait` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3040](0xb3040.c) | `__sanitizer_syscall_pre_impl_epoll_pwait` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_epoll\_pwait：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb321c](0xb321c.c) | `__sanitizer_syscall_post_impl_epoll_pwait` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3220](0xb3220.c) | `__sanitizer_syscall_pre_impl_gethostname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3224](0xb3224.c) | `__sanitizer_syscall_post_impl_gethostname` | 实现 \_\_sanitizer\_syscall\_post\_impl\_gethostname：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3238](0xb3238.c) | `__sanitizer_syscall_pre_impl_sethostname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb323c](0xb323c.c) | `__sanitizer_syscall_post_impl_sethostname` | 实现 \_\_sanitizer\_syscall\_post\_impl\_sethostname：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3250](0xb3250.c) | `__sanitizer_syscall_pre_impl_setdomainname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3254](0xb3254.c) | `__sanitizer_syscall_post_impl_setdomainname` | 实现 \_\_sanitizer\_syscall\_post\_impl\_setdomainname：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3268](0xb3268.c) | `__sanitizer_syscall_pre_impl_newuname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb326c](0xb326c.c) | `__sanitizer_syscall_post_impl_newuname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3270](0xb3270.c) | `__sanitizer_syscall_pre_impl_uname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3274](0xb3274.c) | `__sanitizer_syscall_post_impl_uname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3278](0xb3278.c) | `__sanitizer_syscall_pre_impl_olduname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb327c](0xb327c.c) | `__sanitizer_syscall_post_impl_olduname` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3280](0xb3280.c) | `__sanitizer_syscall_pre_impl_getrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3284](0xb3284.c) | `__sanitizer_syscall_post_impl_getrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3288](0xb3288.c) | `__sanitizer_syscall_pre_impl_old_getrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb328c](0xb328c.c) | `__sanitizer_syscall_post_impl_old_getrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3290](0xb3290.c) | `__sanitizer_syscall_pre_impl_setrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3294](0xb3294.c) | `__sanitizer_syscall_post_impl_setrlimit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3298](0xb3298.c) | `__sanitizer_syscall_pre_impl_prlimit64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_prlimit64：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132144、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3478](0xb3478.c) | `__sanitizer_syscall_post_impl_prlimit64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb347c](0xb347c.c) | `__sanitizer_syscall_pre_impl_getrusage` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3480](0xb3480.c) | `__sanitizer_syscall_post_impl_getrusage` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3484](0xb3484.c) | `__sanitizer_syscall_pre_impl_umask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3488](0xb3488.c) | `__sanitizer_syscall_post_impl_umask` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb348c](0xb348c.c) | `__sanitizer_syscall_pre_impl_msgget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3490](0xb3490.c) | `__sanitizer_syscall_post_impl_msgget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3494](0xb3494.c) | `__sanitizer_syscall_pre_impl_msgsnd` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_msgsnd：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb366c](0xb366c.c) | `__sanitizer_syscall_post_impl_msgsnd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3670](0xb3670.c) | `__sanitizer_syscall_pre_impl_msgrcv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3674](0xb3674.c) | `__sanitizer_syscall_post_impl_msgrcv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3678](0xb3678.c) | `__sanitizer_syscall_pre_impl_msgctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb367c](0xb367c.c) | `__sanitizer_syscall_post_impl_msgctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3680](0xb3680.c) | `__sanitizer_syscall_pre_impl_semget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3684](0xb3684.c) | `__sanitizer_syscall_post_impl_semget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3688](0xb3688.c) | `__sanitizer_syscall_pre_impl_semop` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb368c](0xb368c.c) | `__sanitizer_syscall_post_impl_semop` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3690](0xb3690.c) | `__sanitizer_syscall_pre_impl_semctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3694](0xb3694.c) | `__sanitizer_syscall_post_impl_semctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3698](0xb3698.c) | `__sanitizer_syscall_pre_impl_semtimedop` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_semtimedop：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132154、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3878](0xb3878.c) | `__sanitizer_syscall_post_impl_semtimedop` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb387c](0xb387c.c) | `__sanitizer_syscall_pre_impl_shmat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3880](0xb3880.c) | `__sanitizer_syscall_post_impl_shmat` | 实现 \_\_sanitizer\_syscall\_post\_impl\_shmat：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3894](0xb3894.c) | `__sanitizer_syscall_pre_impl_shmget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3898](0xb3898.c) | `__sanitizer_syscall_post_impl_shmget` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb389c](0xb389c.c) | `__sanitizer_syscall_pre_impl_shmdt` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb38a0](0xb38a0.c) | `__sanitizer_syscall_post_impl_shmdt` | 实现 \_\_sanitizer\_syscall\_post\_impl\_shmdt：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb38b4](0xb38b4.c) | `__sanitizer_syscall_pre_impl_ipc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb38b8](0xb38b8.c) | `__sanitizer_syscall_post_impl_ipc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb38bc](0xb38bc.c) | `__sanitizer_syscall_pre_impl_shmctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb38c0](0xb38c0.c) | `__sanitizer_syscall_post_impl_shmctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb38c4](0xb38c4.c) | `__sanitizer_syscall_pre_impl_mq_open` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3a9c](0xb3a9c.c) | `__sanitizer_syscall_post_impl_mq_open` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3aa0](0xb3aa0.c) | `__sanitizer_syscall_pre_impl_mq_unlink` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_unlink：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3c78](0xb3c78.c) | `__sanitizer_syscall_post_impl_mq_unlink` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb3c7c](0xb3c7c.c) | `__sanitizer_syscall_pre_impl_mq_timedsend` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_timedsend：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4040](0xb4040.c) | `__sanitizer_syscall_post_impl_mq_timedsend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4044](0xb4044.c) | `__sanitizer_syscall_pre_impl_mq_timedreceive` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_timedreceive：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132154、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4228](0xb4228.c) | `__sanitizer_syscall_post_impl_mq_timedreceive` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb422c](0xb422c.c) | `__sanitizer_syscall_pre_impl_mq_notify` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_notify：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132188、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb440c](0xb440c.c) | `__sanitizer_syscall_post_impl_mq_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4410](0xb4410.c) | `__sanitizer_syscall_pre_impl_mq_getsetattr` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mq\_getsetattr：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132134、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb45f0](0xb45f0.c) | `__sanitizer_syscall_post_impl_mq_getsetattr` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb45f4](0xb45f4.c) | `__sanitizer_syscall_pre_impl_pciconfig_iobase` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb45f8](0xb45f8.c) | `__sanitizer_syscall_post_impl_pciconfig_iobase` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb45fc](0xb45fc.c) | `__sanitizer_syscall_pre_impl_pciconfig_read` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4600](0xb4600.c) | `__sanitizer_syscall_post_impl_pciconfig_read` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4604](0xb4604.c) | `__sanitizer_syscall_pre_impl_pciconfig_write` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4608](0xb4608.c) | `__sanitizer_syscall_post_impl_pciconfig_write` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb460c](0xb460c.c) | `__sanitizer_syscall_pre_impl_swapon` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_swapon：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb47e4](0xb47e4.c) | `__sanitizer_syscall_post_impl_swapon` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb47e8](0xb47e8.c) | `__sanitizer_syscall_pre_impl_swapoff` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_swapoff：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb49c0](0xb49c0.c) | `__sanitizer_syscall_post_impl_swapoff` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb49c4](0xb49c4.c) | `__sanitizer_syscall_pre_impl_sysctl` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_sysctl：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4da4](0xb4da4.c) | `__sanitizer_syscall_post_impl_sysctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4da8](0xb4da8.c) | `__sanitizer_syscall_pre_impl_sysinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4dac](0xb4dac.c) | `__sanitizer_syscall_post_impl_sysinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4db0](0xb4db0.c) | `__sanitizer_syscall_pre_impl_sysfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4db4](0xb4db4.c) | `__sanitizer_syscall_post_impl_sysfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4db8](0xb4db8.c) | `__sanitizer_syscall_pre_impl_syslog` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4dbc](0xb4dbc.c) | `__sanitizer_syscall_post_impl_syslog` | 实现 \_\_sanitizer\_syscall\_post\_impl\_syslog：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4dd0](0xb4dd0.c) | `__sanitizer_syscall_pre_impl_uselib` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_uselib：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4fa8](0xb4fa8.c) | `__sanitizer_syscall_post_impl_uselib` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4fac](0xb4fac.c) | `__sanitizer_syscall_pre_impl_ni_syscall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4fb0](0xb4fb0.c) | `__sanitizer_syscall_post_impl_ni_syscall` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4fb4](0xb4fb4.c) | `__sanitizer_syscall_pre_impl_ptrace` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4fb8](0xb4fb8.c) | `__sanitizer_syscall_post_impl_ptrace` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb4fbc](0xb4fbc.c) | `__sanitizer_syscall_pre_impl_add_key` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_add\_key：设置、写入或发送数据；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb536c](0xb536c.c) | `__sanitizer_syscall_post_impl_add_key` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5370](0xb5370.c) | `__sanitizer_syscall_pre_impl_request_key` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_request\_key：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5930](0xb5930.c) | `__sanitizer_syscall_post_impl_request_key` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5934](0xb5934.c) | `__sanitizer_syscall_pre_impl_keyctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5938](0xb5938.c) | `__sanitizer_syscall_post_impl_keyctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb593c](0xb593c.c) | `__sanitizer_syscall_pre_impl_ioprio_set` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5940](0xb5940.c) | `__sanitizer_syscall_post_impl_ioprio_set` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5944](0xb5944.c) | `__sanitizer_syscall_pre_impl_ioprio_get` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5948](0xb5948.c) | `__sanitizer_syscall_post_impl_ioprio_get` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb594c](0xb594c.c) | `__sanitizer_syscall_pre_impl_set_mempolicy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5950](0xb5950.c) | `__sanitizer_syscall_post_impl_set_mempolicy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5954](0xb5954.c) | `__sanitizer_syscall_pre_impl_migrate_pages` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_migrate\_pages：处理相关业务逻辑；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68、FUN\_000dab9c，操作全局量 LAB\_000b59a2、LAB\_000b597e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5c10](0xb5c10.c) | `__sanitizer_syscall_post_impl_migrate_pages` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5c14](0xb5c14.c) | `__sanitizer_syscall_pre_impl_move_pages` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_move\_pages：复制、移动或整理数据；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5fdc](0xb5fdc.c) | `__sanitizer_syscall_post_impl_move_pages` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5fe0](0xb5fe0.c) | `__sanitizer_syscall_pre_impl_mbind` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5fe4](0xb5fe4.c) | `__sanitizer_syscall_post_impl_mbind` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5fe8](0xb5fe8.c) | `__sanitizer_syscall_pre_impl_get_mempolicy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5fec](0xb5fec.c) | `__sanitizer_syscall_post_impl_get_mempolicy` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5ff0](0xb5ff0.c) | `__sanitizer_syscall_pre_impl_inotify_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5ff4](0xb5ff4.c) | `__sanitizer_syscall_post_impl_inotify_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5ff8](0xb5ff8.c) | `__sanitizer_syscall_pre_impl_inotify_init1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb5ffc](0xb5ffc.c) | `__sanitizer_syscall_post_impl_inotify_init1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6000](0xb6000.c) | `__sanitizer_syscall_pre_impl_inotify_add_watch` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_inotify\_add\_watch：设置、写入或发送数据；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb61d8](0xb61d8.c) | `__sanitizer_syscall_post_impl_inotify_add_watch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61dc](0xb61dc.c) | `__sanitizer_syscall_pre_impl_inotify_rm_watch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61e0](0xb61e0.c) | `__sanitizer_syscall_post_impl_inotify_rm_watch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61e4](0xb61e4.c) | `__sanitizer_syscall_pre_impl_spu_run` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61e8](0xb61e8.c) | `__sanitizer_syscall_post_impl_spu_run` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb61ec](0xb61ec.c) | `__sanitizer_syscall_pre_impl_spu_create` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_spu\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb63c4](0xb63c4.c) | `__sanitizer_syscall_post_impl_spu_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb63c8](0xb63c8.c) | `__sanitizer_syscall_pre_impl_mknodat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mknodat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb65a0](0xb65a0.c) | `__sanitizer_syscall_post_impl_mknodat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb65a4](0xb65a4.c) | `__sanitizer_syscall_pre_impl_mkdirat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_mkdirat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb677c](0xb677c.c) | `__sanitizer_syscall_post_impl_mkdirat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6780](0xb6780.c) | `__sanitizer_syscall_pre_impl_unlinkat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_unlinkat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6958](0xb6958.c) | `__sanitizer_syscall_post_impl_unlinkat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb695c](0xb695c.c) | `__sanitizer_syscall_pre_impl_symlinkat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_symlinkat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6d0c](0xb6d0c.c) | `__sanitizer_syscall_post_impl_symlinkat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb6d10](0xb6d10.c) | `__sanitizer_syscall_pre_impl_linkat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_linkat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb70c0](0xb70c0.c) | `__sanitizer_syscall_post_impl_linkat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb70c4](0xb70c4.c) | `__sanitizer_syscall_pre_impl_renameat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_renameat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7474](0xb7474.c) | `__sanitizer_syscall_post_impl_renameat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7478](0xb7478.c) | `__sanitizer_syscall_pre_impl_futimesat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_futimesat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7650](0xb7650.c) | `__sanitizer_syscall_post_impl_futimesat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7654](0xb7654.c) | `__sanitizer_syscall_pre_impl_faccessat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_faccessat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb782c](0xb782c.c) | `__sanitizer_syscall_post_impl_faccessat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7830](0xb7830.c) | `__sanitizer_syscall_pre_impl_fchmodat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fchmodat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7a08](0xb7a08.c) | `__sanitizer_syscall_post_impl_fchmodat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7a0c](0xb7a0c.c) | `__sanitizer_syscall_pre_impl_fchownat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fchownat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7be4](0xb7be4.c) | `__sanitizer_syscall_post_impl_fchownat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7be8](0xb7be8.c) | `__sanitizer_syscall_pre_impl_openat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_openat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7dc0](0xb7dc0.c) | `__sanitizer_syscall_post_impl_openat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7dc4](0xb7dc4.c) | `__sanitizer_syscall_pre_impl_newfstatat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_newfstatat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7f9c](0xb7f9c.c) | `__sanitizer_syscall_post_impl_newfstatat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb7fa0](0xb7fa0.c) | `__sanitizer_syscall_pre_impl_fstatat64` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_fstatat64：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8178](0xb8178.c) | `__sanitizer_syscall_post_impl_fstatat64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb817c](0xb817c.c) | `__sanitizer_syscall_pre_impl_readlinkat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_readlinkat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8354](0xb8354.c) | `__sanitizer_syscall_post_impl_readlinkat` | 实现 \_\_sanitizer\_syscall\_post\_impl\_readlinkat：设置、写入或发送数据；调用 FUN\_000e2c34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb8368](0xb8368.c) | `__sanitizer_syscall_pre_impl_utimensat` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_utimensat：处理相关业务逻辑；调用 FUN\_000e2c34、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8540](0xb8540.c) | `__sanitizer_syscall_post_impl_utimensat` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8544](0xb8544.c) | `__sanitizer_syscall_pre_impl_unshare` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8548](0xb8548.c) | `__sanitizer_syscall_post_impl_unshare` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb854c](0xb854c.c) | `__sanitizer_syscall_pre_impl_splice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8550](0xb8550.c) | `__sanitizer_syscall_post_impl_splice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8554](0xb8554.c) | `__sanitizer_syscall_pre_impl_vmsplice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8558](0xb8558.c) | `__sanitizer_syscall_post_impl_vmsplice` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb855c](0xb855c.c) | `__sanitizer_syscall_pre_impl_tee` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8560](0xb8560.c) | `__sanitizer_syscall_post_impl_tee` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8564](0xb8564.c) | `__sanitizer_syscall_pre_impl_get_robust_list` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8568](0xb8568.c) | `__sanitizer_syscall_post_impl_get_robust_list` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb856c](0xb856c.c) | `__sanitizer_syscall_pre_impl_set_robust_list` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8570](0xb8570.c) | `__sanitizer_syscall_post_impl_set_robust_list` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8574](0xb8574.c) | `__sanitizer_syscall_pre_impl_getcpu` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8578](0xb8578.c) | `__sanitizer_syscall_post_impl_getcpu` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb857c](0xb857c.c) | `__sanitizer_syscall_pre_impl_signalfd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8580](0xb8580.c) | `__sanitizer_syscall_post_impl_signalfd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8584](0xb8584.c) | `__sanitizer_syscall_pre_impl_signalfd4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8588](0xb8588.c) | `__sanitizer_syscall_post_impl_signalfd4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb858c](0xb858c.c) | `__sanitizer_syscall_pre_impl_timerfd_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8590](0xb8590.c) | `__sanitizer_syscall_post_impl_timerfd_create` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8594](0xb8594.c) | `__sanitizer_syscall_pre_impl_timerfd_settime` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_timerfd\_settime：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_0013214c、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8774](0xb8774.c) | `__sanitizer_syscall_post_impl_timerfd_settime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8778](0xb8778.c) | `__sanitizer_syscall_pre_impl_timerfd_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb877c](0xb877c.c) | `__sanitizer_syscall_post_impl_timerfd_gettime` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8780](0xb8780.c) | `__sanitizer_syscall_pre_impl_eventfd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8784](0xb8784.c) | `__sanitizer_syscall_post_impl_eventfd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8788](0xb8788.c) | `__sanitizer_syscall_pre_impl_eventfd2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb878c](0xb878c.c) | `__sanitizer_syscall_post_impl_eventfd2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8790](0xb8790.c) | `__sanitizer_syscall_pre_impl_old_readdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8794](0xb8794.c) | `__sanitizer_syscall_post_impl_old_readdir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8798](0xb8798.c) | `__sanitizer_syscall_pre_impl_pselect6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb879c](0xb879c.c) | `__sanitizer_syscall_post_impl_pselect6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb87a0](0xb87a0.c) | `__sanitizer_syscall_pre_impl_ppoll` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_ppoll：处理相关业务逻辑；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8978](0xb8978.c) | `__sanitizer_syscall_post_impl_ppoll` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb897c](0xb897c.c) | `__sanitizer_syscall_pre_impl_syncfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8980](0xb8980.c) | `__sanitizer_syscall_post_impl_syncfs` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8984](0xb8984.c) | `__sanitizer_syscall_pre_impl_perf_event_open` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_perf\_event\_open：初始化、分配或创建对象并建立所需关联；调用 CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8b5c](0xb8b5c.c) | `__sanitizer_syscall_post_impl_perf_event_open` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b60](0xb8b60.c) | `__sanitizer_syscall_pre_impl_mmap_pgoff` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b64](0xb8b64.c) | `__sanitizer_syscall_post_impl_mmap_pgoff` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b68](0xb8b68.c) | `__sanitizer_syscall_pre_impl_old_mmap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b6c](0xb8b6c.c) | `__sanitizer_syscall_post_impl_old_mmap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b70](0xb8b70.c) | `__sanitizer_syscall_pre_impl_name_to_handle_at` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b74](0xb8b74.c) | `__sanitizer_syscall_post_impl_name_to_handle_at` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b78](0xb8b78.c) | `__sanitizer_syscall_pre_impl_open_by_handle_at` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b7c](0xb8b7c.c) | `__sanitizer_syscall_post_impl_open_by_handle_at` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b80](0xb8b80.c) | `__sanitizer_syscall_pre_impl_setns` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b84](0xb8b84.c) | `__sanitizer_syscall_post_impl_setns` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b88](0xb8b88.c) | `__sanitizer_syscall_pre_impl_process_vm_readv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b8c](0xb8b8c.c) | `__sanitizer_syscall_post_impl_process_vm_readv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b90](0xb8b90.c) | `__sanitizer_syscall_pre_impl_process_vm_writev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b94](0xb8b94.c) | `__sanitizer_syscall_post_impl_process_vm_writev` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b98](0xb8b98.c) | `__sanitizer_syscall_pre_impl_fork` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8b9c](0xb8b9c.c) | `__sanitizer_syscall_post_impl_fork` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8ba0](0xb8ba0.c) | `__sanitizer_syscall_pre_impl_vfork` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8ba4](0xb8ba4.c) | `__sanitizer_syscall_post_impl_vfork` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8ba8](0xb8ba8.c) | `__sanitizer_syscall_pre_impl_sigaction` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_sigaction：处理相关业务逻辑；调用 \_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000d7bcc、FUN\_000dbd74、FUN\_000e88fc，操作全局量 LAB\_000b8bd0、LAB\_000b8c80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8fa4](0xb8fa4.c) | `__sanitizer_syscall_post_impl_sigaction` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb8fa8](0xb8fa8.c) | `__sanitizer_syscall_pre_impl_rt_sigaction` | 实现 \_\_sanitizer\_syscall\_pre\_impl\_rt\_sigaction：处理相关业务逻辑；调用 \_\_asan\_region\_is\_poisoned、FUN\_000e833c、FUN\_000d7bcc、FUN\_000dbd74、FUN\_000e88fc，操作全局量 LAB\_000b8fd4、LAB\_000b9096，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb9438](0xb9438.c) | `__sanitizer_syscall_post_impl_rt_sigaction` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb943c](0xb943c.c) | `FUN_000b943c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0015afc8，使用常量 0x000b944c，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015afc8 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b944c） 按原厂 ELF（Thumb）反汇编至警告点：0xb944c: 0xa9442 ldr.w r4, \[r4, #0xd0\]；0xa9446 mov ip, r4；0xa944c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb9454](0xb9454.c) | `FUN_000b9454` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0015b4e8，使用常量 0x000b945c，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015b4e8 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b945c） 按原厂 ELF（Thumb）反汇编至警告点：0xb945c: 0xa9458 ldr.w r3, \[r3, #0x5f0\]；0xa945c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb9464](0xb9464.c) | `pthread_join` | 等待线程结束。 | 已注释 | misidentified 跳转目标未完全恢复（0x000b945c） 警告地址 0xb945c 不在本函数范围 \[0xb9464, 0xb9468) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xb9468](0xb9468.c) | `FUN_000b9468` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cfaec、FUN\_000ed6e4、created、FUN\_000cfdac，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015b4ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb995c](0xb995c.c) | `open_memstream` | 打开 memstream。 | 已注释 | conditional 跳转目标未完全恢复（0x000b9970） 按原厂 ELF（Thumb）反汇编至警告点：0xb9970: 0xa996c ldr.w r3, \[r3, #0x5f8\]；0xa9970 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb9e04](0xb9e04.c) | `open_wmemstream` | 打开 wmemstream。 | 已注释 | conditional 跳转目标未完全恢复（0x000b9e18） 按原厂 ELF（Thumb）反汇编至警告点：0xb9e18: 0xa9e14 ldr.w r3, \[r3, #0x5fc\]；0xa9e18 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb9e28](0xb9e28.c) | `FUN_000b9e28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cfaec、FUN\_000ed6e4、created、FUN\_000cfdac，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015b4ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb9ebc](0xb9ebc.c) | `fflush` | 刷新流缓冲区。 | 已注释 | conditional 跳转目标未完全恢复（0x000b9ed0） 按原厂 ELF（Thumb）反汇编至警告点：0xb9ed0: 0xa9ecc ldr.w r3, \[r3, #0x600\]；0xa9ed0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb9f14](0xb9f14.c) | `fclose` | 关闭文件流。 | 已注释 | — |
| [0xb9fc4](0xb9fc4.c) | `FUN_000b9fc4` | 按表项上限登记 ioctl 名称和数值；替代反编译仅恢复了部分控制流。 | 已注释、重点复核 | — |
| [0xcfa90](0xcfa90.c) | `FUN_000cfa90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3774、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_000cfaba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcfacc](0xcfacc.c) | `FUN_000cfacc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3774、DataMemoryBarrier，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcfaec](0xcfaec.c) | `FUN_000cfaec` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000cfacc、FUN\_000cfa90，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000cfb4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcfdac](0xcfdac.c) | `FUN_000cfdac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcff00](0xcff00.c) | `FUN_000cff00` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcff28](0xcff28.c) | `FUN_000cff28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000cff00，操作全局量 LAB\_000cff80、LAB\_000cffbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd0000](0xd0000.c) | `__asan_memcpy` | 实现 \_\_asan\_memcpy：处理相关业务逻辑；调用 FUN\_000e29fc、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "memcpy"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0534](0xd0534.c) | `__asan_memset` | 实现 \_\_asan\_memset：处理相关业务逻辑；调用 FUN\_000e2a6c、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_0015e9ec、DAT\_0015ea00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0780](0xd0780.c) | `__asan_memmove` | 实现 \_\_asan\_memmove：处理相关业务逻辑；调用 FUN\_000ed6e4、CARRY4、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0c10](0xd0c10.c) | `FUN_000d0c10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e3658、FUN\_000e3604、FUN\_000e6f10、zx，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0c88](0xd0c88.c) | `FUN_000d0c88` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd0c8c](0xd0c8c.c) | `FUN_000d0c8c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd0c94](0xd0c94.c) | `FUN_000d0c94` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd0ca8](0xd0ca8.c) | `FUN_000d0ca8` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000e44b8、FUN\_000e64a0、FUN\_000ed6e4、FUN\_000d0c10、FUN\_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0d54](0xd0d54.c) | `FUN_000d0d54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0xd0d7c](0xd0d7c.c) | `FUN_000d0d7c` | 内部函数：作为内部辅助例程执行数据处理；调用 dl\_iterate\_phdr、FUN\_000e2d94、FUN\_000e6f10、FUN\_000ed68c，使用字符串 "libclang\_rt.asan"，并访问全局量 DAT\_0015aeab，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0de4](0xd0de4.c) | `FUN_000d0de4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、FUN\_000ed68c，使用字符串 "Your application is linked against incompatib…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0e14](0xd0e14.c) | `FUN_000d0e14` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0e30](0xd0e30.c) | `FUN_000d0e30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015cd40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd0e84](0xd0e84.c) | `free` | 释放堆内存。 | 已注释 | — |
| [0xd0fdc](0xd0fdc.c) | `cfree` | 实现 cfree：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1104](0xd1104.c) | `malloc` | 分配堆内存。 | 已注释 | — |
| [0xd1238](0xd1238.c) | `calloc` | 分配清零的内存。 | 已注释 | — |
| [0xd1374](0xd1374.c) | `realloc` | 调整已分配内存的大小。 | 已注释 | — |
| [0xd15f0](0xd15f0.c) | `memalign` | 实现 memalign：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1704](0xd1704.c) | `__libc_memalign` | 实现 \_\_libc\_memalign：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1820](0xd1820.c) | `aligned_alloc` | 实现 aligned\_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1930](0xd1930.c) | `malloc_usable_size` | 实现 malloc\_usable\_size：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e833c、FUN\_0003367c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_00132240、DAT\_001899b9，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd194c](0xd194c.c) | `mallinfo` | 实现 mallinfo：处理相关业务逻辑；操作全局量 DAT\_0015af58，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd196c](0xd196c.c) | `mallopt` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0xd1974](0xd1974.c) | `posix_memalign` | 实现 posix\_memalign：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1b30](0xd1b30.c) | `valloc` | 实现 valloc：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1c3c](0xd1c3c.c) | `pvalloc` | 实现 pvalloc：处理相关业务逻辑；调用 FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1d48](0xd1d48.c) | `malloc_stats` | 将调用转交给 \_\_asan\_print\_accumulated\_stats，不传入参数。 | 已注释 | — |
| [0xd1d4c](0xd1d4c.c) | `FUN_000d1d4c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd1d50](0xd1d50.c) | `FUN_000d1d50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002fb44、FUN\_0002edd4、FUN\_0002ede8、FUN\_0002f094、FUN\_0002f354，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000d1e8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd2048](0xd2048.c) | `__sanitizer_print_memory_profile` | 实现 \_\_sanitizer\_print\_memory\_profile：输出日志或调试信息；调用 FUN\_000ea140。 | 已确认（静态）、重点复核 | — |
| [0xd2068](0xd2068.c) | `FUN_000d2068` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd22c0](0xd22c0.c) | `FUN_000d22c0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd22e8](0xd22e8.c) | `FUN_000d22e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d22c0，操作全局量 LAB\_000d233e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd23b8](0xd23b8.c) | `operator.new` | 分配对象存储空间。 | 已注释 | — |
| [0xd24e4](0xd24e4.c) | `operator.new[]` | 实现 operator.new\[\]：初始化、分配或创建对象并建立所需关联；调用 operator\_new\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2610](0xd2610.c) | `operator.new` | 分配对象存储空间。 | 已注释 | — |
| [0xd2720](0xd2720.c) | `operator.new[]` | 实现 operator.new\[\]：初始化、分配或创建对象并建立所需关联；调用 operator\_new\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2830](0xd2830.c) | `operator.new` | 分配对象存储空间。 | 已注释 | — |
| [0xd2960](0xd2960.c) | `operator.new[]` | 实现 operator.new\[\]：初始化、分配或创建对象并建立所需关联；调用 operator\_new\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2a90](0xd2a90.c) | `operator.new` | 分配对象存储空间。 | 已注释 | — |
| [0xd2ba4](0xd2ba4.c) | `operator.new[]` | 实现 operator.new\[\]：初始化、分配或创建对象并建立所需关联；调用 operator\_new\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2cb8](0xd2cb8.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd2dcc](0xd2dcc.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2ee0](0xd2ee0.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd2ff4](0xd2ff4.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3108](0xd3108.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd3220](0xd3220.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3338](0xd3338.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd3450](0xd3450.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3568](0xd3568.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd3680](0xd3680.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3798](0xd3798.c) | `operator.delete` | 释放对象存储空间。 | 已注释 | — |
| [0xd38b0](0xd38b0.c) | `operator.delete[]` | 实现 operator.delete\[\]：清理、释放相关资源或注销对象；调用 operator\_delete\_\_、FUN\_000da268、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，操作全局量 DAT\_001899ba、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd39c8](0xd39c8.c) | `FUN_000d39c8` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xd39d8](0xd39d8.c) | `FUN_000d39d8` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xd39f0](0xd39f0.c) | `FUN_000d39f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、FUN\_000ed6e4、AddrIsAlignedByGranularity、AddrIsInMem、FUN\_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015dd84，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d3c08） 按原厂 ELF（Thumb）反汇编至警告点：0xd3c08: 0xc3c00 mov r3, r4；0xc3c08 bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd3db4](0xd3db4.c) | `FUN_000d3db4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN\_000ed6e4、AddrIsAlignedByGranularity、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ae91，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd3fac](0xd3fac.c) | `FUN_000d3fac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、madvise，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4680](0xd4680.c) | `__asan_poison_memory_region` | 实现 \_\_asan\_poison\_memory\_region：处理相关业务逻辑；调用 FUN\_000e6ef0、FUN\_000ed6e4、AddrIsInMem、SBORROW4，使用字符串 "Trying to poison memory region \[%p, %p) "，并访问全局量 DAT\_0015ae7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4a1c](0xd4a1c.c) | `__asan_unpoison_memory_region` | 实现 \_\_asan\_unpoison\_memory\_region：处理相关业务逻辑；调用 block、FUN\_000e6ef0、FUN\_000ed6e4、AddrIsInMem，使用字符串 "Trying to unpoison memory region \[%p, %p) "，并访问全局量 DAT\_0015ae7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4db0](0xd4db0.c) | `__asan_address_is_poisoned` | 实现 \_\_asan\_address\_is\_poisoned：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x20000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4dd0](0xd4dd0.c) | `__asan_region_is_poisoned` | 实现 \_\_asan\_region\_is\_poisoned：检查条件或比较数据并返回判断结果；调用 VectorShiftRight、FUN\_000ed6e4、FUN\_000e2f48、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015e9f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5418](0xd5418.c) | `__sanitizer_unaligned_load16` | 实现 \_\_sanitizer\_unaligned\_load16：查询、读取或获取所需数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd5488](0xd5488.c) | `__sanitizer_unaligned_load32` | 实现 \_\_sanitizer\_unaligned\_load32：查询、读取或获取所需数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd54f8](0xd54f8.c) | `__sanitizer_unaligned_load64` | 实现 \_\_sanitizer\_unaligned\_load64：查询、读取或获取所需数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd5578](0xd5578.c) | `__sanitizer_unaligned_store16` | 实现 \_\_sanitizer\_unaligned\_store16：设置、写入或发送数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd55ec](0xd55ec.c) | `__sanitizer_unaligned_store32` | 实现 \_\_sanitizer\_unaligned\_store32：设置、写入或发送数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5660](0xd5660.c) | `__sanitizer_unaligned_store64` | 实现 \_\_sanitizer\_unaligned\_store64：设置、写入或发送数据；调用 FUN\_000e833c、\_\_asan\_region\_is\_poisoned、\_\_asan\_report\_error，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd56e8](0xd56e8.c) | `__asan_poison_cxx_array_cookie` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd56ec](0xd56ec.c) | `__asan_load_cxx_array_cookie` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xd56f0](0xd56f0.c) | `__asan_set_shadow_00` | 实现 \_\_asan\_set\_shadow\_00：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d5704，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d5704） 按原厂 ELF（Thumb）反汇编至警告点：0xd5704: 0xc5702 ldr r3, \[r3\]；0xc5704 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd5710](0xd5710.c) | `__asan_set_shadow_f1` | 实现 \_\_asan\_set\_shadow\_f1：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d5724，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d5724） 按原厂 ELF（Thumb）反汇编至警告点：0xd5724: 0xc5722 ldr r3, \[r3\]；0xc5724 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd5730](0xd5730.c) | `__asan_set_shadow_f2` | 实现 \_\_asan\_set\_shadow\_f2：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d5744，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d5744） 按原厂 ELF（Thumb）反汇编至警告点：0xd5744: 0xc5742 ldr r3, \[r3\]；0xc5744 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd5750](0xd5750.c) | `__asan_set_shadow_f3` | 实现 \_\_asan\_set\_shadow\_f3：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d5764，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d5764） 按原厂 ELF（Thumb）反汇编至警告点：0xd5764: 0xc5762 ldr r3, \[r3\]；0xc5764 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd5770](0xd5770.c) | `__asan_set_shadow_f5` | 实现 \_\_asan\_set\_shadow\_f5：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d5784，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d5784） 按原厂 ELF（Thumb）反汇编至警告点：0xd5784: 0xc5782 ldr r3, \[r3\]；0xc5784 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd5790](0xd5790.c) | `__asan_set_shadow_f8` | 实现 \_\_asan\_set\_shadow\_f8：设置、写入或发送数据；操作全局量 DAT\_0015af58，使用常量 0x000d57a4，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0015af58 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000d57a4） 按原厂 ELF（Thumb）反汇编至警告点：0xd57a4: 0xc57a2 ldr r3, \[r3\]；0xc57a4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xd57b0](0xd57b0.c) | `__asan_poison_stack_memory` | 实现 \_\_asan\_poison\_stack\_memory：处理相关业务逻辑；调用 FUN\_000e6f10、FUN\_000d39f0、FUN\_000ed6e4、AddrIsInMem、SBORROW4，使用字符串 "poisoning: %p %zx "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5940](0xd5940.c) | `__asan_unpoison_stack_memory` | 实现 \_\_asan\_unpoison\_stack\_memory：处理相关业务逻辑；调用 FUN\_000e6f10、FUN\_000d39f0、FUN\_000ed6e4、AddrIsInMem，使用字符串 "unpoisoning: %p %zx "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5ad0](0xd5ad0.c) | `__sanitizer_annotate_contiguous_container` | 实现 \_\_sanitizer\_annotate\_contiguous\_container：处理相关业务逻辑；调用 FUN\_000e6ef0、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000dab68，使用字符串 "contiguous\_container: %p %p %p %p "，并访问全局量 DAT\_0015ae40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd5f64](0xd5f64.c) | `__sanitizer_contiguous_container_find_bad_address` | 实现 \_\_sanitizer\_contiguous\_container\_find\_bad\_address：查询、读取或获取所需数据；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ae9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6098](0xd6098.c) | `__sanitizer_verify_contiguous_container` | 实现 \_\_sanitizer\_verify\_contiguous\_container：检查条件或比较数据并返回判断结果；调用 \_\_sanitizer\_contiguous\_container\_find\_bad\_address，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd60a8](0xd60a8.c) | `__asan_poison_intra_object_redzone` | 实现 \_\_asan\_poison\_intra\_object\_redzone：处理相关业务逻辑；调用 block、FUN\_000e6ef0、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_asan\_%spoison\_intra\_object\_redzone \[%p,%p) …"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd60b0](0xd60b0.c) | `__asan_unpoison_intra_object_redzone` | 实现 \_\_asan\_unpoison\_intra\_object\_redzone：处理相关业务逻辑；调用 block、FUN\_000e6ef0、FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc，使用字符串 "\_\_asan\_%spoison\_intra\_object\_redzone \[%p,%p) …"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd60b8](0xd60b8.c) | `FUN_000d60b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_region\_is\_poisoned，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd60c8](0xd60c8.c) | `FUN_000d60c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e901c、FUN\_000e5c14、FUN\_000e5c1c、FUN\_000e47e0、FUN\_000e47f4。 | 已确认（静态）、重点复核 | — |
| [0xd610c](0xd610c.c) | `FUN_000d610c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、pthread\_key\_create、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015dd88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6180](0xd6180.c) | `FUN_000d6180` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、pthread\_getspecific，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015dd88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd61b8](0xd61b8.c) | `FUN_000d61b8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、pthread\_setspecific，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015dd88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd624c](0xd624c.c) | `FUN_000d624c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_region\_is\_poisoned、FUN\_000dbd74、FUN\_000db960、FUN\_00038ae8、FUN\_00038c84，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd6354](0xd6354.c) | `FUN_000d6354` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000e538c、FUN\_000e2c34、FUN\_000e0fd4、FUN\_000ed68c，使用字符串 "AppendToErrorMessageBuffer"，并访问全局量 DAT\_0015dd90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd63dc](0xd63dc.c) | `FUN_000d63dc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6f30，使用字符串 "%s%s%x%x%s%s"，并访问全局量 DAT\_00100348，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd6534](0xd6534.c) | `FUN_000d6534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e2e14、FUN\_000e2bc8、capacity、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000d6648，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6810](0xd6810.c) | `__asan_on_error` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd6814](0xd6814.c) | `FUN_000d6814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6910](0xd6910.c) | `FUN_000d6910` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6b8c](0xd6b8c.c) | `FUN_000d6b8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6c90](0xd6c90.c) | `FUN_000d6c90` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6d7c](0xd6d7c.c) | `FUN_000d6d7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6e5c](0xd6e5c.c) | `FUN_000d6e5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6f58](0xd6f58.c) | `FUN_000d6f58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7038](0xd7038.c) | `FUN_000d7038` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7118](0xd7118.c) | `FUN_000d7118` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd71e0](0xd71e0.c) | `FUN_000d71e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd72a0](0xd72a0.c) | `FUN_000d72a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7360](0xd7360.c) | `FUN_000d7360` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7428](0xd7428.c) | `FUN_000d7428` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd74e8](0xd74e8.c) | `FUN_000d74e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd75bc](0xd75bc.c) | `FUN_000d75bc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7670](0xd7670.c) | `FUN_000d7670` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015ddc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7730](0xd7730.c) | `FUN_000d7730` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7844](0xd7844.c) | `FUN_000d7844` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7930](0xd7930.c) | `FUN_000d7930` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7a20](0xd7a20.c) | `FUN_000d7a20` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、FUN\_000dbe7c，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7b24](0xd7b24.c) | `FUN_000d7b24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e9664、FUN\_000da9e0、FUN\_000e39e4、FUN\_000e6ef0、mz\_realloc，使用字符串 "=============================================…"，并访问全局量 DAT\_0015aea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7bcc](0xd7bcc.c) | `FUN_000d7bcc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000ed68c、FUN\_000e9664，使用字符串 "=============================================…"，并访问全局量 DAT\_00189a45，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7d14](0xd7d14.c) | `__asan_report_error` | 实现 \_\_asan\_report\_error：输出日志或调试信息；调用 FUN\_000d7bcc。 | 已确认（静态）、重点复核 | — |
| [0xd7d50](0xd7d50.c) | `__asan_set_error_report_callback` | 实现 \_\_asan\_set\_error\_report\_callback：输出日志或调试信息；调用 FUN\_000e39e4、FUN\_000e3a54，操作全局量 DAT\_0015dd90、DAT\_0015e324。 | 已确认（静态）、重点复核 | — |
| [0xd7d70](0xd7d70.c) | `__asan_describe_address` | 实现 \_\_asan\_describe\_address：处理相关业务逻辑；调用 FUN\_000da9e0、FUN\_000e39e4、FUN\_00039980、FUN\_000e3a54，操作全局量 DAT\_00115a58。 | 已确认（静态）、重点复核 | — |
| [0xd7d9c](0xd7d9c.c) | `__asan_report_present` | 返回表达式 DAT\_0015ddc8 != 0 的值。 | 已注释 | — |
| [0xd7db0](0xd7db0.c) | `__asan_get_report_pc` | 实现 \_\_asan\_get\_report\_pc：查询、读取或获取所需数据；操作全局量 DAT\_0015ddc8、DAT\_0015e274，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7dc8](0xd7dc8.c) | `__asan_get_report_bp` | 实现 \_\_asan\_get\_report\_bp：查询、读取或获取所需数据；操作全局量 DAT\_0015ddc8、DAT\_0015e278，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7de0](0xd7de0.c) | `__asan_get_report_sp` | 实现 \_\_asan\_get\_report\_sp：查询、读取或获取所需数据；操作全局量 DAT\_0015ddc8、DAT\_0015e27c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7df8](0xd7df8.c) | `__asan_get_report_address` | 实现 \_\_asan\_get\_report\_address：查询、读取或获取所需数据；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ddc8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd7e90](0xd7e90.c) | `__asan_get_report_access_type` | 实现 \_\_asan\_get\_report\_access\_type：查询、读取或获取所需数据；操作全局量 DAT\_0015ddc8、DAT\_0015e288，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7ea8](0xd7ea8.c) | `__asan_get_report_access_size` | 实现 \_\_asan\_get\_report\_access\_size：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0015ddc8、DAT\_0015e280，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7ec0](0xd7ec0.c) | `__asan_get_report_description` | 实现 \_\_asan\_get\_report\_description：查询、读取或获取所需数据；操作全局量 DAT\_0015ddc8、DAT\_0015e284，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7ed8](0xd7ed8.c) | `__sanitizer_ptr_sub` | 实现 \_\_sanitizer\_ptr\_sub：处理相关业务逻辑；调用 FUN\_000d624c、FUN\_000d6814，操作全局量 DAT\_0015ae98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7f30](0xd7f30.c) | `__sanitizer_ptr_cmp` | 实现 \_\_sanitizer\_ptr\_cmp：处理相关业务逻辑；调用 FUN\_000d624c、FUN\_000d6814，操作全局量 DAT\_0015ae98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7f88](0xd7f88.c) | `FUN_000d7f88` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sanitizer\_acquire\_crash\_state、FUN\_000da9e0、FUN\_000e3a54、FUN\_000e9954、\_\_asan\_on\_error，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ddc8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd8348](0xd8348.c) | `FUN_000d8348` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000e833c，使用字符串 "AddressSanitizer CHECK failed: %s:%d "%s" (0x…"，并访问全局量 DAT\_0015e9e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8504](0xd8504.c) | `__asan_report_load1` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8528](0xd8528.c) | `__asan_report_exp_load1` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd854c](0xd854c.c) | `__asan_report_load1_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8570](0xd8570.c) | `__asan_report_load2` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8598](0xd8598.c) | `__asan_report_exp_load2` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd85c0](0xd85c0.c) | `__asan_report_load2_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd85e4](0xd85e4.c) | `__asan_report_load4` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd860c](0xd860c.c) | `__asan_report_exp_load4` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8634](0xd8634.c) | `__asan_report_load4_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8658](0xd8658.c) | `__asan_report_load8` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8680](0xd8680.c) | `__asan_report_exp_load8` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd86a8](0xd86a8.c) | `__asan_report_load8_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd86cc](0xd86cc.c) | `__asan_report_load16` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd86f4](0xd86f4.c) | `__asan_report_exp_load16` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd871c](0xd871c.c) | `__asan_report_load16_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8740](0xd8740.c) | `__asan_report_store1` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8764](0xd8764.c) | `__asan_report_exp_store1` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8788](0xd8788.c) | `__asan_report_store1_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd87ac](0xd87ac.c) | `__asan_report_store2` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd87d4](0xd87d4.c) | `__asan_report_exp_store2` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd87f8](0xd87f8.c) | `__asan_report_store2_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8820](0xd8820.c) | `__asan_report_store4` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8848](0xd8848.c) | `__asan_report_exp_store4` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd886c](0xd886c.c) | `__asan_report_store4_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8894](0xd8894.c) | `__asan_report_store8` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd88bc](0xd88bc.c) | `__asan_report_exp_store8` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd88e0](0xd88e0.c) | `__asan_report_store8_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8908](0xd8908.c) | `__asan_report_store16` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8930](0xd8930.c) | `__asan_report_exp_store16` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8954](0xd8954.c) | `__asan_report_store16_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd897c](0xd897c.c) | `__asan_report_load_n` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd89a0](0xd89a0.c) | `__asan_report_exp_load_n` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd89c4](0xd89c4.c) | `__asan_report_load_n_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd89e8](0xd89e8.c) | `__asan_report_store_n` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8a0c](0xd8a0c.c) | `__asan_report_exp_store_n` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8a30](0xd8a30.c) | `__asan_report_store_n_noabort` | 将调用转交给 FUN\_000d7bcc，不传入参数。 | 已注释 | — |
| [0xd8a54](0xd8a54.c) | `__asan_load1` | 实现 \_\_asan\_load1：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8aa4](0xd8aa4.c) | `__asan_exp_load1` | 实现 \_\_asan\_exp\_load1：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8af8](0xd8af8.c) | `__asan_load1_noabort` | 实现 \_\_asan\_load1\_noabort：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8b48](0xd8b48.c) | `__asan_load2` | 实现 \_\_asan\_load2：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8b9c](0xd8b9c.c) | `__asan_exp_load2` | 实现 \_\_asan\_exp\_load2：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8bf4](0xd8bf4.c) | `__asan_load2_noabort` | 实现 \_\_asan\_load2\_noabort：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8c48](0xd8c48.c) | `__asan_load4` | 实现 \_\_asan\_load4：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8c9c](0xd8c9c.c) | `__asan_exp_load4` | 实现 \_\_asan\_exp\_load4：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8cf4](0xd8cf4.c) | `__asan_load4_noabort` | 实现 \_\_asan\_load4\_noabort：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8d48](0xd8d48.c) | `__asan_load8` | 实现 \_\_asan\_load8：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8d90](0xd8d90.c) | `__asan_exp_load8` | 实现 \_\_asan\_exp\_load8：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8dd8](0xd8dd8.c) | `__asan_load8_noabort` | 实现 \_\_asan\_load8\_noabort：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8e20](0xd8e20.c) | `__asan_load16` | 实现 \_\_asan\_load16：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8e68](0xd8e68.c) | `__asan_exp_load16` | 实现 \_\_asan\_exp\_load16：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8eb0](0xd8eb0.c) | `__asan_load16_noabort` | 实现 \_\_asan\_load16\_noabort：查询、读取或获取所需数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8ef8](0xd8ef8.c) | `__asan_store1` | 实现 \_\_asan\_store1：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8f48](0xd8f48.c) | `__asan_exp_store1` | 实现 \_\_asan\_exp\_store1：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8f9c](0xd8f9c.c) | `__asan_store1_noabort` | 实现 \_\_asan\_store1\_noabort：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8fec](0xd8fec.c) | `__asan_store2` | 实现 \_\_asan\_store2：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9040](0xd9040.c) | `__asan_exp_store2` | 实现 \_\_asan\_exp\_store2：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9098](0xd9098.c) | `__asan_store2_noabort` | 实现 \_\_asan\_store2\_noabort：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd90ec](0xd90ec.c) | `__asan_store4` | 实现 \_\_asan\_store4：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9140](0xd9140.c) | `__asan_exp_store4` | 实现 \_\_asan\_exp\_store4：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9198](0xd9198.c) | `__asan_store4_noabort` | 实现 \_\_asan\_store4\_noabort：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd91ec](0xd91ec.c) | `__asan_store8` | 实现 \_\_asan\_store8：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9234](0xd9234.c) | `__asan_exp_store8` | 实现 \_\_asan\_exp\_store8：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd927c](0xd927c.c) | `__asan_store8_noabort` | 实现 \_\_asan\_store8\_noabort：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd92c4](0xd92c4.c) | `__asan_store16` | 实现 \_\_asan\_store16：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd930c](0xd930c.c) | `__asan_exp_store16` | 实现 \_\_asan\_exp\_store16：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9354](0xd9354.c) | `__asan_store16_noabort` | 实现 \_\_asan\_store16\_noabort：设置、写入或发送数据；调用 FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd939c](0xd939c.c) | `__asan_loadN` | 实现 \_\_asan\_loadN：查询、读取或获取所需数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd93d4](0xd93d4.c) | `__asan_exp_loadN` | 实现 \_\_asan\_exp\_loadN：查询、读取或获取所需数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9414](0xd9414.c) | `__asan_loadN_noabort` | 实现 \_\_asan\_loadN\_noabort：查询、读取或获取所需数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9448](0xd9448.c) | `__asan_storeN` | 实现 \_\_asan\_storeN：设置、写入或发送数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9480](0xd9480.c) | `__asan_exp_storeN` | 实现 \_\_asan\_exp\_storeN：设置、写入或发送数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd94c0](0xd94c0.c) | `__asan_storeN_noabort` | 实现 \_\_asan\_storeN\_noabort：设置、写入或发送数据；调用 \_\_asan\_region\_is\_poisoned、FUN\_000d7bcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd94f8](0xd94f8.c) | `FUN_000d94f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e6ef0、MemToShadow、FUN\_000ed6e4，使用字符串 "\|\| \`\[%p, %p\]\` \|\| HighMem \|\| "，并访问全局量 DAT\_0015e9fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9840](0xd9840.c) | `__asan_handle_no_return` | 实现 \_\_asan\_handle\_no\_return：解析输入并执行相应处理流程；调用 FUN\_000dbd74、FUN\_000e44b8、FUN\_000e4f90、FUN\_000d39f0、FUN\_000dab68，使用字符串 "WARNING: ASan is ignoring requested \_\_asan\_ha…"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd992c](0xd992c.c) | `__asan_set_death_callback` | 将 param\_1 写入 DAT\_0058a024。 | 已注释 | — |
| [0xd9930](0xd9930.c) | `FUN_000d9930` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd9ddc](0xd9ddc.c) | `FUN_000d9ddc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、FUN\_000de534、FUN\_000e4808、FUN\_0003f0ac、FUN\_000d0de4，使用字符串 "AddressSanitizer"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9de0](0xd9de0.c) | `__asan_init` | 实现 \_\_asan\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002e850、FUN\_000ed6e4、FUN\_000de534、FUN\_000e4808、FUN\_0003f0ac，使用字符串 "AddressSanitizer"，并访问全局量 DAT\_0015ea00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9dec](0xd9dec.c) | `__asan_version_mismatch_check_v8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd9df0](0xd9df0.c) | `FUN_000d9df0` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000e44b8、\_\_aeabi\_uidivmod、FUN\_000ed6e4、GetMmapGranularity、FUN\_000de3ec，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189a30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9ed0](0xd9ed0.c) | `FUN_000d9ed0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e6ef0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_0015ae8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9fe4](0xd9fe4.c) | `FUN_000d9fe4` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000e44b8、FUN\_000e5904、FUN\_000d94f8、FUN\_000e6f10、FUN\_000e59e0，使用字符串 "Shadow memory range interleaves with an exist…"，并访问全局量 DAT\_0015e9fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda258](0xda258.c) | `FUN_000da258` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xda268](0xda268.c) | `FUN_000da268` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xda278](0xda278.c) | `__sanitizer_print_stack_trace` | 实现 \_\_sanitizer\_print\_stack\_trace：输出日志或调试信息；调用 FUN\_000e833c、FUN\_000dbd74、FUN\_000e88fc、FUN\_000e8534、FUN\_000dab68，操作全局量 DAT\_001899b9、DAT\_0015e9ec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda378](0xda378.c) | `FUN_000da378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015af58，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000da38a） 按原厂 ELF（Thumb）反汇编至警告点：0xda38a: 0xca380 ldr r3, \[r3\]；0xca38a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xda3bc](0xda3bc.c) | `FUN_000da3bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da378，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda3c8](0xda3c8.c) | `FUN_000da3c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da378、FUN\_000da9e0、FUN\_000e39e4、FUN\_000edd28、FUN\_000e3a54，操作全局量 LAB\_000da34c\_1、DAT\_0015ea18，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda460](0xda460.c) | `FUN_000da460` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000e6ef0、malloced、zuM，使用字符串 "Stats: %zuM malloced (%zuM for red zones) by …"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda528](0xda528.c) | `FUN_000da528` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da378、FUN\_000da3c8、FUN\_000e39e4、FUN\_000da460、FUN\_000e799c，使用字符串 "Stats: StackDepot: %zd ids; %zdM allocated "，并访问全局量 DAT\_0015ec70。 | 已确认（静态）、重点复核 | — |
| [0xda598](0xda598.c) | `FUN_000da598` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000da378、FUN\_000e3a54，操作全局量 DAT\_0015eb28，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda5e0](0xda5e0.c) | `FUN_000da5e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da378、FUN\_000da3c8，操作全局量 DAT\_0015ec68，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda614](0xda614.c) | `FUN_000da614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dbd74，操作全局量 DAT\_0015ea18，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda62c](0xda62c.c) | `__sanitizer_get_current_allocated_bytes` | 实现 \_\_sanitizer\_get\_current\_allocated\_bytes：查询、读取或获取所需数据；调用 FUN\_000da378、FUN\_000da3c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda650](0xda650.c) | `__sanitizer_get_heap_size` | 实现 \_\_sanitizer\_get\_heap\_size：检查条件或比较数据并返回判断结果；调用 FUN\_000da378、FUN\_000da3c8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda66c](0xda66c.c) | `__sanitizer_get_free_bytes` | 实现 \_\_sanitizer\_get\_free\_bytes：清理、释放相关资源或注销对象；调用 FUN\_000da378、FUN\_000da3c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda69c](0xda69c.c) | `__sanitizer_get_unmapped_bytes` | 直接返回常量 0。 | 已注释 | — |
| [0xda6a0](0xda6a0.c) | `__asan_print_accumulated_stats` | 实现 \_\_asan\_print\_accumulated\_stats：输出日志或调试信息；调用 FUN\_000da378、FUN\_000da3c8、FUN\_000e39e4、FUN\_000da460、FUN\_000e799c，使用字符串 "Stats: StackDepot: %zd ids; %zdM allocated "，并访问全局量 DAT\_0015ec70。 | 已确认（静态）、重点复核 | — |
| [0xda6a4](0xda6a4.c) | `__asan_default_suppressions` | 返回表达式 &amp;DAT\_00115a58 的值。 | 已注释 | — |
| [0xda6b0](0xda6b0.c) | `FUN_000da6b0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_000ed6e4、FUN\_000eaca4、FUN\_000eb090、\_\_asan\_default\_suppressions，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ecc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda72c](0xda72c.c) | `FUN_000da72c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000eb328，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ecc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda774](0xda774.c) | `FUN_000da774` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000eb2f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ecc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda7cc](0xda7cc.c) | `FUN_000da7cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000eb328，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ecc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda818](0xda818.c) | `FUN_000da818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da774、FUN\_000ed6e4、FUN\_000ec004、FUN\_000eb2f0、FUN\_000ec2e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ecc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda978](0xda978.c) | `FUN_000da978` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e7e78，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda998](0xda998.c) | `FUN_000da998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000dc2a8、FUN\_000ed78c、FUN\_000e3a54，操作全局量 DAT\_0015ed40、DAT\_0015ed70，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda9e0](0xda9e0.c) | `FUN_000da9e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000edae0，操作全局量 DAT\_0015edf8、DAT\_0015ed80，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdaa24](0xdaa24.c) | `FUN_000daa24` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdaa34](0xdaa34.c) | `FUN_000daa34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdab68](0xdab68.c) | `FUN_000dab68` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdab9c](0xdab9c.c) | `FUN_000dab9c` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdac10](0xdac10.c) | `FUN_000dac10` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、LZCOUNT、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dac4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdae64](0xdae64.c) | `FUN_000dae64` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e4f90、FUN\_000ee7f4、DataMemoryBarrier、FUN\_000ed6e4、AddrIsInStack，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000daeb4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdaf00](0xdaf00.c) | `FUN_000daf00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d39f0，操作全局量 DAT\_0015ae91，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdb078](0xdb078.c) | `FUN_000db078` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN\_000ed6e4、stack\_size、FUN\_000dae64、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000db0de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb440](0xdb440.c) | `FUN_000db440` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000db078、FUN\_000da9e0、FUN\_000ee244、DataMemoryBarrier、FUN\_000e5f44，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001899f5，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000db496） 按原厂 ELF（Thumb）反汇编至警告点：0xdb496: 0xcb48a ldr r3, \[r4, #4\]；0xcb496 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xdb4e0](0xdb4e0.c) | `FUN_000db4e0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN\_000dac10、FUN\_0003c6e8、FUN\_000ed6e4、VectorShiftRight，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000db502，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb960](0xdb960.c) | `FUN_000db960` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、FUN\_000dac10、FUN\_0003c6e8、FUN\_000ed6e4、AddrIsInMem，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000db980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdbd74](0xdbd74.c) | `FUN_000dbd74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d6180，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdbd84](0xdbd84.c) | `FUN_000dbd84` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、context、pthread\_self、FUN\_000e6f10、FUN\_000d6180，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdbe4c](0xdbe4c.c) | `FUN_000dbe4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000daa34、FUN\_000dbd84、FUN\_000e3af4、FUN\_000db440，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdbe7c](0xdbe7c.c) | `FUN_000dbe7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d6180，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdbe98](0xdbe98.c) | `FUN_000dbe98` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0、FUN\_000e3aa8、FUN\_000edda4，操作全局量 LAB\_000dadd0\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdbec0](0xdbec0.c) | `FUN_000dbec0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000d6180、FUN\_000e37e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdbedc](0xdbedc.c) | `FUN_000dbedc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0、FUN\_000edddc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdbef8](0xdbef8.c) | `FUN_000dbef8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dbedc、DataMemoryBarrier，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdbf84](0xdbf84.c) | `FUN_000dbf84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dbedc、FUN\_000dac10、FUN\_0003c840，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdbfd8](0xdbfd8.c) | `FUN_000dbfd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0、FUN\_000e39e4。 | 已确认（静态）、重点复核 | — |
| [0xdbfe8](0xdbfe8.c) | `FUN_000dbfe8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0、FUN\_000e3a54。 | 已确认（静态）、重点复核 | — |
| [0xdbff8](0xdbff8.c) | `FUN_000dbff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000da9e0、FUN\_000e3aa8。 | 已确认（静态）、重点复核 | — |
| [0xdc00c](0xdc00c.c) | `thunk_FUN_000dbec0` | 实现 thunk\_FUN\_000dbec0：处理相关业务逻辑；调用 FUN\_000d6180、FUN\_000e37e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdc010](0xdc010.c) | `__sanitizer_start_switch_fiber` | 实现 \_\_sanitizer\_start\_switch\_fiber：初始化、分配或创建对象并建立所需关联；调用 FUN\_000d6180、FUN\_000e6f10、FUN\_000ed68c、DataMemoryBarrier、FUN\_0003c8e0，使用字符串 "\_\_asan\_start\_switch\_fiber called from unknown…"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc058](0xdc058.c) | `__sanitizer_finish_switch_fiber` | 实现 \_\_sanitizer\_finish\_switch\_fiber：处理相关业务逻辑；调用 FUN\_000d6180、FUN\_000e6f10、FUN\_000ed68c、FUN\_0003c8e0、DataMemoryBarrier，使用字符串 "\_\_asan\_finish\_switch\_fiber called from unknow…"，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc0b4](0xdc0b4.c) | `__sancov_default_options` | 返回表达式 &amp;DAT\_00115a58 的值。 | 已注释 | — |
| [0xdc0cc](0xdc0cc.c) | `FUN_000dc0cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2948、FUN\_000dc2a8、FUN\_000e28fc、\_\_sancov\_default\_options、FUN\_000e28e0，使用字符串 "symbolize"，并访问全局量 DAT\_0015ee00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc180](0xdc180.c) | `FUN_000dc180` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、FUN\_000ed68c，使用字符串 "FATAL: %s: internal allocator is out of memor…"，并访问全局量 DAT\_0015ee40。 | 已确认（静态）、重点复核 | — |
| [0xdc1b4](0xdc1b4.c) | `FUN_000dc1b4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000335a4、FUN\_000e2a6c，使用字符串 "erceptor\_\_\_getdelim"，并访问全局量 DAT\_0015ee48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc2a8](0xdc2a8.c) | `FUN_000dc2a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e44b8、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_0012f94c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc364](0xdc364.c) | `FUN_000dc364` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0012f94c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc3a4](0xdc3a4.c) | `FUN_000dc3a4` | 将 param\_1 写入 DAT\_0015ee4c。 | 已注释 | — |
| [0xdc3b0](0xdc3b0.c) | `FUN_000dc3b0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0015ee40，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc3c4](0xdc3c4.c) | `FUN_000dc3c4` | 将 1 写入 DAT\_0015ee40。 | 已注释 | — |
| [0xdc3d4](0xdc3d4.c) | `FUN_000dc3d4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0015ee50，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdc3e8](0xdc3e8.c) | `FUN_000dc3e8` | 将 param\_1 写入 DAT\_0015ee50。 | 已注释 | — |
| [0xdc3f4](0xdc3f4.c) | `FUN_000dc3f4` | 将调用转交给 FUN\_000e6f10。 | 已注释 | — |
| [0xdc400](0xdc400.c) | `FUN_000dc400` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000dc1b4，操作全局量 DAT\_0015ee54、DAT\_0015ee58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdc4e4](0xdc4e4.c) | `FUN_000dc4e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc400、FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ee54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdc5cc](0xdc5cc.c) | `FUN_000dc5cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0015ee54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdcbb0](0xdcbb0.c) | `FUN_000dcbb0` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000e5524，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0012f950，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd03c](0xdd03c.c) | `FUN_000dd03c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_aeabi\_uidiv、FUN\_000dcbb0、FUN\_000ed6e4、Count、FUN\_000dd660，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dd050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd274](0xdd274.c) | `FUN_000dd274` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000e6f10、FUN\_000ed6e4、IsPowerOfTwo、FUN\_000e0fd4，使用字符串 "WARNING: %s: CombinedAllocator allocation ove…"，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd660](0xdd660.c) | `FUN_000dd660` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000dd03c、HintPreloadData、Count、ExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dd708，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd760](0xdd760.c) | `FUN_000dd760` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dd274、FUN\_000ed6e4、IsAligned、ExclusiveAccess、hasExclusiveAccess，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000ddb04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdde4c](0xdde4c.c) | `FUN_000dde4c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location。 | 已确认（静态）、重点复核 | — |
| [0xdde58](0xdde58.c) | `FUN_000dde58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000de050、FUN\_000e6f10、size、FUN\_000de08c、FUN\_000ed68c，使用字符串 "calloc-overflow"，并访问全局量 DAT\_0012f958。 | 已确认（静态）、重点复核 | — |
| [0xdde9c](0xdde9c.c) | `FUN_000dde9c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de050、FUN\_000e44b8、FUN\_000e6f10、FUN\_000de08c、FUN\_000ed68c，使用字符串 "pvalloc-overflow"，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde050](0xde050.c) | `FUN_000de050` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e9664、FUN\_000e8f74、FUN\_000e6ef0，操作全局量 DAT\_00115a58、DAT\_001005c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde08c](0xde08c.c) | `FUN_000de08c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6ef0、FUN\_000e8534、FUN\_000dc3f4、FUN\_000e8fc0、FUN\_000e9954，操作全局量 DAT\_00115a58、DAT\_00100060，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde0d0](0xde0d0.c) | `FUN_000de0d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e4534、FUN\_000e2c18、FUN\_000e2c34、FUN\_000e2a1c，操作全局量 DAT\_00187978，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde118](0xde118.c) | `FUN_000de118` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44c0、FUN\_000de0d0，操作全局量 DAT\_00188978。 | 已确认（静态）、重点复核 | — |
| [0xde130](0xde130.c) | `FUN_000de130` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、zx、s、FUN\_000e59e0、FUN\_000ed6e4，使用字符串 "ERROR: %s failed to %s 0x%zx (%zd) bytes of %…"，并访问全局量 DAT\_00187940，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde1a0](0xde1a0.c) | `FUN_000de1a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2d94、FUN\_000e2c34，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde1d4](0xde1d4.c) | `FUN_000de1d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c18，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde1e8](0xde1e8.c) | `FUN_000de1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2be0、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000de232，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde25c](0xde25c.c) | `FUN_000de25c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc5cc、FUN\_000e2a6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde2b0](0xde2b0.c) | `FUN_000de2b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de25c、FUN\_000e2b10，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde2c8](0xde2c8.c) | `FUN_000de2c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de25c、FUN\_000e2b10、FUN\_000e29fc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde300](0xde300.c) | `FUN_000de300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc400、FUN\_000e2d38，操作全局量 DAT\_00115a58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde378](0xde378.c) | `FUN_000de378` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde394](0xde394.c) | `FUN_000de394` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000e0fd4、common\_flags，使用字符串 "(total\_mmaped &gt;&gt; 20) &lt; common\_flags()-&gt;mmap\_l…"，并访问全局量 DAT\_00189a04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde3ec](0xde3ec.c) | `FUN_000de3ec` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_00189a04、DAT\_00187944，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xde424](0xde424.c) | `FUN_000de424` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2bc8、FUN\_000e2d94、FUN\_000e2c34，操作全局量 LAB\_000de492，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xde524](0xde524.c) | `FUN_000de524` | 返回表达式 &amp;DAT\_00187978 的值。 | 已注释 | — |
| [0xde530](0xde530.c) | `thunk_FUN_000de0d0` | 实现 thunk\_FUN\_000de0d0：处理相关业务逻辑；调用 FUN\_000e4534、FUN\_000e2c18、FUN\_000e2c34、FUN\_000e2a1c，操作全局量 DAT\_00187978，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde534](0xde534.c) | `FUN_000de534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de118，操作全局量 DAT\_00188978，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde544](0xde544.c) | `FUN_000de544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de118、FUN\_000e2c34、FUN\_000e29fc，操作全局量 DAT\_00188978，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde584](0xde584.c) | `FUN_000de584` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e38fc、FUN\_000e6ef0，使用字符串 " Command:"，并访问全局量 DAT\_0010eb50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde5c8](0xde5c8.c) | `FUN_000de5c8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00187948，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xde5f0](0xde5f0.c) | `FUN_000de5f0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00187948、DAT\_00187970，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xde614](0xde614.c) | `__sanitizer_report_error_summary` | 将调用转交给 FUN\_000e6ef0。 | 已注释 | — |
| [0xde624](0xde624.c) | `FUN_000de624` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_001899d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde74c](0xde74c.c) | `__sanitizer_acquire_crash_state` | 实现 \_\_sanitizer\_acquire\_crash\_state：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT\_00187974，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde774](0xde774.c) | `__sanitizer_install_malloc_and_free_hooks` | 实现 \_\_sanitizer\_install\_malloc\_and\_free\_hooks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00187948、DAT\_0018794c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xde7b8](0xde7b8.c) | `FUN_000de7b8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189988，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde7fc](0xde7fc.c) | `FUN_000de7fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e5ef8、FUN\_000e51c4、FUN\_000e6ef0、FUN\_000e799c、FUN\_000e6f10，使用字符串 "%s: RSS: %zdMb "，并访问全局量 DAT\_00189a10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdeae0](0xdeae0.c) | `FUN_000deae0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e2a6c、software\_interrupt、FUN\_000b943c，操作全局量 DAT\_00189a0c、DAT\_00189a08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdeb24](0xdeb24.c) | `__sanitizer_sandbox_on_notify` | 实现 \_\_sanitizer\_sandbox\_on\_notify：处理相关业务逻辑；调用 thunk\_FUN\_000e70ac，操作全局量 DAT\_0018998c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000deb36） 按原厂 ELF（Thumb）反汇编至警告点：0xdeb36: 0xceb2e ldr r3, \[r3, #4\]；0xceb36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xdeb40](0xdeb40.c) | `FUN_000deb40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de1d4、FUN\_000ed6e4、FUN\_000e3af4、FUN\_000e6d48、FUN\_000e5734，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189a1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdec14](0xdec14.c) | `FUN_000dec14` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000fe7e8、FUN\_000ed608，操作全局量 DAT\_00189990，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdec48](0xdec48.c) | `__sanitizer_cov_trace_pc_guard` | 实现 \_\_sanitizer\_cov\_trace\_pc\_guard：输出日志或调试信息；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001899a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdeca0](0xdeca0.c) | `__sanitizer_cov_trace_pc_guard_init` | 实现 \_\_sanitizer\_cov\_trace\_pc\_guard\_init：输出日志或调试信息；调用 FUN\_000dc0cc、FUN\_000ed6e4、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdee2c](0xdee2c.c) | `__sanitizer_cov_reset` | 实现 \_\_sanitizer\_cov\_reset：清理、释放相关资源或注销对象；调用 FUN\_000ed6e4、FUN\_000e2a6c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001899a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdee6c](0xdee6c.c) | `__sanitizer_cov_trace_cmp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee70](0xdee70.c) | `__sanitizer_cov_trace_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee74](0xdee74.c) | `__sanitizer_cov_trace_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee78](0xdee78.c) | `__sanitizer_cov_trace_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee7c](0xdee7c.c) | `__sanitizer_cov_trace_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee80](0xdee80.c) | `__sanitizer_cov_trace_const_cmp1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee84](0xdee84.c) | `__sanitizer_cov_trace_const_cmp2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee88](0xdee88.c) | `__sanitizer_cov_trace_const_cmp4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee8c](0xdee8c.c) | `__sanitizer_cov_trace_const_cmp8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee90](0xdee90.c) | `__sanitizer_cov_trace_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee94](0xdee94.c) | `__sanitizer_cov_trace_div4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee98](0xdee98.c) | `__sanitizer_cov_trace_div8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdee9c](0xdee9c.c) | `__sanitizer_cov_trace_gep` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdeea0](0xdeea0.c) | `__sanitizer_cov_trace_pc_indir` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdeea4](0xdeea4.c) | `__sanitizer_cov_8bit_counters_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdeea8](0xdeea8.c) | `__sanitizer_cov_pcs_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdeeac](0xdeeac.c) | `__sanitizer_dump_coverage` | 实现 \_\_sanitizer\_dump\_coverage：输出日志或调试信息；调用 FUN\_000dc400、FUN\_000e29fc、FUN\_00033b10、\_\_sanitizer\_get\_module\_and\_offset\_for\_pc、FUN\_000e6ef0，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdefcc](0xdefcc.c) | `__sanitizer_dump_trace_pc_guard_coverage` | 实现 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage：输出日志或调试信息；调用 FUN\_000dc400、FUN\_000e29fc、FUN\_00033b10、\_\_sanitizer\_get\_module\_and\_offset\_for\_pc、FUN\_000e6ef0，使用字符串 "ERROR: unknown pc 0x%x (may happen if dlclose…"，并访问全局量 DAT\_001899a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdeff8](0xdeff8.c) | `__sanitizer_cov_dump` | 将调用转交给 \_\_sanitizer\_dump\_trace\_pc\_guard\_coverage，不传入参数。 | 已注释 | — |
| [0xdf018](0xdf018.c) | `FUN_000df018` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc400，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdf16e](0xdf16e.c) | `FUN_000df16e` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xdf320](0xdf320.c) | `FUN_000df320` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_000ed6e4、empty、size，使用字符串 "\_\_sanitizer\_syscall\_post\_impl\_alarm"，并访问全局量 LAB\_000df54c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdf794](0xdf794.c) | `FUN_000df794` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e0c94\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdffc0](0xdffc0.c) | `FUN_000dffc0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、LZCOUNT、VectorShiftRight、size、nodeToEpoch，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e016e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe054c](0xe054c.c) | `FUN_000e054c` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000df320，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e0578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0c9c](0xe0c9c.c) | `FUN_000e0c9c` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN\_000ed6e4、hasNext、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e0d44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0df0](0xe0df0.c) | `FUN_000e0df0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、size、LZCOUNT、hasNext、FUN\_000e0c9c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e0eec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0fbc](0xe0fbc.c) | `FUN_000e0fbc` | 将调用转交给 FUN\_000e578c。 | 已注释 | — |
| [0xe0fd4](0xe0fd4.c) | `FUN_000e0fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，使用字符串 "ReportFile::Write() can\\'t output requested b…"，并访问全局量 DAT\_0012f95c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe0ff0](0xe0ff0.c) | `FUN_000e0ff0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、atomic\_load、FUN\_000e3af4、thunk\_FUN\_000e3670、FUN\_000de524，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0018997c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe11f0](0xe11f0.c) | `FUN_000e11f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e5414、FUN\_000e538c、FUN\_000e5734、FUN\_000e576c，使用字符串 "ReadFileToBuffer"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1310](0xe1310.c) | `FUN_000e1310` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e5734、VectorShiftRight、FUN\_000ed6e4、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe15cc](0xe15cc.c) | `FUN_000e15cc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e37b8、FUN\_000e2b10、FUN\_000e3850、FUN\_000e2c34、FUN\_000e44b8，使用字符串 "PATH"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe17b4](0xe17b4.c) | `__sanitizer_set_report_path` | 实现 \_\_sanitizer\_set\_report\_path：设置、写入或发送数据；调用 FUN\_000e2c34、FUN\_000e6f10、FUN\_000ed68c、ExclusiveAccess、hasExclusiveAccess，使用字符串 "ERROR: Path is too long: %c%c%c%c%c%c%c%c... "，并访问全局量 DAT\_0012f95c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe17c0](0xe17c0.c) | `__sanitizer_set_report_fd` | 实现 \_\_sanitizer\_set\_report\_fd：设置、写入或发送数据；调用 FUN\_000e3af4，操作全局量 DAT\_0012f960、DAT\_00131964。 | 已确认（静态）、重点复核 | — |
| [0xe17d8](0xe17d8.c) | `FUN_000e17d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d540。 | 已确认（静态）、重点复核 | — |
| [0xe1818](0xe1818.c) | `FUN_000e1818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d54c。 | 已确认（静态）、重点复核 | — |
| [0xe1858](0xe1858.c) | `FUN_000e1858` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d558。 | 已确认（静态）、重点复核 | — |
| [0xe1898](0xe1898.c) | `FUN_000e1898` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d608。 | 已确认（静态）、重点复核 | — |
| [0xe18d8](0xe18d8.c) | `FUN_000e18d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d614。 | 已确认（静态）、重点复核 | — |
| [0xe1918](0xe1918.c) | `FUN_000e1918` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "stderr"，并访问全局量 DAT\_00115a58，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe19f4](0xe19f4.c) | `FUN_000e19f4` | 将调用转交给 FUN\_000e29fc。 | 已注释 | — |
| [0xe19fc](0xe19fc.c) | `FUN_000e19fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de524、FUN\_000ed6e4、FUN\_000e3af4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e1ac6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1b28](0xe1b28.c) | `FUN_000e1b28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc、file，使用字符串 "include"，并访问全局量 DAT\_00189aa4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe1b9c](0xe1b9c.c) | `FUN_000e1b9c` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000e17d8、FUN\_000e1818、traces、FUN\_000e1858、logs，使用字符串 "symbolize"，并访问全局量 DAT\_000fe934，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe23cc](0xe23cc.c) | `FUN_000e23cc` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00189984，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe23f4](0xe23f4.c) | `FUN_000e23f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2e14、FUN\_000e6ef0，使用字符串 "ERROR: Invalid value for uptr option: \\'%s\\' "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2544](0xe2544.c) | `FUN_000e2544` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6ef0、flag，使用字符串 "WARNING: found %d unrecognized flag(s): "，并访问全局量 DAT\_00189aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe2594](0xe2594.c) | `FUN_000e2594` | 在长度上限和首个零字符之间取较短的长度，分配并复制文本，写入尾零。 | 已确认（静态）、重点复核 | — |
| [0xe25c8](0xe25c8.c) | `FUN_000e25c8` | 逐项输出每个可用标志的名称和说明。 | 已确认（静态）、重点复核 | — |
| [0xe2618](0xe2618.c) | `FUN_000e2618` | 将标志解析错误按 ERROR 格式输出并终止。 | 已确认（静态）、重点复核 | — |
| [0xe262c](0xe262c.c) | `FUN_000e262c` | 判断标志分隔符，接受空格、逗号、冒号、制表符、换行和回车。 | 已确认（静态）、重点复核 | — |
| [0xe2660](0xe2660.c) | `FUN_000e2660` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e262c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2684](0xe2684.c) | `FUN_000e2684` | 在 12 字节描述符数组中按名查找选项，命中则调用对应处理器，未命中时登记到最多 20 项的待识别列表。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000e26c6） 0xe26c6 从匹配项 +8 的对象取虚表首槽，实际目标随注册类型变化。断言字符串含 n\_unknown\_flags\_ 与 kMaxUnknownFlags |
| [0xe2710](0xe2710.c) | `FUN_000e2710` | 解析一项名称和值，支持单双引号及空值，更新游标并交给已登记处理器，格式错误时终止。 | 已确认（静态）、重点复核 | — |
| [0xe2818](0xe2818.c) | `FUN_000e2818` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2660、FUN\_000e2710，操作全局量 DAT\_001899bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe28e0](0xe28e0.c) | `FUN_000e28e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2818，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe28fc](0xe28fc.c) | `FUN_000e28fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2948](0xe2948.c) | `FUN_000e2948` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8，操作全局量 DAT\_00189aa4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2970](0xe2970.c) | `FUN_000e2970` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe29c0](0xe29c0.c) | `FUN_000e29c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xe29fc](0xe29fc.c) | `FUN_000e29fc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2a1c](0xe2a1c.c) | `FUN_000e2a1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2a6c](0xe2a6c.c) | `FUN_000e2a6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0xe2adc](0xe2adc.c) | `FUN_000e2adc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2b10](0xe2b10.c) | `FUN_000e2b10` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc400，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2b5c](0xe2b5c.c) | `FUN_000e2b5c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xe2b84](0xe2b84.c) | `FUN_000e2b84` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xe2bc8](0xe2bc8.c) | `FUN_000e2bc8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2be0](0xe2be0.c) | `FUN_000e2be0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2c18](0xe2c18.c) | `FUN_000e2c18` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2c34](0xe2c34.c) | `FUN_000e2c34` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2c4c](0xe2c4c.c) | `FUN_000e2c4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a1c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2ca8](0xe2ca8.c) | `FUN_000e2ca8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2cf8](0xe2cf8.c) | `FUN_000e2cf8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a1c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2d38](0xe2d38.c) | `FUN_000e2d38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2d74](0xe2d74.c) | `FUN_000e2d74` | 在给定上限内统计首个零字符前的字节数，上限为零时直接返回零。 | 已确认（静态）、重点复核 | — |
| [0xe2d94](0xe2d94.c) | `FUN_000e2d94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2e14](0xe2e14.c) | `FUN_000e2e14` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_000ed6e4、CARRY4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e2ebc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe2f40](0xe2f40.c) | `FUN_000e2f40` | 将调用转交给 FUN\_000e2e14。 | 已注释 | — |
| [0xe2f48](0xe2f48.c) | `FUN_000e2f48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe2fe0](0xe2fe0.c) | `FUN_000e2fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39d4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2ff4](0xe2ff4.c) | `FUN_000e2ff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000e6f10、libraries、FUN\_000ed68c、FUN\_000e2b10，使用字符串 "%s: too many ignored libraries (max: %d) "，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3074](0xe3074.c) | `FUN_000e3074` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3490](0xe3490.c) | `FUN_000e3490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe34e0](0xe34e0.c) | `FUN_000e34e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e716c、FUN\_000e7620、personality、uname、FUN\_000e2d94，操作全局量 DAT\_001136e0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe355c](0xe355c.c) | `FUN_000e355c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e538c、FUN\_000e11f0、FUN\_000ed6e4，使用字符串 "NullSepFileArray"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe3604](0xe3604.c) | `FUN_000e3604` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffff001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe361c](0xe361c.c) | `FUN_000e361c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、IsAligned、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3658](0xe3658.c) | `FUN_000e3658` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3664](0xe3664.c) | `FUN_000e3664` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3670](0xe3670.c) | `FUN_000e3670` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3688](0xe3688.c) | `FUN_000e3688` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3694](0xe3694.c) | `FUN_000e3694` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe36a8](0xe36a8.c) | `FUN_000e36a8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe36bc](0xe36bc.c) | `FUN_000e36bc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe36d0](0xe36d0.c) | `FUN_000e36d0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e3490，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe36ec](0xe36ec.c) | `FUN_000e36ec` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e3490，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3708](0xe3708.c) | `FUN_000e3708` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e3490，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3724](0xe3724.c) | `FUN_000e3724` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e3490，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3744](0xe3744.c) | `FUN_000e3744` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3750](0xe3750.c) | `FUN_000e3750` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3768](0xe3768.c) | `FUN_000e3768` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3774](0xe3774.c) | `FUN_000e3774` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3780](0xe3780.c) | `FUN_000e3780` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000ed68c。 | 已确认（静态）、重点复核 | — |
| [0xe37b8](0xe37b8.c) | `FUN_000e37b8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e3490，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe37e4](0xe37e4.c) | `FUN_000e37e4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3808](0xe3808.c) | `FUN_000e3808` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e2a6c、software\_interrupt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3850](0xe3850.c) | `FUN_000e3850` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e11f0、FUN\_000e2c34、FUN\_000e2970、FUN\_000e29c0，使用字符串 "/proc/self/environ"，并访问全局量 DAT\_00189aac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe38fc](0xe38fc.c) | `FUN_000e38fc` | 内部函数：作为内部辅助例程执行数据处理；调用 block，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe39d4](0xe39d4.c) | `FUN_000e39d4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a6c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe39e4](0xe39e4.c) | `FUN_000e39e4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe3a54](0xe3a54.c) | `FUN_000e3a54` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000ed6e4、software\_interrupt，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe3aa8](0xe3aa8.c) | `FUN_000e3aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、atomic\_load，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3ad8](0xe3ad8.c) | `FUN_000e3ad8` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3ae4](0xe3ae4.c) | `FUN_000e3ae4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3af4](0xe3af4.c) | `FUN_000e3af4` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3b00](0xe3b00.c) | `FUN_000e3b00` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3b24](0xe3b24.c) | `FUN_000e3b24` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3b30](0xe3b30.c) | `FUN_000e3b30` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3b3c](0xe3b3c.c) | `FUN_000e3b3c` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3b48](0xe3b48.c) | `FUN_000e3b48` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e2a6c、FUN\_000e29fc、software\_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe3bdc](0xe3bdc.c) | `FUN_000e3bdc` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe3bec](0xe3bec.c) | `FUN_000e3bec` | 将调用转交给 FUN\_000e2a6c。 | 已注释 | — |
| [0xe3bfc](0xe3bfc.c) | `FUN_000e3bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3c6e](0xe3c6e.c) | `FUN_000e3c6e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0xe3c9c](0xe3c9c.c) | `FUN_000e3c9c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getauxval、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3dcc](0xe3dcc.c) | `FUN_000e3dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6d48、FUN\_000e1310、FUN\_000ed6e4、capacity、LZCOUNT，使用字符串 "/proc/%d/task/%d/status"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe401c](0xe401c.c) | `FUN_000e401c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e2a6c、FUN\_000ed6e4、size、FUN\_000e6f10，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e40be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4424](0xe4424.c) | `FUN_000e4424` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt、FUN\_000e5414，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe4448](0xe4448.c) | `FUN_000e4448` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e34e0、FUN\_000ed6e4、reinterpret\_cast&lt;uptr&gt;，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189a20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe44b8](0xe44b8.c) | `FUN_000e44b8` | 将调用转交给 getauxval。 | 已注释 | — |
| [0xe44c0](0xe44c0.c) | `FUN_000e44c0` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe4534](0xe4534.c) | `FUN_000e4534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e11f0、FUN\_000e44c0、FUN\_000e2d38、FUN\_000e5414、FUN\_000e2c34，使用字符串 "/proc/self/cmdline"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4584](0xe4584.c) | `FUN_000e4584` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34、FUN\_000e2b84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe46ec](0xe46ec.c) | `FUN_000e46ec` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software\_interrupt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe4728](0xe4728.c) | `FUN_000e4728` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001899e8、DAT\_001899ec，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe47e0](0xe47e0.c) | `FUN_000e47e0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe47f0](0xe47f0.c) | `FUN_000e47f0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe47f4](0xe47f4.c) | `FUN_000e47f4` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4804](0xe4804.c) | `FUN_000e4804` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe4808](0xe4808.c) | `FUN_000e4808` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe480c](0xe480c.c) | `FUN_000e480c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe4810](0xe4810.c) | `FUN_000e4810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、runtime、FUN\_000ed68c，使用字符串 "You are trying to dlopen a %s shared library …"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe48d4](0xe48d4.c) | `FUN_000e48d4` | 内部函数：作为内部辅助例程执行数据处理；调用 confstr、FUN\_000e2b84、FUN\_000e2e14，使用字符串 "glibc"，并访问全局量 DAT\_00189abc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4cdc](0xe4cdc.c) | `FUN_000e4cdc` | 内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT\_0015af04，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000a9e02） 警告地址 0xa9e02 不在本函数范围 \[0xe4cdc, 0xe4d00) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xe4d00](0xe4d00.c) | `FUN_000e4d00` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、pthread\_attr\_init、pthread\_self、pthread\_getattr\_np、VectorShiftRight，使用字符串 "\_\_rlimit\_resource"，并访问全局量 LAB\_000e4dc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4e84](0xe4e84.c) | `FUN_000e4e84` | 内部函数：作为内部辅助例程执行数据处理；调用 dlsym、FUN\_000e29fc，使用字符串 "setenv"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe4ec0](0xe4ec0.c) | `FUN_000e4ec0` | 内部函数：作为内部辅助例程执行数据处理；调用 dlsym、FUN\_000e29fc、FUN\_000ed6e4、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "\_dl\_get\_tls\_static\_info"，并访问全局量 DAT\_00189ac0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4f68](0xe4f68.c) | `FUN_000e4f68` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_000e48d4，操作全局量 DAT\_00189abc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe4f84](0xe4f84.c) | `FUN_000e4f84` | 返回全局数据 DAT\_00189ac0。 | 已注释 | — |
| [0xe4f90](0xe4f90.c) | `FUN_000e4f90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e4f68、FUN\_000e4d00、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189ac0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe504c](0xe504c.c) | `FUN_000e504c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe510c](0xe510c.c) | `FUN_000e510c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe51c4](0xe51c4.c) | `FUN_000e51c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e5734、getrusage、FUN\_000e3694、FUN\_000e3670、FUN\_000e44b8，使用字符串 "/proc/self/statm"，并访问全局量 DAT\_00189a18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe529c](0xe529c.c) | `FUN_000e529c` | 内部函数：作为内部辅助例程执行数据处理；调用 sched\_getaffinity、VectorShiftRight、FUN\_000ed6e4、\_\_sched\_cpucount，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe52e8](0xe52e8.c) | `FUN_000e52e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe52ec](0xe52ec.c) | `FUN_000e52ec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002dd90、DAT\_000fff88。 | 已确认（静态）、重点复核 | — |
| [0xe52fc](0xe52fc.c) | `FUN_000e52fc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe5300](0xe5300.c) | `FUN_000e5300` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_001899c5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5374](0xe5374.c) | `FUN_000e5374` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5388](0xe5388.c) | `thunk_FUN_000e44b8` | 将调用转交给 getauxval。 | 已注释 | — |
| [0xe538c](0xe538c.c) | `FUN_000e538c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5414](0xe5414.c) | `FUN_000e5414` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3658、FUN\_000e3604、FUN\_000e6f10、zx、FUN\_000ed6e4，使用字符串 "ERROR: %s failed to deallocate 0x%zx (%zd) by…"，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5490](0xe5490.c) | `FUN_000e5490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5524](0xe5524.c) | `FUN_000e5524` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、IsPowerOfTwo、FUN\_000e5490、FUN\_000e5414，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe55d0](0xe55d0.c) | `FUN_000e55d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5658](0xe5658.c) | `FUN_000e5658` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5710](0xe5710.c) | `FUN_000e5710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3664，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5730](0xe5730.c) | `FUN_000e5730` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe5734](0xe5734.c) | `FUN_000e5734` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3688、FUN\_000e3604，操作全局量 DAT\_0011268c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5768](0xe5768.c) | `thunk_FUN_000e3670` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0xe576c](0xe576c.c) | `FUN_000e576c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3694、FUN\_000e3604，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe578c](0xe578c.c) | `FUN_000e578c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e36a8、FUN\_000e3604，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe57ac](0xe57ac.c) | `FUN_000e57ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3768、FUN\_000e3604，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5904](0xe5904.c) | `FUN_000e5904` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e716c、FUN\_000e7620、FUN\_000e7084、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe59e0](0xe59e0.c) | `FUN_000e59e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e716c、FUN\_000e538c、FUN\_000e6f10、FUN\_000e7620、FUN\_000e6ef0，使用字符串 "DumpProcessMap"，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe5a78](0xe5a78.c) | `FUN_000e5a78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5af0](0xe5af0.c) | `FUN_000e5af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e716c、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5c14](0xe5c14.c) | `FUN_000e5c14` | 返回表达式 \*(undefined4 \*)(\*param\_1 + 0xc) 的值。 | 已注释 | — |
| [0xe5c1c](0xe5c1c.c) | `FUN_000e5c1c` | 返回表达式 \*(int \*)\*param\_1 == 0xb 的值。 | 已注释 | — |
| [0xe5c34](0xe5c34.c) | `FUN_000e5c34` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ILL"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5c88](0xe5c88.c) | `FUN_000e5c88` | 内部函数：作为内部辅助例程执行数据处理；调用 getrlimit、VectorShiftRight、FUN\_000ed6e4，使用字符串 "\_\_rlimit\_resource"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5d0c](0xe5d0c.c) | `FUN_000e5d0c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e4728、FUN\_000e2a6c、FUN\_000e4cdc、VectorShiftRight、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_001899f5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5dac](0xe5dac.c) | `<EXTERNAL>::pthread_self` | 将调用转发给外部函数 pthread\_self。 | 已注释 | — |
| [0xe5e08](0xe5e08.c) | `FUN_000e5e08` | 内部函数：作为内部辅助例程执行数据处理；调用 madvise，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5e28](0xe5e28.c) | `FUN_000e5e28` | 内部函数：作为内部辅助例程执行数据处理；调用 setrlimit、\_\_errno\_location、FUN\_000e6f10、FUN\_000ed68c，使用字符串 "\_\_rlimit\_resource"，并访问全局量 DAT\_00189a22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5ef4](0xe5ef4.c) | `<EXTERNAL>::sleep` | 将调用转发给外部函数 sleep。 | 已注释 | — |
| [0xe5ef8](0xe5ef8.c) | `FUN_000e5ef8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002dff4。 | 已确认（静态）、重点复核 | — |
| [0xe5f04](0xe5f04.c) | `FUN_000e5f04` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_000e4728、FUN\_000e2a6c、FUN\_000e4cdc、abort，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5f30](0xe5f30.c) | `thunk_FUN_000fe7e8` | 实现 thunk\_FUN\_000fe7e8：处理相关业务逻辑；操作全局量 LAB\_0002dfac、DAT\_0012f928。 | 已确认（静态）、重点复核 | — |
| [0xe5f34](0xe5f34.c) | `FUN_000e5f34` | 内部函数：作为内部辅助例程执行数据处理；调用 isatty，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe5f44](0xe5f44.c) | `FUN_000e5f44` | 内部函数：作为内部辅助例程执行数据处理；调用 sigaltstack、VectorShiftRight、FUN\_000ed6e4、FUN\_000e538c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xe5fe0](0xe5fe0.c) | `FUN_000e5fe0` | 内部函数：作为内部辅助例程执行数据处理；调用 sigaltstack、VectorShiftRight、FUN\_000ed6e4、FUN\_000e5414，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6034](0xe6034.c) | `FUN_000e6034` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e5f44、FUN\_000e5d0c，操作全局量 DAT\_001899f5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6088](0xe6088.c) | `FUN_000e6088` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8，操作全局量 DAT\_00187970，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe60ec](0xe60ec.c) | `FUN_000e60ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000ed6e4、pipe、FUN\_000e36a8、FUN\_000e3604，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe61c4](0xe61c4.c) | `thunk_FUN_000e70ac` | 实现 thunk\_FUN\_000e70ac：处理相关业务逻辑；调用 FUN\_000e75f0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，操作全局量 DAT\_00189ae4、DAT\_00189adc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe61c8](0xe61c8.c) | `FUN_000e61c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34、FUN\_000ed6e4、internal\_strlen、FUN\_000e3af4、FUN\_000e6d48，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189a3f，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe62b8](0xe62b8.c) | `FUN_000e62b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e61c8、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6378](0xe6378.c) | `FUN_000e6378` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e361c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6464](0xe6464.c) | `FUN_000e6464` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e61c8、FUN\_000e361c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe64a0](0xe64a0.c) | `FUN_000e64a0` | 将调用转交给 FUN\_000e361c。 | 已注释 | — |
| [0xe64c0](0xe64c0.c) | `FUN_000e64c0` | 内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT\_0015b0e0。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000a9de4） 警告地址 0xa9de4 不在本函数范围 \[0xe64c0, 0xe64e4) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xe64e4](0xe64e4.c) | `FUN_000e64e4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e64c0、FUN\_000e4f84、FUN\_000e6ef0、pthread\_attr\_setstacksize，使用字符串 "Sanitizer: increasing stacksize %zu-&gt;%zu "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6574](0xe6574.c) | `FUN_000e6574` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3b3c、FUN\_000e3604、FUN\_000e6f10、FUN\_000e3670、FUN\_000e3744，使用字符串 "WARNING: failed to fork (errno %d) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe6640](0xe6640.c) | `FUN_000e6640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3ae4、FUN\_000e3604、FUN\_000e6f10、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe668c](0xe668c.c) | `FUN_000e668c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3ae4、FUN\_000e3604、FUN\_000e6f10、failed，使用字符串 "Waiting on the process failed (errno %d). "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe66e4](0xe66e4.c) | `FUN_000e66e4` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "&lt;null&gt;"，并访问全局量 LAB\_000e6726，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe6774](0xe6774.c) | `FUN_000e6774` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e0fd4、FUN\_000ed68c、\_\_aeabi\_uldivmod、FUN\_000e2a6c，使用字符串 "base == 10 \|\| base == 16"，并访问全局量 LAB\_000e68dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6998](0xe6998.c) | `FUN_000e6998` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000e0fd4、FUN\_000ed68c、FUN\_000ed6e4、FUN\_000e66e4、FUN\_000e6774，使用字符串 "format"，并访问全局量 LAB\_000e69f2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe6d38](0xe6d38.c) | `FUN_000e6d38` | 将 param\_1 写入 DAT\_00189ad4。 | 已注释 | — |
| [0xe6d44](0xe6d44.c) | `OnPrint` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe6d48](0xe6d48.c) | `FUN_000e6d48` | 将调用转交给 FUN\_000e6998。 | 已注释 | — |
| [0xe6d64](0xe6d64.c) | `FUN_000e6d64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6998、FUN\_000e3af4、FUN\_000de524、FUN\_000e6d48、FUN\_000e0fd4，使用字符串 "==%d=="，并访问全局量 LAB\_000e6d96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6edc](0xe6edc.c) | `FUN_000e6edc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6d64。 | 已确认（静态）、重点复核 | — |
| [0xe6ef0](0xe6ef0.c) | `FUN_000e6ef0` | 将调用转交给 FUN\_000e6edc。 | 已注释 | — |
| [0xe6f10](0xe6f10.c) | `FUN_000e6f10` | 将调用转交给 FUN\_000e6edc。 | 已注释 | — |
| [0xe6f30](0xe6f30.c) | `FUN_000e6f30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000ed6e4、size、FUN\_000e6998、FUN\_000e2c34，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6fc8](0xe6fc8.c) | `FUN_000e6fc8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe6ff4](0xe6ff4.c) | `FUN_000e6ff4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6fc8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7014](0xe7014.c) | `FUN_000e7014` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6fc8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe7038](0xe7038.c) | `FUN_000e7038` | 将调用转交给 FUN\_000e6ff4。 | 已注释 | — |
| [0xe703c](0xe703c.c) | `FUN_000e703c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000de300，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7084](0xe7084.c) | `FUN_000e7084` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e5414，操作全局量 DAT\_00189ad8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe70ac](0xe70ac.c) | `FUN_000e70ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e75f0、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，操作全局量 DAT\_00189ae4、DAT\_00189adc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe7118](0xe7118.c) | `FUN_000e7118` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，操作全局量 DAT\_00189ae4、DAT\_00189ae0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe716c](0xe716c.c) | `FUN_000e716c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e75f0、FUN\_000e70ac、FUN\_000e7118、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e717c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe71ec](0xe71ec.c) | `FUN_000e71ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7514](0xe7514.c) | `FUN_000e7514` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e11f0、FUN\_000e6fc8、FUN\_000e6ff4、FUN\_000e2b84、FUN\_000e5414，使用字符串 "/proc/self/smaps"，并访问全局量 DAT\_00112e84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe75f0](0xe75f0.c) | `FUN_000e75f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e11f0，使用字符串 "/proc/self/maps"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7620](0xe7620.c) | `FUN_000e7620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2970、FUN\_000e7038、FUN\_000ed6e4、IsOneOf、FUN\_000e7014，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe7974](0xe7974.c) | `FUN_000e7974` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0xe799c](0xe799c.c) | `FUN_000e799c` | 返回表达式 &amp;DAT\_00589ee8 的值。 | 已注释 | — |
| [0xe79b0](0xe79b0.c) | `FUN_000e79b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189ae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7a88](0xe7a88.c) | `FUN_000e7a88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e7ad6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7a96](0xe7a96.c) | `FUN_000e7a96` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000e7ad6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7b58](0xe7b58.c) | `FUN_000e7b58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7e78](0xe7e78.c) | `FUN_000e7e78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8028，操作全局量 DAT\_00189ae8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe7ea0](0xe7ea0.c) | `FUN_000e7ea0` | 将调用转交给 FUN\_000e8028。 | 已注释 | — |
| [0xe7ec4](0xe7ec4.c) | `FUN_000e7ec4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000e7f26、LAB\_000e7f8e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7fe8](0xe7fe8.c) | `FUN_000e7fe8` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000e3774，操作全局量 LAB\_000e8012，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe8028](0xe8028.c) | `FUN_000e8028` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e7fe8、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00400400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe833c](0xe833c.c) | `FUN_000e833c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xe8344](0xe8344.c) | `FUN_000e8344` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e29fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8498](0xe8498.c) | `FUN_000e8498` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe84f0](0xe84f0.c) | `FUN_000e84f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe8534](0xe8534.c) | `FUN_000e8534` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6ef0、FUN\_000e44b8、FUN\_000e538c、FUN\_000e29fc、FUN\_000e5414，使用字符串 "&lt;empty stack&gt; "，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe88fc](0xe88fc.c) | `FUN_000e88fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000ed6e4、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8950](0xe8950.c) | `__sanitizer_symbolize_pc` | 实现 \_\_sanitizer\_symbolize\_pc：处理相关业务逻辑；调用 FUN\_000ec004、FUN\_000ec338、FUN\_000e44b8、FUN\_000ed6e4、FUN\_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8bb8](0xe8bb8.c) | `__sanitizer_symbolize_global` | 实现 \_\_sanitizer\_symbolize\_global：处理相关业务逻辑；调用 FUN\_000eb6e8、FUN\_000ec004、FUN\_000ec3b0、FUN\_000e44b8、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8d78](0xe8d78.c) | `__sanitizer_get_module_and_offset_for_pc` | 实现 \_\_sanitizer\_get\_module\_and\_offset\_for\_pc：查询、读取或获取所需数据；调用 FUN\_000ec004、FUN\_000ec2e4、FUN\_000e2d38，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8dc4](0xe8dc4.c) | `FUN_000e8dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8f74](0xe8f74.c) | `FUN_000e8f74` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2b5c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4，使用字符串 "always"，并访问全局量 DAT\_001899fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8fc0](0xe8fc0.c) | `FUN_000e8fc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de624、FUN\_000ec004、FUN\_000ec338、FUN\_000e8dc4、FUN\_000eb6c8，操作全局量 DAT\_001899d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe901c](0xe901c.c) | `FUN_000e901c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34、FUN\_000e0fbc，使用字符串 ":DEADLYSIGNAL "，并访问全局量 DAT\_0012f958。 | 已确认（静态）、重点复核 | — |
| [0xe9050](0xe9050.c) | `FUN_000e9050` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6088、FUN\_000e8f74、FUN\_000e6ef0、FUN\_000e5c34、FUN\_000e6f10，使用字符串 "ERROR: %s: %s on unknown address %p (pc %p bp…"，并访问全局量 DAT\_000fff88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9664](0xe9664.c) | `FUN_000e9664` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_self、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000335a4，使用字符串 ": nested bug in the same thread, aborting. "，并访问全局量 LAB\_000e967a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9704](0xe9704.c) | `FUN_000e9704` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e9664、FUN\_000e8f74、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe98f4](0xe98f4.c) | `FUN_000e98f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e901c、FUN\_000e9664、FUN\_000e5c14、FUN\_000e5c1c、FUN\_000e47e0，使用字符串 "ABORTING "。 | 已确认（静态）、重点复核 | — |
| [0xe9954](0xe9954.c) | `FUN_000e9954` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xe9974](0xe9974.c) | `FUN_000e9974` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、atomic\_load，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"。 | 已确认（静态）、重点复核 | — |
| [0xe99a0](0xe99a0.c) | `FUN_000e99a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f30、FUN\_000e6f10、c、FUN\_000ed68c、FUN\_000de1a0，使用字符串 "%d"，并访问全局量 LAB\_000e99cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9a58](0xe9a58.c) | `FUN_000e9a58` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de1a0、FUN\_000e6f30、s，使用字符串 "%s(%d"，并访问全局量 DAT\_001136a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9af0](0xe9af0.c) | `FUN_000e9af0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de1a0、FUN\_000e6f30、FUN\_000ed6e4，使用字符串 "i386"，并访问全局量 DAT\_001136e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe9bc0](0xe9bc0.c) | `FUN_000e9bc0` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_000e2b5c、FUN\_000e6f30、FUN\_000e6f10、c，使用字符串 "DEFAULT"，并访问全局量 DAT\_00115a58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xe9ed4](0xe9ed4.c) | `FUN_000e9ed4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9fa8](0xe9fa8.c) | `FUN_000e9fa8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e9ed4、FUN\_000e3ad8、FUN\_000e3604、FUN\_000e6f10、d，使用字符串 "Could not detach from thread %d (errno %d). "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea03c](0xea03c.c) | `FUN_000ea03c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e9ed4、FUN\_000e3ad8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea068](0xea068.c) | `FUN_000ea068` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e5c14、FUN\_000e5c1c、FUN\_000e47e0、FUN\_000e47f4、FUN\_000e6ef0，使用字符串 "Tracer caught signal %d: addr=0x%zx pc=0x%zx …"，并访问全局量 DAT\_00589ef8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea108](0xea108.c) | `FUN_000ea108` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3af4、FUN\_000ea03c，操作全局量 DAT\_00589ef8、DAT\_0018997c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea140](0xea140.c) | `FUN_000ea140` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e3b24、FUN\_000e39d4、FUN\_000e3af4、FUN\_000e44b8、FUN\_000e538c，使用字符串 "ScopedStackWithGuard"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea378](0xea378.c) | `FUN_000ea378` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xea3ec](0xea3ec.c) | `FUN_000ea3ec` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ea378、FUN\_000e3ad8、FUN\_000e3604、FUN\_000e6f10、FUN\_000e3ae4，使用字符串 "Attached to thread %zu. "，并访问全局量 DAT\_00189984，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea67c](0xea67c.c) | `FUN_000ea67c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3c9c、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea7f4](0xea7f4.c) | `FUN_000ea7f4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e3b24、FUN\_000e3b00、FUN\_000e3780、FUN\_000e39e4、FUN\_000e3a54，使用字符串 "AddDieCallback(TracerThreadDieCallback)"，并访问全局量 PTR\_LAB\_000e9f18\_1\_0012d62c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeab00](0xeab00.c) | `FUN_000eab00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、capacity、LZCOUNT、FUN\_000e44b8、FUN\_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeaca4](0xeaca4.c) | `FUN_000eaca4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xead60](0xead60.c) | `FUN_000ead60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e2bc8、FUN\_000e2c34、FUN\_000e6ef0、FUN\_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000eae18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb090](0xeb090.c) | `FUN_000eb090` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb2f0](0xeb2f0.c) | `FUN_000eb2f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2b5c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb328](0xeb328.c) | `FUN_000eb328` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb2f0、FUN\_000e2b5c、FUN\_000de424、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000eb38e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb3f4](0xeb3f4.c) | `FUN_000eb3f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、capacity、LZCOUNT、FUN\_000e44b8、FUN\_000e0fd4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb63c](0xeb63c.c) | `FUN_000eb63c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc5cc、FUN\_000e2a6c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb66c](0xeb66c.c) | `FUN_000eb66c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2b10，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb6a0](0xeb6a0.c) | `FUN_000eb6a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc400、FUN\_000e2a6c。 | 已确认（静态）、重点复核 | — |
| [0xeb6c8](0xeb6c8.c) | `FUN_000eb6c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000eb63c、FUN\_000dc5cc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb6e8](0xeb6e8.c) | `FUN_000eb6e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a6c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb6f8](0xeb6f8.c) | `FUN_000eb6f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc5cc、FUN\_000e2a6c。 | 已确认（静态）、重点复核 | — |
| [0xeb724](0xeb724.c) | `FUN_000eb724` | 将 0 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0xeb764](0xeb764.c) | `FUN_000eb764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3aa8、FUN\_000e2b5c、FUN\_000ed6e4、FUN\_000e2b10、capacity，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb9c4](0xeb9c4.c) | `FUN_000eb9c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c、FUN\_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xebaf8](0xebaf8.c) | `FUN_000ebaf8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebb08](0xebb08.c) | `FUN_000ebb08` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 0x78 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xebb1c](0xebb1c.c) | `FUN_000ebb1c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_pcinfo、\_\_asan\_backtrace\_syminfo，操作全局量 DAT\_000ebb19、LAB\_000ebd90\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebb7c](0xebb7c.c) | `FUN_000ebb7c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_syminfo，操作全局量 LAB\_000ebd6c\_1、DAT\_000ebb19，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebc0c](0xebc0c.c) | `FUN_000ebc0c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_v3\_callback、FUN\_000dc5cc、FUN\_000e2b10，操作全局量 LAB\_000ebba0\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebc7c](0xebc7c.c) | `FUN_000ebc7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000eb6a0、FUN\_000eb66c、FUN\_000ebc0c、FUN\_000e2b10，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebe68](0xebe68.c) | `FUN_000ebe68` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_create\_state、FUN\_000dc2a8，使用字符串 "/proc/self/exe"，并访问全局量 DAT\_000ebb19，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xebea8](0xebea8.c) | `FUN_000ebea8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de378、FUN\_000ed6e4、size，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xebf44](0xebf44.c) | `FUN_000ebf44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e576c、FUN\_000e6f10，使用字符串 "WARNING: Can\\'t read from symbolizer at fd %d…"，并访问全局量 LAB\_000ebfcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec004](0xec004.c) | `FUN_000ec004` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN\_000335a4、FUN\_000ecd60，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a004，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec07c](0xec07c.c) | `FUN_000ec07c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2adc、FUN\_000dc400、FUN\_000e29fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec0ac](0xec0ac.c) | `FUN_000ec0ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec07c、FUN\_000e2f40、FUN\_000dc5cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec0d8](0xec0d8.c) | `FUN_000ec0d8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec07c、FUN\_000e2f40、FUN\_000dc5cc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec104](0xec104.c) | `FUN_000ec104` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2d94、FUN\_000e2c34、FUN\_000dc400、FUN\_000e29fc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec15c](0xec15c.c) | `FUN_000ec15c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000ebaf8、FUN\_000ebb08、FUN\_000e3a54，操作全局量 LAB\_000ebea4\_1、LAB\_000ec1a8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec1bc](0xec1bc.c) | `FUN_000ec1bc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000ebaf8、FUN\_000ebb08、FUN\_000e3a54、FUN\_000ecd5c，操作全局量 LAB\_000ec9c8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec23c](0xec23c.c) | `FUN_000ec23c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e504c、FUN\_000e510c、FUN\_000e0fd4、size、FUN\_000ed68c，使用字符串 "modules\_.size() &gt; 0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec26c](0xec26c.c) | `FUN_000ec26c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec23c、FUN\_000ebea8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec2c0](0xec2c0.c) | `FUN_000ec2c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec26c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec2e4](0xec2e4.c) | `FUN_000ec2e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000ec26c、FUN\_000e3a54、FUN\_000eb764，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec338](0xec338.c) | `FUN_000ec338` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000eb6a0、FUN\_000ec26c、FUN\_000eb66c、FUN\_000ebaf8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec3b0](0xec3b0.c) | `FUN_000ec3b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000ec26c、FUN\_000e3a54、FUN\_000eb6f8、FUN\_000e2b10，操作全局量 LAB\_000ec430，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec450](0xec450.c) | `FUN_000ec450` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec07c、FUN\_000ed6e4、FUN\_000dc5cc、FUN\_000eb6a0、FUN\_000eb66c，使用字符串 " "，并访问全局量 LAB\_000ec51e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec604](0xec604.c) | `FUN_000ec604` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec07c、FUN\_000ec0d8，使用字符串 " "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec638](0xec638.c) | `FUN_000ec638` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0012d670，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec6b8](0xec6b8.c) | `FUN_000ec6b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000ec638，操作全局量 PTR\_FUN\_000ec974\_1\_0012d684、DAT\_0012d65c，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec6fc](0xec6fc.c) | `FUN_000ec6fc` | 内部函数：作为内部辅助例程执行数据处理；调用 thunk\_FUN\_000e3670、FUN\_000e37b8、FUN\_000e6f10、FUN\_000e2a6c、pipe，使用字符串 "WARNING: invalid path to external symbolizer!…"，并访问全局量 LAB\_000ed1b4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec720](0xec720.c) | `FUN_000ec720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e578c、FUN\_000e6f10，使用字符串 "WARNING: Can\\'t write to symbolizer at fd %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec726](0xec726.c) | `FUN_000ec726` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e578c、FUN\_000e6f10，使用字符串 "WARNING: Can\\'t write to symbolizer at fd %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec75c](0xec75c.c) | `FUN_000ec75c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34、FUN\_000ec720、FUN\_000ebf44，操作全局量 LAB\_000ebffc\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec7b0](0xec7b0.c) | `FUN_000ec7b0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000de524、FUN\_000de1d4、FUN\_000e2b5c、FUN\_000e6f10、FUN\_000ec75c，使用字符串 "WARNING: Symbolizer was blocked from starting…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xec844](0xec844.c) | `FUN_000ec844` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e6d48、FUN\_000ec7b0、FUN\_000e6f10，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec974](0xec974.c) | `FUN_000ec974` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec844、FUN\_000ec450，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xec998](0xec998.c) | `FUN_000ec998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec844、FUN\_000ec604，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xecaac](0xecaac.c) | `FUN_000ecaac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2c34，操作全局量 DAT\_0058a00c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xecd5c](0xecd5c.c) | `FUN_000ecd5c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ecaac、\_\_cxa\_demangle，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xecd60](0xecd60.c) | `FUN_000ecd60` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_000e6f10、FUN\_000dc3b0、FUN\_000dc2a8、FUN\_000ebe68，使用字符串 "Symbolizer is disabled. "，并访问全局量 DAT\_001899a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xed18c](0xed18c.c) | `FUN_000ed18c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ec004、dlsym、dlerror，使用字符串 "swift\_demangle"，并访问全局量 DAT\_0058a00c。 | 已确认（静态）、重点复核 | — |
| [0xed1f0](0xed1f0.c) | `FUN_000ed1f0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sanitizer\_symbolize\_data、FUN\_000ec604，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xed230](0xed230.c) | `FUN_000ed230` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sanitizer\_symbolize\_code、FUN\_000ec450，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xed608](0xed608.c) | `FUN_000ed608` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0058a010，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xed640](0xed640.c) | `FUN_000ed640` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e2a1c，操作全局量 DAT\_0058a010、DAT\_0058a014，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xed680](0xed680.c) | `FUN_000ed680` | 将 param\_1 写入 DAT\_0058a024。 | 已注释 | — |
| [0xed68c](0xed68c.c) | `FUN_000ed68c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3780、FUN\_000e5f04，操作全局量 DAT\_0058a024、DAT\_0058a020，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xed6d8](0xed6d8.c) | `FUN_000ed6d8` | 将 param\_1 写入 DAT\_0058a028。 | 已注释 | — |
| [0xed6e4](0xed6e4.c) | `FUN_000ed6e4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、sleep、software\_udf，使用字符串 "Sanitizer CHECK failed: %s:%d %s (%lld, %lld)…"，并访问全局量 DAT\_0058a02c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xed75c](0xed75c.c) | `__sanitizer_set_death_callback` | 将 param\_1 写入 DAT\_0058a024。 | 已注释 | — |
| [0xed78c](0xed78c.c) | `FUN_000ed78c` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0xed828](0xed828.c) | `FUN_000ed828` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dc0a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ed858） 按原厂 ELF（Thumb）反汇编至警告点：0xed858: 0xdd84e pop {r4, r5, pc}；0xdd850 mov r3, r4；0xdd858 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xed8a0](0xed8a0.c) | `FUN_000ed8a0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dc0a4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ed8d4） 按原厂 ELF（Thumb）反汇编至警告点：0xed8d4: 0xdd8ca pop {r4, r5, r6, r7, pc}；0xdd8cc mov r3, r5；0xdd8d4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xed9d4](0xed9d4.c) | `FUN_000ed9d4` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier，操作全局量 LAB\_000dc0ac\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ed9fe） 按原厂 ELF（Thumb）反汇编至警告点：0xed9fe: 0xdd9ee ldr r3, \[r4, #0x14\]；0xdd9fe bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xeda08](0xeda08.c) | `FUN_000eda08` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、empty、FUN\_000ed9d4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedae0](0xedae0.c) | `FUN_000edae0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e39d4、FUN\_000e538c，使用字符串 "ThreadRegistry"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedb30](0xedb30.c) | `FUN_000edb30` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000e3a54，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedb80](0xedb80.c) | `FUN_000edb80` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e39e4、FUN\_000e6f10、limit、FUN\_000ed68c、FUN\_000ed6e4，使用字符串 "%s: Thread limit (%u threads) exceeded. Dying…"，并访问全局量 DAT\_0012f958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xedd28](0xedd28.c) | `FUN_000edd28` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3aa8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedd54](0xedd54.c) | `FUN_000edd54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e39e4、FUN\_000e3a54，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedda4](0xedda4.c) | `FUN_000edda4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e3aa8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedddc](0xedddc.c) | `FUN_000edddc` | 将调用转交给 FUN\_000edda4。 | 已注释 | — |
| [0xee0c8](0xee0c8.c) | `FUN_000ee0c8` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e39e4、FUN\_000ed6e4、FUN\_000ed828、FUN\_000eda08、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000ee36c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee244](0xee244.c) | `FUN_000ee244` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000e39e4、FUN\_000ed6e4、FUN\_000e3a54，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000dc0a8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee41c](0xee41c.c) | `FUN_000ee41c` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、LZCOUNT、FUN\_000ed6e4、FUN\_000e538c、DataMemoryBarrier，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00189a01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee7a0](0xee7a0.c) | `FUN_000ee7a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、coprocessor\_movefromRt，使用字符串 "DTLS\_on\_libc\_memalign: %p %p "，并访问全局量 DAT\_00189a01，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee7f4](0xee7f4.c) | `FUN_000ee7f4` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xee808](0xee808.c) | `FUN_000ee808` | 返回表达式 \*param\_1 == -1 的值。 | 已注释 | — |
| [0xee818](0xee818.c) | `FUN_000ee818` | 内部函数：作为内部辅助例程执行数据处理；调用 \_Unwind\_VRS\_Get、FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xee85c](0xee85c.c) | `FUN_000ee85c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000ee818、FUN\_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeeb44](0xeeb44.c) | `FUN_000eeb44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000dc2a8、FUN\_000e28fc，操作全局量 DAT\_00189aa4、DAT\_0012d540。 | 已确认（静态）、重点复核 | — |
| [0xeeb84](0xeeb84.c) | `FUN_000eeb84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a040，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeebb8](0xeebb8.c) | `FUN_000eebb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031520、FUN\_0003043c、FUN\_00030444、FUN\_00030454、FUN\_0003045c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeebf4](0xeebf4.c) | `FUN_000eebf4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000ed6e4、FUN\_000e6f10，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeecc0](0xeecc0.c) | `FUN_000eecc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_00031520、FUN\_0003043c、FUN\_00030444、FUN\_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeeee0](0xeeee0.c) | `FUN_000eeee0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_00031520、FUN\_0003043c、FUN\_00030444、FUN\_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef110](0xef110.c) | `FUN_000ef110` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、\_\_lsan\_enable、FUN\_000ed68c，使用字符串 "Unmatched call to \_\_lsan\_enable(). "，并访问全局量 DAT\_001899cd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef13c](0xef13c.c) | `FUN_000ef13c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00115a58，读写参数对象字段，使用常量 0x1010101、0x101。 | 已确认（静态）、重点复核 | — |
| [0xef160](0xef160.c) | `FUN_000ef160` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN\_000eeb44、FUN\_000dc2a8、FUN\_000e28fc、variables、\_\_lsan\_register\_root\_region，使用字符串 "report\_objects"，并访问全局量 DAT\_00189aa4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef320](0xef320.c) | `FUN_000ef320` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 VectorShiftRight、FUN\_000ed6e4、FUN\_000eaca4、FUN\_000eb090、\_\_lsan\_default\_suppressions，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a040，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef3c0](0xef3c0.c) | `FUN_000ef3c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo、FUN\_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a0b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef470](0xef470.c) | `FUN_000ef470` | 调用 \_\_lsan\_default\_options 并返回其结果。 | 已注释 | — |
| [0xef490](0xef490.c) | `FUN_000ef490` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ef3c0、FUN\_000ef320、FUN\_000e504c、getauxval、FUN\_000e6f10，使用字符串 "LeakSanitizer: Multiple modules match "%s". T…"，并访问全局量 DAT\_001899cd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef4bc](0xef4bc.c) | `FUN_000ef4bc` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ed6e4、FUN\_000e6f10、\_\_aeabi\_uidivmod、FUN\_00031790、FUN\_0003043c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a056，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef814](0xef814.c) | `FUN_000ef814` | 将调用转交给 FUN\_000ef4bc，不传入参数。 | 已注释 | — |
| [0xef82c](0xef82c.c) | `FUN_000ef82c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031520、FUN\_0003043c、FUN\_00030444、FUN\_00030454、FUN\_00031330，操作全局量 DAT\_001152f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef878](0xef878.c) | `FUN_000ef878` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003043c、FUN\_00031330、FUN\_000ef4bc，操作全局量 DAT\_001152f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xef8d0](0xef8d0.c) | `FUN_000ef8d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00030424、FUN\_000ef4bc、FUN\_000ed6e4，使用字符串 "GLOBAL"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xef9ac](0xef9ac.c) | `FUN_000ef9ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e6f10、p、FUN\_000ef4bc，使用字符串 "unreadable"，并访问全局量 DAT\_0058a058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xefa34](0xefa34.c) | `FUN_000efa34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e7b58、FUN\_000f1bb4、FUN\_00031348、FUN\_000e5414，操作全局量 DAT\_0058a053、DAT\_0058a055，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xefa80](0xefa80.c) | `FUN_000efa80` | 返回全局数据 DAT\_0058a0cc。 | 已注释 | — |
| [0xefa90](0xefa90.c) | `FUN_000efa90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、LZCOUNT、FUN\_000e44b8、FUN\_000e538c、FUN\_000e29fc，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000efc22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeffa0](0xeffa0.c) | `FUN_000effa0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_00031520、FUN\_0003043c、FUN\_00030444、FUN\_00030454，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0064](0xf0064.c) | `FUN_000f0064` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、FUN\_000e6ef0、p，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf0120](0xf0120.c) | `FUN_000f0120` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e8f74、FUN\_000e6ef0、FUN\_000ed6e4、byte、object，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00115a58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf027c](0xf027c.c) | `FUN_000f027c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、size、FUN\_000e44b8、FUN\_000e0fd4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0420](0xf0420.c) | `FUN_000f0420` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000e79b0、FUN\_000eeb84、FUN\_000ec004、FUN\_000ec2e4、FUN\_000eb328，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00115ac8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf05f0](0xf05f0.c) | `FUN_000f05f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf0654](0xf0654.c) | `__lsan_ignore_object` | 实现 \_\_lsan\_ignore\_object：处理相关业务逻辑；调用 FUN\_000e39e4、FUN\_00030470、FUN\_000e6f10、FUN\_000e3a54，使用字符串 "\_\_lsan\_ignore\_object(): no heap object found …"，并访问全局量 DAT\_001899cd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf06f0](0xf06f0.c) | `__lsan_register_root_region` | 实现 \_\_lsan\_register\_root\_region：初始化、分配或创建对象并建立所需关联；调用 FUN\_000e39e4、FUN\_000ed6e4、capacity、LZCOUNT、FUN\_000e44b8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a0d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0910](0xf0910.c) | `__lsan_unregister_root_region` | 实现 \_\_lsan\_unregister\_root\_region：清理、释放相关资源或注销对象；调用 FUN\_000e39e4、FUN\_000ed6e4、FUN\_000e6f10、FUN\_000e3a54、FUN\_000ed68c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_0058a0d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0a6c](0xf0a6c.c) | `__lsan_disable` | 实现 \_\_lsan\_disable：清理、释放相关资源或注销对象；调用 coprocessor\_movefromRt。 | 已确认（静态）、重点复核 | — |
| [0xf0a70](0xf0a70.c) | `__lsan_enable` | 实现 \_\_lsan\_enable：初始化、分配或创建对象并建立所需关联；调用 coprocessor\_movefromRt、FUN\_000ef110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0a74](0xf0a74.c) | `FUN_000f0a74` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_000ed6e4、FUN\_000e44b8、FUN\_000e538c、FUN\_000e29fc、FUN\_000e5414，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1298](0xf1298.c) | `FUN_000f1298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed6e4、size、FUN\_000e6ef0、FUN\_000f05f0、leak，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86\_64/buildbo…"，并访问全局量 LAB\_000eeb2c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf13a4](0xf13a4.c) | `FUN_000f13a4` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 \_\_lsan\_is\_turned\_off、thunk\_FUN\_000dbec0、FUN\_000e44b8、FUN\_000e538c、FUN\_000e29fc，使用字符串 "InternalMmapVector"，并访问全局量 DAT\_00187970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1700](0xf1700.c) | `__lsan_do_leak_check` | 实现 \_\_lsan\_do\_leak\_check：检查条件或比较数据并返回判断结果；调用 FUN\_000e39e4、FUN\_000f13a4、FUN\_000f1bc4、FUN\_000e3a54，操作全局量 DAT\_001899cd、DAT\_0058a0d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1744](0xf1744.c) | `__lsan_do_recoverable_leak_check` | 实现 \_\_lsan\_do\_recoverable\_leak\_check：检查条件或比较数据并返回判断结果；调用 FUN\_000e39e4、FUN\_000f13a4、FUN\_000e3a54，操作全局量 DAT\_001899cd、DAT\_0058a0d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf1760](0xf1760.c) | `FUN_000f1760` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000f17bc、LAB\_000f17fc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1858](0xf1858.c) | `FUN_000f1858` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1888](0xf1888.c) | `FUN_000f1888` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f1858，操作全局量 LAB\_000f18e6、LAB\_000f1930，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1980](0xf1980.c) | `FUN_000f1980` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ef8d0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf19d0](0xf19d0.c) | `FUN_000f19d0` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf19ec](0xf19ec.c) | `FUN_000f19ec` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt。 | 已确认（静态）、重点复核 | — |
| [0xf1a04](0xf1a04.c) | `FUN_000f1a04` | 内部函数：作为内部辅助例程执行数据处理；调用 coprocessor\_movefromRt、FUN\_000ef110，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1b90](0xf1b90.c) | `FUN_000f1b90` | 内部函数：作为内部辅助例程执行数据处理；调用 dl\_iterate\_phdr，操作全局量 DAT\_0058a050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1bb4](0xf1bb4.c) | `FUN_000f1bb4` | 返回全局数据 DAT\_0058a140。 | 已注释 | — |
| [0xf1bc0](0xf1bc0.c) | `FUN_000f1bc0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf1bc4](0xf1bc4.c) | `FUN_000f1bc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000ed68c，操作全局量 DAT\_00189a40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1be4](0xf1be4.c) | `FUN_000f1be4` | 内部函数：作为内部辅助例程执行数据处理；调用 dl\_iterate\_phdr，操作全局量 LAB\_000f19c0\_1。 | 已确认（静态）、重点复核 | — |
| [0xf1c04](0xf1c04.c) | `FUN_000f1c04` | 内部函数：作为内部辅助例程执行数据处理；调用 dlsym，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf1c74](0xf1c74.c) | `FUN_000f1c74` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、\_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf1d28](0xf1d28.c) | `FUN_000f1d28` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0xf1d5c](0xf1d5c.c) | `FUN_000f1d5c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1e0c](0xf1e0c.c) | `FUN_000f1e0c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x55555555。 | 已确认（静态）、重点复核 | — |
| [0xf1efc](0xf1efc.c) | `FUN_000f1efc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset，使用字符串 "invalid abbreviation code"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1f9c](0xf1f9c.c) | `FUN_000f1f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2004](0xf2004.c) | `FUN_000f2004` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、\_\_asan\_backtrace\_vector\_grow，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf2098](0xf2098.c) | `FUN_000f2098` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f1d28，使用字符串 "DWARF underflow"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf20b8](0xf20b8.c) | `FUN_000f20b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf20e8](0xf20e8.c) | `FUN_000f20e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098，操作全局量 LAB\_000f210e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2134](0xf2134.c) | `FUN_000f2134` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf2170](0xf2170.c) | `FUN_000f2170` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf2190](0xf2190.c) | `FUN_000f2190` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098、FUN\_000f1d28，使用字符串 "LEB128 overflows uint64\_t"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf2230](0xf2230.c) | `FUN_000f2230` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2098、FUN\_000f1d28，使用字符串 "signed LEB128 overflows uint64\_t"，并访问全局量 LAB\_000f2268，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf2300](0xf2300.c) | `FUN_000f2300` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strnlen、FUN\_000f2098，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf2334](0xf2334.c) | `FUN_000f2334` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2170、FUN\_000f2134、FUN\_000f1d28、FUN\_000f20b8、FUN\_000f20e8，使用字符串 "unrecognized address size"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf23c4](0xf23c4.c) | `FUN_000f23c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2424](0xf2424.c) | `FUN_000f2424` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset、FUN\_000f2334、FUN\_000f2134、FUN\_000f20b8、FUN\_000f20e8，使用字符串 "DW\_FORM\_strp out of range"，并访问全局量 LAB\_000f2440，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf28f8](0xf28f8.c) | `FUN_000f28f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f2190、FUN\_000f1d28、FUN\_000f1efc、FUN\_000f2424，使用字符串 ".debug\_info"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf29b0](0xf29b0.c) | `FUN_000f29b0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN\_000f2190、FUN\_000f1efc、FUN\_000f2424、FUN\_000f2334，使用字符串 "ranges offset out of range"，并访问全局量 LAB\_000f29e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf2d9c](0xf2d9c.c) | `FUN_000f2d9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000f2190、FUN\_000f1efc、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memset、FUN\_000f2424，使用字符串 "invalid file number in DW\_AT\_call\_file attrib…"，并访问全局量 LAB\_000f3198，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf33a4](0xf33a4.c) | `FUN_000f33a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、\_\_asan\_internal\_memset、FUN\_000f20b8、FUN\_000f20e8、FUN\_000f2134，使用字符串 ".debug\_line"，并访问全局量 LAB\_000f35a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf40c0](0xf40c0.c) | `__asan_backtrace_dwarf_add` | 实现 \_\_asan\_backtrace\_dwarf\_add：设置、写入或发送数据；调用 \_\_asan\_internal\_memset、VectorShiftRight、FUN\_000f20b8、FUN\_000f20e8、FUN\_000f2098，使用字符串 ".debug\_info"，并访问全局量 LAB\_000f44f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf46c0](0xf46c0.c) | `FUN_000f46c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 DataMemoryBarrier、getpid、snprintf、\_\_asan\_backtrace\_open、\_\_asan\_backtrace\_initialize，使用字符串 "failed to read executable information"，并访问全局量 LAB\_000f46e2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf47ec](0xf47ec.c) | `__asan_backtrace_pcinfo` | 实现 \_\_asan\_backtrace\_pcinfo：处理相关业务逻辑；调用 FUN\_000f46c0，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000f481a） 按原厂 ELF（Thumb）反汇编至警告点：0xf481a: 0xe480c ldr r5, \[r4, #0xc\]；0xe4814 mov ip, r5；0xe481a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xf4824](0xf4824.c) | `__asan_backtrace_syminfo` | 实现 \_\_asan\_backtrace\_syminfo：处理相关业务逻辑；调用 FUN\_000f46c0，根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xf485c](0xf485c.c) | `__asan_backtrace_open` | 实现 \_\_asan\_backtrace\_open：初始化、分配或创建对象并建立所需关联；调用 open、\_\_errno\_location、fcntl，操作全局量 LAB\_000f489a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf48c0](0xf48c0.c) | `__asan_backtrace_close` | 实现 \_\_asan\_backtrace\_close：清理、释放相关资源或注销对象；调用 close、\_\_errno\_location，使用字符串 "close"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf48ec](0xf48ec.c) | `__asan_backtrace_qsort` | 实现 \_\_asan\_backtrace\_qsort：处理相关业务逻辑；操作全局量 LAB\_000f493a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf49e0](0xf49e0.c) | `__asan_backtrace_create_state` | 实现 \_\_asan\_backtrace\_create\_state：初始化、分配或创建对象并建立所需关联；调用 \_\_asan\_internal\_memset、\_\_asan\_backtrace\_alloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf4a28](0xf4a28.c) | `FUN_000f4a28` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4ac0](0xf4ac0.c) | `FUN_000f4ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4a28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4af4](0xf4af4.c) | `FUN_000f4af4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000f4b80，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4bc4](0xf4bc4.c) | `FUN_000f4bc4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x108、0x10c。 | 已确认（静态）、重点复核 | — |
| [0xf4c1c](0xf4c1c.c) | `FUN_000f4c1c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0xf4ca0](0xf4ca0.c) | `FUN_000f4ca0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4cd0](0xf4cd0.c) | `FUN_000f4cd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4c1c，操作全局量 LAB\_000f4cf2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4d04](0xf4d04.c) | `FUN_000f4d04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4cd0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4d40](0xf4d40.c) | `FUN_000f4d40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4d94](0xf4d94.c) | `FUN_000f4d94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4dd0](0xf4dd0.c) | `FUN_000f4dd0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4c1c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4e20](0xf4e20.c) | `FUN_000f4e20` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4e44](0xf4e44.c) | `FUN_000f4e44` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4e20，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4e64](0xf4e64.c) | `FUN_000f4e64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4e44，操作全局量 LAB\_000f4eda，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf4ef4](0xf4ef4.c) | `FUN_000f4ef4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、free、\_\_asan\_internal\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4f6c](0xf4f6c.c) | `FUN_000f4f6c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、\_\_asan\_internal\_strlen，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf4fd8](0xf4fd8.c) | `FUN_000f4fd8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_asan\_internal\_strlen、sprintf、\_\_asan\_internal\_strncmp、FUN\_000f4bc4、FUN\_000f4e44，使用字符串 "{default arg#"，并访问全局量 LAB\_000f51de，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf8408](0xf8408.c) | `FUN_000f8408` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4fd8、\_\_asan\_internal\_strlen、\_\_vector，使用字符串 "restrict"，并访问全局量 LAB\_000f8a6c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf8b14](0xf8b14.c) | `FUN_000f8b14` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f8d00、FUN\_000f4fd8，操作全局量 LAB\_000f8b50、LAB\_000f8bf2，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf8d00](0xf8d00.c) | `FUN_000f8d00` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000f8b14、FUN\_000f8fc8、FUN\_000f4fd8、\_\_asan\_internal\_strlen、sprintf，使用字符串 "{default arg#"，并访问全局量 LAB\_000f8d22，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8fc8](0xf8fc8.c) | `FUN_000f8fc8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、decltype、FUN\_000f8d00、FUN\_000f4fd8，使用字符串 "decltype ("，并访问全局量 LAB\_000f8fd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9188](0xf9188.c) | `FUN_000f9188` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4fd8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf91f0](0xf91f0.c) | `FUN_000f91f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4fd8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9290](0xf9290.c) | `FUN_000f9290` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、FUN\_000f9188、FUN\_000f91f0、style、file，使用字符串 "..."，并访问全局量 DAT\_00116270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf950c](0xf950c.c) | `__asan_cplus_demangle_fill_name` | 实现 \_\_asan\_cplus\_demangle\_fill\_name：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf953c](0xf953c.c) | `FUN_000f953c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_fill\_name，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf9568](0xf9568.c) | `FUN_000f9568` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4c1c、\_\_asan\_internal\_memcmp、FUN\_000f953c，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf95fc](0xf95fc.c) | `FUN_000f95fc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f9568、FUN\_000f4a28，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf9634](0xf9634.c) | `FUN_000f9634` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f95fc，操作全局量 LAB\_000f964a、UNK\_0012d6fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf97a4](0xf97a4.c) | `__asan_cplus_demangle_fill_extended_operator` | 实现 \_\_asan\_cplus\_demangle\_fill\_extended\_operator：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf97d0](0xf97d0.c) | `__asan_cplus_demangle_fill_ctor` | 实现 \_\_asan\_cplus\_demangle\_fill\_ctor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf9804](0xf9804.c) | `__asan_cplus_demangle_fill_dtor` | 实现 \_\_asan\_cplus\_demangle\_fill\_dtor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf9838](0xf9838.c) | `__asan_cplus_demangle_type` | 实现 \_\_asan\_cplus\_demangle\_type：处理相关业务逻辑；调用 FUN\_000f4d94、FUN\_000fae90、FUN\_000fa478、FUN\_000fb0c8、FUN\_000f953c，使用字符串 "decltype(auto)"，并访问全局量 LAB\_000f99e0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf9fec](0xf9fec.c) | `FUN_000f9fec` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_type、FUN\_000f4a28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa08c](0xfa08c.c) | `FUN_000fa08c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f9568、\_\_asan\_cplus\_demangle\_fill\_extended\_operator、\_\_asan\_cplus\_demangle\_type、FUN\_000f4a28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa1a4](0xfa1a4.c) | `FUN_000fa1a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f9568、FUN\_000fa08c、\_\_asan\_internal\_strcmp、FUN\_000f4a28、\_\_asan\_cplus\_demangle\_fill\_dtor，操作全局量 LAB\_000fa266、DAT\_001162b4，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa430](0xfa430.c) | `FUN_000fa430` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f9fec、\_\_asan\_cplus\_demangle\_type、FUN\_000f4a28，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfa478](0xfa478.c) | `FUN_000fa478` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000fa430、FUN\_000f4ac0，操作全局量 LAB\_000fa498，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa4e4](0xfa4e4.c) | `FUN_000fa4e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4a28、FUN\_000fba68、FUN\_000f4d04、\_\_asan\_cplus\_demangle\_type、FUN\_000fa1a4，使用字符串 "st"，并访问全局量 LAB\_000fa5d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfaa34](0xfaa34.c) | `FUN_000faa34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000fba68、FUN\_000f4d04、\_\_asan\_cplus\_demangle\_type、FUN\_000fa1a4、FUN\_000fb04c，使用字符串 "st"，并访问全局量 LAB\_000faa58，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfae90](0xfae90.c) | `FUN_000fae90` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4d94、FUN\_000f4a28、FUN\_000f9fec、FUN\_000faa34，操作全局量 LAB\_000faf42，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfaff8](0xfaff8.c) | `FUN_000faff8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000fba68、FUN\_000fb0b4、FUN\_000faa34、\_\_asan\_cplus\_demangle\_type，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfb04c](0xfb04c.c) | `FUN_000fb04c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f4a28、FUN\_000faff8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb0b4](0xfb0b4.c) | `FUN_000fb0b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000fb04c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfb0c8](0xfb0c8.c) | `FUN_000fb0c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000fae90、FUN\_000f4ac0、\_\_asan\_cplus\_demangle\_type、FUN\_000fa1a4、FUN\_000f9634，使用字符串 "string literal"，并访问全局量 LAB\_000fb1a0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfb424](0xfb424.c) | `FUN_000fb424` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000faff8、FUN\_000f4a28、\_\_asan\_cplus\_demangle\_type、FUN\_000fb0c8、FUN\_000f4d40，操作全局量 LAB\_000fb660、LAB\_000fb62e，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb98c](0xfb98c.c) | `__asan_cplus_demangle_mangled_name` | 实现 \_\_asan\_cplus\_demangle\_mangled\_name：处理相关业务逻辑；调用 FUN\_000fb424、FUN\_000f953c、FUN\_000f4a28，操作全局量 LAB\_000fba44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfba68](0xfba68.c) | `FUN_000fba68` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_cplus\_demangle\_mangled\_name、\_\_asan\_cplus\_demangle\_type、FUN\_000f953c、FUN\_000f4a28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbb04](0xfbb04.c) | `__asan_cplus_demangle_print_callback` | 实现 \_\_asan\_cplus\_demangle\_print\_callback：输出日志或调试信息；调用 FUN\_000f4af4、FUN\_000f4fd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfbbc8](0xfbbc8.c) | `__asan_cplus_demangle_print` | 实现 \_\_asan\_cplus\_demangle\_print：输出日志或调试信息；调用 malloc、\_\_asan\_cplus\_demangle\_print\_callback、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbc34](0xfbc34.c) | `__asan_cplus_demangle_init_info` | 实现 \_\_asan\_cplus\_demangle\_init\_info：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbc5c](0xfbc5c.c) | `FUN_000fbc5c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name、FUN\_000fb424，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbdd4](0xfbdd4.c) | `FUN_000fbdd4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_000fbc5c、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfbe14](0xfbe14.c) | `FUN_000fbe14` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbea8](0xfbea8.c) | `__asan_cplus_demangle_v3` | 实现 \_\_asan\_cplus\_demangle\_v3：处理相关业务逻辑；调用 FUN\_000fbdd4。 | 已确认（静态）、重点复核 | — |
| [0xfbeb8](0xfbeb8.c) | `__asan_cplus_demangle_v3_callback` | 实现 \_\_asan\_cplus\_demangle\_v3\_callback：处理相关业务逻辑；调用 \_\_asan\_internal\_strncmp、\_\_asan\_internal\_strlen、\_\_asan\_cplus\_demangle\_init\_info、\_\_asan\_cplus\_demangle\_mangled\_name、FUN\_000fb424，使用字符串 "\_GLOBAL\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbebc](0xfbebc.c) | `__asan_java_demangle_v3` | 实现 \_\_asan\_java\_demangle\_v3：处理相关业务逻辑；调用 FUN\_000fbdd4。 | 已确认（静态）、重点复核 | — |
| [0xfbed0](0xfbed0.c) | `__asan_java_demangle_v3_callback` | 将调用转交给 FUN\_000fbc5c。 | 已注释 | — |
| [0xfbed8](0xfbed8.c) | `__asan_is_gnu_v3_mangled_ctor` | 实现 \_\_asan\_is\_gnu\_v3\_mangled\_ctor：检查条件或比较数据并返回判断结果；调用 FUN\_000fbe14，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfbef0](0xfbef0.c) | `__asan_is_gnu_v3_mangled_dtor` | 实现 \_\_asan\_is\_gnu\_v3\_mangled\_dtor：检查条件或比较数据并返回判断结果；调用 FUN\_000fbe14，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfbf08](0xfbf08.c) | `__asan_internal_memcpy` | 实现 \_\_asan\_internal\_memcpy：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbf0c](0xfbf0c.c) | `__asan_internal_memset` | 实现 \_\_asan\_internal\_memset：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0xfbf10](0xfbf10.c) | `__asan_internal_memcmp` | 实现 \_\_asan\_internal\_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xfbf14](0xfbf14.c) | `__asan_internal_strcmp` | 实现 \_\_asan\_internal\_strcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xfbf18](0xfbf18.c) | `__asan_internal_strncmp` | 实现 \_\_asan\_internal\_strncmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xfbf1c](0xfbf1c.c) | `__asan_internal_strlen` | 实现 \_\_asan\_internal\_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfbf20](0xfbf20.c) | `__asan_internal_strnlen` | 实现 \_\_asan\_internal\_strnlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfbf64](0xfbf64.c) | `FUN_000fbf64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_memset，操作全局量 LAB\_000fc12a、LAB\_000fc0c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfc2f0](0xfc2f0.c) | `FUN_000fc2f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_internal\_strlen、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_open、\_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc378](0xfc378.c) | `FUN_000fc378` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_lxstat、\_\_asan\_backtrace\_alloc、readlink、\_\_asan\_backtrace\_free、strrchr，使用字符串 ".debug/"，并访问全局量 LAB\_000fc3f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc570](0xfc570.c) | `FUN_000fc570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_aeabi\_uldivmod、HintPreloadData、\_\_asan\_internal\_memcpy、\_\_asan\_internal\_memset、FUN\_000fbf64，操作全局量 LAB\_000fd064、DAT\_00116b78，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd290](0xfd290.c) | `FUN_000fd290` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_alloc、FUN\_000fc570，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd300](0xfd300.c) | `FUN_000fd300` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_asan\_backtrace\_get\_view、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_release\_view、\_\_asan\_internal\_memset、FUN\_000fc378，使用字符串 "ELF section name out of range"，并访问全局量 LAB\_000fd348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe264](0xfe264.c) | `FUN_000fe264` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_asan\_backtrace\_close、\_\_asan\_backtrace\_open、FUN\_000fd300，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe2f0](0xfe2f0.c) | `__asan_backtrace_uncompress_zdebug` | 实现 \_\_asan\_backtrace\_uncompress\_zdebug：处理相关业务逻辑；调用 \_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcmp、FUN\_000fd290、\_\_asan\_backtrace\_free，操作全局量 DAT\_00116918，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe378](0xfe378.c) | `__asan_backtrace_initialize` | 实现 \_\_asan\_backtrace\_initialize：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fd300、dl\_iterate\_phdr、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT\_000fbf25、LAB\_000fbf3c\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe48c](0xfe48c.c) | `__asan_backtrace_get_view` | 实现 \_\_asan\_backtrace\_get\_view：查询、读取或获取所需数据；调用 getpagesize、\_\_aeabi\_uidivmod、mmap、\_\_errno\_location，使用字符串 "file size too large"，并访问全局量 DAT\_00104a70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe52c](0xfe52c.c) | `__asan_backtrace_release_view` | 实现 \_\_asan\_backtrace\_release\_view：清理、释放相关资源或注销对象；调用 munmap、\_\_errno\_location，使用字符串 "munmap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000fe554） 按原厂 ELF（Thumb）反汇编至警告点：0xfe554: 0xee540 pop {r4, r5, r6, pc}；0xee548 mov r3, r5；0xee554 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xfe55c](0xfe55c.c) | `FUN_000fe55c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe5a8](0xfe5a8.c) | `__asan_backtrace_free` | 实现 \_\_asan\_backtrace\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、getpagesize、munmap，操作全局量 LAB\_000fe5d2、LAB\_000fe5f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe61c](0xfe61c.c) | `__asan_backtrace_alloc` | 实现 \_\_asan\_backtrace\_alloc：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fe55c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、getpagesize，操作全局量 DAT\_00104a70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe718](0xfe718.c) | `__asan_backtrace_vector_grow` | 实现 \_\_asan\_backtrace\_vector\_grow：处理相关业务逻辑；调用 getpagesize、\_\_asan\_backtrace\_alloc、\_\_asan\_internal\_memcpy、\_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe7a4](0xfe7a4.c) | `__asan_backtrace_vector_finish` | 实现 \_\_asan\_backtrace\_vector\_finish：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe7b4](0xfe7b4.c) | `__asan_backtrace_vector_release` | 实现 \_\_asan\_backtrace\_vector\_release：清理、释放相关资源或注销对象；调用 \_\_asan\_backtrace\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe7e8](0xfe7e8.c) | `FUN_000fe7e8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0002dfac、DAT\_0012f928。 | 已确认（静态）、重点复核 | — |
| [0xfe7f8](0xfe7f8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
