// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_001943f8
// 地址：0x1943f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001943f8(undefined1 *param_1,type *param_2)

{
  GetBucketPaymentResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetBucketPaymentResult>(param_2);
  AlibabaCloud::OSS::GetBucketPaymentResult::GetBucketPaymentResult
            ((GetBucketPaymentResult *)(param_1 + 100),pGVar1);
  return param_1;
}
