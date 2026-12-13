// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssClient::UploadPart 的调用。
// 名称：FUN_001722ec
// 地址：0x1722ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartRequest * FUN_001722ec(UploadPartRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::UploadPart(param_1);
  return param_1;
}
