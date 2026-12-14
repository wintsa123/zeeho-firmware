// 功能：实现 core_sysdep_mutex_unlock：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock、strerror、FUN_0001a44a，使用字符串 "unlock mutex failed - \'%s\' (%d) "，根据条件分支处理。
// 名称：core_sysdep_mutex_unlock
// 地址：0x1a7cc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_mutex_unlock(pthread_mutex_t *param_1)

{
  int __errnum;
  char *pcVar1;

  if ((param_1 == (pthread_mutex_t *)0x0) ||
     (__errnum = pthread_mutex_unlock(param_1), __errnum == 0)) {
    return;
  }
  pcVar1 = strerror(__errnum);
  FUN_0001a44a("unlock mutex failed - \'%s\' (%d)\n",pcVar1,__errnum);
  return;
}
