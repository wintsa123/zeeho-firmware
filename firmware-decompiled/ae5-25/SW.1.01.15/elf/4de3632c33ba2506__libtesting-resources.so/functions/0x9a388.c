// 功能：通过过程链接表转发对 std::__uninitialized_default_n_1::__uninit_default_n 的调用。
// 名称：__uninit_default_n<double*,unsigned_int>
// 地址：0x9a388
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

double * std::__uninitialized_default_n_1<true>::__uninit_default_n<double*,unsigned_int>
                   (double *param_1,uint param_2)

{
  double *pdVar1;

  pdVar1 = __uninit_default_n<double*,unsigned_int>(param_1,param_2);
  return pdVar1;
}
