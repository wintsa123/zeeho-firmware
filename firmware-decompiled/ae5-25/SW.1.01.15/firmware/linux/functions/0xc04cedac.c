// 功能：销毁 sysfs 超级块：取超级块命名空间标签，调用 kernfs_kill_sb，再 kobj_ns_drop 释放命名空间引用。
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
