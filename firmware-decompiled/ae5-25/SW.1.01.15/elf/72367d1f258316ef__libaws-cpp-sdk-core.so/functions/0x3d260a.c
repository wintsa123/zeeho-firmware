// 功能：构造 allocator 对象。
// 名称：allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
// 地址：0x3d260a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node_base*>::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true>
   >(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> > const&) */

allocator *
std::allocator<std::__detail::_Hash_node_base*>::
allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::new_allocator
            ((new_allocator<std::__detail::_Hash_node_base*> *)param_1);
  return param_1;
}
