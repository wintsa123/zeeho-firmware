// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_0019f830
// 地址：0x19f830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019f830(undefined4 *param_1)

{
  *param_1 = &DAT_00273100;
  std::__cxx11::string::~string((string *)(param_1 + 8));
  std::__cxx11::string::~string((string *)(param_1 + 2));
  return param_1;
}
