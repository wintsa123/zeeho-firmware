// 功能：功能未能确认；可见对 __assert_fail 的调用。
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
