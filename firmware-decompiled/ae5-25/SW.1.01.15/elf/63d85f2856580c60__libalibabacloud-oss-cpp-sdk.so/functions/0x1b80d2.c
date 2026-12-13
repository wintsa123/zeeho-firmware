// 功能：功能未能确认；可见对 snprintf、allocator 的调用。
// 名称：FUN_001b80d2
// 地址：0x1b80d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001b80d2(string *param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_48 [52];
  int local_14;
  int local_10;
  allocator aaStack_c [4];

  FUN_001b803c(param_2,param_3,&local_10,&local_14);
  snprintf(acStack_48,0x33,"Line %d, Column %d",local_10,local_14);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,acStack_48,aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
