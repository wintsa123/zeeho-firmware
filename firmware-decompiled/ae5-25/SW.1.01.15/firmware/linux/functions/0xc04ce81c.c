// 功能：功能未能确认；可见对 kernfs_unbreak_active_protection、kernfs_put 的调用。
// 名称：sysfs_unbreak_active_protection
// 地址：0xc04ce81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_unbreak_active_protection
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x40);
  kernfs_unbreak_active_protection();
  kernfs_put(param_1);
  kobject_put(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
