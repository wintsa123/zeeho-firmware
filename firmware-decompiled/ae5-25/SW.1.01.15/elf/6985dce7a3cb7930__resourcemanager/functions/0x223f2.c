// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init，返回处理结果。
// 名称：FUN_000223f2
// 地址：0x223f2
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_000223f2(pthread_mutex_t *param_1)

{
  pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
  return param_1;
}
