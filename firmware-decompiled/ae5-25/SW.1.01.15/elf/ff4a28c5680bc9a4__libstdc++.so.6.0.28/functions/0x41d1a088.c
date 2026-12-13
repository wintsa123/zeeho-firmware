// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d1a088
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(wchar_t const*, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,wchar_t *param_1,allocator *param_2)

{
  size_t sVar1;
  wchar_t *pwVar2;

  pwVar2 = (wchar_t *)0xfffffffc;
  *(wstring **)this = this + 8;
  if (param_1 != (wchar_t *)0x0) {
    sVar1 = wcslen(param_1);
    pwVar2 = param_1 + sVar1;
  }
  _M_construct<wchar_t_const*>(this,param_1,pwVar2,0);
  return this;
}
