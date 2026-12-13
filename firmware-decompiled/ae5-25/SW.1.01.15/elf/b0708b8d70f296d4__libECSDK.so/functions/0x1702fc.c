// 功能：功能未能确认；可见对 ecQueue_flush_complete、pthread_mutex_destroy 的调用。
// 名称：ecQueue_destroy_complete
// 地址：0x1702fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ecQueue_destroy_complete(void *param_1)

{
  int iVar1;

  iVar1 = ecQueue_flush_complete();
  if (iVar1 != -1) {
    pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x14));
    free(param_1);
  }
  return iVar1;
}
