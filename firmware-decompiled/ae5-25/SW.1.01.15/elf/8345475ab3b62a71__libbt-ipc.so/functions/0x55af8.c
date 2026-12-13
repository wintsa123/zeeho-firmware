// 功能：通知 ThreadLock。
// 名称：notifyThreadLock
// 地址：0x55af8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void notifyThreadLock(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_lock(param_1);
  param_1[3].__size[0] = '\x01';
  pthread_cond_signal((pthread_cond_t *)(param_1 + 1));
  pthread_mutex_unlock(param_1);
  return;
}
