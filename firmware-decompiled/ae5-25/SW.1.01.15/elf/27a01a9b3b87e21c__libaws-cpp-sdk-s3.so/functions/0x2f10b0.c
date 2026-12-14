// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::OwnershipControlsRule>>。
// 名称：_S_do_relocate
// 地址：0x2f10b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::_S_do_relocate(Aws::S3::Model::OwnershipControlsRule*, Aws::S3::Model::OwnershipControlsRule*,
   Aws::S3::Model::OwnershipControlsRule*, std::allocator<Aws::S3::Model::OwnershipControlsRule>&,
   std::integral_constant<bool, true>) */

OwnershipControlsRule *
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::_S_do_relocate(OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,
                OwnershipControlsRule *param_3,allocator *param_4)

{
  OwnershipControlsRule *pOVar1;

  pOVar1 = __relocate_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
