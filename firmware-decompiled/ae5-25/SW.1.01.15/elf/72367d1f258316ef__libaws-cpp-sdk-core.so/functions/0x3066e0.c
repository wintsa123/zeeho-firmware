// 功能：通过过程链接表转发对 std::_Hashtable::emplace 的调用。
// 名称：emplace<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3066e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
     ::emplace<std::__cxx11::string,std::__cxx11::string>(string *param_1,string *param_2)

{
  emplace<std::__cxx11::string,std::__cxx11::string>(param_1,param_2);
  return;
}
