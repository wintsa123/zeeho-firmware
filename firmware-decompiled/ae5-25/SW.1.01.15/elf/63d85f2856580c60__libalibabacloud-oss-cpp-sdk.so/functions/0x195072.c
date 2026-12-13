// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult 的调用。
// 名称：FUN_00195072
// 地址：0x195072
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195072(undefined1 *param_1,type *param_2)

{
  ListObjectsResult *pLVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pLVar1 = std::forward<AlibabaCloud::OSS::ListObjectsResult>(param_2);
  AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult
            ((ListObjectsResult *)(param_1 + 100),pLVar1);
  return param_1;
}
