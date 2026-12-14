// 功能：实现 GetBucketRequestPayment：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetBucketRequestPayment、FUN_0017cf3a、FUN_0018b730，返回处理结果。
// 名称：GetBucketRequestPayment
// 地址：0x17015e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetBucketRequestPayment(AlibabaCloud::OSS::GetBucketRequestPaymentRequest
   const&) const */

GetBucketRequestPaymentRequest *
AlibabaCloud::OSS::OssClient::GetBucketRequestPayment(GetBucketRequestPaymentRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018b730(param_1,uVar1,in_r2);
  return param_1;
}
