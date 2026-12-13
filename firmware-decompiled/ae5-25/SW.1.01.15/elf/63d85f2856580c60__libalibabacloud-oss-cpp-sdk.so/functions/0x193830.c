// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_00193830
// 地址：0x193830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00193830(undefined1 *param_1,type *param_2)

{
  GetBucketLocationResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetBucketLocationResult>(param_2);
  AlibabaCloud::OSS::GetBucketLocationResult::GetBucketLocationResult
            ((GetBucketLocationResult *)(param_1 + 100),pGVar1);
  return param_1;
}
