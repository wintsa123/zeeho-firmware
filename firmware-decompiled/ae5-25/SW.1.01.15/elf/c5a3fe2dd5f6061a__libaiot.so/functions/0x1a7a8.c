// 功能：实现 core_sysdep_mutex_lock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、strerror、FUN_0001a44a，使用字符串 "lock mutex failed: - \'%s\' (%d) "，根据条件分支处理。
// 名称：core_sysdep_mutex_lock
// 地址：0x1a7a8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_mutex_lock(pthread_mutex_t *param_1)

{
  int __errnum;
  char *pcVar1;

  if ((param_1 == (pthread_mutex_t *)0x0) || (__errnum = pthread_mutex_lock(param_1), __errnum == 0)
     ) {
    return;
  }
  pcVar1 = strerror(__errnum);
  FUN_0001a44a("lock mutex failed: - \'%s\' (%d)\n",pcVar1,__errnum);
  return;
}
