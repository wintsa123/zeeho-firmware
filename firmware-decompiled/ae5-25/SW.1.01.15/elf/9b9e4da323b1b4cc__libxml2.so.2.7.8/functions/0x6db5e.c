// 功能：功能未能确认；可见对 pthread_mutex_init 的调用。
// 名称：xmlNewMutex
// 地址：0x6db5e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

pthread_mutex_t * xmlNewMutex(void)

{
  pthread_mutex_t *__mutex;

  __mutex = malloc(0x18);
  if ((__mutex != (pthread_mutex_t *)0x0) && (DAT_000d66c0 != 0)) {
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  }
  return __mutex;
}
