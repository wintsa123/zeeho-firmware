// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_00223462
// 地址：0x223462
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00223462(string *param_1)

{
  std::__cxx11::string::string(param_1);
  std::__cxx11::string::string(param_1 + 0x18);
  std::__cxx11::string::string(param_1 + 0x30);
  std::__cxx11::string::string(param_1 + 0x48);
  std::__cxx11::string::string(param_1 + 0x60);
  std::__cxx11::string::string(param_1 + 0x78);
  std::__cxx11::string::string(param_1 + 0xa0);
  return param_1;
}
