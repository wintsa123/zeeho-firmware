// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::append、std::__cxx11::string::~string，使用字符串 "acs:oss:::"，返回处理结果。
// 名称：FUN_0022cf30
// 地址：0x22cf30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022cf30(string *param_1)

{
  string *psVar1;
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"acs:oss:::",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  psVar1 = (string *)std::__cxx11::string::append(asStack_24);
  std::__cxx11::string::string(param_1,psVar1);
  std::__cxx11::string::~string(asStack_24);
  return param_1;
}
