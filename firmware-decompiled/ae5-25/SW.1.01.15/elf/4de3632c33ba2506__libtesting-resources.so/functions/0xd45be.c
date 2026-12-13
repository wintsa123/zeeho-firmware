// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：select_on_container_copy_construction
// 地址：0xd45be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>
   >::select_on_container_copy_construction(std::allocator<testing::internal::edit_distance::EditType>
   const&) */

allocator *
std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
select_on_container_copy_construction(allocator *param_1)

{
  allocator<testing::internal::edit_distance::EditType>::allocator(param_1);
  return param_1;
}
