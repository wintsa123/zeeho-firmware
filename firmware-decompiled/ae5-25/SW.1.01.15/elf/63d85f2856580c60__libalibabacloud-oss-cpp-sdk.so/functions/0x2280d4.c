// 功能：unordered_map：移除指定元素。
// 名称：erase
// 地址：0x2280d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unordered_map<std::thread::id, std::thread, std::hash<std::thread::id>,
   std::equal_to<std::thread::id>, std::allocator<std::pair<std::thread::id const, std::thread> >
   >::erase(std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>) */

undefined4 __thiscall
std::
unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
::erase(unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
        *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = _Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::erase((_Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)this,param_2);
  return uVar1;
}
