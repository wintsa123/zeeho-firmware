// 功能：功能未能确认；可见对 __aeabi_l2f、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：FUN_001bda64
// 地址：0x1bda64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

float FUN_001bda64(double *param_1)

{
  double dVar1;
  float fVar2;
  ostringstream aoStack_d0 [200];

  switch(*(char *)(param_1 + 1)) {
  case '\0':
    fVar2 = 0.0;
    break;
  case '\x01':
    fVar2 = (float)__aeabi_l2f(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
    break;
  case '\x02':
    dVar1 = (double)FUN_001bbd7c(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
    fVar2 = (float)dVar1;
    break;
  case '\x03':
    fVar2 = (float)*param_1;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to float.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd37
                  ,"float AlibabaCloud::OSS::Json::Value::asFloat() const");
  case '\x05':
    if (*(char *)param_1 == '\0') {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  return fVar2;
}
