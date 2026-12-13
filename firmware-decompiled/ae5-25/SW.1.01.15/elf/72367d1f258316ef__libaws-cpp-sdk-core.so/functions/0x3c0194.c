// 功能：功能未能确认；可见对 _M_next 的调用。
// 名称：_M_incr
// 地址：0x3c0194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>::_M_incr() */

void __thiscall
std::__detail::
_Node_iterator_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
::_M_incr(_Node_iterator_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
          *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
          ::_M_next(*(_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
                      **)this);
  *(undefined4 *)this = uVar1;
  return;
}
