// 功能：功能未能确认；可见对 std::wstring::assign、wstringbuf::_M_sync 的调用。
// 名称：str
// 地址：0x41ccac50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::str(std::wstring const&) */

void __thiscall std::wostringstream::str(wostringstream *this,wstring *param_1)

{
  wchar_t wVar1;

  std::wstring::assign((wstring *)(this + 0x28),*(wchar_t **)param_1,(*(wchar_t **)param_1)[-3]);
  wVar1 = L'\0';
  if ((*(uint *)(this + 0x24) & 3) != 0) {
    wVar1 = (*(wchar_t **)(this + 0x28))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 4),*(wchar_t **)(this + 0x28),0,wVar1);
  return;
}
