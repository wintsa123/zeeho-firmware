// 功能：功能未能确认。
// 名称：pointer_to
// 地址：0x3da496
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>,
   false>*>::pointer_to(std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>&) */

_Hash_node *
std::
pointer_traits<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>*>
::pointer_to(_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = addressof<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
                     (param_1);
  return p_Var1;
}
