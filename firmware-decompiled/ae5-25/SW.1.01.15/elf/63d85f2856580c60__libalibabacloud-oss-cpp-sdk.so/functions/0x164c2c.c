// 功能：通过过程链接表转发对 std::__cxx11::string::append 的调用。
// 名称：append
// 地址：0x164c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::append(string *param_1)

{
  append(param_1);
  return;
}
