// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：FUN_00019400
// 地址：0x19400
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00019400(int param_1)

{
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x28));
  FUN_00019370(param_1 + 0x14);
  FUN_00019334(param_1);
  return param_1;
}
