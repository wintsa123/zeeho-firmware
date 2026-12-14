// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::Qu…：复制、移动或整理数据；使用常量 0x002f0d84。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
// 地址：0x2f0d70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f0d84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::QueueConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration>(std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   std::move_iterator<Aws::S3::Model::QueueConfiguration*>, Aws::S3::Model::QueueConfiguration*,
   std::allocator<Aws::S3::Model::QueueConfiguration>&) */

QueueConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QueueConfiguration *pQVar1;

  pQVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
                     (param_1,param_2,param_3);
  return pQVar1;
}
