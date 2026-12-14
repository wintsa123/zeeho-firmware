// 功能：实现 UploadPartAsync：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::UploadPartAsync、UploadPartRequest::UploadPartRequest、FUN_0017da04、shared_ptr、FUN_0017cf3a，返回处理结果。
// 名称：UploadPartAsync
// 地址：0x171ba0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::UploadPartAsync(AlibabaCloud::OSS::UploadPartRequest const&,
   std::function<void (AlibabaCloud::OSS::OssClient const*, AlibabaCloud::OSS::UploadPartRequest
   const&, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext
   const> const&)> const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)
   const */

void __thiscall
AlibabaCloud::OSS::OssClient::UploadPartAsync
          (OssClient *this,UploadPartRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssClient *local_278 [2];
  UploadPartRequest aUStack_270 [264];
  undefined1 auStack_168 [16];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_158 [8];
  function<void()> afStack_150 [16];
  undefined1 auStack_140 [300];

  local_278[0] = this;
  UploadPartRequest::UploadPartRequest(aUStack_270,param_1);
  FUN_0017da04(auStack_168,param_2);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_158,param_3);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_00171b4a(auStack_140,local_278);
  FUN_00172bb8(afStack_150,auStack_140);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_150);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_150);
  FUN_00171ac0(auStack_140);
  FUN_00171ac0(local_278);
  return;
}
