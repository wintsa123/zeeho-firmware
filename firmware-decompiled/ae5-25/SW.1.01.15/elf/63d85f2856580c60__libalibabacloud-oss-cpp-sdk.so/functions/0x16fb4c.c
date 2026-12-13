// 功能：功能未能确认；可见对 DeleteBucketLifecycleRequest 的调用。
// 名称：DeleteBucketLifecycle
// 地址：0x16fb4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketLifecycle(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::DeleteBucketLifecycle(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  DeleteBucketLifecycleRequest aDStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  DeleteBucketLifecycleRequest::DeleteBucketLifecycleRequest(aDStack_84,in_r2);
  FUN_0018a00a(param_1,uVar1,aDStack_84);
  DeleteBucketLifecycleRequest::~DeleteBucketLifecycleRequest(aDStack_84);
  return param_1;
}
