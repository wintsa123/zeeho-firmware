// 功能：通过过程链接表转发对 std::__uninitialized_default_n 的调用。
// 名称：__uninitialized_default_n<double*,unsigned_int>
// 地址：0x97fb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::__uninitialized_default_n<double*,unsigned_int>(double *param_1,uint param_2)

{
  double *pdVar1;

  pdVar1 = __uninitialized_default_n<double*,unsigned_int>(param_1,param_2);
  return pdVar1;
}
