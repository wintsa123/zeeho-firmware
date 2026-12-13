// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_00213f62
// 地址：0x213f62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00213f62(string *param_1)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,"",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
