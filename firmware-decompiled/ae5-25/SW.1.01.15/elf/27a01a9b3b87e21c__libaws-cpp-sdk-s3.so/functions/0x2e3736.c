// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::LifecycleRule> >、std::allocator<Aws::S3::Model::LifecycleRule>>、std::move_iterator<Aws::S3::Model::LifecycleRu…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
// 地址：0x2e3736
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e375a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LifecycleRule*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,
   Aws::S3::Model::LifecycleRule*, std::allocator<Aws::S3::Model::LifecycleRule>
   >(Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule*,
   std::allocator<Aws::S3::Model::LifecycleRule>&) */

LifecycleRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
          (LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  undefined4 uVar1;
  LifecycleRule *pLVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::LifecycleRule,std::move_iterator<Aws::S3::Model::LifecycleRule*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::LifecycleRule,std::move_iterator<Aws::S3::Model::LifecycleRule*>>
                    (param_2);
  pLVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LifecycleRule*>,Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>
                     (uVar1,uVar1,param_3,param_4);
  return pLVar2;
}
