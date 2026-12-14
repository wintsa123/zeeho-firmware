// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::ListMultipartUploadsResult>、AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001969d4
// 地址：0x1969d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001969d4(undefined1 *param_1,type *param_2)

{
  ListMultipartUploadsResult *pLVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pLVar1 = std::forward<AlibabaCloud::OSS::ListMultipartUploadsResult>(param_2);
  AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult
            ((ListMultipartUploadsResult *)(param_1 + 100),pLVar1);
  return param_1;
}
