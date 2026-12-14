// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std:…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::TargetGrant> >、std::allocator<Aws::S3::Model::TargetGrant>>、std::move_iterator<Aws::S3::Model::TargetGrant*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
// 地址：0x2e3ada
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e3afe */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TargetGrant*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::TargetGrant*,
   Aws::S3::Model::TargetGrant*, std::allocator<Aws::S3::Model::TargetGrant>
   >(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant*,
   std::allocator<Aws::S3::Model::TargetGrant>&) */

TargetGrant *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
          (TargetGrant *param_1,TargetGrant *param_2,TargetGrant *param_3,allocator *param_4)

{
  undefined4 uVar1;
  TargetGrant *pTVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::TargetGrant,std::move_iterator<Aws::S3::Model::TargetGrant*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::TargetGrant,std::move_iterator<Aws::S3::Model::TargetGrant*>>
                    (param_2);
  pTVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant>
                     (uVar1,uVar1,param_3,param_4);
  return pTVar2;
}
