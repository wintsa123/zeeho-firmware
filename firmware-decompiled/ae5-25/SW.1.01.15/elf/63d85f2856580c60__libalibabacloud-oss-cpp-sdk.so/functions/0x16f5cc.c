// 功能：功能未能确认；可见对 SetBucketLoggingRequest::SetBucketLoggingRequest、SetBucketLoggingRequest 的调用。
// 名称：SetBucketLogging
// 地址：0x16f5cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketLogging(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::SetBucketLogging
                   (string *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  string *in_r3;
  string *in_stack_00000000;
  SetBucketLoggingRequest aSStack_b4 [168];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  SetBucketLoggingRequest::SetBucketLoggingRequest(aSStack_b4,param_3,in_r3,in_stack_00000000);
  FUN_001896ca(param_1,uVar1,aSStack_b4);
  SetBucketLoggingRequest::~SetBucketLoggingRequest(aSStack_b4);
  return param_1;
}
