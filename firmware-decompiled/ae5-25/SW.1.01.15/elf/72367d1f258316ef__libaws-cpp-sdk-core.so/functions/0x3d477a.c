// 功能：功能未能确认；可见对 pointer_to、_M_node_allocator 的调用。
// 名称：_M_deallocate_node_ptr
// 地址：0x3d477a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >
   >::_M_deallocate_node_ptr(std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
::_M_deallocate_node_ptr
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
           *this,_Hash_node *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;

  p_Var1 = (_Hash_node *)
           pointer_traits<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>*>
           ::pointer_to(param_1);
  paVar2 = (allocator *)_M_node_allocator(this);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
  ::deallocate(paVar2,p_Var1,1);
  return;
}
