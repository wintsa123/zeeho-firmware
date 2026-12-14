// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_001ba7f0、snprintf、allocator、std::__cxx11::string::string，使用字符串 "Line %d, Column %d"，返回处理结果。
// 名称：FUN_001ba886
// 地址：0x1ba886
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001ba886(string *param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_48 [52];
  int local_14;
  int local_10;
  allocator aaStack_c [4];

  FUN_001ba7f0(param_2,param_3,&local_10,&local_14);
  snprintf(acStack_48,0x33,"Line %d, Column %d",local_10,local_14);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,acStack_48,aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
