// 功能：功能未能确认；可见对 Now、ToGmtString_abi_cxx11_ 的调用。
// 名称：CalculateGmtTimestampAsString[abi:cxx11]
// 地址：0x340cd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::CalculateGmtTimestampAsString[abi:cxx11](char const*) */

char * Aws::Utils::DateTime::CalculateGmtTimestampAsString_abi_cxx11_(char *param_1)

{
  DateTime aDStack_18 [16];

  Now(aDStack_18);
  ToGmtString_abi_cxx11_(param_1);
  return param_1;
}
