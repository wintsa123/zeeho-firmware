// 功能：sysfs 尝试打断活动保护：kobject_get 增加目标 kobject 引用，并在其 sd 目录下按 attr->name 查找 kernfs_node；若找到则调用 kernfs_break_active_protection(node) 允许后续删除，返回该节点指针；未找到返回 NULL。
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
