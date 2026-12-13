// 功能：功能未能确认；可见对 SetBucketRefererRequest::SetBucketRefererRequest、SetBucketRefererRequest 的调用。
// 名称：SetBucketReferer
// 地址：0x16f71e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketReferer(std::__cxx11::string const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&, bool) const */

string * AlibabaCloud::OSS::OssClient::SetBucketReferer
                   (string *param_1,vector *param_2,bool param_3)

{
  undefined4 uVar1;
  vector *in_r3;
  bool in_stack_00000000;
  SetBucketRefererRequest aSStack_94 [136];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  SetBucketRefererRequest::SetBucketRefererRequest
            (aSStack_94,(string *)(uint)param_3,in_r3,in_stack_00000000);
  FUN_001897f2(param_1,uVar1,aSStack_94);
  SetBucketRefererRequest::~SetBucketRefererRequest(aSStack_94);
  return param_1;
}
