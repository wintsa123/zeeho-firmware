// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::To…：复制、移动或整理数据；使用常量 0x002f0ae6。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
// 地址：0x2f0ad2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f0ae6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration>(std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   std::move_iterator<Aws::S3::Model::TopicConfiguration*>, Aws::S3::Model::TopicConfiguration*,
   std::allocator<Aws::S3::Model::TopicConfiguration>&) */

TopicConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TopicConfiguration *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
