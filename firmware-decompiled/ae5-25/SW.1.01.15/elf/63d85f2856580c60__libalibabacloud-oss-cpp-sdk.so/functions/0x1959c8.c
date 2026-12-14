// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::ObjectMetaData>、AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData，读写参数对象字段，返回处理结果。
// 名称：FUN_001959c8
// 地址：0x1959c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001959c8(undefined1 *param_1,type *param_2)

{
  ObjectMetaData *pOVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pOVar1 = std::forward<AlibabaCloud::OSS::ObjectMetaData>(param_2);
  AlibabaCloud::OSS::ObjectMetaData::ObjectMetaData((ObjectMetaData *)(param_1 + 100),pOVar1);
  return param_1;
}
