// 功能：map<int,string>::key_comp：返回内部键比较器（std::less<int>）副本。
// 名称：key_comp
// 地址：0x349428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, std::__cxx11::string, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::key_comp() const */

void std::
     map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
     ::key_comp(void)

{
  _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  ::key_comp();
  return;
}
