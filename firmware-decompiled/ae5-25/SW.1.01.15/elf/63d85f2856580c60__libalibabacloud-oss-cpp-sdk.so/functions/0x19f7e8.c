// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_0019f7e8
// 地址：0x19f7e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019f7e8(undefined4 *param_1,undefined4 param_2,string *param_3,string *param_4)

{
  *param_1 = &DAT_00273100;
  param_1[1] = param_2;
  std::__cxx11::string::string((string *)(param_1 + 2),param_3);
  std::__cxx11::string::string((string *)(param_1 + 8),param_4);
  return param_1;
}
