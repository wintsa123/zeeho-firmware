// 功能：实现 _gfortran_cshift0_2_char4：处理相关业务逻辑；调用 FUN_0009d888，根据条件分支处理。
// 名称：_gfortran_cshift0_2_char4
// 地址：0x9ddfc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cshift0_2_char4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
               short *param_5)

{
  int iVar1;

  iVar1 = 1;
  if (param_5 != (short *)0x0) {
    iVar1 = (int)*param_5;
  }
  FUN_0009d888(param_1,param_3,(int)*param_4,iVar1);
  return;
}
