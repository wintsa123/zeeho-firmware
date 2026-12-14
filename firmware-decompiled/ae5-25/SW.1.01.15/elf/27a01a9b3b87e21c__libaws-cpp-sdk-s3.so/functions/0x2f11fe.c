// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ReplicationRule>>。
// 名称：_S_do_relocate
// 地址：0x2f11fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::_S_do_relocate(Aws::S3::Model::ReplicationRule*, Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>&,
   std::integral_constant<bool, true>) */

ReplicationRule *
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
_S_do_relocate(ReplicationRule *param_1,ReplicationRule *param_2,ReplicationRule *param_3,
              allocator *param_4)

{
  ReplicationRule *pRVar1;

  pRVar1 = __relocate_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
                     (param_1,param_2,param_3,param_4);
  return pRVar1;
}
