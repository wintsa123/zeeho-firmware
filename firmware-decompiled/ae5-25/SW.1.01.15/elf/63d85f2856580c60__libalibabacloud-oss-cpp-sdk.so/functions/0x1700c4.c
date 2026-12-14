// 功能：实现 GetBucketStorageCapacity：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity、FUN_0017cf3a、GetBucketStorageCapacityRequest::GetBucketStorageCapacityRequest、FUN_0018b3b8、GetBucketStorageCapacityRequest::~GetBucketStorageCapacityRequest，返…
// 名称：GetBucketStorageCapacity
// 地址：0x1700c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity(std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetBucketStorageCapacity(string *param_1)

{
  undefined4 uVar1;
  int in_r1;
  string *in_r2;
  GetBucketStorageCapacityRequest aGStack_84 [120];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  GetBucketStorageCapacityRequest::GetBucketStorageCapacityRequest(aGStack_84,in_r2);
  FUN_0018b3b8(param_1,uVar1,aGStack_84);
  GetBucketStorageCapacityRequest::~GetBucketStorageCapacityRequest(aGStack_84);
  return param_1;
}
