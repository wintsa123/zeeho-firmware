// 功能：实现 UploadPartCallable：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::UploadPartCallable、UploadPartRequest::UploadPartRequest、MultipartUploadCryptoContext::MultipartUploadCryptoContext、FUN_001aef30、FUN_001ae740，读写参数对象字段，返回处理结果。
// 名称：UploadPartCallable
// 地址：0x1ae7c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::UploadPartCallable(AlibabaCloud::OSS::UploadPartRequest
   const&, AlibabaCloud::OSS::MultipartUploadCryptoContext const&) const */

UploadPartRequest *
AlibabaCloud::OSS::OssEncryptionClient::UploadPartCallable
          (UploadPartRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  UploadPartRequest *in_r2;
  MultipartUploadCryptoContext *in_r3;
  undefined1 auStack_200 [8];
  MultipartUploadCryptoContext *local_1f8 [2];
  UploadPartRequest aUStack_1f0 [264];
  MultipartUploadCryptoContext aMStack_e8 [184];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  local_1f8[0] = param_2;
  UploadPartRequest::UploadPartRequest(aUStack_1f0,in_r2);
  MultipartUploadCryptoContext::MultipartUploadCryptoContext(aMStack_e8,in_r3);
  FUN_001aef30(auStack_200,local_1f8);
  FUN_001ae740(local_1f8);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0017c5d4(auStack_20,auStack_200);
  FUN_001aef6c(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_001ae788(auStack_20);
  uVar1 = FUN_0017dccc(auStack_200);
  FUN_0017dce4(param_1,uVar1);
  FUN_0017c58e(auStack_200);
  return param_1;
}
