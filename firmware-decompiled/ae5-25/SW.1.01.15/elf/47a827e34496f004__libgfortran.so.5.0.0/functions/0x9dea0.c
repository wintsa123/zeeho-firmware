// 功能：功能未能确认；函数体调用了 FUN_0009d888。
// 名称：_gfortran_cshift0_8_char4
// 地址：0x9dea0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cshift0_8_char4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_5 != (undefined4 *)0x0) {
    uVar1 = *param_5;
  }
  FUN_0009d888(param_1,param_3,*param_4,uVar1);
  return;
}
