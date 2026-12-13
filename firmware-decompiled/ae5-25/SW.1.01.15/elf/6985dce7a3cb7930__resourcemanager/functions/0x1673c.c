// 功能：功能未能确认；可见对 RefBase 的调用。
// 名称：FUN_0001673c
// 地址：0x1673c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000166e2) */
/* WARNING: Removing unreachable block (ram,0x000166e8) */

undefined4 * FUN_0001673c(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000158f0_1_0003d9c0;
  param_1[2] = &PTR_LAB_00016744_1_0003d9f8;
  FUN_00015b6c(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_0003d954;
  param_1[2] = &DAT_0003d98c;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
