// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：do_negative_sign
// 地址：0x41d0b530
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::do_negative_sign() const */

void std::moneypunct<wchar_t,false>::do_negative_sign(void)

{
  wstring *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  std::wstring::wstring(in_r0,*(wchar_t **)(*(int *)(in_r1 + 8) + 0x2c),aaStack_c);
  return;
}
