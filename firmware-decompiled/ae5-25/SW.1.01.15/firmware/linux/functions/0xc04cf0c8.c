// 功能：在 sysfs 属性组目录下按名称删除链接：kernfs_find_and_get_ns 找组目录，kernfs_remove_by_name_ns 移除链接，kernfs_put 释放。
// 名称：sysfs_remove_link_from_group
// 地址：0xc04cf0c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_link_from_group(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_2,0);
  if (iVar1 == 0) {
    return;
  }
  kernfs_remove_by_name_ns(iVar1,param_3,0);
  kernfs_put(iVar1);
  return;
}
