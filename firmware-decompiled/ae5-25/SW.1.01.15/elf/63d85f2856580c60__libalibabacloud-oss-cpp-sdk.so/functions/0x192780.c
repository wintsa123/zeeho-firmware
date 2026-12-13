// 功能：功能未能确认；可见对 OssError 的调用。
// 名称：FUN_00192780
// 地址：0x192780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00192780(int param_1)

{
  FUN_00191914(param_1 + 100);
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
