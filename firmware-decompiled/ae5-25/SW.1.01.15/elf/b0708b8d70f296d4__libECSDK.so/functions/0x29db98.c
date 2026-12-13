// 功能：构造 __sso_string 对象。
// 名称：__sso_string
// 地址：0x29db98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__sso_string::__sso_string(char const*, unsigned int) */

__sso_string * __thiscall
std::__sso_string::__sso_string(__sso_string *this,char *param_1,uint param_2)

{
  *(__sso_string **)this = this + 8;
  FUN_0029db08(this,param_1,param_1 + param_2);
  return this;
}
