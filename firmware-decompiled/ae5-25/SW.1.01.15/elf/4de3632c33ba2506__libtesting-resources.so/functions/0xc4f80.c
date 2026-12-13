// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0xc4f80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string, true>
   >::~new_allocator() */

new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> * __thiscall
__gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::~new_allocator
          (new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>> *this)

{
  return this;
}
