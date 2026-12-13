// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssClient::ListParts 的调用。
// 名称：FUN_001b59d4
// 地址：0x1b59d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ListPartsRequest * FUN_001b59d4(ListPartsRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::ListParts(param_1);
  return param_1;
}
