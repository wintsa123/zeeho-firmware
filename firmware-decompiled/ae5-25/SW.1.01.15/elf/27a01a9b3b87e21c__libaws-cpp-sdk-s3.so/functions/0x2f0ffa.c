// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2f0ffa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::construct<Aws::S3::Model::LambdaFunctionConfiguration,
   Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::
construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
          (new_allocator<Aws::S3::Model::LambdaFunctionConfiguration> *this,
          LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2)

{
  LambdaFunctionConfiguration *pLVar1;
  LambdaFunctionConfiguration *this_00;

  pLVar1 = std::forward<Aws::S3::Model::LambdaFunctionConfiguration>((type *)param_2);
  this_00 = operator_new(0x60,param_1);
  Aws::S3::Model::LambdaFunctionConfiguration::LambdaFunctionConfiguration(this_00,pLVar1);
  return;
}
