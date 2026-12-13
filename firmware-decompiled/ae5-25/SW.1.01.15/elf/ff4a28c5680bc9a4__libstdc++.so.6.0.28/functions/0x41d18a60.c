// 功能：功能未能确认；可见对 _M_assign 的调用。
// 名称：assign
// 地址：0x41d18a60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring const&) */

wstring * __thiscall std::__cxx11::wstring::assign(wstring *this,wstring *param_1)

{
  _M_assign(this,param_1);
  return this;
}
