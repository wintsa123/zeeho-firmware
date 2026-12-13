// 功能：功能未能确认；可见对 Aws::S3::Model::GetObjectRequest::GetObjectRequest 的调用。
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
