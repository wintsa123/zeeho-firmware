// 功能：功能未能确认；可见对 _S_get 的调用。
// 名称：_M_node_allocator
// 地址：0x3ced52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> > >::_M_node_allocator() */

undefined4 __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
::_M_node_allocator(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
                    *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>,true>
          ::_S_get((_Hashtable_ebo_helper *)this);
  return uVar1;
}
