// 功能：功能未能确认；可见对 std::__cxx11::string::clear、std::__cxx11::string::string 的调用。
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
