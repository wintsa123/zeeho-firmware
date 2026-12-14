// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strerror、std::string::string，返回处理结果。
// 名称：FUN_41c9ac5c
// 地址：0x41c9ac5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

string * FUN_41c9ac5c(string *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  allocator aaStack_c [4];

  pcVar1 = strerror(param_3);
  std::string::string(param_1,pcVar1,aaStack_c);
  return param_1;
}
