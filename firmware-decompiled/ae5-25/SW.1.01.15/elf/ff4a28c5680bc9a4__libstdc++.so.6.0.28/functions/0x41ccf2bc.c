// 功能：功能未能确认；可见对 wcslen、append 的调用。
// 名称：operator+=
// 地址：0x41ccf2bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*) */

void __thiscall std::wstring::operator+=(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  append(this,param_1,sVar1);
  return;
}
