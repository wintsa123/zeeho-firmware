// 功能：功能未能确认；检查 *param_1 与掩码 3 按位与的结果是否为零。
// 名称：_gfortran_transfer_character
// 地址：0x94418
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_character(uint *param_1,undefined *param_2,int param_3)

{
  if ((*param_1 & 3) != 0) {
    return;
  }
  if (param_2 == (undefined *)0x0 && param_3 == 0) {
    param_2 = &DAT_000c4830;
  }
  FUN_00094150(param_1,6,param_2,1,param_3);
  return;
}
