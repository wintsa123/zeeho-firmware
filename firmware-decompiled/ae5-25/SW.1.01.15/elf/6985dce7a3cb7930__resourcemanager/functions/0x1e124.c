// 功能：功能未能确认；可见对 pthread_mutex_destroy、RefBase 的调用。
// 名称：FUN_0001e124
// 地址：0x1e124
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e0b4) */
/* WARNING: Removing unreachable block (ram,0x0001e0ae) */
/* WARNING: Removing unreachable block (ram,0x0001e0be) */

undefined4 * FUN_0001e124(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001e124_1_0003ecdc;
  param_1[0x1a] = &PTR_LAB_0001e12c_1_0003ed74;
  param_1[9] = &PTR_DAT_0003ed18;
  param_1[10] = &DAT_0003ed48;
  param_1[0xb] = &DAT_0003ed54;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x14));
  FUN_0001dfe0(param_1 + 0xf);
  FUN_00015d02(param_1 + 0xe);
  FUN_0001a5e0(param_1,&PTR_DAT_0003ecac);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x1a));
  return param_1;
}
