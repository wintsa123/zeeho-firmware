// 功能：实现 _gfortran_fseek_sub：处理相关业务逻辑；调用 FUN_0009792c、FUN_00097cbc，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fseek_sub
// 地址：0x8cc44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fseek_sub(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    pcVar3 = *(code **)(**(int **)(iVar1 + 4) + 8);
    iVar2 = (*pcVar3)(*(int **)(iVar1 + 4),pcVar3,*param_2,param_2[1],*param_3);
    FUN_00097cbc(iVar1);
    iVar2 = iVar2 >> 0x1f;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  return;
}
