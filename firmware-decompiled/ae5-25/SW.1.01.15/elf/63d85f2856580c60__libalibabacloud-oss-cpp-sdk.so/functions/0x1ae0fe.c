// 功能：实现 UploadPartAsync：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPartAsync、UploadPartRequest::UploadPartRequest、FUN_0017da04、MultipartUploadCryptoContext::MultipartUploadCryptoContext、shared_ptr，返回处理结果。
// 名称：UploadPartAsync
// 地址：0x1ae0fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPartAsync(AlibabaCloud::OSS::UploadPartRequest
   const&, std::function<void (AlibabaCloud::OSS::OssClient const*,
   AlibabaCloud::OSS::UploadPartRequest const&,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::PutObjectResult>
   const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   AlibabaCloud::OSS::MultipartUploadCryptoContext const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssEncryptionClient::UploadPartAsync
          (OssEncryptionClient *this,UploadPartRequest *param_1,function *param_2,
          MultipartUploadCryptoContext *param_3,shared_ptr *param_4)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssEncryptionClient *local_3e8 [2];
  UploadPartRequest aUStack_3e0 [264];
  undefined1 auStack_2d8 [16];
  MultipartUploadCryptoContext aMStack_2c8 [184];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_210 [8];
  function<void()> afStack_208 [16];
  undefined1 auStack_1f8 [484];

  local_3e8[0] = this;
  UploadPartRequest::UploadPartRequest(aUStack_3e0,param_1);
  FUN_0017da04(auStack_2d8,param_2);
  MultipartUploadCryptoContext::MultipartUploadCryptoContext(aMStack_2c8,param_3);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_210,param_4);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_001ae094(auStack_1f8,local_3e8);
  FUN_001aed68(afStack_208,auStack_1f8);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_208);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_208);
  FUN_001adfea(auStack_1f8);
  FUN_001adfea(local_3e8);
  return;
}
