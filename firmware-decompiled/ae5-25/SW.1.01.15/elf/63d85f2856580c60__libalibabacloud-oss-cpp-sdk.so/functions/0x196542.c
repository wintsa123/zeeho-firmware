// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::PutObjectResult::PutObjectResult 的调用。
// 名称：FUN_00196542
// 地址：0x196542
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00196542(undefined1 *param_1,type *param_2)

{
  OssError *pOVar1;

  *param_1 = 0;
  pOVar1 = std::forward<AlibabaCloud::OSS::OssError>(param_2);
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),pOVar1);
  AlibabaCloud::OSS::PutObjectResult::PutObjectResult((PutObjectResult *)(param_1 + 0x68));
  return param_1;
}
