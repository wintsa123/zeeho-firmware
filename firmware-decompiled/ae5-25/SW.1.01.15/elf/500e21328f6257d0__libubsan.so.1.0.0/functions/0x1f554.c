// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001f470、FUN_0001f45c、FUN_0001f3d8、FUN_0001f4c8、FUN_0001e61c，使用字符串 "expected \'=\'"，并访问全局量 LAB_0001f598，根据条件分支处理。
// 名称：FUN_0001f554
// 地址：0x1f554
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f554(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_r1;
  byte *pbVar7;
  byte *pbVar8;
  int extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint unaff_r11;
  undefined8 uVar13;

  uVar9 = *(uint *)(param_1 + 8);
  pbVar10 = *(byte **)(param_1 + 0xc);
  pbVar12 = pbVar10 + uVar9;
  uVar6 = (uint)pbVar10[uVar9];
  if (uVar6 == 0 || uVar6 == 0x3d) goto LAB_0001f598;
  uVar9 = 1 - uVar9;
  pbVar7 = pbVar12;
  while (iVar3 = FUN_0001f470(param_1), iVar3 == 0) {
    pbVar8 = pbVar7 + uVar9;
    *(byte **)(param_1 + 0xc) = pbVar8;
    pbVar7 = pbVar7 + 1;
    uVar6 = (uint)*pbVar7;
    if (uVar6 == 0 || uVar6 == 0x3d) goto LAB_0001f59a;
  }
  do {
    FUN_0001f45c(param_1,"expected \'=\'");
    uVar6 = extraout_r1;
LAB_0001f598:
    pbVar8 = pbVar10;
LAB_0001f59a:
  } while (uVar6 != 0x3d);
  uVar4 = FUN_0001f3d8(param_1,pbVar12,(int)pbVar8 - (int)pbVar10);
  uVar6 = *(uint *)(param_1 + 0xc);
  pbVar10 = *(byte **)(param_1 + 8);
  uVar11 = uVar6 + 1;
  *(uint *)(param_1 + 0xc) = uVar11;
  pbVar12 = pbVar10 + uVar11;
  bVar1 = pbVar10[uVar11];
  if (bVar1 == 0x22 || bVar1 == 0x27) {
    iVar3 = uVar6 + 2;
    *(int *)(param_1 + 0xc) = iVar3;
    pbVar7 = pbVar10 + iVar3;
    bVar1 = pbVar10[uVar11];
    uVar6 = (uint)pbVar10[iVar3];
    if (uVar6 != 0) {
      pbVar10 = pbVar7;
      do {
        if (bVar1 == uVar6) {
          uVar5 = FUN_0001f3d8(param_1,pbVar7,~uVar11 + iVar3);
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          goto LAB_0001f622;
        }
        iVar3 = iVar3 + 1;
        *(int *)(param_1 + 0xc) = iVar3;
        pbVar10 = pbVar10 + 1;
        uVar6 = (uint)*pbVar10;
      } while (uVar6 != 0);
    }
    FUN_0001f45c(param_1,"unterminated string",pbVar10,iVar3,param_4);
LAB_0001f63a:
    iVar3 = unaff_r11 - uVar6;
  }
  else if (bVar1 == 0) {
    iVar3 = 0;
  }
  else {
    pbVar10 = pbVar12;
    unaff_r11 = uVar11;
    while (iVar3 = FUN_0001f470(param_1), iVar3 == 0) {
      uVar9 = unaff_r11 + 1;
      *(uint *)(param_1 + 0xc) = uVar9;
      pbVar10 = pbVar10 + 1;
      if (*pbVar10 == 0) goto LAB_0001f63a;
      unaff_r11 = uVar9;
    }
    iVar3 = unaff_r11 - uVar11;
  }
  uVar5 = FUN_0001f3d8(param_1,pbVar12,iVar3);
LAB_0001f622:
  iVar3 = FUN_0001f4c8(param_1,uVar4,uVar5);
  if (iVar3 == 0) {
    uVar13 = FUN_0001f45c(param_1,"Flag parsing failed.");
    FUN_0001e61c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20) + 0x1ea7a,extraout_r2 + 0x1ea78);
    FUN_0001e5dc(uVar6,"log_exe_name",
                 "Mention name of executable when reporting error and append executable name to logs (as in \"log_path.exe_name.pid\")."
                 ,param_1 + 0x1c);
    FUN_0001e5dc(uVar6,"log_to_syslog",
                 "Write all sanitizer output to syslog in addition to other means of logging.",
                 param_1 + 0x1d);
    FUN_0001e65c(uVar6,"verbosity",
                 "Verbosity level (0 - silent, 1 - a bit of output, 2+ - more output).",
                 param_1 + 0x20);
    FUN_0001e5dc(uVar6,"strip_env",
                 "Whether to remove the sanitizer from DYLD_INSERT_LIBRARIES to avoid passing it to children. Default is true."
                 ,param_1 + 0x24);
    FUN_0001e5dc(uVar6,"detect_leaks","Enable memory leak detection.",param_1 + 0x25);
    FUN_0001e5dc(uVar6,"leak_check_at_exit",
                 "Invoke leak checking in an atexit handler. Has no effect if detect_leaks=false, or if __lsan_do_leak_check() is called before the handler has a chance to run."
                 ,param_1 + 0x26);
    FUN_0001e5dc(uVar6,"allocator_may_return_null",
                 "If false, the allocator will crash instead of returning 0 on out-of-memory.",
                 param_1 + 0x27);
    FUN_0001e5dc(uVar6,"print_summary",
                 "If false, disable printing error summaries in addition to error reports.",
                 param_1 + 0x28);
    FUN_0001e65c(uVar6,"print_module_map",
                 "OS X only (0 - don\'t print, 1 - print only once before process exits, 2 - print after each report)."
                 ,param_1 + 0x2c);
    FUN_0001e5dc(uVar6,"check_printf","Check printf arguments.",param_1 + 0x30);
    FUN_0001e69c(uVar6,"handle_segv",
                 "Controls custom tool\'s SIGSEGV handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x34);
    FUN_0001e69c(uVar6,"handle_sigbus",
                 "Controls custom tool\'s SIGBUS handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x38);
    FUN_0001e69c(uVar6,"handle_abort",
                 "Controls custom tool\'s SIGABRT handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x3c);
    FUN_0001e69c(uVar6,"handle_sigill",
                 "Controls custom tool\'s SIGILL handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x40);
    FUN_0001e69c(uVar6,"handle_sigtrap",
                 "Controls custom tool\'s SIGTRAP handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x44);
    FUN_0001e69c(uVar6,"handle_sigfpe",
                 "Controls custom tool\'s SIGFPE handler (0 - do not registers the handler, 1 - register the handler and allow user to set own, 2 - registers the handler and block user from changing it). "
                 ,param_1 + 0x48);
    FUN_0001e5dc(uVar6,"allow_user_segv_handler",
                 "Deprecated. True has no effect, use handle_sigbus=1. If false, handle_*=1 will be upgraded to handle_*=2."
                 ,param_1 + 0x4c);
    FUN_0001e5dc(uVar6,"use_sigaltstack","If set, uses alternate stack for signal handling.",
                 param_1 + 0x4d);
    FUN_0001e5dc(uVar6,"detect_deadlocks","If set, deadlock detection is enabled.",param_1 + 0x4e);
    FUN_0001e6dc(uVar6,"clear_shadow_mmap_threshold",
                 "Large shadow regions are zero-filled using mmap(NORESERVE) instead of memset(). This is the threshold size in bytes."
                 ,param_1 + 0x50);
    FUN_0001e61c(uVar6,"color","Colorize reports: (always|never|auto).",param_1 + 0x54);
    FUN_0001e5dc(uVar6,"legacy_pthread_cond",
                 "Enables support for dynamic libraries linked with libpthread 2.2.5.",
                 param_1 + 0x58);
    FUN_0001e5dc(uVar6,"intercept_tls_get_addr","Intercept __tls_get_addr.",param_1 + 0x59);
    FUN_0001e5dc(uVar6,&DAT_00039d1c,"Print the flag descriptions.",param_1 + 0x5a);
    FUN_0001e6dc(uVar6,"mmap_limit_mb",
                 "Limit the amount of mmap-ed memory (excluding shadow) in Mb; not a user-facing flag, used mosly for testing the tools"
                 ,param_1 + 0x5c);
    FUN_0001e6dc(uVar6,"hard_rss_limit_mb",
                 "Hard RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS and aborts the process if the limit is reached"
                 ,param_1 + 0x60);
    FUN_0001e6dc(uVar6,"soft_rss_limit_mb",
                 "Soft RSS limit in Mb. If non-zero, a background thread is spawned at startup which periodically reads RSS. If the limit is reached all subsequent malloc/new calls will fail or return NULL (depending on the value of allocator_may_return_null) until the RSS goes below the soft limit. This limit does not affect memory allocations other than malloc/new."
                 ,param_1 + 100);
    FUN_0001e5dc(uVar6,"heap_profile","Experimental heap profiler, asan-only",param_1 + 0x68);
    FUN_0001e65c(uVar6,"allocator_release_to_os_interval_ms",
                 "Only affects a 64-bit allocator. If set, tries to release unused memory to the OS, but not more often than this interval (in milliseconds). Negative values mean do not attempt to release memory to the OS.\n"
                 ,param_1 + 0x6c);
    FUN_0001e5dc(uVar6,"can_use_proc_maps_statm",
                 "If false, do not attempt to read /proc/maps/statm. Mostly useful for testing sanitizers."
                 ,param_1 + 0x70);
    FUN_0001e5dc(uVar6,"coverage",
                 "If set, coverage information will be dumped at program shutdown (if the coverage instrumentation was enabled at compile time)."
                 ,param_1 + 0x71);
    FUN_0001e61c(uVar6,"coverage_dir",
                 "Target directory for coverage dumps. Defaults to the current directory.",
                 param_1 + 0x74);
    FUN_0001e5dc(uVar6,"full_address_space",
                 "Sanitize complete address space; by default kernel area on 32-bit platforms will not be sanitized"
                 ,param_1 + 0x78);
    FUN_0001e5dc(uVar6,"print_suppressions","Print matched suppressions at exit.",param_1 + 0x79);
    FUN_0001e5dc(uVar6,"disable_coredump",
                 "Disable core dumping. By default, disable_coredump=1 on 64-bit to avoid dumping a 16T+ core file. Ignored on OSes that don\'t dump core by default and for sanitizers that don\'t reserve lots of virtual memory."
                 ,param_1 + 0x7a);
    FUN_0001e5dc(uVar6,"use_madv_dontdump",
                 "If set, instructs kernel to not store the (huge) shadow in core file.",
                 param_1 + 0x7b);
    FUN_0001e5dc(uVar6,"symbolize_inline_frames",
                 "Print inlined frames in stacktraces. Defaults to true.",param_1 + 0x7c);
    FUN_0001e5dc(uVar6,"symbolize_vs_style",
                 "Print file locations in Visual Studio style (e.g:  file(10,42): ...",
                 param_1 + 0x7d);
    FUN_0001e65c(uVar6,"dedup_token_length",
                 "If positive, after printing a stack trace also print a short string token based on this number of frames that will simplify deduplication of the reports. Example: \'DEDUP_TOKEN: foo-bar-main\'. Default is 0."
                 ,param_1 + 0x80);
    FUN_0001e61c(uVar6,"stack_trace_format",
                 "Format string used to render stack frames. See sanitizer_stacktrace_printer.h for the format description. Use DEFAULT to get default format."
                 ,param_1 + 0x84);
    FUN_0001e5dc(uVar6,"no_huge_pages_for_shadow",
                 "If true, the shadow is not allowed to use huge pages. ",param_1 + 0x88);
    FUN_0001e5dc(uVar6,"strict_string_checks",
                 "If set check that string arguments are properly null-terminated",param_1 + 0x89);
    FUN_0001e5dc(uVar6,"intercept_strstr",
                 "If set, uses custom wrappers for strstr and strcasestr functions to find more errors."
                 ,param_1 + 0x8a);
    FUN_0001e5dc(uVar6,"intercept_strspn",
                 "If set, uses custom wrappers for strspn and strcspn function to find more errors."
                 ,param_1 + 0x8b);
    FUN_0001e5dc(uVar6,"intercept_strtok",
                 "If set, uses a custom wrapper for the strtok function to find more errors.",
                 param_1 + 0x8c);
    FUN_0001e5dc(uVar6,"intercept_strpbrk",
                 "If set, uses custom wrappers for strpbrk function to find more errors.",
                 param_1 + 0x8d);
    FUN_0001e5dc(uVar6,"intercept_strlen",
                 "If set, uses custom wrappers for strlen and strnlen functions to find more errors."
                 ,param_1 + 0x8e);
    FUN_0001e5dc(uVar6,"intercept_strndup",
                 "If set, uses custom wrappers for strndup functions to find more errors.",
                 param_1 + 0x8f);
    FUN_0001e5dc(uVar6,"intercept_strchr",
                 "If set, uses custom wrappers for strchr, strchrnul, and strrchr functions to find more errors."
                 ,param_1 + 0x90);
    FUN_0001e5dc(uVar6,"intercept_memcmp",
                 "If set, uses custom wrappers for memcmp function to find more errors.",
                 param_1 + 0x91);
    FUN_0001e5dc(uVar6,"strict_memcmp",
                 "If true, assume that memcmp(p1, p2, n) always reads n bytes before comparing p1 and p2."
                 ,param_1 + 0x92);
    FUN_0001e5dc(uVar6,"intercept_memmem","If set, uses a wrapper for memmem() to find more errors."
                 ,param_1 + 0x93);
    FUN_0001e5dc(uVar6,"intercept_intrin",
                 "If set, uses custom wrappers for memset/memcpy/memmove intrinsics to find more errors."
                 ,param_1 + 0x94);
    FUN_0001e5dc(uVar6,"intercept_stat",
                 "If set, uses custom wrappers for *stat functions to find more errors.",
                 param_1 + 0x95);
    FUN_0001e5dc(uVar6,"intercept_send",
                 "If set, uses custom wrappers for send* functions to find more errors.",
                 param_1 + 0x96);
    FUN_0001e5dc(uVar6,"decorate_proc_maps",
                 "If set, decorate sanitizer mappings in /proc/self/maps with user-readable names",
                 param_1 + 0x97);
    FUN_0001e65c(uVar6,"exitcode","Override the program exit status if the tool found an error",
                 param_1 + 0x98);
    FUN_0001e5dc(uVar6,"abort_on_error",
                 "If set, the tool calls abort() instead of _exit() after printing the error report."
                 ,param_1 + 0x9c);
    FUN_0001e5dc(uVar6,"suppress_equal_pcs",
                 "Deduplicate multiple reports for single source location in halt_on_error=false mode (asan only)."
                 ,param_1 + 0x9d);
    FUN_0001e5dc(uVar6,"print_cmdline","Print command line on crash (asan only).",param_1 + 0x9e);
    FUN_0001e5dc(uVar6,"html_cov_report","Generate html coverage report.",param_1 + 0x9f);
    FUN_0001e61c(uVar6,"sancov_path","Sancov tool location.",param_1 + 0xa0);
    FUN_0001e5dc(uVar6,"dump_instruction_bytes",
                 "If true, dump 16 bytes starting at the instruction that caused SEGV",
                 param_1 + 0xa4);
    FUN_0001e5dc(uVar6,"dump_registers",
                 "If true, dump values of CPU registers when SEGV happens. Only available on OS X for now."
                 ,param_1 + 0xa5);
    FUN_0001e5dc(uVar6,"detect_write_exec",
                 "If true, triggers warning when writable-executable pages requests are being made",
                 param_1 + 0xa6);
    puVar2 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = uVar6;
    *puVar2 = &DAT_00054620;
    FUN_0001f740(uVar6,"include",puVar2,"read more options from the given file",unaff_r4,unaff_r5,
                 uVar9,unaff_r6);
    puVar2 = (undefined4 *)FUN_00018ff0(&DAT_000c2ba4,0xc);
    *(undefined1 *)(puVar2 + 2) = 1;
    *puVar2 = &DAT_00054620;
    puVar2[1] = uVar6;
    FUN_0001f740(uVar6,"include_if_exists",puVar2,
                 "read more options from the given file (if it exists)");
    return;
  }
  return;
}
