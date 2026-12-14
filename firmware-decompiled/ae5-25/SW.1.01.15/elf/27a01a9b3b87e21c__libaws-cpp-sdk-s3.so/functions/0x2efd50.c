// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws:…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
// 地址：0x2efd50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002efd64 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Tiering*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,
   Aws::S3::Model::Tiering*, Aws::S3::Model::Tiering>(std::move_iterator<Aws::S3::Model::Tiering*>,
   std::move_iterator<Aws::S3::Model::Tiering*>, Aws::S3::Model::Tiering*,
   std::allocator<Aws::S3::Model::Tiering>&) */

Tiering * std::
          __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>
                    (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Tiering *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Tiering*>,Aws::S3::Model::Tiering*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
