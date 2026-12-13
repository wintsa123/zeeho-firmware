// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_0001d5a4
// 地址：0x1d5a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001d5a4(int param_1)

{
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x20));
  FUN_0001d530(param_1 + 0xc);
  FUN_00015d02(param_1 + 8);
  return param_1;
}
