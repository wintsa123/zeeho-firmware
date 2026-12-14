// 功能：返回 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 哈希表的键哈希仿函数 std::hash<void*> 引用（_M_hash 成员）。
// 名称：_M_h1
// 地址：0x3cec54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st, std::hash<void*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash, false>::_M_h1() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_h1(_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<1,std::hash<void*>,true>::_S_cget((_Hashtable_ebo_helper *)this);
  return uVar1;
}
