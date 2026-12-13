// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x41d1985c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find(wchar_t, unsigned int) const */

int __thiscall std::__cxx11::wstring::find(wstring *this,wchar_t param_1,uint param_2)

{
  wchar_t *pwVar1;
  int iVar2;

  if (*(uint *)(this + 4) <= param_2) {
    return -1;
  }
  iVar2 = *(int *)this;
  pwVar1 = wmemchr((wchar_t *)(iVar2 + param_2 * 4),param_1,*(uint *)(this + 4) - param_2);
  if (pwVar1 == (wchar_t *)0x0) {
    return -1;
  }
  return (int)pwVar1 - iVar2 >> 2;
}
