// 功能：功能未能确认；可见对 Base64::Base64::Encode_abi_cxx11_ 的调用。
// 名称：Base64Encode[abi:cxx11]
// 地址：0x349c48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::Base64Encode[abi:cxx11](Aws::Utils::Array<unsigned char> const&) */

Array * Aws::Utils::HashingUtils::Base64Encode_abi_cxx11_(Array *param_1)

{
  Base64::Base64::Encode_abi_cxx11_(param_1);
  return param_1;
}
