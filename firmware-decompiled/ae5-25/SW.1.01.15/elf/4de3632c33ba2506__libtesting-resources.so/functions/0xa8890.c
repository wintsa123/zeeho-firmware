// 功能：析构 map<string,unsigned int> 对象并返回 this。
// 名称：FUN_000a8890
// 地址：0xa8890
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
* FUN_000a8890(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
               *param_1)

{
  std::
  map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
  ::~map(param_1);
  return param_1;
}
