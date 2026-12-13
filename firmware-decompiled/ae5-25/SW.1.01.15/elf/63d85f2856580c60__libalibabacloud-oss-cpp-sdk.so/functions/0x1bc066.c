// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::ostringstream::ostringstream 的调用。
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
