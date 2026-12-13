// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<char_const*const*>
// 地址：0x9ba2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<char_const*const*>(void)

{
  _M_range_initialize<char_const*const*>();
  return;
}
