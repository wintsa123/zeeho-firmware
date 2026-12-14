// 功能：实现 _gfortran_chmod_i8_sub：处理相关业务逻辑；调用 _gfortran_chmod_func，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_chmod_i8_sub
// 地址：0xa3334
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_chmod_i8_sub
               (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;

  iVar1 = _gfortran_chmod_func(param_1,param_2,param_4,param_5,param_4);
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
    param_3[1] = iVar1 >> 0x1f;
  }
  return;
}
