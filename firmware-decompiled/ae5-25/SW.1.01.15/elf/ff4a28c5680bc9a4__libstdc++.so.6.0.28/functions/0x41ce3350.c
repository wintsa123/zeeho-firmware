// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x41ce3350
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(char const*, unsigned int) */

__sso_string * __thiscall
std::__sso_string::__sso_string(__sso_string *this,char *param_1,uint param_2)

{
  *(__sso_string **)this = this + 8;
  __cxx11::string::_M_construct<char_const*>(this,param_1,param_1 + param_2,0);
  return this;
}
