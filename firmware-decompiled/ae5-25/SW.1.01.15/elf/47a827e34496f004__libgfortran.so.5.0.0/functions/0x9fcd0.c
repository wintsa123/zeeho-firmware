// 功能：功能未能确认。
// 名称：_gfortran_size1
// 地址：0x9fcd0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_size1(int param_1,int param_2)

{
  uint uVar1;

  param_1 = (param_2 + -1) * 0xc + param_1;
  uVar1 = (*(int *)(param_1 + 0x20) + 1) - *(int *)(param_1 + 0x1c);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
