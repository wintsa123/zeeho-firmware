// 功能：HashingUtils::Base64Decode(const string&)：将 Base64 字符串交由 Base64::Decode 解码为字节数组返回。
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
