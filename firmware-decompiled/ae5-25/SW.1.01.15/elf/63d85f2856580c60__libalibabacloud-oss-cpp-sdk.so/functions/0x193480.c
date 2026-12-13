// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult 的调用。
// 名称：FUN_00193480
// 地址：0x193480
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00193480(undefined1 *param_1,type *param_2)

{
  ListBucketsResult *pLVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pLVar1 = std::forward<AlibabaCloud::OSS::ListBucketsResult>(param_2);
  AlibabaCloud::OSS::ListBucketsResult::ListBucketsResult
            ((ListBucketsResult *)(param_1 + 100),pLVar1);
  return param_1;
}
