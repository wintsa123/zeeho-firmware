// 功能：返回 allocator<EditType> 的副本（__gnu_cxx::__alloc_traits 的 select_on_copy 包装）。
// 名称：_S_select_on_copy
// 地址：0xd3f08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<testing::internal::edit_distance::EditType>,
   testing::internal::edit_distance::EditType>::_S_select_on_copy(std::allocator<testing::internal::edit_distance::EditType>
   const&) */

allocator *
__gnu_cxx::
__alloc_traits<std::allocator<testing::internal::edit_distance::EditType>,testing::internal::edit_distance::EditType>
::_S_select_on_copy(allocator *param_1)

{
  std::allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::
  select_on_container_copy_construction(param_1);
  return param_1;
}
