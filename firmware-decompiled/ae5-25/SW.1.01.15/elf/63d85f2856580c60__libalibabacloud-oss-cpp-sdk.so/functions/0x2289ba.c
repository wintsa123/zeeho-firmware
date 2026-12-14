// 功能：实现 _M_insert_unique_node：设置、写入或发送数据；调用 __detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash、_M_rehash、_M_extract、_M_v，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_insert_unique_node
// 地址：0x2289ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_insert_unique_node(unsigned int,
   unsigned int, std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*,
   unsigned int) */

undefined4
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_insert_unique_node(uint param_1,uint param_2,_Hash_node *param_3,uint param_4)

{
  _Select1st *this;
  pair *ppVar1;
  id *piVar2;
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
           _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
           ::_M_extract((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                         *)param_1);
    ppVar1 = (pair *)__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::
                     _M_v((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *)
                          param_4);
    piVar2 = (id *)__detail::_Select1st::operator()(this,ppVar1);
    local_30 = _M_bucket_index((_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                                *)param_1,piVar2,(uint)param_3);
  }
  __detail::
  _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
  ::_M_store_code((_Hash_node *)param_1,param_4);
  _M_insert_bucket_begin
            ((_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              *)param_1,local_30,(_Hash_node *)param_4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  __detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::_Node_iterator
            ((_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> *)&local_18,
             (_Hash_node *)param_4);
  return local_18;
}
