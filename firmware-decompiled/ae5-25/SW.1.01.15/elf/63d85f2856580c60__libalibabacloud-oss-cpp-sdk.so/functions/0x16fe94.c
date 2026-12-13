// 功能：功能未能确认；可见对 GetBucketWebsiteRequest::GetBucketWebsiteRequest、GetBucketWebsiteRequest 的调用。
// 名称：GetBucketWebsite
// 地址：0x16fe94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketWebsite(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetBucketWebsite(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetBucketWebsiteRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetBucketWebsiteRequest::GetBucketWebsiteRequest(aGStack_84,in_r2);
  FUN_0018ab0c(param_1,uVar1,aGStack_84);
  GetBucketWebsiteRequest::~GetBucketWebsiteRequest(aGStack_84);
  return param_1;
}
