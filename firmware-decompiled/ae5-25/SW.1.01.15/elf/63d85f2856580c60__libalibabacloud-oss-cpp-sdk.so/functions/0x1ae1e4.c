// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy 的调用。
// 名称：FUN_001ae1e4
// 地址：0x1ae1e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ae1e4(undefined4 *param_1)

{
  undefined4 uVar1;
  UploadPartCopyRequest aUStack_fc [232];

  uVar1 = *param_1;
  AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy
            (aUStack_fc,(MultipartUploadCryptoContext *)*param_1);
  FUN_0017da48(param_1 + 0x5e,uVar1,param_1 + 2,aUStack_fc,param_1 + 0x90);
  FUN_0017bd1c(aUStack_fc);
  return;
}
