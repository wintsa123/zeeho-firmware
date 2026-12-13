// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::PutObject 的调用。
// 名称：FUN_001ae5be
// 地址：0x1ae5be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PutObjectRequest * FUN_001ae5be(PutObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssEncryptionClient::PutObject(param_1);
  return param_1;
}
