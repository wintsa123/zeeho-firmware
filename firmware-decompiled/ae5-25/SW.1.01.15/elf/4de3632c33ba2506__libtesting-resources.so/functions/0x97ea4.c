// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<double_const*,std::vector<double,std::allocator<double>>>
// 地址：0x97ea4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::__niter_base<double_const*,std::vector<double,std::allocator<double>>>(void)

{
  double *pdVar1;

  pdVar1 = __niter_base<double_const*,std::vector<double,std::allocator<double>>>();
  return pdVar1;
}
