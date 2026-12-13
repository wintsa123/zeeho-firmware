// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：positive_sign
// 地址：0x41d0bd88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::positive_sign() const */

void std::moneypunct<wchar_t,false>::positive_sign(void)

{
  wstring *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x18) == do_positive_sign) {
    std::wstring::wstring(in_r0,*(wchar_t **)(in_r1[2] + 0x24),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x18))();
  return;
}
