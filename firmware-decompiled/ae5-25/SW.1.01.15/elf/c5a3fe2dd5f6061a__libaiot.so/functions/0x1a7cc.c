// 功能：功能未能确认；可见对 strerror 的调用。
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
