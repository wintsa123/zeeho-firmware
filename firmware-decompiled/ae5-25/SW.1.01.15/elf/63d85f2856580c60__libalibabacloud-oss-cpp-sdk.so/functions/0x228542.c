// 功能：实现 _M_emplace<std::thread::id_const&,std::thread>：处理相关业务逻辑；调用 _M_emplace<std::thread::id const&, std::thread>、_M_allocate_node<std::thread::id_const&,std::thread>、_M_extract、_M_v、__detail::_Select1st::operator，根据条件分支处理。
// 名称：_M_emplace<std::thread::id_const&,std::thread>
// 地址：0x228542
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>, bool> std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_emplace<std::thread::id const&,
   std::thread>(std::integral_constant<bool, true>, std::thread::id const&, std::thread&&) */

_Node_iterator *
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_emplace<std::thread::id_const&,std::thread>
          (_Node_iterator *param_1,
          _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
          *param_2,undefined4 param_3,type *param_4,type *param_5)

{
  id *piVar1;
  thread *ptVar2;
  _Select1st *this;
  pair *ppVar3;
  _Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false> a_Stack_34 [7];
  undefined1 local_2d;
  undefined4 local_2c;
  undefined1 local_25;
  _Hash_node *local_24;
  uint local_20;
  _Hash_node *local_1c;
  id *local_18;
  _Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *local_14;

  piVar1 = forward<std::thread::id_const&>(param_4);
  ptVar2 = forward<std::thread>(param_5);
  local_14 = (_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *)
             __detail::
             _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
             ::_M_allocate_node<std::thread::id_const&,std::thread>(param_2,piVar1,ptVar2);
  this = (_Select1st *)
         __detail::
         _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
         ::_M_extract((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                       *)param_2);
  ppVar3 = (pair *)__detail::_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::
                   _M_v(local_14);
  local_18 = (id *)__detail::_Select1st::operator()(this,ppVar3);
  local_1c = (_Hash_node *)
             __detail::
             _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)param_2,local_18);
  local_20 = _M_bucket_index((_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                              *)param_2,local_18,(uint)local_1c);
  local_24 = (_Hash_node *)
             _M_find_node((_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                           *)param_2,local_20,local_18,(uint)local_1c);
  if (local_24 == (_Hash_node *)0x0) {
    local_2c = _M_insert_unique_node((uint)param_2,local_20,local_1c,(uint)local_14);
    local_25 = 1;
    make_pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
              (param_1,(bool *)&local_2c);
  }
  else {
    __detail::
    _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
    ::_M_deallocate_node(param_2,(_Hash_node *)local_14);
    __detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>::
    _Node_iterator(a_Stack_34,local_24);
    local_2d = 0;
    make_pair<std::__detail::_Node_iterator<std::pair<std::thread::id_const,std::thread>,false,false>,bool>
              (param_1,(bool *)a_Stack_34);
  }
  return param_1;
}
