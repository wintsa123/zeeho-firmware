// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：do_positive_sign
// 地址：0x41d0b518
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_positive_sign() const */

void std::moneypunct<wchar_t,false>::do_positive_sign(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x24),aaStack_c);
  return;
}
