// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x2efaac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::
_Hashtable(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)
::
{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}
::operator()(_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const___1_
             *this,_Hash_node *param_1)

{
  operator()(this,param_1);
  return;
}
