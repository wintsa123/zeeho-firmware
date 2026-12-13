// 功能：功能未能确认。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0xd4b62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d4b74 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* double* std::__uninitialized_copy<true>::__uninit_copy<__gnu_cxx::__normal_iterator<double
   const*, std::vector<double, std::allocator<double> > >,
   double*>(__gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> >
   >, __gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> > >,
   double*) */

double * std::__uninitialized_copy<true>::
         __uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double *pdVar1;

  pdVar1 = copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     (param_1,param_2,param_3);
  return pdVar1;
}
