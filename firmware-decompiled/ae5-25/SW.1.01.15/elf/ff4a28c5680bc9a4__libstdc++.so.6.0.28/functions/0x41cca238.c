// 功能：实现 str：处理相关业务逻辑；调用 std::wistringstream::str、std::wstring::assign、wstringbuf::_M_sync，根据条件分支处理，返回处理结果。
// 名称：str
// 地址：0x41cca238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistringstream::str(std::wstring const&) */

void __thiscall std::wistringstream::str(wistringstream *this,wstring *param_1)

{
  wchar_t wVar1;

  std::wstring::assign((wstring *)(this + 0x2c),*(wchar_t **)param_1,(*(wchar_t **)param_1)[-3]);
  wVar1 = L'\0';
  if ((*(uint *)(this + 0x28) & 3) != 0) {
    wVar1 = (*(wchar_t **)(this + 0x2c))[-3];
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,wVar1);
  return;
}
