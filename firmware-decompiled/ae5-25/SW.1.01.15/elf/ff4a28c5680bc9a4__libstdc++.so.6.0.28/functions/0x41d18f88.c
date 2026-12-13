// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x41d18f88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<wchar_t>) */

wstring * __thiscall std::__cxx11::wstring::operator=(wstring *this,wchar_t *param_2,uint param_3)

{
  _M_replace(this,0,*(uint *)(this + 4),param_2,param_3);
  return this;
}
