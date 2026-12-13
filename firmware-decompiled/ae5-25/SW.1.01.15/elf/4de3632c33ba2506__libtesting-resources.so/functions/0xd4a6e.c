// 功能：功能未能确认；可见对 __detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// 名称：_M_insert_unique_node
// 地址：0xd4a6e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_insert_unique_node(unsigned int, unsigned int,
   std::__detail::_Hash_node<std::__cxx11::string, true>*, unsigned int) */

undefined4
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::_M_insert_unique_node(uint param_1,uint param_2,_Hash_node *param_3,uint param_4)

{
  _Identity *this;
  string *psVar1;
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
    this = (_Identity *)
           __detail::
           _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
           ::_M_extract((_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                         *)param_1);
    psVar1 = (string *)
             __detail::_Hash_node_value_base<std::__cxx11::string>::_M_v
                       ((_Hash_node_value_base<std::__cxx11::string> *)param_4);
    psVar1 = __detail::_Identity::operator()(this,psVar1);
    local_30 = _M_bucket_index((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                                *)param_1,psVar1,(uint)param_3);
  }
  __detail::
  _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
  ::_M_store_code((_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                   *)param_1,(_Hash_node *)param_4,(uint)param_3);
  _M_insert_bucket_begin
            ((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
              *)param_1,local_30,(_Hash_node *)param_4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  __detail::_Node_iterator<std::__cxx11::string,true,true>::_Node_iterator
            ((_Node_iterator<std::__cxx11::string,true,true> *)&local_18,(_Hash_node *)param_4);
  return local_18;
}
