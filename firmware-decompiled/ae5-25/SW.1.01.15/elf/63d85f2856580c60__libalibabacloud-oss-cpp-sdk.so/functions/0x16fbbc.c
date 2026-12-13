// 功能：功能未能确认；可见对 DeleteBucketCorsRequest::DeleteBucketCorsRequest、DeleteBucketCorsRequest 的调用。
// 名称：DeleteBucketCors
// 地址：0x16fbbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketCors(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::DeleteBucketCors(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  DeleteBucketCorsRequest aDStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  DeleteBucketCorsRequest::DeleteBucketCorsRequest(aDStack_84,in_r2);
  FUN_0018a09e(param_1,uVar1,aDStack_84);
  DeleteBucketCorsRequest::~DeleteBucketCorsRequest(aDStack_84);
  return param_1;
}
