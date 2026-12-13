// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_003843a6
// 地址：0x3843a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_003843a6(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return param_1;
}
