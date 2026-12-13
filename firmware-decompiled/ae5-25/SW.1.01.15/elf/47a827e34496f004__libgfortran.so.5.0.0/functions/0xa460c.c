// 功能：功能未能确认；可见对 system 的调用。
// 名称：_gfortran_system_sub
// 地址：0xa460c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_system_sub(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__command;
  int iVar1;

  __command = (char *)FUN_00022ab8(param_1,param_3,param_3,param_4,param_4);
  FUN_000993ec();
  iVar1 = system(__command);
  free(__command);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  return;
}
