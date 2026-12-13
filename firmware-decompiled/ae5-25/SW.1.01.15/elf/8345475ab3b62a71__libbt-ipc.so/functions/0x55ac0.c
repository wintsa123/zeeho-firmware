// 功能：在互斥锁保护下等待条件变量通知。
// 名称：waitThreadLock
// 地址：0x55ac0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void waitThreadLock(pthread_mutex_t *param_1)

{
  char cVar1;

  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_lock(param_1);
  cVar1 = param_1[3].__size[0];
  while (cVar1 == '\0') {
    pthread_cond_wait((pthread_cond_t *)(param_1 + 1),param_1);
    cVar1 = param_1[3].__size[0];
  }
  param_1[3].__size[0] = '\0';
  pthread_mutex_unlock(param_1);
  return;
}
