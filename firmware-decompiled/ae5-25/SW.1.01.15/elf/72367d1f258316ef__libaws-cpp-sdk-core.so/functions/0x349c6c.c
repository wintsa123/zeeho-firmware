// 功能：功能未能确认；可见对 Base64::Base64::Decode 的调用。
// 名称：Base64Decode
// 地址：0x349c6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::Base64Decode(std::__cxx11::string const&) */

string * Aws::Utils::HashingUtils::Base64Decode(string *param_1)

{
  Base64::Base64::Decode(param_1);
  return param_1;
}
