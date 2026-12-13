// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_001a87a2
// 地址：0x1a87a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001a87a2(undefined1 *param_1,undefined1 *param_2)

{
  type *ptVar1;
  type *ptVar2;

  *param_1 = *param_2;
  ptVar1 = std::move<AlibabaCloud::OSS::OssError&>((OssError *)(param_2 + 4));
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),(OssError *)ptVar1);
  ptVar2 = std::move<AlibabaCloud::OSS::InitiateMultipartUploadResult&>
                     ((InitiateMultipartUploadResult *)(param_2 + 100));
  AlibabaCloud::OSS::InitiateMultipartUploadResult::InitiateMultipartUploadResult
            ((InitiateMultipartUploadResult *)(param_1 + 100),
             (InitiateMultipartUploadResult *)ptVar2);
  return param_1;
}
