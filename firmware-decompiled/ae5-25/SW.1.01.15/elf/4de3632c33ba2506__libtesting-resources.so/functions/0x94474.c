// 功能：通过过程链接表转发对 std::vector::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x94474
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
     ::_S_max_size(allocator *param_1)

{
  _S_max_size(param_1);
  return;
}
