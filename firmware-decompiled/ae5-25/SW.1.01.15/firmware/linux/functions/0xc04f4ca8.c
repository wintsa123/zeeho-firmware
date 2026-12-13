// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_obj_inode），调用 yaffs_check_obj_details_loaded。
// 名称：yaffs_get_obj_inode
// 地址：0xc04f4ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_get_obj_inode(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 4)) {
    return *(undefined4 *)(param_1 + 0x30);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  yaffs_check_obj_details_loaded(iVar1);
  return *(undefined4 *)(iVar1 + 0x30);
}
