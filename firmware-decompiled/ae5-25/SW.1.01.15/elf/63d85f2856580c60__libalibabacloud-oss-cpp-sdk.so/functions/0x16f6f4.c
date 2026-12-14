// 功能：实现 SetBucketWebsite：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketWebsite、FUN_0017cf3a、FUN_0018975e，返回处理结果。
// 名称：SetBucketWebsite
// 地址：0x16f6f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketWebsite(AlibabaCloud::OSS::SetBucketWebsiteRequest const&)
   const */

SetBucketWebsiteRequest *
AlibabaCloud::OSS::OssClient::SetBucketWebsite(SetBucketWebsiteRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018975e(param_1,uVar1,in_r2);
  return param_1;
}
