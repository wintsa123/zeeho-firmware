// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::VoidResult::VoidResult 的调用。
// 名称：FUN_00193660
// 地址：0x193660
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00193660(undefined1 *param_1,VoidResult *param_2)

{
  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  AlibabaCloud::OSS::VoidResult::VoidResult((VoidResult *)(param_1 + 100),param_2);
  return param_1;
}
