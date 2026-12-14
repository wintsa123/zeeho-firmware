// 功能：复制赋值过滤器对象：复制正向 vector 与负向 unordered_set。
// 名称：FUN_000a72f2
// 地址：0xa72f2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_000a72f2(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            vector *param_2)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=(param_1,param_2)
  ;
  std::
  unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::operator=((unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               *)(param_1 + 0xc),(unordered_set *)(param_2 + 0xc));
  return param_1;
}
