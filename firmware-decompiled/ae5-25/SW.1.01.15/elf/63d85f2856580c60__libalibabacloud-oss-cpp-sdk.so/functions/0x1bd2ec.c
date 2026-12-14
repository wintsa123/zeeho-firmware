// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bf18c、std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str，使用字符串 "LargestInt out of Int range"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bd2ec
// 地址：0x1bd2ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd2ec(double *param_1)

{
  char cVar1;
  undefined4 uVar2;
  ostringstream aoStack_d0 [200];

  switch(*(char *)(param_1 + 1)) {
  case '\0':
    uVar2 = 0;
    break;
  case '\x01':
    cVar1 = FUN_001bf18c(param_1);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"LargestInt out of Int range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xca7,
                    "AlibabaCloud::OSS::Json::Value::Int AlibabaCloud::OSS::Json::Value::asInt() const"
                   );
    }
    uVar2 = *(undefined4 *)param_1;
    break;
  case '\x02':
    cVar1 = FUN_001bf18c(param_1);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"LargestUInt out of Int range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcaa,
                    "AlibabaCloud::OSS::Json::Value::Int AlibabaCloud::OSS::Json::Value::asInt() const"
                   );
    }
    uVar2 = *(undefined4 *)param_1;
    break;
  case '\x03':
    cVar1 = FUN_001c3baa(SUB84(*param_1,0),0x80000000,0x7fffffff);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"double out of Int range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcad,
                    "AlibabaCloud::OSS::Json::Value::Int AlibabaCloud::OSS::Json::Value::asInt() const"
                   );
    }
    uVar2 = (undefined4)(longlong)*param_1;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to Int.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xcb7
                  ,
                  "AlibabaCloud::OSS::Json::Value::Int AlibabaCloud::OSS::Json::Value::asInt() const"
                 );
  case '\x05':
    if (*(char *)param_1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
