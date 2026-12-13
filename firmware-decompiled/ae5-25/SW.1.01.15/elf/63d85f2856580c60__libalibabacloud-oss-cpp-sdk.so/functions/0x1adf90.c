// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::UploadPart 的调用。
// 名称：FUN_001adf90
// 地址：0x1adf90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001adf90(undefined4 *param_1)

{
  undefined4 uVar1;
  UploadPartRequest aUStack_e0 [204];

  uVar1 = *param_1;
  AlibabaCloud::OSS::OssEncryptionClient::UploadPart
            (aUStack_e0,(MultipartUploadCryptoContext *)*param_1);
  FUN_0017d9a2(param_1 + 0x44,uVar1,param_1 + 2,aUStack_e0,param_1 + 0x76);
  FUN_0017bc74(aUStack_e0);
  return;
}
