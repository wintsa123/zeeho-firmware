// 功能：__sso_string：执行赋值操作。
// 名称：operator=
// 地址：0x41ce3388
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::TEMPNAMEPLACEHOLDERVALUE(std::__sso_string const&) */

__sso_string * __thiscall std::__sso_string::operator=(__sso_string *this,__sso_string *param_1)

{
  __cxx11::string::_M_assign((string *)this,(string *)param_1);
  return this;
}
