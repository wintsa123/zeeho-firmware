// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::wstring::compare、wcslen、wmemcmp，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x41cce304
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::compare(wchar_t const*) const */

int __thiscall std::wstring::compare(wstring *this,wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t __n;
  wchar_t wVar3;
  wchar_t *__s1;

  __s1 = *(wchar_t **)this;
  wVar1 = wcslen(param_1);
  wVar3 = __s1[-3];
  __n = wVar1;
  if ((uint)wVar3 <= (uint)wVar1) {
    __n = wVar3;
  }
  if ((__n == L'\0') || (iVar2 = wmemcmp(__s1,param_1,__n), iVar2 == 0)) {
    iVar2 = wVar3 - wVar1;
  }
  return iVar2;
}
