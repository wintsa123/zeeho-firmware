// 功能：功能未能确认；可见对 pthread_rwlock_destroy 的调用。
// 名称：FUN_00071f68
// 地址：0x71f68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071f68(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af8e8;
  pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 1));
  return param_1;
}
