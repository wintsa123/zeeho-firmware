// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::PutObjectResult::PutObjectResult 的调用。
// 名称：FUN_001955b8
// 地址：0x1955b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001955b8(undefined1 *param_1,type *param_2)

{
  PutObjectResult *pPVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pPVar1 = std::forward<AlibabaCloud::OSS::PutObjectResult>(param_2);
  AlibabaCloud::OSS::PutObjectResult::PutObjectResult((PutObjectResult *)(param_1 + 0x68),pPVar1);
  return param_1;
}
