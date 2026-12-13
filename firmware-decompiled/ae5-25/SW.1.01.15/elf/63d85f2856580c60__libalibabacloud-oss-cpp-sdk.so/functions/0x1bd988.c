// 功能：功能未能确认；可见对 __aeabi_l2d、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：FUN_001bd988
// 地址：0x1bd988
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd988(char *param_1)

{
  undefined4 uVar1;
  ostringstream aoStack_d0 [200];

  switch(param_1[8]) {
  case '\0':
    uVar1 = 0;
    break;
  case '\x01':
    uVar1 = __aeabi_l2d(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    break;
  case '\x02':
    uVar1 = FUN_001bbd7c(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    break;
  case '\x03':
    uVar1 = *(undefined4 *)param_1;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to double.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd20
                  ,"double AlibabaCloud::OSS::Json::Value::asDouble() const");
  case '\x05':
    if (*param_1 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
