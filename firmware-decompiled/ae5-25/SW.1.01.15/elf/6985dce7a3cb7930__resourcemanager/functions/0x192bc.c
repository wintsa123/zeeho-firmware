// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、pthread_mutex_destroy、android::String8::~String8、android::RefBase::~RefBase，操作全局量 PTR_FUN_000192bc_1_0003de04、PTR_LAB_000192c4_1_0003de28，读写参数对象字段，返回处理结果。
// 名称：FUN_000192bc
// 地址：0x192bc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00019274) */
/* WARNING: Removing unreachable block (ram,0x0001927a) */

undefined4 * FUN_000192bc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000192bc_1_0003de04;
  param_1[0xc] = &PTR_LAB_000192c4_1_0003de28;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 6));
  android::String8::~String8((String8 *)(param_1 + 5));
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xc));
  return param_1;
}
