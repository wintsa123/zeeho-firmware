// 功能：返回 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 的const 键提取器（_Select1st）引用，用于从哈希节点值 pair<void* const,Aws::Utils::ComponentRegistry::ComponentDescriptor> 中取出键。
// 名称：_M_extract
// 地址：0x3da3aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<void*, std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, std::__detail::_Select1st, std::hash<void*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash, false>::_M_extract()
   const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
::_M_extract(_Hash_code_base<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::__detail::_Select1st,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::__detail::_Select1st,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
