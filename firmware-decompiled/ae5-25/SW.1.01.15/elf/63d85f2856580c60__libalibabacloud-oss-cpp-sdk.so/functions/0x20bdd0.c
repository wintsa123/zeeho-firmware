// 功能：构造 allocator 对象。
// 名称：allocator<std::__cxx11::string>
// 地址：0x20bdd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::__cxx11::string > >::allocator<std::__cxx11::string
   >(std::allocator<std::__cxx11::string > const&) */

allocator *
std::allocator<std::_Rb_tree_node<std::__cxx11::string>>::allocator<std::__cxx11::string>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string>>::new_allocator
            ((new_allocator<std::_Rb_tree_node<std::__cxx11::string>> *)param_1);
  return param_1;
}
