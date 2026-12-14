// 功能：_Hashtable<string,...>::_M_deallocate_buckets：非 single_bucket 模式时转调 _Hashtable_alloc::_M_deallocate_buckets 释放桶数组。
// 名称：_M_deallocate_buckets
// 地址：0xca046
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_deallocate_buckets(std::__detail::_Hash_node_base**, unsigned int) */

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::_M_deallocate_buckets
          (_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  int iVar1;

  iVar1 = _M_uses_single_bucket(this,param_1);
  if (iVar1 == 0) {
    __detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
    ::_M_deallocate_buckets
              ((_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
                *)this,param_1,param_2);
  }
  return;
}
