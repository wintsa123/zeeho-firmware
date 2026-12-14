// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e6f10、thunk_FUN_000de0d0、FUN_0002ea74、FUN_000d39c8、FUN_000da258，使用字符串 "Activating ASan "，并访问全局量 DAT_00132204，根据条件分支处理。
// 名称：FUN_0002e850
// 地址：0x2e850
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e850(void)

{
  if (DAT_00132204 == '\0') {
    return;
  }
  if (DAT_00189984 != 0) {
    FUN_000e6f10("Activating ASan\n");
  }
  thunk_FUN_000de0d0();
  FUN_0002ea74(&DAT_00132208);
  FUN_000d39c8(DAT_00132220);
  FUN_000da258(DAT_0013221c);
  FUN_00031a4c(&DAT_00132208);
  DAT_00132204 = 0;
  if (DAT_00189984 == 0) {
    return;
  }
  FUN_000e6f10("Activated with flags:\n");
  FUN_000e6f10("quarantine_size_mb %d, thread_local_quarantine_size_kb %d, max_redzone %d, poison_heap %d, malloc_context_size %d, alloc_dealloc_mismatch %d, allocator_may_return_null %d, coverage %d, coverage_dir %s, allocator_release_to_os_interval_ms %d\n"
               ,DAT_00132208,DAT_0013220c,DAT_00132212,DAT_00132220,DAT_0013221c,DAT_00132215,
               DAT_00132214,DAT_00132221,DAT_00132224,DAT_00132218);
  return;
}
