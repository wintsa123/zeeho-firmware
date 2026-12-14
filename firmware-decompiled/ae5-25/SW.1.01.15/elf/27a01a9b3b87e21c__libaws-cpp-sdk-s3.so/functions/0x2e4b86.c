// 功能：实现 _Destroy<Aws::S3::Model::LambdaFunctionConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration*>、__destroy<Aws::S3::Model::LambdaFunctionConfiguration*>，返回处理结果。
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
