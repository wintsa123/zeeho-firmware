// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::move<AlibabaCloud::OSS::OssError&>、AlibabaCloud::OSS::OssError::OssError、std::move<AlibabaCloud::OSS::UploadPartCopyResult&>、AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult，读写参数对象字段，返回处理结果。
// 名称：FUN_0017d554
// 地址：0x17d554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0017d554(undefined1 *param_1,undefined1 *param_2)

{
  type *ptVar1;
  type *ptVar2;

  *param_1 = *param_2;
  ptVar1 = std::move<AlibabaCloud::OSS::OssError&>((OssError *)(param_2 + 4));
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),(OssError *)ptVar1);
  ptVar2 = std::move<AlibabaCloud::OSS::UploadPartCopyResult&>
                     ((UploadPartCopyResult *)(param_2 + 100));
  AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult
            ((UploadPartCopyResult *)(param_1 + 100),(UploadPartCopyResult *)ptVar2);
  return param_1;
}
