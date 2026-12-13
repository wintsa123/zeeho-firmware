// 功能：通过过程链接表转发对 std::unordered_map::emplace 的调用。
// 名称：emplace<std::__cxx11::string,std::__cxx11::string>
// 地址：0x30b604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     ::emplace<std::__cxx11::string,std::__cxx11::string>(string *param_1,string *param_2)

{
  emplace<std::__cxx11::string,std::__cxx11::string>(param_1,param_2);
  return;
}
