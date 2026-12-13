// 功能：功能未能确认；可见对 __assert_fail、memcmp 的调用。
// 名称：FUN_001bc3c0
// 地址：0x1bc3c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bc3c0(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  if (*param_1 == 0) {
    bVar2 = param_1[1] == param_2[1];
  }
  else if ((uint)param_1[1] >> 2 == (uint)param_2[1] >> 2) {
    if ((*param_1 == 0) || (*param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("this->cstr_ && other.cstr_",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xb13,
                    "bool AlibabaCloud::OSS::Json::Value::CZString::operator==(const AlibabaCloud::OSS::Json::Value::CZString&) const"
                   );
    }
    iVar1 = memcmp((void *)*param_1,(void *)*param_2,(uint)param_1[1] >> 2);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
