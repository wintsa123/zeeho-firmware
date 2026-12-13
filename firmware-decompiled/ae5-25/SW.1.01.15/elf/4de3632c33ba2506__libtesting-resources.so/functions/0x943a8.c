// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
// 地址：0x943a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
                (int *param_1,int *param_2,int *param_3,allocator *param_4)

{
  int *piVar1;

  piVar1 = __uninitialized_move_if_noexcept_a<int*,int*,std::allocator<int>>
                     (param_1,param_2,param_3,param_4);
  return piVar1;
}
