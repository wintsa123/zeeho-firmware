// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bf398、std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str，使用字符串 "LargestInt out of UInt64 range"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bd7d4
// 地址：0x1bd7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 FUN_001bd7d4(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  ostringstream aoStack_d0 [200];

  switch(param_1[8]) {
  case '\0':
    uVar2 = 0;
    break;
  case '\x01':
    cVar1 = FUN_001bf398(param_1);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"LargestInt out of UInt64 range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcea,
                    "AlibabaCloud::OSS::Json::Value::UInt64 AlibabaCloud::OSS::Json::Value::asUInt64() const"
                   );
    }
    uVar2 = *(undefined8 *)param_1;
    break;
  case '\x02':
    uVar2 = *(undefined8 *)param_1;
    break;
  case '\x03':
    cVar1 = FUN_001c3c96((int)*(undefined8 *)param_1,0,param_2,0xffffffff,0xffffffff);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"double out of UInt64 range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcef,
                    "AlibabaCloud::OSS::Json::Value::UInt64 AlibabaCloud::OSS::Json::Value::asUInt64() const"
                   );
    }
    uVar2 = __aeabi_d2ulz(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to UInt64.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xcf9
                  ,
                  "AlibabaCloud::OSS::Json::Value::UInt64 AlibabaCloud::OSS::Json::Value::asUInt64() const"
                 );
  case '\x05':
    if (*param_1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
