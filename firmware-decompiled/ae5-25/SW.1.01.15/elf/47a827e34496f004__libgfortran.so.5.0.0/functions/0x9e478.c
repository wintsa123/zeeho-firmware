// 功能：功能未能确认；函数体调用了 FUN_0009debc。
// 名称：_gfortran_eoshift0_2
// 地址：0x9e478
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_eoshift0_2
               (undefined4 param_1,int param_2,short *param_3,undefined4 param_4,short *param_5)

{
  int iVar1;

  iVar1 = 1;
  if (param_5 != (short *)0x0) {
    iVar1 = (int)*param_5;
  }
  FUN_0009debc(param_1,param_2,(int)*param_3,param_4,iVar1,*(undefined4 *)(param_2 + 8),
               &DAT_000b1a6c,1);
  return;
}
