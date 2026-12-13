// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：do_falsename
// 地址：0x41d0b5a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::do_falsename() const */

void std::numpunct<wchar_t>::do_falsename(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x1c),aaStack_c);
  return;
}
