// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::N…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >、std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>、std::move_iterator…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
// 地址：0x2e339a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e33be */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::NoncurrentVersionTransition*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >(Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

NoncurrentVersionTransition *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
          (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
          NoncurrentVersionTransition *param_3,allocator *param_4)

{
  undefined4 uVar1;
  NoncurrentVersionTransition *pNVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>>
                    (param_2);
  pNVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
                     (uVar1,uVar1,param_3,param_4);
  return pNVar2;
}
