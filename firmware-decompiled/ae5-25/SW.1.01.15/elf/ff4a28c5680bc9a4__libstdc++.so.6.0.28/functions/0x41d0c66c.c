// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：truename
// 地址：0x41d0c66c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::numpunct<wchar_t>::truename() const */

void std::numpunct<wchar_t>::truename(void)

{
  wstring *in_r0;
  int *in_r1;
  allocator aaStack_14 [4];

  if (*(code **)(*in_r1 + 0x14) == do_truename) {
    std::wstring::wstring(in_r0,*(wchar_t **)(in_r1[2] + 0x14),aaStack_14);
    return;
  }
  (**(code **)(*in_r1 + 0x14))();
  return;
}
