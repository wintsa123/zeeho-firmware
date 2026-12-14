// 功能：从目标 kobject 的 sysfs 目录按名删除指向它的符号链接（kernfs_remove_by_name_ns）。
// 名称：sysfs_delete_link
// 地址：0xc04ced8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_delete_link(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;

  uVar2 = 0;
  if ((*(int *)(param_2 + 0x18) != 0) &&
     (uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + 0x44), uVar2 = uVar1 & 0x20,
     (uVar1 & 0x20) != 0)) {
    uVar2 = *(uint *)(*(int *)(param_2 + 0x18) + 0x1c);
  }
  kernfs_remove_by_name_ns(*(undefined4 *)(param_1 + 0x18),param_3,uVar2);
  return;
}
