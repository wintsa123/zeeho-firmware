// 功能：实现 _M_equals：处理相关业务逻辑；调用 _M_eq、_M_extract、_S_equals，返回处理结果。
// 名称：_M_equals
// 地址：0x228eb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::equal_to<std::thread::id>, std::hash<std::thread::id>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_equals(std::thread::id const&,
   unsigned int, std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*)
   const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_equals(_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
            *this,id *param_1,uint param_2,_Hash_node *param_3)

{
  equal_to *peVar1;
  _Select1st *p_Var2;
  undefined4 uVar3;

  peVar1 = (equal_to *)_M_eq(this);
  p_Var2 = (_Select1st *)
           _Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
           ::_M_extract((_Hash_code_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                         *)this);
  uVar3 = _Equal_helper<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,unsigned_int,false>
          ::_S_equals(peVar1,p_Var2,param_1,param_2,param_3);
  return uVar3;
}
