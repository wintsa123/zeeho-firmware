// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
// 地址：0x2e50b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::construct<Aws::S3::Model::OwnershipControlsRule,
   Aws::S3::Model::OwnershipControlsRule>(std::allocator<Aws::S3::Model::OwnershipControlsRule>&,
   Aws::S3::Model::OwnershipControlsRule*, Aws::S3::Model::OwnershipControlsRule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::
     construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
               (allocator *param_1,OwnershipControlsRule *param_2,OwnershipControlsRule *param_3)

{
  OwnershipControlsRule *pOVar1;

  pOVar1 = forward<Aws::S3::Model::OwnershipControlsRule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::
  construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
            ((new_allocator<Aws::S3::Model::OwnershipControlsRule> *)param_1,param_2,pOVar1);
  return;
}
