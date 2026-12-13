// 功能：功能未能确认；可见对 direct_mutex_deinit 的调用。
// 名称：direct_signals_shutdown
// 地址：0x1b028
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_signals_shutdown(void)

{
  FUN_0001a6ac();
  direct_mutex_deinit(&DAT_00036440);
  return 0;
}
