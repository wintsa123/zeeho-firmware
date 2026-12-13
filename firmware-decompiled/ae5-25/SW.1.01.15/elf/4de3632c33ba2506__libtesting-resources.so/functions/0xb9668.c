// 功能：char_traits：取得内容长度。
// 名称：length
// 地址：0xb9668
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::char_traits<wchar_t>::length(wchar_t const*) */

size_t std::char_traits<wchar_t>::length(wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  return sVar1;
}
