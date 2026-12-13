// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>&>
// 地址：0x3be7a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >&>::type&&
   std::move<std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >&>(std::_Hashtable<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true> >&) */

type * std::
       move<std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>&>
                 (_Hashtable *param_1)

{
  return (type *)param_1;
}
