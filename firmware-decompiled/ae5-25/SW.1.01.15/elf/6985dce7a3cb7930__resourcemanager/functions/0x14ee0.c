// 功能：功能未能确认；可见对 pthread_mutex_destroy、RefBase 的调用。
// 名称：FUN_00014ee0
// 地址：0x14ee0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014e98) */
/* WARNING: Removing unreachable block (ram,0x00014e9e) */

undefined4 * FUN_00014ee0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014ee0_1_0003d73c;
  param_1[0xf] = &PTR_LAB_00014ee8_1_0003d760;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 9));
  FUN_000141ac(param_1 + 4);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0xf));
  return param_1;
}
