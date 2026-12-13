// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0xd0fe2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::_S_do_relocate(int*, int*, int*, std::allocator<int>&,
   std::integral_constant<bool, true>) */

int * std::vector<int,std::allocator<int>>::_S_do_relocate
                (int *param_1,int *param_2,int *param_3,allocator *param_4)

{
  int *piVar1;

  piVar1 = __relocate_a<int*,int*,std::allocator<int>>(param_1,param_2,param_3,param_4);
  return piVar1;
}
