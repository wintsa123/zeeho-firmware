// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Mode…：复制、移动或整理数据；使用常量 0x002f815a。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
// 地址：0x2f8144
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f815a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*>(std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*) */

LambdaFunctionConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LambdaFunctionConfiguration *pLVar1;

  pLVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
