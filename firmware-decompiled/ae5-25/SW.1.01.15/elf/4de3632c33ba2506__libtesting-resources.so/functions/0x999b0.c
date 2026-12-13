// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::allocate 的调用。
// 名称：allocate
// 地址：0x999b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
     ::allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}
