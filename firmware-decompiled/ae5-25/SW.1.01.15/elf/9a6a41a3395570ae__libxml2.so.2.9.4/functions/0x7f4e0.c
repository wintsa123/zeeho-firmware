// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：xmlNewMutex
// 地址：0x7f4e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

pthread_mutex_t * xmlNewMutex(void)

{
  pthread_mutex_t *__mutex;

  __mutex = malloc(0x18);
  if ((__mutex == (pthread_mutex_t *)0x0) || (DAT_000f6780 == 0)) {
    return __mutex;
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return __mutex;
}
