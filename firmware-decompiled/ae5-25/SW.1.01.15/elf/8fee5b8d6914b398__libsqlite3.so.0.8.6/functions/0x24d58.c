// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001c53c、pthread_mutex_init、pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutexattr_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024d58
// 地址：0x24d58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00024d58(int param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  pthread_mutexattr_t pStack_14;

  if (param_1 == 0) {
    __mutex_00 = (pthread_mutex_t *)FUN_0001c53c(0x18,0);
    __mutex = (pthread_mutex_t *)0x0;
    if (__mutex_00 != (pthread_mutex_t *)0x0) {
      pthread_mutex_init(__mutex_00,(pthread_mutexattr_t *)0x0);
      return __mutex_00;
    }
  }
  else {
    if (param_1 != 1) {
      return (pthread_mutex_t *)((param_1 + -2) * 0x18 + 0x9a250);
    }
    __mutex = (pthread_mutex_t *)FUN_0001c53c(0x18,0);
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutexattr_init(&pStack_14);
      pthread_mutexattr_settype(&pStack_14,1);
      pthread_mutex_init(__mutex,&pStack_14);
      pthread_mutexattr_destroy(&pStack_14);
    }
  }
  return __mutex;
}
