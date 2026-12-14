// 功能：向 std::map<std::string,long_long> 就地构造并插入一个键值对，返回插入结果迭代器
// 名称：emplace<std::__cxx11::string_const&,long_long&>
// 地址：0x3215ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, long long> >, bool>
   std::map<std::__cxx11::string, long long, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, long long> > >::emplace<std::__cxx11::string
   const&, long long&>(std::__cxx11::string const&, long long&) */

string * std::
         map<std::__cxx11::string,long_long,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
         ::emplace<std::__cxx11::string_const&,long_long&>(string *param_1,longlong *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::__cxx11::string_const&>(in_r2);
  forward<long_long&>(in_r3);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
  ::_M_emplace_unique<std::__cxx11::string_const&,long_long&>(param_1,param_2);
  return param_1;
}
