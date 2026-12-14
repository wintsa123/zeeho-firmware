// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::clear、FUN_001c0ac0、std::__cxx11::string::string，使用字符串 " "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c0a6a
// 地址：0x1c0a6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c0a6a(string *param_1,int param_2,undefined4 param_3)

{
  std::__cxx11::string::clear();
  FUN_001c0ac0(param_2,param_3);
  if (*(char *)(param_2 + 0x1e) != '\x01') {
    std::__cxx11::string::operator+=((string *)(param_2 + 4),"\n");
  }
  std::__cxx11::string::string(param_1,(string *)(param_2 + 4));
  return param_1;
}
