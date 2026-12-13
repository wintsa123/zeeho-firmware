// 功能：wstring：执行赋值操作。
// 名称：operator=
// 地址：0x41ccecbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<wchar_t>) */

wstring * __thiscall std::wstring::operator=(wstring *this,wchar_t *param_2,uint param_3)

{
  assign(this,param_2,param_3);
  return this;
}
