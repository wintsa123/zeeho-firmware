// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bbb34、std::__cxx11::string::string、allocator、std::__cxx11::string::string<char_const*,void>，根据条件分支处理，返回处理结果。
// 名称：FUN_001bbaae
// 地址：0x1bbaae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bbaae(string *param_1,undefined4 param_2)

{
  char *local_1c;
  allocator aaStack_18 [4];
  char *local_14;

  local_14 = (char *)FUN_001bbb34(param_2,&local_1c);
  if (local_14 == (char *)0x0) {
    std::__cxx11::string::string(param_1);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string<char_const*,void>(param_1,local_14,local_1c,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return param_1;
}
