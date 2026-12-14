// 功能：实现 SetBucketStorageCapacity：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketStorageCapacity、FUN_0017cf3a、FUN_001899ae，返回处理结果。
// 名称：SetBucketStorageCapacity
// 地址：0x16f882
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketStorageCapacity(AlibabaCloud::OSS::SetBucketStorageCapacityRequest
   const&) const */

SetBucketStorageCapacityRequest *
AlibabaCloud::OSS::OssClient::SetBucketStorageCapacity(SetBucketStorageCapacityRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_001899ae(param_1,uVar1,in_r2);
  return param_1;
}
