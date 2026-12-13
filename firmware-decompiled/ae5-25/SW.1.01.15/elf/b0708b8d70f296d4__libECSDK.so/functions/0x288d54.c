// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x288d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::string const&) */

void __thiscall std::string::operator+=(string *this,string *param_1)

{
  append(this,param_1);
  return;
}
