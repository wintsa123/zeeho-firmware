// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0xd4ffe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d5020 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::copy<__gnu_cxx::__normal_iterator<double const*, std::vector<double,
   std::allocator<double> > >, double*>(__gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, __gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, double*) */

double * std::
         copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  double *pdVar2;

  __miter_base<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>>
            (param_1);
  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>>
                    (param_2);
  pdVar2 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     (uVar1,uVar1,param_3);
  return pdVar2;
}
