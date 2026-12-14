// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_001b5f82、__assert_fail、AlibabaCloud::OSS::Json::valueToString、allocator、std::__cxx11::string::string，使用字符串 "current >= buffer"，根据条件分支处理，返回处理结果。
// 名称：FUN_001bff9c
// 地址：0x1bff9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001bff9c(string *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *local_34;
  char acStack_30 [25];
  char acStack_17 [3];
  allocator aaStack_14 [8];

  local_34 = acStack_17;
  if (param_4 == -0x80000000 && param_3 == 0) {
    FUN_001b5f82(0,0x80000000,&local_34);
    local_34 = local_34 + -1;
    *local_34 = '-';
  }
  else if (param_4 < 0) {
    FUN_001b5f82(-param_3,-param_4 - (uint)(param_3 != 0),&local_34);
    local_34 = local_34 + -1;
    *local_34 = '-';
  }
  else {
    FUN_001b5f82(param_3,param_4,&local_34);
  }
  pcVar1 = local_34;
  if (local_34 < acStack_30) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current >= buffer",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x10b8,
                  "std::string AlibabaCloud::OSS::Json::valueToString(AlibabaCloud::OSS::Json::LargestInt)"
                 );
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return param_1;
}
