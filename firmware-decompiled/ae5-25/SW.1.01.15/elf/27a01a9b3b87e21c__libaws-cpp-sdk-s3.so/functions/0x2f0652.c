// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGra…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant>
// 地址：0x2f0652
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f0666 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TargetGrant*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TargetGrant*>,
   Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant>(std::move_iterator<Aws::S3::Model::TargetGrant*>,
   std::move_iterator<Aws::S3::Model::TargetGrant*>, Aws::S3::Model::TargetGrant*,
   std::allocator<Aws::S3::Model::TargetGrant>&) */

TargetGrant *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TargetGrant *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
