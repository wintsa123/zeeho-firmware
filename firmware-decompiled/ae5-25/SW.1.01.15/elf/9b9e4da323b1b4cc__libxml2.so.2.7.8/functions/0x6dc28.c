// 功能：在互斥锁保护下等待条件变量通知。
// 名称：xmlRMutexLock
// 地址：0x6dc28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRMutexLock(pthread_mutex_t *param_1)

{
  pthread_t __thread2;
  int iVar1;
  int iVar2;

  if ((param_1 == (pthread_mutex_t *)0x0) || (DAT_000d66c0 == 0)) {
    return;
  }
  pthread_mutex_lock(param_1);
  iVar2 = param_1[1].__data.__lock;
  __thread2 = pthread_self();
  if (iVar2 != 0) {
    iVar1 = pthread_equal(*(pthread_t *)((int)param_1 + 0x20),__thread2);
    if (iVar1 != 0) {
      param_1[1].__data.__lock = iVar2 + 1;
      goto LAB_0002d2c4;
    }
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
    do {
      pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x28),param_1);
    } while (param_1[1].__data.__lock != 0);
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + -1;
  }
  *(pthread_t *)((int)param_1 + 0x20) = __thread2;
  param_1[1].__data.__lock = 1;
LAB_0002d2c4:
  pthread_mutex_unlock(param_1);
  return;
}
