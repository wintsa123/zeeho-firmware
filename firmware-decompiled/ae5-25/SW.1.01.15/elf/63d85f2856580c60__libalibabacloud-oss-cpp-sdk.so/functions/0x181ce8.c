// 功能：功能未能确认；可见对 string 的调用。
// 名称：_Destroy<std::__cxx11::string>
// 地址：0x181ce8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string >(std::__cxx11::string*) */

void std::_Destroy<std::__cxx11::string>(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return;
}
