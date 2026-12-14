// 功能：实现 operator<=：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::compare。
// 名称：operator<=
// 地址：0x245c08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator<=(string *param_1,string *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare(param_1);
  return iVar1 < 1;
}
