// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<std::__cxx11::string_const,long_long>>
// 地址：0x306b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
destroy<std::pair<std::__cxx11::string_const,long_long>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this,
          pair *param_1)

{
  destroy<std::pair<std::__cxx11::string_const,long_long>>(this,param_1);
  return;
}
