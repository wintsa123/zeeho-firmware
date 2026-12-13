// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_0019fcf2
// 地址：0x19fcf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0019fcf2(string *param_1,int param_2)

{
  std::__cxx11::string::string(param_1,(string *)(param_2 + 0x10));
  return param_1;
}
