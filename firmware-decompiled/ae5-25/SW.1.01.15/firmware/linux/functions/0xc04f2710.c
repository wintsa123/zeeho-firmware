// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_equivalent_obj），调用 yaffs_check_obj_details_loaded。
// 名称：yaffs_get_equivalent_obj
// 地址：0xc04f2710
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_get_equivalent_obj(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 4)) {
    return param_1;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  yaffs_check_obj_details_loaded();
  return iVar1;
}
