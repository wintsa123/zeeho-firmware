// 功能：实现 _gfortran_st_set_nml_var_dim：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：_gfortran_st_set_nml_var_dim
// 地址：0x9482c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_set_nml_var_dim
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xf4);
  do {
    iVar2 = iVar1;
    iVar1 = *(int *)(iVar2 + 0x30);
  } while (iVar1 != 0);
  iVar2 = *(int *)(iVar2 + 0x28);
  iVar1 = iVar2 + param_2 * 0xc;
  *(undefined4 *)(iVar1 + 4) = param_4;
  *(undefined4 *)(iVar1 + 8) = param_5;
  *(undefined4 *)(iVar2 + param_2 * 0xc) = param_3;
  return;
}
