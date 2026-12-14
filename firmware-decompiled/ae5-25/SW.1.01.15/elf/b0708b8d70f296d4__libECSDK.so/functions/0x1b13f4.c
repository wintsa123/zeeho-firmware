// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_create，操作全局量 DAT_003624dc、LAB_001b13d0_1，根据条件分支处理，返回处理结果。
// 名称：FUN_001b13f4
// 地址：0x1b13f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

pthread_t * FUN_001b13f4(undefined4 param_1,undefined4 param_2)

{
  pthread_t *__newthread;
  undefined4 *__arg;
  int iVar1;

  __newthread = (pthread_t *)(*DAT_003624dc)(4);
  __arg = (undefined4 *)(*DAT_003624dc)(8);
  if (__arg != (undefined4 *)0x0 && __newthread != (pthread_t *)0x0) {
    *__arg = param_1;
    __arg[1] = param_2;
    iVar1 = pthread_create(__newthread,(pthread_attr_t *)0x0,(__start_routine *)&LAB_001b13d0_1,
                           __arg);
    if (iVar1 == 0) {
      return __newthread;
    }
  }
  (*DAT_003624e0)(__newthread);
  (*DAT_003624e0)(__arg);
  return (pthread_t *)0x0;
}
