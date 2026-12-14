// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__ostream_insert<char,std::char_traits<char>>，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41ccdb14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::string const&) */

ostream * std::operator<<(ostream *param_1,string *param_2)

{
  ostream *poVar1;

  poVar1 = __ostream_insert<char,std::char_traits<char>>
                     (param_1,*(char **)param_2,*(int *)(*(char **)param_2 + -0xc));
  return poVar1;
}
