// 功能：功能未能确认；可见对 Now、ToLocalTimeString_abi_cxx11_ 的调用。
// 名称：CalculateLocalTimestampAsString[abi:cxx11]
// 地址：0x340cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::CalculateLocalTimestampAsString[abi:cxx11](char const*) */

char * Aws::Utils::DateTime::CalculateLocalTimestampAsString_abi_cxx11_(char *param_1)

{
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  ToLocalTimeString_abi_cxx11_(param_1);
  return param_1;
}
