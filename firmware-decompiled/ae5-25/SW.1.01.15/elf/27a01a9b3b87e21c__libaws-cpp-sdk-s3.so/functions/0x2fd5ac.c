// 功能：实现 __relocate_a_1<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<A…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ReplicationRule> >、std::allocator<Aws::S3::Model::ReplicationRule>>、__addressof<Aws::S3::Model::ReplicationRule>…
// 名称：__relocate_a_1<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
// 地址：0x2fd5ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ReplicationRule* std::__relocate_a_1<Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>
   >(Aws::S3::Model::ReplicationRule*, Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule*, std::allocator<Aws::S3::Model::ReplicationRule>&) */

ReplicationRule *
std::
__relocate_a_1<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
          (ReplicationRule *param_1,ReplicationRule *param_2,ReplicationRule *param_3,
          allocator *param_4)

{
  ReplicationRule *pRVar1;
  ReplicationRule *pRVar2;
  ReplicationRule *local_1c;
  ReplicationRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x18c) {
    pRVar1 = __addressof<Aws::S3::Model::ReplicationRule>(local_14);
    pRVar2 = __addressof<Aws::S3::Model::ReplicationRule>(local_1c);
    __relocate_object_a<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
              (pRVar1,pRVar2,param_4);
    local_14 = local_14 + 0x18c;
  }
  return local_14;
}
