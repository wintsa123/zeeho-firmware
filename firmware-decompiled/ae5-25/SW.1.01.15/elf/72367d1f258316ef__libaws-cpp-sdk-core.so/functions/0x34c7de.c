// 功能：StringUtils::Trim(const char*)：先从右侧 trim，再从左侧 trim，返回两端空白均去掉的字符串。
// 名称：Trim[abi:cxx11]
// 地址：0x34c7de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Trim[abi:cxx11](char const*) */

StringUtils * __thiscall Aws::Utils::StringUtils::Trim_abi_cxx11_(StringUtils *this,char *param_1)

{
  char *pcVar1;
  StringUtils aSStack_20 [24];

  RTrim_abi_cxx11_(aSStack_20,param_1);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  LTrim_abi_cxx11_(this,pcVar1);
  std::__cxx11::string::~string((string *)aSStack_20);
  return this;
}
