// 功能：销毁 ECFuncHandle。
// 名称：destroyECFuncHandle
// 地址：0x1710cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroyECFuncHandle(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  (**(code **)((int)param_1 + 4))();
  if (*(int *)((int)param_1 + 300) != 0) {
    destroyHandler();
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x114));
  free(param_1);
  return;
}
