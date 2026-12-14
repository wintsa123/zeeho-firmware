// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bf258、std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str，使用字符串 "LargestInt out of UInt range"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001bd4a0
// 地址：0x1bd4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001bd4a0(double *param_1)

{
  char cVar1;
  int iVar2;
  ostringstream aoStack_d0 [200];

  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    iVar2 = 0;
    break;
  case 1:
    cVar1 = FUN_001bf258(param_1);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"LargestInt out of UInt range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcbd,
                    "AlibabaCloud::OSS::Json::Value::UInt AlibabaCloud::OSS::Json::Value::asUInt() const"
                   );
    }
    iVar2 = *(int *)param_1;
    break;
  case 2:
    cVar1 = FUN_001bf258(param_1);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"LargestUInt out of UInt range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcc0,
                    "AlibabaCloud::OSS::Json::Value::UInt AlibabaCloud::OSS::Json::Value::asUInt() const"
                   );
    }
    iVar2 = *(int *)param_1;
    break;
  case 3:
    cVar1 = FUN_001c3bf6(SUB84(*param_1,0),0,0xffffffff);
    if (cVar1 != '\x01') {
      std::__cxx11::ostringstream::ostringstream(aoStack_d0);
      std::operator<<((ostream *)aoStack_d0,"double out of UInt range");
                    /* WARNING: Subroutine does not return */
      __assert_fail("false && oss.str().c_str()",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xcc3,
                    "AlibabaCloud::OSS::Json::Value::UInt AlibabaCloud::OSS::Json::Value::asUInt() const"
                   );
    }
    iVar2 = (uint)(0.0 < *param_1) * (int)(longlong)*param_1;
    break;
  default:
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Value is not convertible to UInt.");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xccd
                  ,
                  "AlibabaCloud::OSS::Json::Value::UInt AlibabaCloud::OSS::Json::Value::asUInt() const"
                 );
  case 5:
    if (*(char *)param_1 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}
