// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_0019b736
// 地址：0x19b736
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0019b736(string *param_1)

{
  std::__cxx11::string::~string(param_1 + 0x30);
  std::__cxx11::string::~string(param_1 + 0x18);
  std::__cxx11::string::~string(param_1);
  return param_1;
}
