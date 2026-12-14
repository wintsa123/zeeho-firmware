// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001bbf8e、__assert_fail、AlibabaCloud::OSS::Json::Value::CommentInfo::setComment、std::__cxx11::ostringstream::ostringstream、Json::Value::setComment，使用字符串 "text != 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc066
// 地址：0x1bc066
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bc066(int *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  ostringstream aoStack_d0 [200];

  if (*param_1 != 0) {
    FUN_001bbf8e(*param_1,0);
    *param_1 = 0;
  }
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("text != 0",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xab6
                  ,
                  "void AlibabaCloud::OSS::Json::Value::CommentInfo::setComment(const char*, size_t)"
                 );
  }
  if ((*param_2 != '\0') && (*param_2 != '/')) {
    std::__cxx11::ostringstream::ostringstream(aoStack_d0);
    std::operator<<((ostream *)aoStack_d0,"in Json::Value::setComment(): Comments must start with /"
                   );
                    /* WARNING: Subroutine does not return */
    __assert_fail("false && oss.str().c_str()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",0xab7
                  ,
                  "void AlibabaCloud::OSS::Json::Value::CommentInfo::setComment(const char*, size_t)"
                 );
  }
  iVar1 = FUN_001bbddc(param_2,param_3);
  *param_1 = iVar1;
  return;
}
