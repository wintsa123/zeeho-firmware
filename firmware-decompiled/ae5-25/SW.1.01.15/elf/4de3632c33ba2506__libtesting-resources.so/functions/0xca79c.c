// 功能：调用 _Destroy_aux<true>::__destroy 处理 double 区间（平凡析构）。
// 名称：_Destroy<double*>
// 地址：0xca79c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<double*>(double*, double*) */

void std::_Destroy<double*>(double *param_1,double *param_2)

{
  _Destroy_aux<true>::__destroy<double*>(param_1,param_2);
  return;
}
