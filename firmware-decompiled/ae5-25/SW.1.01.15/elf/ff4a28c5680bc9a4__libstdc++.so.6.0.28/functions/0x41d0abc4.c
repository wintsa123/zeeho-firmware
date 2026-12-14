// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__cxx11::string::reserve、__cxx11::string::_M_replace_aux、__cxx11::string::_M_append，读写参数对象字段，返回处理结果。
// 名称：operator+
// 地址：0x41d0abc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char, std::__cxx11::string const&) */

string * std::operator+(char param_1,string *param_2)

{
  string *this;
  undefined4 *in_r2;
  int iVar1;

  this = (string *)(int)param_1;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (string)0x0;
  iVar1 = in_r2[1];
  *(string **)this = this + 8;
  __cxx11::string::reserve(this,iVar1 + 1);
  __cxx11::string::_M_replace_aux(this,*(uint *)(this + 4),0,1,(char)param_2);
  __cxx11::string::_M_append(this,(char *)*in_r2,in_r2[1]);
  return this;
}
