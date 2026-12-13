// 功能：通过过程链接表转发对 std::__cxx11::string::find 的调用。
// 名称：find
// 地址：0x1640c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::find(string *param_1,uint param_2)

{
  find(param_1,param_2);
  return;
}
