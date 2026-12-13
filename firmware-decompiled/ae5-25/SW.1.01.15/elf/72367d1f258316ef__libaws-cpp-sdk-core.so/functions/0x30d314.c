// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x30d314
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
     ::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
               (allocator *param_1)

{
  allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>(param_1);
  return;
}
