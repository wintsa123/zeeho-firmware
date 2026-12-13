// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
// 地址：0x3d9704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >(std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>*) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
           *this,pair *param_1)

{
  std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>::~pair
            ((pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession> *)param_1);
  return;
}
