// 功能：实现 __relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfigu…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >、std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>、__addressof<Aws::S3:…
// 名称：__relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
// 地址：0x2fd3f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::__relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >(Aws::S3::Model::LambdaFunctionConfiguration*, Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&) */

LambdaFunctionConfiguration *
std::
__relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
          (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2,
          LambdaFunctionConfiguration *param_3,allocator *param_4)

{
  LambdaFunctionConfiguration *pLVar1;
  LambdaFunctionConfiguration *pLVar2;
  LambdaFunctionConfiguration *local_1c;
  LambdaFunctionConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x60) {
    pLVar1 = __addressof<Aws::S3::Model::LambdaFunctionConfiguration>(local_14);
    pLVar2 = __addressof<Aws::S3::Model::LambdaFunctionConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
              (pLVar1,pLVar2,param_4);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
