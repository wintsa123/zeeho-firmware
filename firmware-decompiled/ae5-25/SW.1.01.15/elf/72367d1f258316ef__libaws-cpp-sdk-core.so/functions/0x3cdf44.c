// 功能：把 string→string 哈希表源节点的缓存哈希码复制到目标节点（_Hash_code_base::_M_copy_code），用于节点复制/移动时保持哈希缓存一致。
// 名称：_M_copy_code
// 地址：0x3cdf44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::__detail::_Select1st, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   true>::_M_copy_code(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>*, std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true> const*) const */

void __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_copy_code(_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
               *this,_Hash_node *param_1,_Hash_node *param_2)

{
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  return;
}
