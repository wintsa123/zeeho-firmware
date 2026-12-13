// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult 的调用。
// 名称：FUN_001956a2
// 地址：0x1956a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001956a2(undefined1 *param_1,OssError *param_2)

{
  *param_1 = 0;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult((DeleteObjectResult *)(param_1 + 100));
  return param_1;
}
