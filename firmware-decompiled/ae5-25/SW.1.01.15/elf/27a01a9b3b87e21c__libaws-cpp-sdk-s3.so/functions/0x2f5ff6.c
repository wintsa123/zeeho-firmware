// 功能：实现 _M_copy_code：复制、移动或整理数据；读写参数对象字段。
// 名称：_M_copy_code
// 地址：0x2f5ff6
// 组件：libaws-cpp-sdk-s3.so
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
