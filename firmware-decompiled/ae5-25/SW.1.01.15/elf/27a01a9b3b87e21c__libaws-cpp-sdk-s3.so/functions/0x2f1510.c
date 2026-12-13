// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
// 地址：0x2f1510
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::construct<Aws::S3::Model::ReplicationRule,
   Aws::S3::Model::ReplicationRule>(Aws::S3::Model::ReplicationRule*,
   Aws::S3::Model::ReplicationRule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ReplicationRule>::
construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
          (new_allocator<Aws::S3::Model::ReplicationRule> *this,ReplicationRule *param_1,
          ReplicationRule *param_2)

{
  ReplicationRule *pRVar1;
  ReplicationRule *this_00;

  pRVar1 = std::forward<Aws::S3::Model::ReplicationRule>((type *)param_2);
  this_00 = operator_new(0x18c,param_1);
  Aws::S3::Model::ReplicationRule::ReplicationRule(this_00,pRVar1);
  return;
}
