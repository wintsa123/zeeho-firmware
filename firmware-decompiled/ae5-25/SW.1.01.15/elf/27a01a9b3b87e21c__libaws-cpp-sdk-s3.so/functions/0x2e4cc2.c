// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::L…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >、std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>、std::move_iterator…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
// 地址：0x2e4cc2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e4ce6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >(Aws::S3::Model::LambdaFunctionConfiguration*, Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&) */

LambdaFunctionConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
          (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2,
          LambdaFunctionConfiguration *param_3,allocator *param_4)

{
  undefined4 uVar1;
  LambdaFunctionConfiguration *pLVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::LambdaFunctionConfiguration,std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::LambdaFunctionConfiguration,std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>>
                    (param_2);
  pLVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pLVar2;
}
