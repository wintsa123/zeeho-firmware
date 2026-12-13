// 功能：将调用转交给 _M_deallocate_buckets。
// 名称：_M_deallocate_buckets
// 地址：0x22820e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_deallocate_buckets() */

void __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_deallocate_buckets
          (_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this)

{
  _M_deallocate_buckets(this,*(_Hash_node_base ***)this,*(uint *)(this + 4));
  return;
}
