// 功能：功能未能确认；可见对 kernfs_get、kernfs_find_and_get_ns 的调用。
// 名称：sysfs_add_file_to_group
// 地址：0xc04cea30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_add_file_to_group(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    kernfs_get(iVar1);
  }
  else {
    iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),param_3,0);
  }
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = sysfs_add_file_mode_ns(iVar1,param_2,0,*(undefined2 *)(param_2 + 4),0);
    kernfs_put(iVar1);
  }
  return uVar2;
}
