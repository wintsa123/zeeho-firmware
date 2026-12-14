// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
// 地址：0x2f7b3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7b52 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TargetGrant*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,
   Aws::S3::Model::TargetGrant*>(std::move_iterator<Aws::S3::Model::TargetGrant*>,
   std::move_iterator<Aws::S3::Model::TargetGrant*>, Aws::S3::Model::TargetGrant*) */

TargetGrant *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TargetGrant *pTVar1;

  pTVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
