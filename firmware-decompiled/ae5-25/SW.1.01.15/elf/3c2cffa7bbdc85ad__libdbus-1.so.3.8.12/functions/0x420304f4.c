// 功能：功能未能确认；可见对 dbus_malloc、pthread_mutex_init 的调用。
// 名称：FUN_420304f4
// 地址：0x420304f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_420304f4(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_mutex_t *ppVar2;

  __mutex = (pthread_mutex_t *)dbus_malloc(0x18);
  ppVar2 = __mutex;
  if ((__mutex != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0), iVar1 - 0xbU < 2)) {
    ppVar2 = (pthread_mutex_t *)0x0;
    dbus_free(__mutex);
  }
  return ppVar2;
}
