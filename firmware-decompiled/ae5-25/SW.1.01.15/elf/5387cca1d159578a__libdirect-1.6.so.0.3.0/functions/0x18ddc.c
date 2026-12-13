// 功能：功能未能确认；可见将 param_1 写入 DAT_000356b4 的操作。
// 名称：direct_log_set_default
// 地址：0x18ddc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_set_default(undefined4 param_1)

{
  DAT_000356b4 = param_1;
  return 0;
}
