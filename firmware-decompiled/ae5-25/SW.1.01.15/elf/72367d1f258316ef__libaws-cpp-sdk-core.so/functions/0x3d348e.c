// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
// 地址：0x3d348e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >
   >::destroy<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >
   >(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >&,
   std::pair<std::__cxx11::string const, std::reference_wrapper<Aws::Config::Profile::SsoSession
   const> >*) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
     ::
     destroy<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
  ::
  destroy<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
            ((new_allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
              *)param_1,param_2);
  return;
}
