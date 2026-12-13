// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_001960f4
// 地址：0x1960f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001960f4(undefined1 *param_1,CreateSelectObjectMetaResult *param_2)

{
  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
            ((CreateSelectObjectMetaResult *)(param_1 + 0x68),param_2);
  return param_1;
}
