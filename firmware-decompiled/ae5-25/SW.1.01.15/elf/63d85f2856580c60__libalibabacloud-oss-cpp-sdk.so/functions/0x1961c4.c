// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_001961c4
// 地址：0x1961c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001961c4(undefined1 *param_1,type *param_2)

{
  SetObjectTaggingResult *pSVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pSVar1 = std::forward<AlibabaCloud::OSS::SetObjectTaggingResult>(param_2);
  AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult
            ((SetObjectTaggingResult *)(param_1 + 100),pSVar1);
  return param_1;
}
