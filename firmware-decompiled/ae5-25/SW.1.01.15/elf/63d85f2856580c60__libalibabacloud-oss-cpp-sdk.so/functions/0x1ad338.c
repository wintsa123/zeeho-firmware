// 功能：实现 InitiateMultipartUpload：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::InitiateMultipartUpload、FUN_001a5f4c、FUN_001b5be2、FUN_001a68f0、FUN_001b5a3e，读写参数对象字段，返回处理结果。
// 名称：InitiateMultipartUpload
// 地址：0x1ad338
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::InitiateMultipartUpload(AlibabaCloud::OSS::InitiateMultipartUploadRequest
   const&, AlibabaCloud::OSS::MultipartUploadCryptoContext&) const */

InitiateMultipartUploadRequest *
AlibabaCloud::OSS::OssEncryptionClient::InitiateMultipartUpload
          (InitiateMultipartUploadRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_10 [8];

  FUN_001a5f4c(auStack_10,param_2 + 0xc,param_2 + 0x14);
  uVar1 = FUN_001b5be2(auStack_10);
  FUN_001a68f0(param_1,uVar1,param_2 + 4,in_r2,in_r3);
  FUN_001b5a3e(auStack_10);
  return param_1;
}
