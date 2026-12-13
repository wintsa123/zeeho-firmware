// 功能：功能未能确认；函数体调用了 FUN_0008c8e0。
// 名称：_gfortran_ftell_i8_sub
// 地址：0x8ccc0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ftell_i8_sub(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_0008c8e0(*param_1);
  *param_2 = uVar1;
  return;
}
