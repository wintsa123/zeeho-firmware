// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xc5eac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::internal::edit_distance::EditType>::allocator(std::allocator<testing::internal::edit_distance::EditType>
   const&) */

allocator *
std::allocator<testing::internal::edit_distance::EditType>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
