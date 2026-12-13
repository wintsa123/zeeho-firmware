// 功能：功能未能确认。
// 名称：_gfortran_specific__sign_i4
// 地址：0xa564c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_specific__sign_i4(uint *param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = (int)(*param_2 ^ *param_1) >> 0x1f;
  return *param_1 + uVar1 ^ uVar1;
}
