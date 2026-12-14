// 功能：在 std::multimap<std::string,std::string> 中返回与给定键等价的所有元素区间 [lower_bound, upper_bound)
// 名称：equal_range
// 地址：0x325258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::equal_range(std::__cxx11::string const&) */

string * std::
         multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::equal_range(string *param_1)

{
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::equal_range(param_1);
  return param_1;
}
