// 功能：HashingUtils::Base64Encode(const Array<uchar>&)：转调 Base64::Encode 将字节数组编码为 Base64 字符串并返回。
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
