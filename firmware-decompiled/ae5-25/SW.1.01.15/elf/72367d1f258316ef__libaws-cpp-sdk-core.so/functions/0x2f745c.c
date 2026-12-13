// 功能：通过过程链接表转发对 std::multimap::emplace 的调用。
// 名称：emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2f745c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
          (multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,string *param_1,string *param_2)

{
  emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>(this,param_1,param_2);
  return;
}
