// 功能：内部函数：中止执行流程或报告断言失败；调用 std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str、FUN_001be310，使用字符串 "in Json::Value::operator[](int index) const: …"，根据条件分支处理，返回处理结果。
// 名称：FUN_001be40c
// 地址：0x1be40c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001be40c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  ostringstream aoStack_d0 [200];

  if (param_2 < 0) {
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,
                    "in Json::Value::operator[](int index) const: index cannot be negative");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xdd6
                  ,
                  "const AlibabaCloud::OSS::Json::Value& AlibabaCloud::OSS::Json::Value::operator[](int) const"
                 );
  }
  uVar1 = FUN_001be310(param_1,param_2);
  return uVar1;
}
