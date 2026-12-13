// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：core_sysdep_mutex_init
// 地址：0x1a578
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

pthread_mutex_t * core_sysdep_mutex_init(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = malloc(0x18);
  if ((__mutex != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0), iVar1 != 0)) {
    FUN_0001a44a("create mutex failed \n");
    free(__mutex);
    __mutex = (pthread_mutex_t *)0x0;
  }
  return __mutex;
}
