// 功能：功能未能确认；可见对 android::RefBase::decStrong、RefBase 的调用。
// 名称：FUN_0001ccf4
// 地址：0x1ccf4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cc74) */
/* WARNING: Removing unreachable block (ram,0x0001cc7a) */
/* WARNING: Removing unreachable block (ram,0x0001cc84) */

undefined4 * FUN_0001ccf4(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_LAB_0001aa0c_1_00041a18;
  *param_1 = &PTR_LAB_0001aa0c_1_00041a18;
  param_1[2] = &PTR_LAB_0001ccfc_1_00041a44;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[1] = 0;
  FUN_0001c634(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_000419a4;
  *(undefined **)(param_1 + 2) = &DAT_000419d0;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
