// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_001c02fc
// 地址：0x1c02fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c02fc(string *param_1,char param_2)

{
  char *pcVar1;
  allocator aaStack_14 [8];

  if (param_2 == '\0') {
    pcVar1 = "false";
  }
  else {
    pcVar1 = "true";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return param_1;
}
