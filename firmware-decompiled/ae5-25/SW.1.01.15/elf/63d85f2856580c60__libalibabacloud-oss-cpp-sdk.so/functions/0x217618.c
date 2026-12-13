// 功能：功能未能确认；可见对 ListPartsResult、OssError 的调用。
// 名称：FUN_00217618
// 地址：0x217618
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00217618(int param_1)

{
  AlibabaCloud::OSS::ListPartsResult::~ListPartsResult((ListPartsResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
