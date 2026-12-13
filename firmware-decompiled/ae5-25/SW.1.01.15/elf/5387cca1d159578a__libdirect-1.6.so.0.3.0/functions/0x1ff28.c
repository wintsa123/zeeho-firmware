// 功能：功能未能确认；可见对 close 的调用。
// 名称：direct_log_deinit
// 地址：0x1ff28
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_deinit(int param_1)

{
  close(*(int *)(param_1 + 0x20));
  return 0;
}
