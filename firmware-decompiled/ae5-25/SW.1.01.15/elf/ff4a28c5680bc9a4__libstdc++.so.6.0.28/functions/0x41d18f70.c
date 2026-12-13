// 功能：将调用转交给 _M_replace。
// 名称：assign
// 地址：0x41d18f70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(wchar_t const*, unsigned int) */

void __thiscall std::__cxx11::wstring::assign(wstring *this,wchar_t *param_1,uint param_2)

{
  _M_replace(this,0,*(uint *)(this + 4),param_1,param_2);
  return;
}
