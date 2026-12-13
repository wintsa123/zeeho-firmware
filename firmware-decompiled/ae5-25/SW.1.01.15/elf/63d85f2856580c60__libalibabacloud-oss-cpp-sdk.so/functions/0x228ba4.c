// 功能：构造 allocator 对象。
// 名称：allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
// 地址：0x228ba4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node_base*>::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> >(std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > const&) */

allocator *
std::allocator<std::__detail::_Hash_node_base*>::
allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::new_allocator
            ((new_allocator<std::__detail::_Hash_node_base*> *)param_1);
  return param_1;
}
