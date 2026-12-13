// 功能：功能未能确认；可见对 RefBase 的调用。
// 名称：FUN_0001c848
// 地址：0x1c848
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c7e0) */
/* WARNING: Removing unreachable block (ram,0x0001c7e6) */
/* WARNING: Removing unreachable block (ram,0x0001c7f0) */

undefined4 * FUN_0001c848(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a82c_1_00041888;
  *param_1 = &PTR_FUN_0001a82c_1_00041888;
  param_1[2] = &PTR_LAB_0001c850_1_000418b0;
  FUN_0001c634(param_1 + 1);
  *param_1 = &DAT_0004181c;
  *(undefined **)(param_1 + 2) = &DAT_00041844;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
