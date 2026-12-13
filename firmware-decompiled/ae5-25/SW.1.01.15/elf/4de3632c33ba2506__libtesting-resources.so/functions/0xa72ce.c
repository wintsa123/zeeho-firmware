// 功能：功能未能确认；可见对 unordered_set、vector 的调用。
// 名称：FUN_000a72ce
// 地址：0xa72ce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a72ce(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1)

{
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::~unordered_set((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                    *)(param_1 + 0xc));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(param_1);
  return param_1;
}
