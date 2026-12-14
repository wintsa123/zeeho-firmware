// 功能：通过 __normal_iterator<const double*>::base 取出 vector<double> 的 const_iterator 底层裸指针。
// 名称：__niter_base<double_const*,std::vector<double,std::allocator<double>>>
// 地址：0xd53a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double const* std::__niter_base<double const*, std::vector<double, std::allocator<double> >
   >(__gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> > >) */

double * std::__niter_base<double_const*,std::vector<double,std::allocator<double>>>
                   (undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>::
           base((__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> *)
                &local_c);
  return (double *)*puVar1;
}
