// 功能：返回表达式 *param_1 == *param_2 的值。
// 名称：eq
// 地址：0xb9680
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char16_t>::eq(char16_t const&, char16_t const&) */

bool std::char_traits<char16_t>::eq(wchar16 *param_1,wchar16 *param_2)

{
  return *param_1 == *param_2;
}
