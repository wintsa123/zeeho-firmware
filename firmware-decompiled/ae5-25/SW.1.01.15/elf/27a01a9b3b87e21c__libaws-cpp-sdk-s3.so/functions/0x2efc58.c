// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2efc58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::construct<Aws::S3::Model::ServerSideEncryptionRule,
   Aws::S3::Model::ServerSideEncryptionRule>(Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::
construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
          (new_allocator<Aws::S3::Model::ServerSideEncryptionRule> *this,
          ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2)

{
  ServerSideEncryptionRule *pSVar1;
  ServerSideEncryptionRule *this_00;

  pSVar1 = std::forward<Aws::S3::Model::ServerSideEncryptionRule>((type *)param_2);
  this_00 = operator_new(0x28,param_1);
  Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule(this_00,pSVar1);
  return;
}
