// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、string::string、string::append，返回处理结果。
// 名称：operator+
// 地址：0x41ccd4c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  string *in_r2;

  string::string(param_1,param_2);
  string::append(param_1,in_r2);
  return param_1;
}
