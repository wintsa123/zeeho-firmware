// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001e5dc、FUN_0001e61c、traces、FUN_0001e65c、logs，使用字符串 "symbolize"，并访问全局量 DAT_00039d1c，读写参数对象字段。
// 名称：FUN_0001e9a0
// 地址：0x1e9a0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001e9a0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  FUN_0001e5dc(param_1,"symbolize",
               "If set, use the online symbolizer from common sanitizer runtime to turn virtual addresses to file/line locations."
               ,param_2,param_4);
  FUN_0001e61c(param_1,"external_symbolizer_path",
               "Path to external symbolizer. If empty, the tool will search $PATH for the symbolizer."
               ,param_2 + 4);
  FUN_0001e5dc(param_1,"allow_addr2line",
               "If set, allows online symbolizer to run addr2line binary to symbolize stack traces (addr2line will only be used if llvm-symbolizer binary is unavailable."
               ,param_2 + 8);
  FUN_0001e61c(param_1,"strip_path_prefix","Strips this prefix from file paths in error reports.",
               param_2 + 0xc);
  FUN_0001e5dc(param_1,"fast_unwind_on_check",
               "If available, use the fast frame-pointer-based unwinder on internal CHECK failures."
               ,param_2 + 0x10);
  FUN_0001e5dc(param_1,"fast_unwind_on_fatal",
               "If available, use the fast frame-pointer-based unwinder on fatal errors.",
               param_2 + 0x11);
  FUN_0001e5dc(param_1,"fast_unwind_on_malloc",
               "If available, use the fast frame-pointer-based unwinder on malloc/free.",
               param_2 + 0x12);
  FUN_0001e5dc(param_1,"handle_ioctl","Intercept and handle ioctl requests.",param_2 + 0x13);
  FUN_0001e65c(param_1,"malloc_context_size",
               "Max number of stack frames kept for each allocation/deallocation.",param_2 + 0x14);
  FUN_0001e61c(param_1,"log_path",
               "Write logs to \"log_path.pid\". The special values are \"stdout\" and \"stderr\". The default is \"stderr\"."
               ,param_2 + 0x18);
  FUN_0001e5dc(param_1,"log_exe_name",
               "Mention name of executable when reporting error and append executable name to logs (as in \"log_path.exe_name.pid\")."
               ,param_2 + 0x1c);
  FUN_0001e5dc(param_1,"log_to_syslog",
               "Write all sanitizer output to syslog in addition to other means of logging.",
               param_2 + 0x1d);
  FUN_0001e65c(param_1,"verbosity",
               "Verbosity level (0 - silent, 1 - a bit of output, 2+ - more output).",param_2 + 0x20
              );
  FUN_0001e5dc(param_1,"strip_env",
               "Whether to remove the sanitizer from DYLD_INSERT_LIBRARIES to avoid passing it to children. Default is true."
               ,param_2 + 0x24);
  FUN_0001e5dc(param_1,"detect_leaks","Enable memory leak detection.",param_2 + 0x25);
  FUN_0001e5dc(param_1,"leak_check_at_exit",
               "Invoke leak checking in an atexit handler. Has no effect if detect_leaks=false, or if __lsan_do_leak_check() is called before the handler has a chance to run."
               ,param_2 + 0x26);
  FUN_0001e5dc(param_1,"allocator_may_return_null",
               "If false, the allocator will crash instead of returning 0 on out-of-memory.",
               param_2 + 0x27);
  FUN_0001e5dc(param_1,"print_summary",
               "If false, disable printing error summaries in addition to error reports.",
               param_2 + 0x28);
  FUN_0001e65c(param_1,"print_module_map",
               "OS X only (0 - don\'t print, 1 - print only once before process exits, 2 - print after each report)."
               ,param_2 + 0x2c);
  FUN_0001e5dc(param_1,"check_printf","Check printf arguments.",param_2 + 0x30);
  FUN_0001e69c(param_1,"handle_segv",
               "Controls custom tool\'s SIGSEGV handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x34);
  FUN_0001e69c(param_1,"handle_sigbus",
               "Controls custom tool\'s SIGBUS handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x38);
  FUN_0001e69c(param_1,"handle_abort",
               "Controls custom tool\'s SIGABRT handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x3c);
  FUN_0001e69c(param_1,"handle_sigill",
               "Controls custom tool\'s SIGILL handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x40);
  FUN_0001e69c(param_1,"handle_sigtrap",
               "Controls custom tool\'s SIGTRAP handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x44);
  FUN_0001e69c(param_1,"handle_sigfpe",
               "Controls custom tool\'s SIGFPE handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
               ,param_2 + 0x48);
  FUN_0001e5dc(param_1,"allow_user_segv_handler",
               "Deprecated. True has no effect, use handle_sigbus=1. If false, handle_*=1 will be upgraded to handle_*=2."
               ,param_2 + 0x4c);
  FUN_0001e5dc(param_1,"use_sigaltstack","If set, uses alternate stack for signal handling.",
               param_2 + 0x4d);
  FUN_0001e5dc(param_1,"detect_deadlocks","If set, deadlock detection is enabled.",param_2 + 0x4e);
  FUN_0001e6dc(param_1,"clear_shadow_mmap_threshold",
               "Large shadow regions are zero-filled using mmap(NORESERVE) instead of memset(). This is the threshold size in bytes."
               ,param_2 + 0x50);
  FUN_0001e61c(param_1,"color","Colorize reports: (always|never|auto).",param_2 + 0x54);
  FUN_0001e5dc(param_1,"legacy_pthread_cond",
               "Enables support for dynamic libraries linked with libpthread 2.2.5.",param_2 + 0x58)
  ;
  FUN_0001e5dc(param_1,"intercept_tls_get_addr","Intercept __tls_get_addr.",param_2 + 0x59);
  FUN_0001e5dc(param_1,&DAT_00039d1c,"Print the flag descriptions.",param_2 + 0x5a);
  FUN_0001e6dc(param_1,"mmap_limit_mb",
               "Limit the amount of mmap-ed memory (excluding shadow) in Mb; not a user-facing flag, used mosly for testing the tools"
               ,param_2 + 0x5c);
  FUN_0001e6dc(param_1,"hard_rss_limit_mb",
               "Hard RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS and aborts the process if the limit is reached"
               ,param_2 + 0x60);
  FUN_0001e6dc(param_1,"soft_rss_limit_mb",
               "Soft RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS. If the limit is reached all subsequent malloc/new calls will fail or return NULL (depending on the value of allocator_may_return_null) until the RSS goes below the soft limit. This limit does not affect memory allocations other than malloc/new."
               ,param_2 + 100);
  FUN_0001e5dc(param_1,"heap_profile","Experimental heap profiler, asan-only",param_2 + 0x68);
  FUN_0001e65c(param_1,"allocator_release_to_os_interval_ms",
               "Only affects a 64-bit allocator. If set, tries to release unused memory to the OS, but not more often than this interval (in milliseconds). Negative values mean do not attempt to release memory to the OS.\n"
               ,param_2 + 0x6c);
  FUN_0001e5dc(param_1,"can_use_proc_maps_statm",
               "If false, do not attempt to read /proc/maps/statm. Mostly useful for testing sanitizers."
               ,param_2 + 0x70);
  FUN_0001e5dc(param_1,"coverage",
               "If set, coverage information will be dumped at program shutdown (if the coverage instrumentation was enabled at compile time)."
               ,param_2 + 0x71);
  FUN_0001e61c(param_1,"coverage_dir",
               "Target directory for coverage dumps. Defaults to the current directory.",
               param_2 + 0x74);
  FUN_0001e5dc(param_1,"full_address_space",
               "Sanitize complete address space; by default kernel area on 32-bit platforms will not be sanitized"
               ,param_2 + 0x78);
  FUN_0001e5dc(param_1,"print_suppressions","Print matched suppressions at exit.",param_2 + 0x79);
  FUN_0001e5dc(param_1,"disable_coredump",
               "Disable core dumping. By default, disable_coredump=1 on 64-bit to avoid dumping a 16T+ core file. Ignored on OSes that don\'t dump core by default and for sanitizers that don\'t reserve lots of virtual memory."
               ,param_2 + 0x7a);
  FUN_0001e5dc(param_1,"use_madv_dontdump",
               "If set, instructs kernel to not store the (huge) shadow in core file.",
               param_2 + 0x7b);
  FUN_0001e5dc(param_1,"symbolize_inline_frames",
               "Print inlined frames in stacktraces. Defaults to true.",param_2 + 0x7c);
  FUN_0001e5dc(param_1,"symbolize_vs_style",
               "Print file locations in Visual Studio style (e.g:  file(10,42): ...",param_2 + 0x7d)
  ;
  FUN_0001e65c(param_1,"dedup_token_length",
               "If positive, after printing a stack trace also print a short string token based on this number of frames that will simplify deduplication of the reports. Example: \'DEDUP_TOKEN: foo-bar-main\'. Default is 0."
               ,param_2 + 0x80);
  FUN_0001e61c(param_1,"stack_trace_format",
               "Format string used to render stack frames. See sanitizer_stacktrace_printer.h for the format description. Use DEFAULT to get default format."
               ,param_2 + 0x84);
  FUN_0001e5dc(param_1,"no_huge_pages_for_shadow",
               "If true, the shadow is not allowed to use huge pages. ",param_2 + 0x88);
  FUN_0001e5dc(param_1,"strict_string_checks",
               "If set check that string arguments are properly null-terminated",param_2 + 0x89);
  FUN_0001e5dc(param_1,"intercept_strstr",
               "If set, uses custom wrappers for strstr and strcasestr functions to find more errors."
               ,param_2 + 0x8a);
  FUN_0001e5dc(param_1,"intercept_strspn",
               "If set, uses custom wrappers for strspn and strcspn function to find more errors.",
               param_2 + 0x8b);
  FUN_0001e5dc(param_1,"intercept_strtok",
               "If set, uses a custom wrapper for the strtok function to find more errors.",
               param_2 + 0x8c);
  FUN_0001e5dc(param_1,"intercept_strpbrk",
               "If set, uses custom wrappers for strpbrk function to find more errors.",
               param_2 + 0x8d);
  FUN_0001e5dc(param_1,"intercept_strlen",
               "If set, uses custom wrappers for strlen and strnlen functions to find more errors.",
               param_2 + 0x8e);
  FUN_0001e5dc(param_1,"intercept_strndup",
               "If set, uses custom wrappers for strndup functions to find more errors.",
               param_2 + 0x8f);
  FUN_0001e5dc(param_1,"intercept_strchr",
               "If set, uses custom wrappers for strchr, strchrnul, and strrchr functions to find more errors."
               ,param_2 + 0x90);
  FUN_0001e5dc(param_1,"intercept_memcmp",
               "If set, uses custom wrappers for memcmp function to find more errors.",
               param_2 + 0x91);
  FUN_0001e5dc(param_1,"strict_memcmp",
               "If true, assume that memcmp(p1, p2, n) always reads n bytes before comparing p1 and p2."
               ,param_2 + 0x92);
  FUN_0001e5dc(param_1,"intercept_memmem","If set, uses a wrapper for memmem() to find more errors."
               ,param_2 + 0x93);
  FUN_0001e5dc(param_1,"intercept_intrin",
               "If set, uses custom wrappers for memset/memcpy/memmove intrinsics to find more errors."
               ,param_2 + 0x94);
  FUN_0001e5dc(param_1,"intercept_stat",
               "If set, uses custom wrappers for *stat functions to find more errors.",
               param_2 + 0x95);
  FUN_0001e5dc(param_1,"intercept_send",
               "If set, uses custom wrappers for send* functions to find more errors.",
               param_2 + 0x96);
  FUN_0001e5dc(param_1,"decorate_proc_maps",
               "If set, decorate sanitizer mappings in /proc/self/maps with user-readable names",
               param_2 + 0x97);
  FUN_0001e65c(param_1,"exitcode","Override the program exit status if the tool found an error",
               param_2 + 0x98);
  FUN_0001e5dc(param_1,"abort_on_error",
               "If set, the tool calls abort() instead of _exit() after printing the error report.",
               param_2 + 0x9c);
  FUN_0001e5dc(param_1,"suppress_equal_pcs",
               "Deduplicate multiple reports for single source location in halt_on_error=false mode (asan only)."
               ,param_2 + 0x9d);
  FUN_0001e5dc(param_1,"print_cmdline","Print command line on crash (asan only).",param_2 + 0x9e);
  FUN_0001e5dc(param_1,"html_cov_report","Generate html coverage report.",param_2 + 0x9f);
  FUN_0001e61c(param_1,"sancov_path","Sancov tool location.",param_2 + 0xa0);
  FUN_0001e5dc(param_1,"dump_instruction_bytes",
               "If true, dump 16 bytes starting at the instruction that caused SEGV",param_2 + 0xa4)
  ;
  FUN_0001e5dc(param_1,"dump_registers",
               "If true, dump values of CPU registers when SEGV happens. Only available on OS X for now."
               ,param_2 + 0xa5);
  FUN_0001e5dc(param_1,"detect_write_exec",
               "If true, triggers warning when writable-executable pages requests are being made",
               param_2 + 0xa6);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = param_1;
  *puVar1 = &DAT_00054620;
  FUN_0001f740(param_1,"include",puVar1,"read more options from the given file",unaff_r4,unaff_r5);
  puVar1 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
  *(undefined1 *)(puVar1 + 2) = 1;
  *puVar1 = &DAT_00054620;
  puVar1[1] = param_1;
  FUN_0001f740(param_1,"include_if_exists",puVar1,
               "read more options from the given file (if it exists)");
  return;
}
