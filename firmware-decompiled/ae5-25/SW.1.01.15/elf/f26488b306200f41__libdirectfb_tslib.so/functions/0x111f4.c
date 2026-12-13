// 功能：功能未能确认；可见对 direct_thread_cancel、direct_thread_join 的调用。
// 名称：FUN_000111f4
// 地址：0x111f4
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void FUN_000111f4(int param_1)

{
  direct_thread_cancel(*(undefined4 *)(param_1 + 4));
  direct_thread_join(*(undefined4 *)(param_1 + 4));
  direct_thread_destroy(*(undefined4 *)(param_1 + 4));
  ts_close(*(undefined4 *)(param_1 + 8));
  direct_free(param_1);
  return;
}
