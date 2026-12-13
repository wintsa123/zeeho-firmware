// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0x9a514
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::
         copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (void)

{
  double *pdVar1;

  pdVar1 = copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     ();
  return pdVar1;
}
