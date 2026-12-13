// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::GetObject 的调用。
// 名称：FUN_001ae438
// 地址：0x1ae438
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_001ae438(GetObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssEncryptionClient::GetObject(param_1);
  return param_1;
}
