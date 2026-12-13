// 功能：销毁 ThreadLock。
// 名称：destroyThreadLock
// 地址：0x55b1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void destroyThreadLock(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  notifyThreadLock();
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 1));
  pthread_mutex_destroy(param_1);
  free(param_1);
  return;
}
