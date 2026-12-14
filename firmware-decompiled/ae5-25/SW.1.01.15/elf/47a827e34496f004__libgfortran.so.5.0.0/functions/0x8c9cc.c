// 功能：实现 _gfortran_fgetc_i8_sub：处理相关业务逻辑；调用 _gfortran_fgetc，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fgetc_i8_sub
// 地址：0x8c9cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fgetc_i8_sub(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  if (param_3 == (int *)0x0) {
    _gfortran_fgetc(param_1,param_2,param_4);
    return;
  }
  iVar1 = _gfortran_fgetc();
  *param_3 = iVar1;
  param_3[1] = iVar1 >> 0x1f;
  return;
}
