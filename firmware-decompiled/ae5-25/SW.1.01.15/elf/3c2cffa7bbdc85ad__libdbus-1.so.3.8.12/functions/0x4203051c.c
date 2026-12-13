// 功能：功能未能确认；可见对 dbus_malloc、pthread_mutexattr_init 的调用。
// 名称：FUN_4203051c
// 地址：0x4203051c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_4203051c(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_mutex_t *ppVar2;
  pthread_mutexattr_t pStack_14;

  __mutex = (pthread_mutex_t *)dbus_malloc(0x18);
  ppVar2 = __mutex;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutexattr_init(&pStack_14);
    pthread_mutexattr_settype(&pStack_14,1);
    iVar1 = pthread_mutex_init(__mutex,&pStack_14);
    pthread_mutexattr_destroy(&pStack_14);
    if (iVar1 - 0xbU < 2) {
      ppVar2 = (pthread_mutex_t *)0x0;
      dbus_free(__mutex);
    }
  }
  return ppVar2;
}
