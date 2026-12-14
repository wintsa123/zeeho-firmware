// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00196a46
// 地址：0x196a46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00196a46(undefined1 *param_1,OssError *param_2)

{
  *param_1 = 0;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult
            ((ListMultipartUploadsResult *)(param_1 + 100));
  return param_1;
}
