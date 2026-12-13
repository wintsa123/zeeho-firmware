// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0xd525c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__copy_move_a2<false, __gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, double*>(__gnu_cxx::__normal_iterator<double
   const*, std::vector<double, std::allocator<double> > >, __gnu_cxx::__normal_iterator<double
   const*, std::vector<double, std::allocator<double> > >, double*) */

double * std::
         __copy_move_a2<false,__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (undefined4 param_1,undefined4 param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pdVar1 = __niter_base<double_const*,std::vector<double,std::allocator<double>>>();
  pdVar2 = __niter_base<double_const*,std::vector<double,std::allocator<double>>>();
  pdVar3 = __niter_base<double*>(local_1c);
  pdVar1 = __copy_move_a<false,double_const*,double*>(pdVar1,pdVar2,pdVar3);
  pdVar1 = __niter_wrap<double*>(&local_1c,pdVar1);
  return pdVar1;
}
