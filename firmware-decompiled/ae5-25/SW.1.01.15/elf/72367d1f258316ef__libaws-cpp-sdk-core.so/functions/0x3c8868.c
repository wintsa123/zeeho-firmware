// 功能：功能未能确认；可见对 __detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// 名称：_M_insert_unique_node
// 地址：0x3c8868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::allocator<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> >, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_insert_unique_node(unsigned int,
   unsigned int, std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*, unsigned int) */

undefined4
std::
_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_insert_unique_node(uint param_1,uint param_2,_Hash_node *param_3,uint param_4)

{
  _Select1st *this;
  pair *ppVar1;
  void **ppvVar2;
  uint local_30;
  char local_24 [4];
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;

  local_1c = __detail::_Prime_rehash_policy::_M_state((_Prime_rehash_policy *)(param_1 + 0x10));
  local_14 = &local_1c;
  std::__detail::_Prime_rehash_policy::_M_need_rehash
            ((uint)local_24,param_1 + 0x10,*(uint *)(param_1 + 4));
  local_30 = param_2;
  if (local_24[0] != '\0') {
    _M_rehash(param_1,local_20);
    this = (_Select1st *)
           __detail::
           _Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
           ::_M_extract((_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                         *)param_1);
    ppVar1 = (pair *)__detail::
                     _Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                     ::_M_v((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                             *)param_4);
    ppvVar2 = (void **)__detail::_Select1st::operator()(this,ppVar1);
    local_30 = _M_bucket_index((_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                                *)param_1,ppvVar2,(uint)param_3);
  }
  __detail::
  _Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
  ::_M_store_code((_Hash_node *)param_1,param_4);
  _M_insert_bucket_begin
            ((_Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)param_1,local_30,(_Hash_node *)param_4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  __detail::
  _Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
  ::_Node_iterator((_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                    *)&local_18,(_Hash_node *)param_4);
  return local_18;
}
