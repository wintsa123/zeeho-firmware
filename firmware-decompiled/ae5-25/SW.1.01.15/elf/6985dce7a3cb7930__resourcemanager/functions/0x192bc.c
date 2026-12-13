// 功能：功能未能确认；可见对 pthread_mutex_destroy、String8 的调用。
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
