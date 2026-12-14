// 功能：实现 GetBucketStorageCapacity：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity、FUN_0017cf3a、FUN_0018b3b8，返回处理结果。
// 名称：GetBucketStorageCapacity
// 地址：0x17010a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity(AlibabaCloud::OSS::GetBucketStorageCapacityRequest
   const&) const */

GetBucketStorageCapacityRequest *
AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity(GetBucketStorageCapacityRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018b3b8(param_1,uVar1,in_r2);
  return param_1;
}
