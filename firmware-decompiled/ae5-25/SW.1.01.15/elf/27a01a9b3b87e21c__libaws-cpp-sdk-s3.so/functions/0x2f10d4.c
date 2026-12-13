// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::OwnershipControlsRule,std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>>
// 地址：0x2f10d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::OwnershipControlsRule,
   std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>
   >(Aws::S3::Model::OwnershipControlsRule*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::OwnershipControlsRule,std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>>
          (OwnershipControlsRule *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::OwnershipControlsRule*>::move_iterator
            ((move_iterator<Aws::S3::Model::OwnershipControlsRule*> *)&local_c,param_1);
  return local_c;
}
