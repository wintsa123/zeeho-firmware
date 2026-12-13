// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_00071704
// 地址：0x71704
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071704(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af808;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  return param_1;
}
