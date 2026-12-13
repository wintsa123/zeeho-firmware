// 功能：功能未能确认；可见对 _M_leak_hard 的调用。
// 名称：rbegin
// 地址：0x41cce984
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::rbegin() */

void std::wstring::rbegin(void)

{
  int *in_r0;
  wstring *in_r1;
  int iVar1;

  iVar1 = *(int *)in_r1;
  if (-1 < *(int *)(iVar1 + -4)) {
    _M_leak_hard(in_r1);
    iVar1 = *(int *)in_r1;
  }
  *in_r0 = iVar1 + *(int *)(iVar1 + -0xc) * 4;
  return;
}
