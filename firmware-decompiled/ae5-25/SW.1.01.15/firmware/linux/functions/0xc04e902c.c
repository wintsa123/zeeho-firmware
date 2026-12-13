// 功能：功能未能确认；可见对 ovl_mount_dir_noesc、vfs_statfs 的调用。
// 名称：ovl_lower_dir
// 地址：0xc04e902c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_lower_dir(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [56];
  int iStack_38;

  iVar1 = ovl_mount_dir_noesc();
  if (iVar1 == 0) {
    iVar1 = vfs_statfs(param_2,auStack_70);
    if (iVar1 == 0) {
      iVar1 = *param_3;
      if (*param_3 < iStack_38) {
        iVar1 = iStack_38;
      }
      *param_3 = iVar1;
      iVar2 = *(int *)(*(int *)(*param_2 + 4) + 0x2e4);
      iVar1 = *param_4;
      if (*param_4 < iVar2) {
        iVar1 = iVar2;
      }
      *param_4 = iVar1;
      if ((*(uint *)param_2[1] & 0x4000804) != 0) {
        *param_5 = 1;
      }
      return 0;
    }
    printk(&DAT_c0759fb4,param_1);
    path_put(param_2);
  }
  return iVar1;
}
