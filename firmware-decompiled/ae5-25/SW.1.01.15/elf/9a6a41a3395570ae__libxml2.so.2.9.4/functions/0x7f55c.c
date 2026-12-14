// 功能：实现 xmlNewRMutex：执行同步、等待或加解锁操作；调用 malloc、pthread_mutex_init、pthread_cond_init，操作全局量 DAT_000f6780，根据条件分支处理，返回处理结果。
// 名称：xmlNewRMutex
// 地址：0x7f55c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

pthread_mutex_t * xmlNewRMutex(void)

{
  pthread_mutex_t *__mutex;

  __mutex = malloc(0x58);
  if ((__mutex == (pthread_mutex_t *)0x0) || (DAT_000f6780 == 0)) {
    return __mutex;
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  __mutex[1].__data.__lock = 0;
  *(undefined4 *)((int)__mutex + 0x1c) = 0;
  pthread_cond_init((pthread_cond_t *)((int)__mutex + 0x28),(pthread_condattr_t *)0x0);
  return __mutex;
}
