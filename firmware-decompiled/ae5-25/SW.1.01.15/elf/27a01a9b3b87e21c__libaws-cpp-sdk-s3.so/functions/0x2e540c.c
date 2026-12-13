// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ReplicationRule>
// 地址：0x2e540c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>
   >::destroy<Aws::S3::Model::ReplicationRule>(std::allocator<Aws::S3::Model::ReplicationRule>&,
   Aws::S3::Model::ReplicationRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
     destroy<Aws::S3::Model::ReplicationRule>(allocator *param_1,ReplicationRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::
  destroy<Aws::S3::Model::ReplicationRule>
            ((new_allocator<Aws::S3::Model::ReplicationRule> *)param_1,param_2);
  return;
}
