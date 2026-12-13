// 功能：创建 ThreadLock。
// 名称：createThreadLock
// 地址：0x55a74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

pthread_mutex_t * createThreadLock(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  __mutex = calloc(0x50,1);
  if (__mutex != (pthread_mutex_t *)0x0) {
    iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    if (iVar1 != 0) {
      free(__mutex);
      return (pthread_mutex_t *)0x0;
    }
    iVar1 = pthread_cond_init((pthread_cond_t *)(__mutex + 1),(pthread_condattr_t *)0x0);
    if (iVar1 == 0) {
      __mutex[3].__size[0] = '\x01';
    }
    else {
      pthread_mutex_destroy(__mutex);
      free(__mutex);
      __mutex = (pthread_mutex_t *)0x0;
    }
  }
  return __mutex;
}
