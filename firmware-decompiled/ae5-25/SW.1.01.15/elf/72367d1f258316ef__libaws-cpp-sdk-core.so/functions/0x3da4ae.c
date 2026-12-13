// 功能：调用 _M_valptr 并返回其结果。
// 名称：_M_v
// 地址：0x3da4ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >::_M_v() const */

undefined4 __thiscall
std::__detail::
_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>::
_M_v(_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
     *this)

{
  undefined4 uVar1;

  uVar1 = _M_valptr(this);
  return uVar1;
}
