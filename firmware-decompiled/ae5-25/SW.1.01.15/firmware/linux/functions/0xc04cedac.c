// 功能：功能未能确认；可见对 kernfs_super_ns、kernfs_kill_sb 的调用。
// 名称：sysfs_kill_sb
// 地址：0xc04cedac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_kill_sb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;

  uVar1 = kernfs_super_ns();
  kernfs_kill_sb(param_1);
  kobj_ns_drop(1,uVar1,extraout_r2,param_4);
  return;
}
