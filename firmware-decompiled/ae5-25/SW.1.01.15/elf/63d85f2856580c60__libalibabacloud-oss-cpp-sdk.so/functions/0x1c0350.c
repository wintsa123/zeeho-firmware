// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、AlibabaCloud::OSS::Json::isAnyCharRequiredQuoting，使用字符串 "s || !n"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c0350
// 地址：0x1c0350
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c0350(byte *param_1,int param_2)

{
  byte *local_c;

  if ((param_1 == (byte *)0x0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s || !n",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x10fa,
                  "bool AlibabaCloud::OSS::Json::isAnyCharRequiredQuoting(const char*, size_t)");
  }
  local_c = param_1;
  while( true ) {
    if (param_1 + param_2 <= local_c) {
      return 0;
    }
    if ((((*local_c == 0x5c) || (*local_c == 0x22)) || (*local_c < 0x20)) || (-1 < (char)*local_c))
    break;
    local_c = local_c + 1;
  }
  return 1;
}
