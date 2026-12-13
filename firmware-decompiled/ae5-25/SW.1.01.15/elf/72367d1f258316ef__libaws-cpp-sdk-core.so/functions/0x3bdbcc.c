// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3bdbcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> > >::~new_allocator() */

new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
* __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::~new_allocator(new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                 *this)

{
  return this;
}
