// 功能：功能未能确认；SquashFS的复制路径（squashfs_copy_data），调用 squashfs_copy_data_part_0。
// 名称：squashfs_copy_data
// 地址：0xc04d29fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int squashfs_copy_data(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    iVar1 = squashfs_copy_data_part_0();
    return iVar1;
  }
  param_3 = *(int *)(param_2 + 8) - param_3;
  if (param_4 <= param_3) {
    param_3 = param_4;
  }
  return param_3;
}
