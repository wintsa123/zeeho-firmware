// 功能：功能未能确认；可见对 kernfs_get、kernfs_find_and_get_ns 的调用。
// 名称：sysfs_remove_file_from_group
// 地址：0xc04ce844
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysfs_remove_file_from_group(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    kernfs_get(iVar1);
  }
  else {
    iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_3,0);
  }
  if (iVar1 == 0) {
    return;
  }
  kernfs_remove_by_name_ns(iVar1,*param_2,0);
  kernfs_put(iVar1);
  return;
}
