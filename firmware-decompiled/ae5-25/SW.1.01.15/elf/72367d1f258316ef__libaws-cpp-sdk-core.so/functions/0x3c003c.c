// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x3c003c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>, true>::operator[](void* const&) */

int __thiscall
std::__detail::
_Map_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
::operator[](_Map_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             *this,void **param_1)

{
  int iVar1;
  tuple<void*const&> atStack_24 [4];
  tuple atStack_20 [4];
  undefined4 local_1c;
  _Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
  *local_18;
  uint local_14;
  _Hash_node *local_10;
  _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *local_c;

  local_c = (_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             *)this;
  local_10 = (_Hash_node *)
             _Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)this,param_1);
  local_14 = _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             ::_M_bucket_index(local_c,param_1,(uint)local_10);
  local_18 = (_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
              *)_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                ::_M_find_node(local_c,local_14,param_1,(uint)local_10);
  if (local_18 ==
      (_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
       *)0x0) {
    tuple<void*const&>::tuple<void,true>(atStack_24,param_1);
    local_18 = (_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                *)_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
                  ::
                  _M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
                            ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
                              *)local_c,(piecewise_construct_t *)&DAT_005842d0,(tuple *)atStack_24,
                             atStack_20);
    local_1c = _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               ::_M_insert_unique_node((uint)local_c,local_14,local_10,(uint)local_18);
    iVar1 = _Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
            ::operator->((_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                          *)&local_1c);
  }
  else {
    iVar1 = _Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
            ::_M_v(local_18);
  }
  return iVar1 + 4;
}
