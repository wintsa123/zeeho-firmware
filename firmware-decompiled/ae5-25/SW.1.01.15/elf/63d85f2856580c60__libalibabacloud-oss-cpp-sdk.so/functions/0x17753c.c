// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_0017753c
// 地址：0x17753c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017753c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::GetObjectRequest::GetObjectRequest
            ((GetObjectRequest *)(param_1 + 2),(GetObjectRequest *)(param_2 + 2));
  return param_1;
}
