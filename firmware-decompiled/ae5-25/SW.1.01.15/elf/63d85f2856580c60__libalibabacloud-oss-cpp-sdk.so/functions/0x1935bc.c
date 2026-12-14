// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::Bucket>、AlibabaCloud::OSS::Bucket::Bucket，读写参数对象字段，返回处理结果。
// 名称：FUN_001935bc
// 地址：0x1935bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001935bc(undefined1 *param_1,type *param_2)

{
  Bucket *pBVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pBVar1 = std::forward<AlibabaCloud::OSS::Bucket>(param_2);
  AlibabaCloud::OSS::Bucket::Bucket((Bucket *)(param_1 + 100),pBVar1);
  return param_1;
}
