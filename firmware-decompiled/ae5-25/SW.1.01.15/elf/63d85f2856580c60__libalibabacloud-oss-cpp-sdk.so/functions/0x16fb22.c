// 功能：实现 DeleteBucketWebsite：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteBucketWebsite、FUN_0017cf3a、FUN_00189f76，返回处理结果。
// 名称：DeleteBucketWebsite
// 地址：0x16fb22
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteBucketWebsite(AlibabaCloud::OSS::DeleteBucketWebsiteRequest
   const&) const */

DeleteBucketWebsiteRequest *
AlibabaCloud::OSS::OssClient::DeleteBucketWebsite(DeleteBucketWebsiteRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_00189f76(param_1,uVar1,in_r2);
  return param_1;
}
