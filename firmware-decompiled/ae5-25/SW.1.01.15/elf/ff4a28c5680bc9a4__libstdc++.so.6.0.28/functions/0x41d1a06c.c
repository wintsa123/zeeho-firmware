// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d1a06c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(wchar_t const*, unsigned int, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,wchar_t *param_1,uint param_2,allocator *param_3)

{
  *(wstring **)this = this + 8;
  _M_construct<wchar_t_const*>(this,param_1,param_1 + param_2,0);
  return this;
}
