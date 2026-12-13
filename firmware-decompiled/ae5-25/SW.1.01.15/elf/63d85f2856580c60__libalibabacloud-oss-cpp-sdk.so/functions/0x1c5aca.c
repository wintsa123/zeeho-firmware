// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1c5aca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, char const*) */

bool std::operator==(string *param_1,char *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare((char *)param_1);
  return iVar1 == 0;
}
