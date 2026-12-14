// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl、FUN_00024b78，操作全局量 DAT_00042900、PTR_FUN_00023628_1_00042894，读写参数对象字段，返回处理结果。
// 名称：FUN_000269c4
// 地址：0x269c4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000269aa) */
/* WARNING: Removing unreachable block (ram,0x000268c0) */

undefined4 * FUN_000269c4(undefined4 *param_1)

{
  *param_1 = &DAT_00042900;
  *param_1 = &DAT_00042900;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 7),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0xd),8,0);
  param_1[0xd] = &PTR_FUN_00023628_1_00042894;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0x12),8,0);
  param_1[0x12] = &PTR_FUN_00023628_1_00042894;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0x17),8,0);
  param_1[0x17] = &PTR_FUN_00023664_1_000428c0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 0x1c),8,0);
  param_1[0x1c] = &PTR_FUN_00023664_1_000428c0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_00024b78(param_1 + 0x25);
  return param_1;
}
