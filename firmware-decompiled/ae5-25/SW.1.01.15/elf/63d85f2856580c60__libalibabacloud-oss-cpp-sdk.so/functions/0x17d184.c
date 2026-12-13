// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult 的调用。
// 名称：FUN_0017d184
// 地址：0x17d184
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0017d184(undefined1 *param_1,undefined1 *param_2)

{
  type *ptVar1;
  type *ptVar2;

  *param_1 = *param_2;
  ptVar1 = std::move<AlibabaCloud::OSS::OssError&>((OssError *)(param_2 + 4));
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),(OssError *)ptVar1);
  ptVar2 = std::move<AlibabaCloud::OSS::ListObjectsResult&>((ListObjectsResult *)(param_2 + 100));
  AlibabaCloud::OSS::ListObjectsResult::ListObjectsResult
            ((ListObjectsResult *)(param_1 + 100),(ListObjectsResult *)ptVar2);
  return param_1;
}
