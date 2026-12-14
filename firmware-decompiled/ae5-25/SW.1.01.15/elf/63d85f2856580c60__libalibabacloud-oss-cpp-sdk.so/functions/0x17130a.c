// 功能：实现 InitiateMultipartUpload：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::InitiateMultipartUpload、FUN_0017cf3a、FUN_0018eae2，返回处理结果。
// 名称：InitiateMultipartUpload
// 地址：0x17130a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::InitiateMultipartUpload(AlibabaCloud::OSS::InitiateMultipartUploadRequest
   const&) const */

InitiateMultipartUploadRequest *
AlibabaCloud::OSS::OssClient::InitiateMultipartUpload(InitiateMultipartUploadRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  undefined4 in_r2;

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0018eae2(param_1,uVar1,in_r2);
  return param_1;
}
