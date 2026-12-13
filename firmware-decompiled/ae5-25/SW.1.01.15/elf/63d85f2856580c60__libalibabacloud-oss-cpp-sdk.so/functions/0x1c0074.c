// 功能：功能未能确认；可见对 __assert_fail、allocator 的调用。
// 名称：FUN_001c0074
// 地址：0x1c0074
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001c0074(string *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *local_34;
  char acStack_30 [25];
  char acStack_17 [3];
  allocator aaStack_14 [8];

  local_34 = acStack_17;
  FUN_001b5f82(param_3,param_4,&local_34);
  pcVar1 = local_34;
  if (local_34 < acStack_30) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current >= buffer",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x10c0,
                  "std::string AlibabaCloud::OSS::Json::valueToString(AlibabaCloud::OSS::Json::LargestUInt)"
                 );
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return param_1;
}
