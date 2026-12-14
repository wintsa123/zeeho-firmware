// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_rwlock_init，读写参数对象字段，返回处理结果。
// 名称：FUN_0007202c
// 地址：0x7202c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_0007202c(int param_1)

{
  int iVar1;

  iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(param_1 + 4),(pthread_rwlockattr_t *)0x0);
  return iVar1 == 0;
}
