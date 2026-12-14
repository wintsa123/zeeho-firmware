// 功能：实现 UploadPartCopyAsync：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyAsync、UploadPartCopyRequest::UploadPartCopyRequest、FUN_0017daaa、MultipartUploadCryptoContext::MultipartUploadCryptoContext、shared_ptr，返回处理结果。
// 名称：UploadPartCopyAsync
// 地址：0x1ae352
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyAsync(AlibabaCloud::OSS::UploadPartCopyRequest
   const&, std::function<void (AlibabaCloud::OSS::OssClient const*,
   AlibabaCloud::OSS::UploadPartCopyRequest const&,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::UploadPartCopyResult>
   const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   AlibabaCloud::OSS::MultipartUploadCryptoContext const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopyAsync
          (OssEncryptionClient *this,UploadPartCopyRequest *param_1,function *param_2,
          MultipartUploadCryptoContext *param_3,shared_ptr *param_4)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssEncryptionClient *local_4b8 [2];
  UploadPartCopyRequest aUStack_4b0 [368];
  undefined1 auStack_340 [16];
  MultipartUploadCryptoContext aMStack_330 [184];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_278 [8];
  function<void()> afStack_270 [16];
  undefined1 auStack_260 [588];

  local_4b8[0] = this;
  UploadPartCopyRequest::UploadPartCopyRequest(aUStack_4b0,param_1);
  FUN_0017daaa(auStack_340,param_2);
  MultipartUploadCryptoContext::MultipartUploadCryptoContext(aMStack_330,param_3);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_278,param_4);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_001ae2e8(auStack_260,local_4b8);
  FUN_001aedbc(afStack_270,auStack_260);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_270);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_270);
  FUN_001ae23e(auStack_260);
  FUN_001ae23e(local_4b8);
  return;
}
