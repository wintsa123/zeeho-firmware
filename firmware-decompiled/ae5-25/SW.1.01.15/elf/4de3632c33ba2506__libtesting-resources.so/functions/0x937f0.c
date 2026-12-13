// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
// 地址：0x937f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
     construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
               (allocator *param_1,EditType *param_2,EditType *param_3)

{
  construct<testing::internal::edit_distance::EditType,testing::internal::edit_distance::EditType_const&>
            (param_1,param_2,param_3);
  return;
}
