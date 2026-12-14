// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::__cxx11::wstring::compare、wcslen、wmemcmp，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x41d19c08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::compare(wchar_t const*) const */

int __thiscall std::__cxx11::wstring::compare(wstring *this,wchar_t *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;

  sVar1 = wcslen(param_1);
  uVar3 = *(uint *)(this + 4);
  __n = sVar1;
  if (uVar3 <= sVar1) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar2 = wmemcmp(*(wchar_t **)this,param_1,__n), iVar2 == 0)) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}
