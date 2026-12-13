// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// 名称：core_sysdep_mutex_deinit
// 地址：0x1a7f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_mutex_deinit(undefined4 *param_1)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = pthread_mutex_destroy((pthread_mutex_t *)*param_1);
    if (iVar1 != 0) {
      FUN_0001a44a("destroy mutex failed\n");
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  return;
}
