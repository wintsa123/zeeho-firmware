// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_symlink_alias），调用 yaffs_check_obj_details_loaded、yaffs_clone_str。
// 名称：yaffs_get_symlink_alias
// 地址：0xc04f4d24
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_get_symlink_alias(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 100);
  if ((param_1 != 0) && (iVar1 == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    yaffs_check_obj_details_loaded(param_1);
    iVar1 = *(int *)(param_1 + 100);
  }
  if (iVar1 == 2) {
    yaffs_clone_str(*(undefined4 *)(param_1 + 0x68));
    return;
  }
  yaffs_clone_str(&DAT_c07556d8);
  return;
}
