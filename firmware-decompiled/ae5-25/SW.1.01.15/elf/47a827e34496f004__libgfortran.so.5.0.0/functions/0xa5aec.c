// 功能：实现 _gfortran_f2c_specific__conjg_8：处理相关业务逻辑；读写参数对象字段。
// 名称：_gfortran_f2c_specific__conjg_8
// 地址：0xa5aec
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__conjg_8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  double dVar2;

  dVar2 = *(double *)(param_2 + 2);
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(double *)(param_1 + 2) = -dVar2;
  return;
}
