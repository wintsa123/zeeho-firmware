// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：_gfortran_specific__sign_i8
// 地址：0xa565c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_specific__sign_i8(uint *param_1,int param_2)

{
  uint uVar1;

  uVar1 = (int)(*(uint *)(param_2 + 4) ^ param_1[1]) >> 0x1f;
  return CONCAT44(param_1[1] + uVar1 + (uint)CARRY4(*param_1,uVar1) ^ uVar1,*param_1 + uVar1 ^ uVar1
                 );
}
