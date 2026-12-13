// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：curr_symbol
// 地址：0x41d0bd50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::curr_symbol() const */

void std::moneypunct<wchar_t,false>::curr_symbol(void)

{
  wstring *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x14) == do_curr_symbol) {
    std::wstring::wstring(in_r0,*(wchar_t **)(in_r1[2] + 0x1c),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x14))();
  return;
}
