// 功能：通过过程链接表转发对 std::vector::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x9a058
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
     ::_S_max_size(allocator *param_1)

{
  _S_max_size(param_1);
  return;
}
