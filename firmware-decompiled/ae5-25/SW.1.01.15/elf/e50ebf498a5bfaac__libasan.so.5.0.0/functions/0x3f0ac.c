// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e1918、FUN_000e19f4、FUN_000e3850、FUN_0003f028、FUN_000e2948，使用字符串 "ASAN_SYMBOLIZER_PATH"，并访问全局量 DAT_001899a8，根据条件分支处理。
// 名称：FUN_0003f0ac
// 地址：0x3f0ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003f0ac(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_ac;
  undefined1 local_67;
  undefined4 local_28;

  FUN_000e1918(&DAT_001899a8);
  FUN_000e19f4(auStack_c0,&DAT_001899a8);
  local_bc = FUN_000e3850("ASAN_SYMBOLIZER_PATH");
  local_ac = 0x1e;
  local_67 = 1;
  local_28 = 1;
  FUN_000e19f4(&DAT_001899a8,auStack_c0);
  FUN_0003f028(&DAT_0015ae40);
  FUN_000e2948(auStack_d0);
  FUN_0003ef9c(auStack_d0,"quarantine_size","Deprecated, please use quarantine_size_mb.",
               &DAT_0015ae40);
  FUN_0003ef9c(auStack_d0,"quarantine_size_mb",
               "Size (in Mb) of quarantine used to detect use-after-free errors. Lower value may reduce memory usage but increase the chance of false negatives."
               ,&DAT_0015ae44);
  FUN_0003ef9c(auStack_d0,"thread_local_quarantine_size_kb",
               "Size (in Kb) of thread local quarantine used to detect use-after-free errors. Lower value may reduce memory usage but increase the chance of false negatives. It is not advised to go lower than 64Kb, otherwise frequent transfers to global quarantine might affect performance."
               ,&DAT_0015ae48);
  FUN_0003ef9c(auStack_d0,"redzone",
               "Minimal size (in bytes) of redzones around heap objects. Requirement: redzone >= 16, is a power of two."
               ,&DAT_0015ae4c);
  FUN_0003ef9c(auStack_d0,"max_redzone","Maximal size (in bytes) of redzones around heap objects.",
               &DAT_0015ae50);
  FUN_0003efdc(auStack_d0,"debug",
               "If set, prints some debugging information and does additional checks.",&DAT_0015ae54
              );
  FUN_0003ef9c(auStack_d0,"report_globals",
               "Controls the way to handle globals (0 - don\'t detect buffer overflow on globals, 1 - detect buffer overflow, 2 - print data about registered globals)."
               ,&DAT_0015ae58);
  FUN_0003efdc(auStack_d0,"check_initialization_order",
               "If set, attempts to catch initialization order issues.",&DAT_0015ae5c);
  FUN_0003efdc(auStack_d0,"replace_str",
               "If set, uses custom wrappers and replacements for libc string functions to find more errors."
               ,&DAT_0015ae5d);
  FUN_0003efdc(auStack_d0,"replace_intrin",
               "If set, uses custom wrappers for memset/memcpy/memmove intrinsics.",&DAT_0015ae5e);
  FUN_0003efdc(auStack_d0,"detect_stack_use_after_return",
               "Enables stack-use-after-return checking at run-time.",&DAT_0015ae5f);
  FUN_0003ef9c(auStack_d0,"min_uar_stack_size_log","Minimum fake stack size log.",&DAT_0015ae60);
  FUN_0003ef9c(auStack_d0,"max_uar_stack_size_log","Maximum fake stack size log.",&DAT_0015ae64);
  FUN_0003efdc(auStack_d0,"uar_noreserve","Use mmap with \'noreserve\' flag to allocate fake stack."
               ,&DAT_0015ae68);
  FUN_0003ef9c(auStack_d0,"max_malloc_fill_size",
               "ASan allocator flag. max_malloc_fill_size is the maximal amount of bytes that will be filled with malloc_fill_byte on malloc."
               ,&DAT_0015ae6c);
  FUN_0003ef9c(auStack_d0,"max_free_fill_size",
               "ASan allocator flag. max_free_fill_size is the maximal amount of bytes that will be filled with free_fill_byte during free."
               ,&DAT_0015ae70);
  FUN_0003ef9c(auStack_d0,"malloc_fill_byte","Value used to fill the newly allocated memory.",
               &DAT_0015ae74);
  FUN_0003ef9c(auStack_d0,"free_fill_byte","Value used to fill deallocated memory.",&DAT_0015ae78);
  FUN_0003efdc(auStack_d0,"allow_user_poisoning",
               "If set, user may manually mark memory regions as poisoned or unpoisoned.",
               &DAT_0015ae7c);
  FUN_0003ef9c(auStack_d0,"sleep_before_dying",
               "Number of seconds to sleep between printing an error report and terminating the program. Useful for debugging purposes (e.g. when one needs to attach gdb)."
               ,&DAT_0015ae80);
  FUN_0003ef9c(auStack_d0,"sleep_after_init",
               "Number of seconds to sleep after AddressSanitizer is initialized. Useful for debugging purposes (e.g. when one needs to attach gdb)."
               ,&DAT_0015ae84);
  FUN_0003efdc(auStack_d0,"check_malloc_usable_size",
               "Allows the users to work around the bug in Nvidia drivers prior to 295.*.",
               &DAT_0015ae88);
  FUN_0003efdc(auStack_d0,"unmap_shadow_on_exit",
               "If set, explicitly unmaps the (huge) shadow at exit.",&DAT_0015ae89);
  FUN_0003efdc(auStack_d0,"protect_shadow_gap","If set, mprotect the shadow gap",&DAT_0015ae8a);
  FUN_0003efdc(auStack_d0,"print_stats",
               "Print various statistics after printing an error message or if atexit=1.",
               &DAT_0015ae8b);
  FUN_0003efdc(auStack_d0,"print_legend","Print the legend for the shadow bytes.",&DAT_0015ae8c);
  FUN_0003efdc(auStack_d0,"print_scariness","Print the scariness score. Experimental.",&DAT_0015ae8d
              );
  FUN_0003efdc(auStack_d0,"atexit",
               "If set, prints ASan exit stats even after program terminates successfully.",
               &DAT_0015ae8e);
  FUN_0003efdc(auStack_d0,"print_full_thread_history",
               "If set, prints thread creation stacks for the threads involved in the report and their ancestors up to the main thread."
               ,&DAT_0015ae8f);
  FUN_0003efdc(auStack_d0,"poison_heap",
               "Poison (or not) the heap memory on [de]allocation. Zero value is useful for benchmarking the allocator or instrumentator."
               ,&DAT_0015ae90);
  FUN_0003efdc(auStack_d0,"poison_partial",
               "If true, poison partially addressable 8-byte aligned words (default=true). This flag affects heap and global buffers, but not stack buffers."
               ,&DAT_0015ae91);
  FUN_0003efdc(auStack_d0,"poison_array_cookie",
               "Poison (or not) the array cookie after operator new[].",&DAT_0015ae92);
  FUN_0003efdc(auStack_d0,"alloc_dealloc_mismatch",
               "Report errors on malloc/delete, new/free, new/delete[], etc.",&DAT_0015ae93);
  FUN_0003efdc(auStack_d0,"new_delete_type_mismatch",
               "Report errors on mismatch between size of new and delete.",&DAT_0015ae94);
  FUN_0003efdc(auStack_d0,"strict_init_order",
               "If true, assume that dynamic initializers can never access globals from other modules, even if the latter are already initialized."
               ,&DAT_0015ae95);
  FUN_0003efdc(auStack_d0,"start_deactivated",
               "If true, ASan tweaks a bunch of other flags (quarantine, redzone, heap poisoning) to reduce memory consumption as much as possible, and restores them to original values when the first instrumented module is loaded into the process. This is mainly intended to be used on Android. "
               ,&DAT_0015ae96);
  FUN_0003ef9c(auStack_d0,"detect_invalid_pointer_pairs",
               "If >= 2, detect operations like <, <=, >, >= and - on invalid pointer pairs (e.g. when pointers belong to different objects); If == 1, detect invalid operations only when both pointers are non-null."
               ,&DAT_0015ae98);
  FUN_0003efdc(auStack_d0,"detect_container_overflow",
               "If true, honor the container overflow annotations. See https://github.com/google/sanitizers/wiki/AddressSanitizerContainerOverflow"
               ,&DAT_0015ae9c);
  FUN_0003ef9c(auStack_d0,"detect_odr_violation",
               "If >=2, detect violation of One-Definition-Rule (ODR); If ==1, detect ODR-violation only if the two variables have different sizes"
               ,&DAT_0015aea0);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = &DAT_0015aea4;
  *puVar1 = &DAT_0012d54c;
  FUN_000e28fc(auStack_d0,"suppressions",puVar1,"Suppressions file name.");
  FUN_0003efdc(auStack_d0,"halt_on_error",
               "Crash the program after printing the first error report (WARNING: USE AT YOUR OWN RISK!)"
               ,&DAT_0015aea8);
  FUN_0003efdc(auStack_d0,"use_odr_indicator",
               "Use special ODR indicator symbol for ODR violation detection",&DAT_0015aea9);
  FUN_0003efdc(auStack_d0,"allocator_frees_and_returns_null_on_realloc_zero",
               "realloc(p, 0) is equivalent to free(p) by default (Same as the POSIX standard). If set to false, realloc(p, 0) will return a pointer to an allocated space which can not be used."
               ,&DAT_0015aeaa);
  FUN_0003efdc(auStack_d0,"verify_asan_link_order",
               "Check position of ASan runtime in library list (needs to be disabled when other library has to be preloaded system-wide)"
               ,&DAT_0015aeab);
  FUN_000e1b9c(auStack_d0,&DAT_001899a8);
  FUN_000ef13c(&DAT_0058a044);
  FUN_000e2948(auStack_c0);
  FUN_000ef160(auStack_c0,&DAT_0058a044);
  FUN_000e1b9c(auStack_c0,&DAT_001899a8);
  FUN_000e28e0(auStack_d0,&DAT_00115a58);
  uVar2 = __asan_default_options();
  FUN_000e28e0(auStack_d0,uVar2);
  uVar2 = FUN_000ef470();
  FUN_000e28e0(auStack_c0,uVar2);
  uVar2 = FUN_000e3850("ASAN_OPTIONS");
  FUN_000e28e0(auStack_d0,uVar2);
  uVar2 = FUN_000e3850("LSAN_OPTIONS");
  FUN_000e28e0(auStack_c0,uVar2);
  FUN_000e23cc(&DAT_001899a8);
  if (DAT_00189984 != 0) {
    FUN_000e2544();
  }
  if (DAT_00189a02 != '\0') {
    FUN_000e25c8(auStack_d0);
  }
  if ((int)DAT_0015ae4c < 8) {
    DAT_0015ae4c = 8;
  }
  if (DAT_0015ae95 != '\0') {
    DAT_0015ae5c = 1;
  }
  if (0x100 < DAT_001899bc) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9a,"(((uptr)common_flags()->malloc_context_size)) <= ((kStackTraceMax))",0,
                 DAT_001899bc,0,0x100,0);
  }
  uVar4 = (int)DAT_0015ae60 >> 0x1f;
  uVar3 = (int)DAT_0015ae64 >> 0x1f;
  bVar5 = uVar4 <= uVar3;
  if (uVar3 == uVar4) {
    bVar5 = DAT_0015ae60 <= DAT_0015ae64;
  }
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9b,"((f->min_uar_stack_size_log)) <= ((f->max_uar_stack_size_log))",
                 &DAT_0015ae40,DAT_0015ae60,uVar4,DAT_0015ae64,uVar3);
  }
  uVar3 = (int)DAT_0015ae4c >> 0x1f;
  if (DAT_0015ae4c < 0x10) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9c,"((f->redzone)) >= ((16))",&DAT_0015ae40,DAT_0015ae4c,uVar3,0x10,0);
  }
  uVar4 = (int)DAT_0015ae50 >> 0x1f;
  bVar5 = uVar3 <= uVar4;
  if (uVar4 == uVar3) {
    bVar5 = DAT_0015ae4c <= DAT_0015ae50;
  }
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9d,"((f->max_redzone)) >= ((f->redzone))",&DAT_0015ae40,DAT_0015ae50,uVar4,
                 DAT_0015ae4c,uVar3);
  }
  bVar5 = -1 < (int)DAT_0015ae50;
  if (-1 < (int)DAT_0015ae50) {
    bVar5 = DAT_0015ae50 < 0x801;
  }
  if (!bVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9e,"((f->max_redzone)) <= ((2048))",&DAT_0015ae40,DAT_0015ae50,uVar4,0x800,0);
  }
  if ((DAT_0015ae4c - 1 & DAT_0015ae4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0x9f,"((IsPowerOfTwo(f->redzone))) != (0)",&DAT_0015ae40,0,0);
  }
  if ((DAT_0015ae50 - 1 & DAT_0015ae50) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_flags.cc"
                 ,0xa0,"((IsPowerOfTwo(f->max_redzone))) != (0)",&DAT_0015ae40,0,0);
  }
  if (DAT_0015ae40 < 0) {
    if (DAT_0015ae44 < 0) {
      DAT_0015ae44 = 0x100;
    }
  }
  else {
    if (-1 < DAT_0015ae44) {
      FUN_000e6f10("%s: please use either \'quarantine_size\' (deprecated) or quarantine_size_mb, but not both\n"
                   ,DAT_0012f958);
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    DAT_0015ae44 = DAT_0015ae40 >> 0x14;
  }
  if (DAT_0015ae48 < 0) {
    DAT_0015ae48 = 0x100;
  }
  else if ((DAT_0015ae48 == 0) && (0 < DAT_0015ae44)) {
    FUN_000e6f10("%s: thread_local_quarantine_size_kb can be set to 0 only when quarantine_size_mb is set to 0\n"
                 ,DAT_0012f958);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  if ((((DAT_0015ae5d == '\0') &&
       ((DAT_00189a36 == '\0' ||
        (FUN_000e6f10(
                     "WARNING: strlen interceptor is enabled even though replace_str=0. Use intercept_strlen=0 to disable it."
                     ), DAT_0015ae5d == '\0')))) &&
      ((DAT_00189a38 == '\0' ||
       (FUN_000e6f10(
                    "WARNING: strchr* interceptors are enabled even though replace_str=0. Use intercept_strchr=0 to disable them."
                    ), DAT_0015ae5d == '\0')))) && (DAT_00189a37 != '\0')) {
    FUN_000e6f10(
                "WARNING: strndup* interceptors are enabled even though replace_str=0. Use intercept_strndup=0 to disable them."
                );
  }
  return;
}
