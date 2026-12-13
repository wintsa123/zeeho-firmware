// 功能：功能未能确认；可见对 std::wstring::wstring、std::wstring::assign 的调用。
// 名称：str
// 地址：0x41ccb858
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::str() const */

void std::wstringstream::str(void)

{
  wstring *in_r0;
  int in_r1;
  uint uVar1;
  allocator aaStack_1c [4];

  std::wstring::wstring(in_r0,aaStack_1c);
  uVar1 = *(uint *)(in_r1 + 0x20);
  if (uVar1 == 0) {
    std::wstring::assign(in_r0,(wstring *)(in_r1 + 0x30));
    return;
  }
  if (*(uint *)(in_r1 + 0x18) < uVar1) {
    std::wstring::replace
              (in_r0,0,(*(int *)(*(int *)in_r0 + -0xc) << 2) >> 2,*(wchar_t **)(in_r1 + 0x1c),
               (int)(uVar1 - (int)*(wchar_t **)(in_r1 + 0x1c)) >> 2);
    return;
  }
  std::wstring::replace
            (in_r0,0,(*(int *)(*(int *)in_r0 + -0xc) << 2) >> 2,*(wchar_t **)(in_r1 + 0x1c),
             (int)(*(uint *)(in_r1 + 0x18) - (int)*(wchar_t **)(in_r1 + 0x1c)) >> 2);
  return;
}
