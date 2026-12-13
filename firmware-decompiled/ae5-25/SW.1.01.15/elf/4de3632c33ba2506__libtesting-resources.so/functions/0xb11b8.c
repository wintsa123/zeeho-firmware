// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_000b11b8
// 地址：0xb11b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000b11b8(string *param_1,uint param_2)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,param_2,' ',aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
