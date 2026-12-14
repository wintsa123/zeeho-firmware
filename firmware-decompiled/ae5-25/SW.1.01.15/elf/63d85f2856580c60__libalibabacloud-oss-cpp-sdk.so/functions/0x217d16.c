// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::append、move<std::__cxx11::string&>、std::__cxx11::string::string，返回处理结果。
// 名称：operator+
// 地址：0x217d16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&, std::__cxx11::string
   const&) */

string * std::operator+(string *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;

  psVar1 = (string *)std::__cxx11::string::append(param_2);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string(param_1,(string *)ptVar2);
  return param_1;
}
