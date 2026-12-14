// 功能：实现 PutObjectCallable：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObjectCallable、PutObjectRequest::PutObjectRequest、FUN_001aeea0、FUN_001ae5e0、FUN_0017cf3a，返回处理结果。
// 名称：PutObjectCallable
// 地址：0x1ae656
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::PutObjectCallable(AlibabaCloud::OSS::PutObjectRequest
   const&) const */

PutObjectRequest *
AlibabaCloud::OSS::OssEncryptionClient::PutObjectCallable(PutObjectRequest *param_1)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  int in_r1;
  PutObjectRequest *in_r2;
  undefined1 auStack_104 [8];
  undefined1 local_fc [4];
  PutObjectRequest aPStack_f8 [200];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  PutObjectRequest::PutObjectRequest(aPStack_f8,in_r2);
  FUN_001aeea0(auStack_104,local_fc);
  FUN_001ae5e0(local_fc);
  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0017c5d4(auStack_20,auStack_104);
  FUN_001aeedc(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_001ae61c(auStack_20);
  uVar1 = FUN_0017dccc(auStack_104);
  FUN_0017dce4(param_1,uVar1);
  FUN_0017c58e(auStack_104);
  return param_1;
}
