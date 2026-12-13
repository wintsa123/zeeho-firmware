// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_00195e48
// 地址：0x195e48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195e48(undefined1 *param_1,type *param_2)

{
  RestoreObjectResult *pRVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pRVar1 = std::forward<AlibabaCloud::OSS::RestoreObjectResult>(param_2);
  AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult
            ((RestoreObjectResult *)(param_1 + 100),pRVar1);
  return param_1;
}
