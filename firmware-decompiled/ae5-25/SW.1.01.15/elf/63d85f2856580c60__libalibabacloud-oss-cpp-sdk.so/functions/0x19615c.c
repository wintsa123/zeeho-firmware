// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_0019615c
// 地址：0x19615c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0019615c(undefined1 *param_1,OssError *param_2)

{
  *param_1 = 0;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
            ((CreateSelectObjectMetaResult *)(param_1 + 0x68));
  return param_1;
}
