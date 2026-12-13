// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_001cdc66
// 地址：0x1cdc66
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001cdc66(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  std::__cxx11::string::string((string *)(param_1 + 2),(string *)(param_2 + 2));
  return param_1;
}
