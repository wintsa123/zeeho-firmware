// 功能：功能未能确认。
// 名称：_M_disjunct
// 地址：0x41ccdbe8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_disjunct(wchar_t const*) const */

bool __thiscall std::wstring::_M_disjunct(wstring *this,wchar_t *param_1)

{
  wchar_t *pwVar1;

  pwVar1 = *(wchar_t **)this;
  if (param_1 < pwVar1) {
    return true;
  }
  return pwVar1 + pwVar1[-3] < param_1;
}
