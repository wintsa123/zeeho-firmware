// 功能：实现 UploadPartCopyCallable：复制、移动或整理数据；调用 AlibabaCloud::OSS::OssClient::UploadPartCopyCallable、UploadPartCopyRequest::UploadPartCopyRequest、FUN_00172ea0、FUN_00172496、FUN_0017cf3a，返回处理结果。
// 名称：UploadPartCopyCallable
// 地址：0x17250c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::UploadPartCopyCallable(AlibabaCloud::OSS::UploadPartCopyRequest
   const&) const */

UploadPartCopyRequest *
AlibabaCloud::OSS::OssClient::UploadPartCopyCallable(UploadPartCopyRequest *param_1)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  int in_r1;
  UploadPartCopyRequest *in_r2;
  undefined1 auStack_1b0 [8];
  undefined1 local_1a8 [8];
  UploadPartCopyRequest aUStack_1a0 [368];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  UploadPartCopyRequest::UploadPartCopyRequest(aUStack_1a0,in_r2);
  FUN_00172ea0(auStack_1b0,local_1a8);
  FUN_00172496(local_1a8);
  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0017c656(auStack_20,auStack_1b0);
  FUN_00172edc(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_001724d2(auStack_20);
  uVar1 = FUN_0017dd86(auStack_1b0);
  FUN_0017dd9e(param_1,uVar1);
  FUN_0017c610(auStack_1b0);
  return param_1;
}
