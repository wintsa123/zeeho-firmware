// 功能：构造 allocator 对象。
// 名称：allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
// 地址：0x3da342
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node_base*>::allocator<std::__detail::_Hash_node<std::pair<void*
   const, Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>
   >(std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> > const&) */

allocator *
std::allocator<std::__detail::_Hash_node_base*>::
allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
          (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::new_allocator
            ((new_allocator<std::__detail::_Hash_node_base*> *)param_1);
  return param_1;
}
