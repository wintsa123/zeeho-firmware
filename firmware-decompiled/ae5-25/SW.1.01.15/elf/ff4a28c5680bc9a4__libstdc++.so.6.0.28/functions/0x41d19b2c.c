// 功能：功能未能确认；可见对 wmemcmp 的调用。
// 名称：compare
// 地址：0x41d19b2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::compare(std::__cxx11::wstring const&) const */

int __thiscall std::__cxx11::wstring::compare(wstring *this,wstring *param_1)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(this + 4);
  uVar2 = *(uint *)(param_1 + 4);
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = wmemcmp(*(wchar_t **)this,*(wchar_t **)param_1,__n), iVar1 == 0)) {
    iVar1 = uVar3 - uVar2;
  }
  return iVar1;
}
