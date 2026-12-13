// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x17c7a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::~allocator() */

allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>> *
__thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
~allocator(allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  ~new_allocator((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)this);
  return this;
}
