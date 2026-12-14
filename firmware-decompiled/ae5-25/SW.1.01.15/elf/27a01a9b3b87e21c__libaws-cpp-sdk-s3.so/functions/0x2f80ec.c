// 功能：实现 __relocate_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfigura…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >、std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>、__niter_base<Aws::S3…
// 名称：__relocate_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
// 地址：0x2f80ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::__relocate_a<Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >(Aws::S3::Model::LambdaFunctionConfiguration*, Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&) */

LambdaFunctionConfiguration *
std::
__relocate_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
          (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2,
          LambdaFunctionConfiguration *param_3,allocator *param_4)

{
  LambdaFunctionConfiguration *pLVar1;
  LambdaFunctionConfiguration *pLVar2;
  LambdaFunctionConfiguration *pLVar3;

  pLVar1 = __niter_base<Aws::S3::Model::LambdaFunctionConfiguration*>(param_1);
  pLVar2 = __niter_base<Aws::S3::Model::LambdaFunctionConfiguration*>(param_2);
  pLVar3 = __niter_base<Aws::S3::Model::LambdaFunctionConfiguration*>(param_3);
  pLVar1 = __relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                     (pLVar1,pLVar2,pLVar3,param_4);
  return pLVar1;
}
