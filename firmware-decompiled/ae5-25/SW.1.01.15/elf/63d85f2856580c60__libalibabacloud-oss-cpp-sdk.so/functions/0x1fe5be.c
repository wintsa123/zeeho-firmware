// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001fe5be
// 地址：0x1fe5be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001fe5be(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::string(param_1 + 0x18,param_2 + 0x18);
  std::__cxx11::string::string(param_1 + 0x30,param_2 + 0x30);
  return param_1;
}
