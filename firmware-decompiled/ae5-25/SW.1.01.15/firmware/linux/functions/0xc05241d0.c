// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// 名称：disk_part_iter_init
// 地址：0xc05241d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_part_iter_init(int *param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x38);
  *param_1 = param_2;
  param_1[1] = 0;
  if ((param_3 & 1) == 0) {
    param_1[3] = param_3;
    param_1[2] = (uint)((param_3 & 0xc) == 0);
    return;
  }
  iVar1 = *(int *)(iVar1 + 8);
  param_1[3] = param_3;
  param_1[2] = iVar1 + -1;
  return;
}
