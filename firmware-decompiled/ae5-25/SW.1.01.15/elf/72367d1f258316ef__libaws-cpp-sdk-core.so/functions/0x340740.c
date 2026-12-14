// 功能：DateTime::ToLocalTimeString(DateFormat)：按 DateFormat 枚举（0/1/2）分派到对应的本地时间格式化实现，非法枚举触发断言。
// 名称：ToLocalTimeString[abi:cxx11]
// 地址：0x340740
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ToLocalTimeString[abi:cxx11](Aws::Utils::DateFormat) const */

char * Aws::Utils::DateTime::ToLocalTimeString_abi_cxx11_
                 (char *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 2) {
    ToLocalTimeString_abi_cxx11_(param_1);
  }
  else {
    if (2 < param_3) {
LAB_0034079a:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/DateTimeCommon.cpp"
                    ,0x4c8,
                    "Aws::String Aws::Utils::DateTime::ToLocalTimeString(Aws::Utils::DateFormat) const"
                   );
    }
    if (param_3 == 0) {
      ToLocalTimeString_abi_cxx11_(param_1);
    }
    else {
      if (param_3 != 1) goto LAB_0034079a;
      ToLocalTimeString_abi_cxx11_(param_1);
    }
  }
  return param_1;
}
