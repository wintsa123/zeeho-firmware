// 功能：功能未能确认；可见对 RefBase 的调用。
// 名称：FUN_00014e48
// 地址：0x14e48
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014e08) */
/* WARNING: Removing unreachable block (ram,0x00014e0e) */

undefined4 * FUN_00014e48(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000141a8_1_0003d7b4;
  param_1[8] = &PTR_LAB_00014e50_1_0003d7dc;
  FUN_000141ac(param_1 + 3);
  android::RefBase::~RefBase((RefBase *)(param_1 + 8));
  return param_1;
}
