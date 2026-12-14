// 功能：_Hashtable<string,...>::count：按哈希定位桶并逐节点比对，统计等于该字符串的元素个数。
// 名称：count
// 地址：0xc532e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::count(std::__cxx11::string const&) const */

int __thiscall
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::count(_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
        *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  _Hash_node *p_Var5;
  uint uVar6;
  int local_10;
  _Hash_node *local_c;

  uVar2 = __detail::
          _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
          ::_M_hash_code((_Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                          *)this,param_1);
  uVar3 = _M_bucket_index(this,param_1,uVar2);
  local_c = (_Hash_node *)_M_bucket_begin(this,uVar3);
  if (local_c == (_Hash_node *)0x0) {
    return 0;
  }
  local_10 = 0;
  do {
    iVar4 = __detail::
            _Hashtable_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,true,true>>
            ::_M_equals((_Hashtable_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<true,true,true>>
                         *)this,param_1,uVar2,local_c);
    if (iVar4 == 0) {
      if (local_10 != 0) {
        return local_10;
      }
    }
    else {
      local_10 = local_10 + 1;
    }
    if (*(int *)local_c == 0) {
LAB_000c53a6:
      bVar1 = true;
    }
    else {
      p_Var5 = (_Hash_node *)
               __detail::_Hash_node<std::__cxx11::string,true>::_M_next
                         ((_Hash_node<std::__cxx11::string,true> *)local_c);
      uVar6 = _M_bucket_index(this,p_Var5);
      if (uVar3 != uVar6) goto LAB_000c53a6;
      bVar1 = false;
    }
    if (bVar1) {
      return local_10;
    }
    local_c = (_Hash_node *)
              __detail::_Hash_node<std::__cxx11::string,true>::_M_next
                        ((_Hash_node<std::__cxx11::string,true> *)local_c);
  } while( true );
}
