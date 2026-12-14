// 功能：实现 UploadPartCopyAsync：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssClient::UploadPartCopyAsync、UploadPartCopyRequest::UploadPartCopyRequest、FUN_0017daaa、shared_ptr、FUN_0017cf3a，返回处理结果。
// 名称：UploadPartCopyAsync
// 地址：0x171db4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::UploadPartCopyAsync(AlibabaCloud::OSS::UploadPartCopyRequest
   const&, std::function<void (AlibabaCloud::OSS::OssClient const*,
   AlibabaCloud::OSS::UploadPartCopyRequest const&,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::UploadPartCopyResult>
   const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssClient::UploadPartCopyAsync
          (OssClient *this,UploadPartCopyRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssClient *local_348 [2];
  UploadPartCopyRequest aUStack_340 [368];
  undefined1 auStack_1d0 [16];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_1c0 [8];
  function<void()> afStack_1b8 [16];
  undefined1 auStack_1a8 [404];

  local_348[0] = this;
  UploadPartCopyRequest::UploadPartCopyRequest(aUStack_340,param_1);
  FUN_0017daaa(auStack_1d0,param_2);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_1c0,param_3);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_00171d5e(auStack_1a8,local_348);
  FUN_00172c0c(afStack_1b8,auStack_1a8);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_1b8);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_1b8);
  FUN_00171cd4(auStack_1a8);
  FUN_00171cd4(local_348);
  return;
}
