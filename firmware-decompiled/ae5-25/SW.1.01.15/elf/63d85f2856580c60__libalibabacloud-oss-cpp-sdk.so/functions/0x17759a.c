// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_0017759a
// 地址：0x17759a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017759a(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
            ((PutObjectRequest *)(param_1 + 1),(PutObjectRequest *)(param_2 + 1));
  return param_1;
}
