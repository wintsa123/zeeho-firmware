// 功能：功能未能确认；可见对 string::reserve、string::append 的调用。
// 名称：operator+
// 地址：0x41ccd470
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char, std::string const&) */

string * std::operator+(char param_1,string *param_2)

{
  string *this;
  string *in_r2;

  this = (string *)(int)param_1;
  *(undefined4 *)this = 0x41d6af20;
  string::reserve(this,*(int *)(*(int *)in_r2 + -0xc) + 1);
  string::append(this,1,(char)param_2);
  string::append(this,in_r2);
  return this;
}
