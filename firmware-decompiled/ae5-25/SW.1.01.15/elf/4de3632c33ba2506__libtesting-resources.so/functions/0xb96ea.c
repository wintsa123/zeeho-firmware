// 功能：返回表达式 *param_1 == *param_2 的值。
// 名称：eq
// 地址：0xb96ea
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char32_t>::eq(char32_t const&, char32_t const&) */

bool std::char_traits<char32_t>::eq(wchar32 *param_1,wchar32 *param_2)

{
  return *param_1 == *param_2;
}
