// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str、AlibabaCloud::OSS::Json::throwRuntimeError，使用字符串 "false && oss.str().c_str()"。
// 名称：FUN_001bbfa6
// 地址：0x1bbfa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bbfa6(string *param_1)

{
  ostringstream aoStack_d0 [200];

  std::__cxx11::ostringstream::ostringstream(aoStack_d0);
  std::operator<<((ostream *)aoStack_d0,param_1);
                    /* WARNING: Subroutine does not return */
  __assert_fail("false && oss.str().c_str()",
                "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xa99,
                "void AlibabaCloud::OSS::Json::throwRuntimeError(const string&)");
}
