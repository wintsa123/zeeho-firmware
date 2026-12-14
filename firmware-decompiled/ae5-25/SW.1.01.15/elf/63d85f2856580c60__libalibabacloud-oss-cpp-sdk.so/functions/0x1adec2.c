// 功能：实现 PutObjectAsync：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObjectAsync、PutObjectRequest::PutObjectRequest、FUN_0017d95e、shared_ptr、FUN_0017cf3a，返回处理结果。
// 名称：PutObjectAsync
// 地址：0x1adec2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::PutObjectAsync(AlibabaCloud::OSS::PutObjectRequest
   const&, std::function<void (AlibabaCloud::OSS::OssClient const*,
   AlibabaCloud::OSS::PutObjectRequest const&,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError, AlibabaCloud::OSS::PutObjectResult>
   const&, std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssEncryptionClient::PutObjectAsync
          (OssEncryptionClient *this,PutObjectRequest *param_1,function *param_2,shared_ptr *param_3
          )

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssEncryptionClient *local_1f0;
  PutObjectRequest aPStack_1ec [200];
  undefined1 auStack_124 [16];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_114 [8];
  function<void()> afStack_10c [16];
  undefined1 auStack_fc [232];

  local_1f0 = this;
  PutObjectRequest::PutObjectRequest(aPStack_1ec,param_1);
  FUN_0017d95e(auStack_124,param_2);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_114,param_3);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_001ade72(auStack_fc,&local_1f0);
  FUN_001aed14(afStack_10c,auStack_fc);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_10c);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_10c);
  FUN_001addf2(auStack_fc);
  FUN_001addf2(&local_1f0);
  return;
}
