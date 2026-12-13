// 功能：通过过程链接表转发对 std::map::erase 的调用。
// 名称：erase
// 地址：0x310db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::erase(string *param_1)

{
  erase(param_1);
  return;
}
