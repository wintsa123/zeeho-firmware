// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
// 地址：0x1b4f58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::
construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
          (new_allocator<Aws::S3::Model::ReplicationRule> *this,ReplicationRule *param_1,
          ReplicationRule *param_2)

{
  construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>(this,param_1,param_2);
  return;
}
