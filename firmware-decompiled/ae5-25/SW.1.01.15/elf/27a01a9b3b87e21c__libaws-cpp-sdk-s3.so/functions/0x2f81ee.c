// 功能：实现 __relocate_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::a…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::OwnershipControlsRule> >、std::allocator<Aws::S3::Model::OwnershipControlsRule>>、__niter_base<Aws::S3::Model::Own…
// 名称：__relocate_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
// 地址：0x2f81ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::OwnershipControlsRule* std::__relocate_a<Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >(Aws::S3::Model::OwnershipControlsRule*, Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>&)
    */

OwnershipControlsRule *
std::
__relocate_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
          (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,
          OwnershipControlsRule *param_3,allocator *param_4)

{
  OwnershipControlsRule *pOVar1;
  OwnershipControlsRule *pOVar2;
  OwnershipControlsRule *pOVar3;

  pOVar1 = __niter_base<Aws::S3::Model::OwnershipControlsRule*>(param_1);
  pOVar2 = __niter_base<Aws::S3::Model::OwnershipControlsRule*>(param_2);
  pOVar3 = __niter_base<Aws::S3::Model::OwnershipControlsRule*>(param_3);
  pOVar1 = __relocate_a_1<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                     (pOVar1,pOVar2,pOVar3,param_4);
  return pOVar1;
}
