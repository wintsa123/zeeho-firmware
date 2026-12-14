// 功能：实现 _gfortran_cshift0_2：处理相关业务逻辑；调用 FUN_0009d888，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_cshift0_2
// 地址：0x9ddc0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cshift0_2(undefined4 param_1,int param_2,short *param_3,short *param_4)

{
  int iVar1;

  if (param_4 == (short *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (int)*param_4;
  }
  FUN_0009d888(param_1,param_2,(int)*param_3,iVar1,*(undefined4 *)(param_2 + 8));
  return;
}
