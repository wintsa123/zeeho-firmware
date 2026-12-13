// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult 的调用。
// 名称：FUN_00195c3a
// 地址：0x195c3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195c3a(undefined1 *param_1,OssError *param_2)

{
  *param_1 = 0;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult((AppendObjectResult *)(param_1 + 0x68));
  return param_1;
}
