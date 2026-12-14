// 功能：实现 __relocate_object_a<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule,s…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::OwnershipControlsRule> >、std::allocator<Aws::S3::Model::OwnershipControlsRule>>、move<Aws::S3::Model::OwnershipCo…
// 名称：__relocate_object_a<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
// 地址：0x30216a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::OwnershipControlsRule,
   Aws::S3::Model::OwnershipControlsRule, std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >(Aws::S3::Model::OwnershipControlsRule*, Aws::S3::Model::OwnershipControlsRule*,
   std::allocator<Aws::S3::Model::OwnershipControlsRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
               (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,allocator *param_3)

{
  type *ptVar1;
  OwnershipControlsRule *pOVar2;

  ptVar1 = move<Aws::S3::Model::OwnershipControlsRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::
  construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
            (param_3,param_1,(OwnershipControlsRule *)ptVar1);
  pOVar2 = __addressof<Aws::S3::Model::OwnershipControlsRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::
  destroy<Aws::S3::Model::OwnershipControlsRule>(param_3,pOVar2);
  return;
}
