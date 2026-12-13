// 功能：返回表达式 *param_1 & 0xff 的值。
// 名称：to_char_type
// 地址：0x1a05d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::to_char_type(int const&) */

uint std::char_traits<char>::to_char_type(int *param_1)

{
  return *param_1 & 0xff;
}
