// 功能：通过过程链接表转发对 std::char_traits::eq 的调用。
// 名称：eq
// 地址：0x939c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::char_traits<char16_t>::eq(wchar16 *param_1,wchar16 *param_2)

{
  eq(param_1,param_2);
  return;
}
