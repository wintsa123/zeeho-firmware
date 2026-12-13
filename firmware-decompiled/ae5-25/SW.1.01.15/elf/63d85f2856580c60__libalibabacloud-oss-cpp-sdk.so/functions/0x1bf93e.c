// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001bf93e
// 地址：0x1bf93e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bf93e(string *param_1,undefined4 param_2)

{
  std::__cxx11::string::string(param_1);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return param_1;
}
