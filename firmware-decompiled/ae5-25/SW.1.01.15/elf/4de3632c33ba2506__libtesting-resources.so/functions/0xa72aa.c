// 功能：功能未能确认；可见对 vector、unordered_set 的调用。
// 名称：FUN_000a72aa
// 地址：0xa72aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a72aa(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(param_1);
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::unordered_set((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   *)(param_1 + 0xc));
  return param_1;
}
