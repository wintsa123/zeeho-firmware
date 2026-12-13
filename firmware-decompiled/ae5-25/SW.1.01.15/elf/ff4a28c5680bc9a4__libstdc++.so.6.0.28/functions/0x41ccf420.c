// 功能：功能未能确认；可见对 DataMemoryBarrier、reserve 的调用。
// 名称：operator+=
// 地址：0x41ccf420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

wstring * __thiscall std::wstring::operator+=(wstring *this,wchar_t param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)this;
  uVar2 = *(int *)(iVar1 + -0xc) + 1;
  if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
    reserve(this,uVar2);
  }
  iVar1 = *(int *)this;
  *(wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4) = param_1;
  if (iVar1 != 0x41d6af30) {
    *(uint *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -4) = 0;
    *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
  }
  return this;
}
