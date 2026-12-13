// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、__assert_fail 的调用。
// 名称：FUN_001bdb38
// 地址：0x1bdb38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001bdb38(double *param_1)

{
  undefined1 uVar1;
  ostringstream aoStack_d0 [200];

  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = *(int *)((int)param_1 + 4) != 0 || *(int *)param_1 != 0;
    break;
  case 2:
    uVar1 = *(int *)((int)param_1 + 4) != 0 || *(int *)param_1 != 0;
    break;
  case 3:
    uVar1 = *param_1 != 0.0;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to bool.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xd4a
                  ,"bool AlibabaCloud::OSS::Json::Value::asBool() const");
  case 5:
    uVar1 = *(undefined1 *)param_1;
  }
  return uVar1;
}
