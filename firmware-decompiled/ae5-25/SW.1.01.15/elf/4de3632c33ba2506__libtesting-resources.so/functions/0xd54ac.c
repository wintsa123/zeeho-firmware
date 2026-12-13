// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<double>
// 地址：0xd54ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* double* std::__copy_move<false, true, std::random_access_iterator_tag>::__copy_m<double>(double
   const*, double const*, double*) */

double * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<double>
                   (double *param_1,double *param_2,double *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 3;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 3);
  }
  return param_3 + iVar1;
}
