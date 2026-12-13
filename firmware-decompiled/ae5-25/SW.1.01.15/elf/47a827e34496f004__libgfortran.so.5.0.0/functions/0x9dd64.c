// 功能：功能未能确认；函数体调用了 FUN_0009d888。
// 名称：_gfortran_cshift0_1
// 地址：0x9dd64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cshift0_1(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;

  if (param_4 == (char *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (int)*param_4;
  }
  FUN_0009d888(param_1,param_2,(int)*param_3,iVar1,*(undefined4 *)(param_2 + 8));
  return;
}
