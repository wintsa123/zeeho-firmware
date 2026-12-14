// 功能：实现 __relocate_object_a<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionCon…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >、std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>、move<Aws::S3::Model:…
// 名称：__relocate_object_a<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
// 地址：0x3020aa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::LambdaFunctionConfiguration,
   Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >(Aws::S3::Model::LambdaFunctionConfiguration*, Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
               (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2,
               allocator *param_3)

{
  type *ptVar1;
  LambdaFunctionConfiguration *pLVar2;

  ptVar1 = move<Aws::S3::Model::LambdaFunctionConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
  construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
            (param_3,param_1,(LambdaFunctionConfiguration *)ptVar1);
  pLVar2 = __addressof<Aws::S3::Model::LambdaFunctionConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
  destroy<Aws::S3::Model::LambdaFunctionConfiguration>(param_3,pLVar2);
  return;
}
