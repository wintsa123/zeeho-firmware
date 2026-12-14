// 功能：在 string→string 哈希表中就地构造并插入字符串键值对，内部转发右值参数并返回节点迭代器及插入结果。
// 名称：emplace<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3bf182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, false, true>, bool> std::_Hashtable<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::emplace<std::__cxx11::string, std::__cxx11::string >(std::__cxx11::string&&,
   std::__cxx11::string&&) */

string * std::
         _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
         ::emplace<std::__cxx11::string,std::__cxx11::string>(string *param_1,string *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::__cxx11::string>(in_r2);
  forward<std::__cxx11::string>(in_r3);
  _M_emplace<std::__cxx11::string,std::__cxx11::string>(param_1,param_2);
  return param_1;
}
