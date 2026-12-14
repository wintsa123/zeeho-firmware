// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::Model::GetObjectRequest::GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_002ab45e
// 地址：0x2ab45e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002ab45e(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  Aws::S3::Model::GetObjectRequest::GetObjectRequest
            ((GetObjectRequest *)(param_1 + 2),(GetObjectRequest *)(param_2 + 2));
  return param_1;
}
