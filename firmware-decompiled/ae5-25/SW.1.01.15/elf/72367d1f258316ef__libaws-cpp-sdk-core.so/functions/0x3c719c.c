// 功能：计算 SsoSession 引用哈希表中字符串键的哈希值：通过 _M_hash 调用 std::hash<string>（含 _M_h1 分派常量）。
// 名称：_M_hash_code
// 地址：0x3c719c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, std::__detail::_Select1st,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, true>::_M_hash_code(std::__cxx11::string const&) const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_hash_code(_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
               *this,string *param_1)

{
  hash<std::__cxx11::string> *this_00;
  undefined4 uVar1;

  this_00 = (hash<std::__cxx11::string> *)_M_h1(this);
  uVar1 = hash<std::__cxx11::string>::operator()(this_00,param_1);
  return uVar1;
}
