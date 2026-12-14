// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001774e0
// 地址：0x1774e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001774e0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest
            ((ListObjectsRequest *)(param_1 + 1),(ListObjectsRequest *)(param_2 + 1));
  return param_1;
}
