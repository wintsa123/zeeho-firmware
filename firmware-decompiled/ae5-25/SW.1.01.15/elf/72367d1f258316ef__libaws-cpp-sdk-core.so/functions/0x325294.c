// 功能：按字典序比较两个字符串，判断左侧是否大于右侧
// 名称：operator>
// 地址：0x325294
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator>(string *param_1,string *param_2)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare(param_1);
  return 0 < iVar1;
}
