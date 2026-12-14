// 功能：实现 UploadPartCallable：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::UploadPartCallable、UploadPartRequest::UploadPartRequest、FUN_00172e10、FUN_00172310、FUN_0017cf3a，返回处理结果。
// 名称：UploadPartCallable
// 地址：0x172386
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::UploadPartCallable(AlibabaCloud::OSS::UploadPartRequest const&)
   const */

UploadPartRequest * AlibabaCloud::OSS::OssClient::UploadPartCallable(UploadPartRequest *param_1)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  int in_r1;
  UploadPartRequest *in_r2;
  undefined1 auStack_148 [8];
  undefined1 local_140 [8];
  UploadPartRequest aUStack_138 [264];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  UploadPartRequest::UploadPartRequest(aUStack_138,in_r2);
  FUN_00172e10(auStack_148,local_140);
  FUN_00172310(local_140);
  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0017c5d4(auStack_20,auStack_148);
  FUN_00172e4c(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_0017234c(auStack_20);
  uVar1 = FUN_0017dccc(auStack_148);
  FUN_0017dce4(param_1,uVar1);
  FUN_0017c58e(auStack_148);
  return param_1;
}
