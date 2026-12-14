// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::clear、FUN_001c1784、FUN_001c0ea0、FUN_001c18c0、std::__cxx11::string::string，使用字符串 " "，读写参数对象字段，返回处理结果。
// 名称：FUN_001c0e38
// 地址：0x1c0e38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c0e38(string *param_1,int param_2,undefined4 param_3)

{
  std::__cxx11::string::clear();
  *(undefined1 *)(param_2 + 0x48) = 0;
  std::__cxx11::string::clear();
  FUN_001c1784(param_2,param_3);
  FUN_001c0ea0(param_2,param_3);
  FUN_001c18c0(param_2,param_3);
  std::__cxx11::string::operator+=((string *)(param_2 + 0x10),"\n");
  std::__cxx11::string::string(param_1,(string *)(param_2 + 0x10));
  return param_1;
}
