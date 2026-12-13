// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d3aee0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::wstring(std::wstring::__sv_wrapper, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::wstring::wstring(wstring *this,uint param_2,wchar_t *param_3,allocator *param_4)

{
  wstring(this,param_3,param_2,param_4);
  return this;
}
