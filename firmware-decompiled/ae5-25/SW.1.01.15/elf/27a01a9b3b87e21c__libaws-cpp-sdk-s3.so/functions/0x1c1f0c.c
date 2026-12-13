// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x1c1f0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LambdaFunctionConfiguration *
std::forward<Aws::S3::Model::LambdaFunctionConfiguration>(type *param_1)

{
  LambdaFunctionConfiguration *pLVar1;

  pLVar1 = forward<Aws::S3::Model::LambdaFunctionConfiguration>(param_1);
  return pLVar1;
}
