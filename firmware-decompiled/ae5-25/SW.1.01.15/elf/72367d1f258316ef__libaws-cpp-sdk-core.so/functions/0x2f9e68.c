// 功能：通过过程链接表转发对 std::multimap::equal_range 的调用。
// 名称：equal_range
// 地址：0x2f9e68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::equal_range(string *param_1)

{
  equal_range(param_1);
  return;
}
