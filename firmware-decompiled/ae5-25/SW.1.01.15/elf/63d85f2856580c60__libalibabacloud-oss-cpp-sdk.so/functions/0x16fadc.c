// 功能：实现 DeleteBucketWebsite：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketWebsite、FUN_0017cf3a、DeleteBucketWebsiteRequest::DeleteBucketWebsiteRequest、FUN_00189f76、DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest，返回处理结果。
// 名称：DeleteBucketWebsite
// 地址：0x16fadc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketWebsite(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::DeleteBucketWebsite(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  DeleteBucketWebsiteRequest aDStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  DeleteBucketWebsiteRequest::DeleteBucketWebsiteRequest(aDStack_84,in_r2);
  FUN_00189f76(param_1,uVar1,aDStack_84);
  DeleteBucketWebsiteRequest::~DeleteBucketWebsiteRequest(aDStack_84);
  return param_1;
}
