// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_00226468
// 地址：0x226468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00226468(string *param_1)

{
  std::__cxx11::string::~string(param_1 + 0x18);
  std::__cxx11::string::~string(param_1);
  return param_1;
}
