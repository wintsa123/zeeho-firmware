// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001ca12e
// 地址：0x1ca12e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001ca12e(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}
