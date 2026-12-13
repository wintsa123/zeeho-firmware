// 功能：功能未能确认；可见对 kobject_get、kernfs_find_and_get_ns 的调用。
// 名称：sysfs_break_active_protection
// 地址：0xc04ce7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_break_active_protection(int param_1,undefined4 *param_2)

{
  int iVar1;

  kobject_get();
  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0);
  if (iVar1 != 0) {
    kernfs_break_active_protection();
  }
  return iVar1;
}
