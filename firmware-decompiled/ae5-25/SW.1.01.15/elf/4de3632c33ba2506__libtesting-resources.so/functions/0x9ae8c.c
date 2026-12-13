// 功能：通过过程链接表转发对 std::fill_n 的调用。
// 名称：fill_n<double*,unsigned_int,double>
// 地址：0x9ae8c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::fill_n<double*,unsigned_int,double>(double *param_1,uint param_2,double *param_3)

{
  double *pdVar1;

  pdVar1 = fill_n<double*,unsigned_int,double>(param_1,param_2,param_3);
  return pdVar1;
}
