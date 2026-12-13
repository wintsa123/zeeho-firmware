// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,double_const*,double*>
// 地址：0xd53c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__copy_move_a<false, double const*, double*>(double const*, double const*, double*)
    */

double * std::__copy_move_a<false,double_const*,double*>
                   (double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;

  pdVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<double>
                     (param_1,param_2,param_3);
  return pdVar1;
}
