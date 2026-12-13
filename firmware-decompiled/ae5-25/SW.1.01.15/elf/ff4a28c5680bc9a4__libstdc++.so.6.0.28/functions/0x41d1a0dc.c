// 功能：构造 wstring 对象。
// 名称：wstring<wchar_t_const*,void>
// 地址：0x41d1a0dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring<wchar_t const*, void>(wchar_t const*, wchar_t const*,
   std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring<wchar_t_const*,void>
          (wstring *this,wchar_t *param_1,wchar_t *param_2,allocator *param_3)

{
  *(wstring **)this = this + 8;
  _M_construct<wchar_t_const*>();
  return this;
}
