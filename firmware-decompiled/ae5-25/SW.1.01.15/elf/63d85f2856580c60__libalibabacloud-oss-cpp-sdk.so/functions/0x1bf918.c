// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001bf918
// 地址：0x1bf918
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bf918(string *param_1)

{
  std::__cxx11::string::string(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return param_1;
}
