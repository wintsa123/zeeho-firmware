// 功能：返回 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 哈希表的键相等谓词 std::equal_to<void*> 引用（_M_eq 成员）。
// 名称：_M_eq
// 地址：0x3da392
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st,
   std::equal_to<void*>, std::hash<void*>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_eq() const */

undefined4 __thiscall
std::__detail::
_Hashtable_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
::_M_eq(_Hashtable_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::equal_to<void*>,true>::_S_cget((_Hashtable_ebo_helper *)this)
  ;
  return uVar1;
}
