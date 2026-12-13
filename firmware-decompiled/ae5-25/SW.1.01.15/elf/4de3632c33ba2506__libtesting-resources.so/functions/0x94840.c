// 功能：通过过程链接表转发对 std::allocator_traits::max_size 的调用。
// 名称：max_size
// 地址：0x94840
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::max_size
               (allocator *param_1)

{
  max_size(param_1);
  return;
}
