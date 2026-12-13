// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_00384002
// 地址：0x384002
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_00384002(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return param_1;
}
