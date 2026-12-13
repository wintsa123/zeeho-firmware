// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssClient::PutObject 的调用。
// 名称：FUN_00172192
// 地址：0x172192
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PutObjectRequest * FUN_00172192(PutObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::PutObject(param_1);
  return param_1;
}
