// 功能：实现 GetBucketAcl：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketAcl、FUN_0017cf3a、FUN_0018a416，返回处理结果。
// 名称：GetBucketAcl
// 地址：0x16fd1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketAcl(AlibabaCloud::OSS::GetBucketAclRequest const&) const
    */

GetBucketAclRequest * AlibabaCloud::OSS::OssClient::GetBucketAcl(GetBucketAclRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018a416(param_1,uVar1,in_r2);
  return param_1;
}
