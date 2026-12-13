// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001f09e4
// 地址：0x1f09e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001f09e4(string *param_1)

{
  std::__cxx11::string::string(param_1);
  std::__cxx11::string::string(param_1 + 0x18);
  std::__cxx11::string::string(param_1 + 0x30);
  return param_1;
}
