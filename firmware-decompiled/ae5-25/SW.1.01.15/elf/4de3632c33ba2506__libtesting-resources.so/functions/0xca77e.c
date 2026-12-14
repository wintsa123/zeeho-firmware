// 功能：在未初始化内存上默认构造 param_2 个 double 并返回尾指针。
// 名称：__uninitialized_default_n_a<double*,unsigned_int,double>
// 地址：0xca77e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__uninitialized_default_n_a<double*, unsigned int, double>(double*, unsigned int,
   std::allocator<double>&) */

double * std::__uninitialized_default_n_a<double*,unsigned_int,double>
                   (double *param_1,uint param_2,allocator *param_3)

{
  double *pdVar1;

  pdVar1 = __uninitialized_default_n<double*,unsigned_int>(param_1,param_2);
  return pdVar1;
}
