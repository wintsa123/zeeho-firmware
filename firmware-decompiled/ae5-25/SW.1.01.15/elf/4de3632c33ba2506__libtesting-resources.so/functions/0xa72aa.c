// 功能：构造过滤器对象：初始化正向 vector 与负向 unordered_set 成员。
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
