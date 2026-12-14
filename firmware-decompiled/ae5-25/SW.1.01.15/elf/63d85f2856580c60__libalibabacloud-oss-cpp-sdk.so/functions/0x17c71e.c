// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::insert、move<std::__cxx11::string&>、std::__cxx11::string::string，返回处理结果。
// 名称：operator+
// 地址：0x17c71e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string&&) */

char * std::operator+(char *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;
  uint in_r2;

  psVar1 = (string *)std::__cxx11::string::insert(in_r2,(char *)0x0);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string((string *)param_1,(string *)ptVar2);
  return param_1;
}
