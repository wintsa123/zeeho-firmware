// 功能：返回 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 哈希表的键哈希仿函数 std::hash<std::string> 引用（_M_hash 成员）。
// 名称：_M_h1
// 地址：0x3cd770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_code_base<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, std::__detail::_Select1st,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, true>::_M_h1() const */

undefined4 __thiscall
std::__detail::
_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
::_M_h1(_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
        *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<1,std::hash<std::__cxx11::string>,true>::_S_cget
                    ((_Hashtable_ebo_helper *)this);
  return uVar1;
}
