// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001afd60
// 地址：0x1afd60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001afd60(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  return param_1;
}
