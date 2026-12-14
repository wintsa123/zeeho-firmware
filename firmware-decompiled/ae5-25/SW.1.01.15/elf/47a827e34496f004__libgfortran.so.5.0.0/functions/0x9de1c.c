// 功能：实现 _gfortran_cshift0_4：处理相关业务逻辑；调用 FUN_0009d888，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_cshift0_4
// 地址：0x9de1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cshift0_4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *param_4;
  }
  FUN_0009d888(param_1,param_2,*param_3,uVar1,*(undefined4 *)(param_2 + 8));
  return;
}
