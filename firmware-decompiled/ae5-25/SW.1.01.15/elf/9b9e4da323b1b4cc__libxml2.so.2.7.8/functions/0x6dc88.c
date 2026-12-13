// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：xmlRMutexUnlock
// 地址：0x6dc88
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRMutexUnlock(pthread_mutex_t *param_1)

{
  int iVar1;

  if ((param_1 == (pthread_mutex_t *)0x0) || (DAT_000d66c0 == 0)) {
    return;
  }
  pthread_mutex_lock(param_1);
  iVar1 = param_1[1].__data.__lock + -1;
  param_1[1].__data.__lock = iVar1;
  if (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x1c) != 0) {
      pthread_cond_signal((pthread_cond_t *)((int)param_1 + 0x28));
    }
    *(undefined4 *)((int)param_1 + 0x20) = 0;
  }
  pthread_mutex_unlock(param_1);
  return;
}
