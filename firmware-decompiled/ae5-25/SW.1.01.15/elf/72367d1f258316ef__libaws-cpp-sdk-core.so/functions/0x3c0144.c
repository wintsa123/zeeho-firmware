// 功能：_Hashtable：移除指定元素。
// 名称：erase
// 地址：0x3c0144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>
   >::erase(std::__detail::_Node_iterator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false, false>) */

undefined4 __thiscall
std::
_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::erase(_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = this;
  __detail::
  _Node_const_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
  ::_Node_const_iterator
            ((_Node_const_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
              *)&local_c,(_Node_iterator *)&local_18);
  uVar1 = erase(local_14,local_c);
  return uVar1;
}
