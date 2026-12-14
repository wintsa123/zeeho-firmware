// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、string::reserve、string::append，返回处理结果。
// 名称：operator+
// 地址：0x2892bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char, std::string const&) */

string * std::operator+(char param_1,string *param_2)

{
  string *this;
  string *in_r2;

  this = (string *)(int)param_1;
  *(undefined4 *)this = 0x375b94;
  string::reserve(this,*(int *)(*(int *)in_r2 + -0xc) + 1);
  string::append(this,1,(char)param_2);
  string::append(this,in_r2);
  return this;
}
