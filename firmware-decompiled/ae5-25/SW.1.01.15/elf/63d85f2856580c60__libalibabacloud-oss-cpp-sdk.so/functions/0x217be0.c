// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00217be0
// 地址：0x217be0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00217be0(undefined1 *param_1,CopyObjectResult *param_2)

{
  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult((CopyObjectResult *)(param_1 + 100),param_2)
  ;
  return param_1;
}
