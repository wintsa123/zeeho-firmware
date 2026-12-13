// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::__cxx11::string>
// 地址：0xd0338
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   >::destroy<std::__cxx11::string >(std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> >&, std::__cxx11::string*) */

void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
     destroy<std::__cxx11::string>(allocator *param_1,string *param_2)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::
  destroy<std::__cxx11::string>
            ((new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *)param_1,param_2)
  ;
  return;
}
