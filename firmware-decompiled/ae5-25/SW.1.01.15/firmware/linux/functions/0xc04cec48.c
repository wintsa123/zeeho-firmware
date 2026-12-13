// 功能：功能未能确认；可见对 kernfs_rename_ns 的调用。
// 名称：sysfs_move_dir_ns
// 地址：0xc04cec48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysfs_move_dir_ns(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
    kernfs_rename_ns(iVar1,_DAT_c0845bfc,*(undefined4 *)(iVar1 + 0xc),param_3);
    return;
  }
  kernfs_rename_ns(iVar1,*(int *)(param_2 + 0x18),*(undefined4 *)(iVar1 + 0xc),param_3);
  return;
}
