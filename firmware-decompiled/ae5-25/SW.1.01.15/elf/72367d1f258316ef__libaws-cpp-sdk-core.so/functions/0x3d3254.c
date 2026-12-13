// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
// 地址：0x3d3254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, Aws::Config::Profile::SsoSession> > > >::destroy<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>
   >(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> > >&, std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>*) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>>
     ::destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
  ::destroy<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
              *)param_1,param_2);
  return;
}
