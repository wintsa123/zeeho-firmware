// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00030594、pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutex_init、pthread_mutexattr_destroy，根据条件分支处理，返回处理结果。
// 名称：FUN_000339ac
// 地址：0x339ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_000339ac(void)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_mutex_t *ppVar2;
  pthread_mutexattr_t pStack_14;

  __mutex = (pthread_mutex_t *)FUN_00030594(0x18);
  ppVar2 = __mutex;
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutexattr_init(&pStack_14);
    pthread_mutexattr_settype(&pStack_14,1);
    iVar1 = pthread_mutex_init(__mutex,&pStack_14);
    pthread_mutexattr_destroy(&pStack_14);
    if (iVar1 - 0xbU < 2) {
      ppVar2 = (pthread_mutex_t *)0x0;
      FUN_000305a8(__mutex);
    }
  }
  return ppVar2;
}
