// 功能：功能未能确认；可见对 GetObjectRequest::GetObjectRequest、shared_ptr 的调用。
// 名称：GetObjectAsync
// 地址：0x1adcce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::GetObjectAsync(AlibabaCloud::OSS::GetObjectRequest
   const&, std::function<void (AlibabaCloud::OSS::OssClient const*,
   AlibabaCloud::OSS::GetObjectRequest const&,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::GetObjectResult>
   const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssEncryptionClient::GetObjectAsync
          (OssEncryptionClient *this,GetObjectRequest *param_1,function *param_2,shared_ptr *param_3
          )

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssEncryptionClient *local_2f8 [2];
  GetObjectRequest aGStack_2f0 [328];
  undefined1 auStack_1a8 [16];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_198 [8];
  function<void()> afStack_190 [16];
  undefined1 auStack_180 [364];

  local_2f8[0] = this;
  GetObjectRequest::GetObjectRequest(aGStack_2f0,param_1);
  FUN_0017d86e(auStack_1a8,param_2);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_198,param_3);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_001adc78(auStack_180,local_2f8);
  FUN_001aecc0(afStack_190,auStack_180);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_190);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_190);
  FUN_001adbee(auStack_180);
  FUN_001adbee(local_2f8);
  return;
}
