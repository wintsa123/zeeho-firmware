// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal 的调用。
// 名称：FUN_001b5240
// 地址：0x1b5240
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_001b5240(GetObjectRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal
            (param_1,*(ObjectMetaData **)(param_2 + 0x310));
  return param_1;
}
