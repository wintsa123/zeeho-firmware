// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_00194c70
// 地址：0x194c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00194c70(undefined1 *param_1,type *param_2)

{
  GetBucketInventoryConfigurationResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetBucketInventoryConfigurationResult>(param_2);
  AlibabaCloud::OSS::GetBucketInventoryConfigurationResult::GetBucketInventoryConfigurationResult
            ((GetBucketInventoryConfigurationResult *)(param_1 + 100),pGVar1);
  return param_1;
}
