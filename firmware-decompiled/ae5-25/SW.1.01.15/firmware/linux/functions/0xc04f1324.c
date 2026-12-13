// 功能：功能未能确认；YAFFS的检查路径（yaffs_check_alloc_available），调用 yaffs_calc_checkpt_blocks_required。
// 名称：yaffs_check_alloc_available
// 地址：0xc04f1324
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_check_alloc_available(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = yaffs_calc_checkpt_blocks_required();
  return *(int *)(param_1 + 0xc) * (iVar2 + iVar1) + param_2 < *(int *)(param_1 + 0xd70);
}
