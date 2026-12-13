// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_001c4060
// 地址：0x1c4060
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c4060(int param_1)

{
  std::__cxx11::string::~string((string *)(param_1 + 8));
  return param_1;
}
