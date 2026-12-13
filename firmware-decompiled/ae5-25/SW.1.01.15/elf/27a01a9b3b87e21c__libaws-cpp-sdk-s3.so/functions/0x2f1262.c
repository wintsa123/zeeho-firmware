// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ReplicationRule>
// 地址：0x2f1262
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::destroy<Aws::S3::Model::ReplicationRule>(Aws::S3::Model::ReplicationRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::destroy<Aws::S3::Model::ReplicationRule>
          (new_allocator<Aws::S3::Model::ReplicationRule> *this,ReplicationRule *param_1)

{
  Aws::S3::Model::ReplicationRule::~ReplicationRule(param_1);
  return;
}
