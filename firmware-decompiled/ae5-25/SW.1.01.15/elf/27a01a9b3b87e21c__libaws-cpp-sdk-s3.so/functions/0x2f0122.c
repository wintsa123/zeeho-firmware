// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::…：复制、移动或整理数据；使用常量 0x002f0136。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2f0122
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f0136 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::NoncurrentVersionTransition*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition>(std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

NoncurrentVersionTransition *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*>
                     (param_1,param_2,param_3);
  return pNVar1;
}
