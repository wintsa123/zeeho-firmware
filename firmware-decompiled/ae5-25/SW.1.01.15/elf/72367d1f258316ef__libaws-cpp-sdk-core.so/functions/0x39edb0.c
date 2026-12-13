// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_0039edb0
// 地址：0x39edb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * FUN_0039edb0(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  return param_1;
}
