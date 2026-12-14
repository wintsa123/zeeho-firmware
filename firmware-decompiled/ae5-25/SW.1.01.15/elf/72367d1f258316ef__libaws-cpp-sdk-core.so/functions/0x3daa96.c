// 功能：返回 std::thread::id→std::thread 哈希表的键相等谓词 std::equal_to<std::thread::id> 引用（_M_eq 成员）。
// 名称：_M_eq
// 地址：0x3daa96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::__detail::_Select1st, std::equal_to<std::thread::id>, std::hash<std::thread::id>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_eq() const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_eq(_Hashtable_base<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::equal_to<std::thread::id>,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
