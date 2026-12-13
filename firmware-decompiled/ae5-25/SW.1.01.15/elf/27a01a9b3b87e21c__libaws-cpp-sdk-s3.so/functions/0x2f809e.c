// 功能：功能未能确认；可见对 LambdaFunctionConfiguration 的调用。
// 名称：_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2f809e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration*)
    */

void std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>
               (LambdaFunctionConfiguration *param_1)

{
  Aws::S3::Model::LambdaFunctionConfiguration::~LambdaFunctionConfiguration(param_1);
  return;
}
