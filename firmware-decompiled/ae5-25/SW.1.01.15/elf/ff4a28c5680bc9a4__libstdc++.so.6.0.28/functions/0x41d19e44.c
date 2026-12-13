// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d19e44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::__cxx11::wstring const&, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,wstring *param_1,allocator *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(wstring **)this = this + 8;
  _M_construct<__gnu_cxx::__normal_iterator<wchar_t_const*,std::__cxx11::wstring>>
            (this,*(int *)param_1,*(int *)param_1 + iVar1 * 4,0);
  return this;
}
