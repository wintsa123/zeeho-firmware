// 功能：解引用 _Node_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3b4b18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false, false>::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
std::__detail::
_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
::operator*(_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
            *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
          ::_M_v(*(_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                   **)this);
  return uVar1;
}
