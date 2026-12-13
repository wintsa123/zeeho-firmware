// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssClient::GetObject 的调用。
// 名称：FUN_0017200c
// 地址：0x17200c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

GetObjectRequest * FUN_0017200c(GetObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::GetObject(param_1);
  return param_1;
}
