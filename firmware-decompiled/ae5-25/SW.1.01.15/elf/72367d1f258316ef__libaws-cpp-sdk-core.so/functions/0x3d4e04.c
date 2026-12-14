// 功能：当 std::thread::id→std::thread 的某个桶变空时移除其桶链入口：若该桶指向全局首节点则更新首节点所在桶记录，否则清空该桶指针。
// 名称：_M_remove_bucket_begin
// 地址：0x3d4e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_remove_bucket_begin(unsigned int,
   std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*, unsigned int)
    */

void __thiscall
std::
_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_remove_bucket_begin
          (_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,_Hash_node *param_2,uint param_3)

{
  if ((param_2 == (_Hash_node *)0x0) || (param_3 != param_1)) {
    if (param_2 != (_Hash_node *)0x0) {
      *(undefined4 *)(param_3 * 4 + *(int *)this) = *(undefined4 *)(*(int *)this + param_1 * 4);
    }
    if (this + 8 ==
        *(_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          **)(param_1 * 4 + *(int *)this)) {
      *(_Hash_node **)(this + 8) = param_2;
    }
    *(undefined4 *)(param_1 * 4 + *(int *)this) = 0;
  }
  return;
}
