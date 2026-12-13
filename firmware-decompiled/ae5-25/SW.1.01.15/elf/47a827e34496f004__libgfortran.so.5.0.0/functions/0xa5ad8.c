// 功能：功能未能确认。
// 名称：_gfortran_f2c_specific__conjg_4
// 地址：0xa5ad8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__conjg_4(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;

  fVar1 = (float)param_2[1];
  *param_1 = *param_2;
  param_1[1] = -fVar1;
  return;
}
