// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::LambdaFunctionConfiguration*>
// 地址：0x2e4b86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration*>(Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*) */

void std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration*>
               (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::LambdaFunctionConfiguration*>(param_1,param_2);
  return;
}
