// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccfc98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccfcb4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::wstring::wstring(wchar_t const*, std::allocator<wchar_t> const&) */

wstring * __thiscall std::wstring::wstring(wstring *this,wchar_t *param_1,allocator *param_2)

{
  wstring *pwVar1;
  wchar_t *pwVar2;

  if (param_1 == (wchar_t *)0x0) {
    pwVar2 = (wchar_t *)0xfffffffc;
    pwVar1 = this;
  }
  else {
    pwVar1 = (wstring *)wcslen(param_1);
    pwVar2 = param_1 + (int)pwVar1;
  }
  pwVar2 = _S_construct<wchar_t_const*>(pwVar1,pwVar2,param_2,0);
  *(wchar_t **)this = pwVar2;
  return this;
}
