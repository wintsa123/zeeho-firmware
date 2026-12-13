// 功能：通过过程链接表转发对 std::_Hashtable::_M_rehash_aux 的调用。
// 名称：_M_rehash_aux
// 地址：0x306704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<void*,std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>,std::__detail::_Select1st,std::equal_to<void*>,std::hash<void*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::_M_rehash_aux(void)

{
  _M_rehash_aux();
  return;
}
