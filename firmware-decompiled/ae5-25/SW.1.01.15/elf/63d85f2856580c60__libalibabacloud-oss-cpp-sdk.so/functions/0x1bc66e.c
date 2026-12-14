// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001be470、std::__cxx11::ostringstream::ostringstream、__assert_fail、str、c_str，使用字符串 "Null Value Passed to Value Constructor"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc66e
// 地址：0x1bc66e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bc66e(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  ostringstream aoStack_d0 [200];

  FUN_001be470(param_1,4,1);
  if (param_2 == (char *)0x0) {
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"Null Value Passed to Value Constructor");
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xb63
                  ,"AlibabaCloud::OSS::Json::Value::Value(const char*)");
  }
  sVar1 = strlen(param_2);
  uVar2 = FUN_001bbe5c(param_2,sVar1);
  *param_1 = uVar2;
  return param_1;
}
