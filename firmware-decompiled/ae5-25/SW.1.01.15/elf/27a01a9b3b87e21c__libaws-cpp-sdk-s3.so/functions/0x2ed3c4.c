// 功能：实现 _M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11:…：查询、读取或获取所需数据；调用 _M_assign、lambda、_lambda、_M_allocate_buckets、_M_begin，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}>
// 地址：0x2ed3c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign<std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> const*)#1}>(std::_Hashtable<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true> >
   const&, std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true>
   >::_M_assign(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> const*)#1} const&) */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::
_M_assign<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>::_M_assign(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)_1_>
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,_Hashtable *param_1,
          _lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string_>,true>_const___1_
          *param_2)

{
  undefined4 uVar1;
  _Hash_node *p_Var2;
  int iVar3;
  int iVar4;
  _Hash_node *local_18;
  _Hash_node *local_14;

  if (*(int *)this == 0) {
    uVar1 = _M_allocate_buckets(this,*(uint *)(this + 4));
    *(undefined4 *)this = uVar1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    p_Var2 = (_Hash_node *)
             _M_begin((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                       *)param_1);
    local_18 = (_Hash_node *)
               _Hashtable(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)
               ::
               {lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}
               ::operator()((_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const___1_
                             *)param_2,p_Var2);
    __detail::
    _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
    ::_M_copy_code((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                    *)this,local_18,p_Var2);
    *(_Hash_node **)(this + 8) = local_18;
    iVar4 = *(int *)this;
    iVar3 = _M_bucket_index(this,local_18);
    *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      **)(iVar3 * 4 + iVar4) = this + 8;
    local_14 = (_Hash_node *)
               __detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>
               ::_M_next((_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>
                          *)p_Var2);
    while (local_14 != (_Hash_node *)0x0) {
      p_Var2 = (_Hash_node *)
               _Hashtable(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)
               ::
               {lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}
               ::operator()((_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const___1_
                             *)param_2,local_14);
      *(_Hash_node **)local_18 = p_Var2;
      __detail::
      _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
      ::_M_copy_code((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                      *)this,p_Var2,local_14);
      iVar3 = _M_bucket_index(this,p_Var2);
      if (*(int *)(iVar3 * 4 + *(int *)this) == 0) {
        *(_Hash_node **)(iVar3 * 4 + *(int *)this) = local_18;
      }
      local_14 = (_Hash_node *)
                 __detail::
                 _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>::
                 _M_next((_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>
                          *)local_14);
      local_18 = p_Var2;
    }
  }
  return;
}
