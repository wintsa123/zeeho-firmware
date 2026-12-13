// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xd0814
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::max_size(void)

{
  return 0xaaaaaaa;
}
