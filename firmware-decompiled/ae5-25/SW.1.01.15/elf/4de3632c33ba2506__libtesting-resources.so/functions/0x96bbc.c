// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
// 地址：0x96bbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::
__uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
          (EditType *param_1,EditType *param_2,EditType *param_3,allocator *param_4)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_move_if_noexcept_a<testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType*,std::allocator<testing::internal::edit_distance::EditType>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
