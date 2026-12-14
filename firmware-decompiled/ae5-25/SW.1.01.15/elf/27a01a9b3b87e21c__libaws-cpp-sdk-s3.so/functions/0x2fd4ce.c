// 功能：实现 __relocate_a_1<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::OwnershipControlsRule> >、std::allocator<Aws::S3::Model::OwnershipControlsRule>>、__addressof<Aws::S3::Model::Owne…
// 名称：__relocate_a_1<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
// 地址：0x2fd4ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::OwnershipControlsRule*
   std::__relocate_a_1<Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >(Aws::S3::Model::OwnershipControlsRule*, Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>&)
    */

OwnershipControlsRule *
std::
__relocate_a_1<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
          (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,
          OwnershipControlsRule *param_3,allocator *param_4)

{
  OwnershipControlsRule *pOVar1;
  OwnershipControlsRule *pOVar2;
  OwnershipControlsRule *local_1c;
  OwnershipControlsRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 8) {
    pOVar1 = __addressof<Aws::S3::Model::OwnershipControlsRule>(local_14);
    pOVar2 = __addressof<Aws::S3::Model::OwnershipControlsRule>(local_1c);
    __relocate_object_a<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
              (pOVar1,pOVar2,param_4);
    local_14 = local_14 + 8;
  }
  return local_14;
}
