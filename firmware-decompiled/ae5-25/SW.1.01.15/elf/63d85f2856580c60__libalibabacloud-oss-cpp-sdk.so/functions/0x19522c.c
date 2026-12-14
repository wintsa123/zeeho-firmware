// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::ListObjectsV2Result>、AlibabaCloud::OSS::ListObjectsV2Result::ListObjectsV2Result，读写参数对象字段，返回处理结果。
// 名称：FUN_0019522c
// 地址：0x19522c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0019522c(undefined1 *param_1,type *param_2)

{
  ListObjectsV2Result *pLVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pLVar1 = std::forward<AlibabaCloud::OSS::ListObjectsV2Result>(param_2);
  AlibabaCloud::OSS::ListObjectsV2Result::ListObjectsV2Result
            ((ListObjectsV2Result *)(param_1 + 100),pLVar1);
  return param_1;
}
