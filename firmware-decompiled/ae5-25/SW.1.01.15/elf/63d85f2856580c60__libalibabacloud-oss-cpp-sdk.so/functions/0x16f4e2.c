// 功能：功能未能确认；可见对 CreateBucketRequest::CreateBucketRequest、CreateBucketRequest 的调用。
// 名称：CreateBucket
// 地址：0x16f4e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::CreateBucket(std::__cxx11::string const&,
   AlibabaCloud::OSS::StorageClass, AlibabaCloud::OSS::CannedAccessControlList) const */

undefined4
AlibabaCloud::OSS::OssClient::CreateBucket
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  CreateBucketRequest aCStack_90 [132];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  CreateBucketRequest::CreateBucketRequest(aCStack_90,param_3,param_4,param_5);
  FUN_0018958c(param_1,uVar1,aCStack_90);
  CreateBucketRequest::~CreateBucketRequest(aCStack_90);
  return param_1;
}
